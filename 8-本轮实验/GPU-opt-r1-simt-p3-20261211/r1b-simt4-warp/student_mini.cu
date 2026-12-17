#include <cuda_runtime.h>

#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

#include "/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/student-mini-v1-cpu-gpu/sources/software/include/numeric_luts.h"

__device__ static const uint16_t *gpu_exp_lut_device;
__device__ static const int16_t *gpu_silu_lut_device;

#ifdef COURSE_PROMOTION_RUNTIME_INLINE
#define COURSE_GPU_FIXED_ATTR __attribute__((always_inline)) inline
#ifdef COURSE_PROMOTION_CANDIDATE_ID
__device__ __attribute__((used)) static volatile const char course_promotion_candidate_identity[] =
    COURSE_PROMOTION_CANDIDATE_ID;
#define COURSE_GPU_CANDIDATE_GUARD() do { \
    if (course_promotion_candidate_identity[0] == '\0') return; \
} while (0)
#endif
#else
#define COURSE_GPU_FIXED_ATTR __attribute__((noinline, optnone))
#define COURSE_GPU_CANDIDATE_GUARD() do { } while (0)
#endif

__device__ __attribute__((used, always_inline)) inline short abs(short value) {
    return value < 0 ? (short)-value : value;
}
__device__ __attribute__((used, always_inline)) inline int abs(int value) {
    return value < 0 ? -value : value;
}
__device__ __attribute__((used, always_inline)) inline long abs(long value) {
    return value < 0 ? -value : value;
}
__device__ __attribute__((used, noinline, optnone)) long popcount(long value) {
    unsigned long bits = (unsigned long)value;
    bits = bits - ((bits >> 1) & 0x55555555ul);
    bits = (bits & 0x33333333ul) + ((bits >> 2) & 0x33333333ul);
    bits = (bits + (bits >> 4)) & 0x0f0f0f0ful;
    bits += bits >> 8;
    bits += bits >> 16;
    return (long)(bits & 0x3ful);
}

__host__ __device__ static inline uint32_t gpu_float_bits(float value) {
    union { float f; uint32_t u; } bits = {value};
    return bits.u;
}

// Preserve opaque signed-magnitude boundary so LLVM SPIR-V does not emit s_abs(long).
__host__ __device__ __attribute__((noinline, optnone)) static uint32_t
gpu_signed_magnitude_i32(int32_t value) {
    uint32_t raw = (uint32_t)value;
    uint32_t sign_mask = 0u - (raw >> 31);
    return (raw ^ sign_mask) - sign_mask;
}

__host__ __device__ __attribute__((noinline, optnone)) static uint64_t
gpu_signed_magnitude_i64(int64_t value) {
    uint64_t raw = (uint64_t)value;
    uint64_t sign_mask = UINT64_C(0) - (raw >> 63);
    return (raw ^ sign_mask) - sign_mask;
}

__host__ __device__ COURSE_GPU_FIXED_ATTR static uint64_t gpu_round_even_u64(
    uint64_t numerator, uint64_t denominator
) {
    uint64_t quotient, remainder;
    if (denominator && !(denominator & (denominator - 1u))) {
        unsigned shift = 0;
        for (uint64_t probe = denominator; probe > 1u; probe >>= 1) ++shift;
        quotient = numerator >> shift;
        remainder = numerator & (denominator - 1u);
    } else {
        quotient = numerator / denominator;
        remainder = numerator % denominator;
    }
    uint64_t half = denominator >> 1;
    if (remainder > half || (remainder == half && !(denominator & 1u) &&
                             (quotient & 1u))) ++quotient;
    return quotient;
}

__host__ __device__ COURSE_GPU_FIXED_ATTR static int32_t gpu_round_q11_to_q6(int32_t value) {
    uint32_t magnitude = gpu_signed_magnitude_i32(value);
    uint32_t quotient = magnitude >> 5;
    uint32_t remainder = magnitude & 31u;
    if (remainder > 16u || (remainder == 16u && (quotient & 1u))) ++quotient;
    return value < 0 ? -(int32_t)quotient : (int32_t)quotient;
}

__host__ __device__ static inline uint16_t course_gpu_bf16_rne_bits(float value) {
    uint32_t bits = gpu_float_bits(value);
    uint32_t upper = bits >> 16;
    uint32_t lower = bits & 0xffffu;
    if (lower > 0x8000u || (lower == 0x8000u && (upper & 1u))) ++upper;
    return (uint16_t)upper;
}

__host__ __device__ static inline uint16_t course_gpu_exp_neg_q15(int32_t delta_q5_11) {
    if (delta_q5_11 > 0) delta_q5_11 = 0;
    if (delta_q5_11 < -32768) delta_q5_11 = -32768;
    int32_t index = gpu_round_q11_to_q6(delta_q5_11) + 1024;
#if defined(__HIP_DEVICE_COMPILE__) || defined(__CUDA_ARCH__)
    return gpu_exp_lut_device[index];
#else
    return course_exp_q15_q6_lut[index];
#endif
}

__host__ __device__ static inline int16_t course_gpu_silu_q11(int32_t value_q5_11) {
    if (value_q5_11 > 32767) value_q5_11 = 32767;
    if (value_q5_11 < -32768) value_q5_11 = -32768;
    int32_t index = gpu_round_q11_to_q6(value_q5_11);
    if (index > 1024) index = 1024;
    if (index < -1024) index = -1024;
#if defined(__HIP_DEVICE_COMPILE__) || defined(__CUDA_ARCH__)
    return gpu_silu_lut_device[index + 1024];
#else
    return course_silu_q11_q6_lut[index + 1024];
#endif
}

__host__ __device__ COURSE_GPU_FIXED_ATTR int course_gpu_int32_scale_to_q5_11(
    int32_t value, float scale, int16_t *result
) {
    if (!result) return -1;
    uint32_t bits = gpu_float_bits(scale);
    if ((bits & 0x7f800000u) == 0x7f800000u || !(bits & 0x7fffffffu) ||
        scale < 0x1p-16f || scale > 0x1p16f) return -2;
    int exponent = (int)((bits >> 23) & 0xffu);
    uint64_t significand = UINT64_C(0x800000) | (bits & 0x7fffffu);
    uint64_t magnitude = gpu_signed_magnitude_i64((int64_t)value);
    uint64_t product = magnitude * significand;
    int shift = exponent - 139;
    uint64_t scaled = shift >= 0 ? product << shift
        : gpu_round_even_u64(product, UINT64_C(1) << -shift);
    if (value < 0) *result = scaled >= 32768u ? INT16_MIN : (int16_t)-(int32_t)scaled;
    else *result = scaled >= 32767u ? INT16_MAX : (int16_t)scaled;
    return 0;
}

__host__ __device__ COURSE_GPU_FIXED_ATTR int course_gpu_q22_requantize_int8(
    int64_t value_q22, float scale, int8_t *result
) {
    if (!result) return -1;
    uint32_t bits = gpu_float_bits(scale);
    if ((bits & 0x7f800000u) == 0x7f800000u || !(bits & 0x7fffffffu) ||
        scale < 0x1p-16f || scale > 0x1p16f) return -2;
    if (value_q22 < -INT64_C(140737488355328) ||
        value_q22 > INT64_C(140737488355327)) return -3;
    int exponent = (int)((bits >> 23) & 0xffu);
    uint64_t significand = UINT64_C(0x800000) | (bits & 0x7fffffu);
    uint64_t magnitude = gpu_signed_magnitude_i64(value_q22);
    int shift = 128 - exponent;
    uint64_t numerator;
    if (shift >= 0) {
        if (magnitude > (UINT64_MAX >> shift)) {
            *result = value_q22 < 0 ? INT8_MIN : INT8_MAX;
            return 0;
        }
        numerator = magnitude << shift;
    } else numerator = magnitude >> -shift;
    uint64_t rounded = gpu_round_even_u64(numerator, significand);
    if (value_q22 < 0) *result = rounded >= 128u ? INT8_MIN : (int8_t)-(int32_t)rounded;
    else *result = rounded >= 127u ? INT8_MAX : (int8_t)rounded;
    return 0;
}

typedef struct {
    uint64_t significand;
    int shift;
    int valid;
} unpacked_q511_scale;

__device__ static inline unpacked_q511_scale unpack_q511_scale(float scale) {
    unpacked_q511_scale u;
    uint32_t bits = gpu_float_bits(scale);
    if ((bits & 0x7f800000u) == 0x7f800000u || !(bits & 0x7fffffffu) ||
        scale < 0x1p-16f || scale > 0x1p16f) {
        u.significand = 0;
        u.shift = 0;
        u.valid = 0;
        return u;
    }
    int exponent = (int)((bits >> 23) & 0xffu);
    u.significand = UINT64_C(0x800000) | (bits & 0x7fffffu);
    u.shift = exponent - 139;
    u.valid = 1;
    return u;
}

__device__ static inline int16_t scale_q511_fast(int32_t value, const unpacked_q511_scale *u) {
    uint64_t magnitude = gpu_signed_magnitude_i64((int64_t)value);
    uint64_t product = magnitude * u->significand;
    uint64_t scaled;
    if (u->shift >= 0) {
        scaled = product << u->shift;
    } else {
        unsigned s = (unsigned)(-u->shift);
        uint64_t mask = (UINT64_C(1) << s) - 1u;
        uint64_t half = UINT64_C(1) << (s - 1u);
        uint64_t q = product >> s;
        uint64_t r = product & mask;
        if (r > half || (r == half && (q & 1u))) ++q;
        scaled = q;
    }
    if (value < 0) return scaled >= 32768u ? INT16_MIN : (int16_t)-(int32_t)scaled;
    return scaled >= 32767u ? INT16_MAX : (int16_t)scaled;
}

typedef struct {
    uint64_t significand;
    uint64_t half;
    int shift;
    int even_denom;
    int valid;
} unpacked_rq8_scale;

__device__ static inline unpacked_rq8_scale unpack_rq8_scale(float scale) {
    unpacked_rq8_scale u;
    uint32_t bits = gpu_float_bits(scale);
    if ((bits & 0x7f800000u) == 0x7f800000u || !(bits & 0x7fffffffu) ||
        scale < 0x1p-16f || scale > 0x1p16f) {
        u.significand = 0;
        u.half = 0;
        u.shift = 0;
        u.even_denom = 0;
        u.valid = 0;
        return u;
    }
    int exponent = (int)((bits >> 23) & 0xffu);
    u.significand = UINT64_C(0x800000) | (bits & 0x7fffffu);
    u.half = u.significand >> 1;
    u.shift = 128 - exponent;
    u.even_denom = !(u.significand & 1u);
    u.valid = 1;
    return u;
}

__device__ static inline int8_t rq8_fast(int64_t value_q22, const unpacked_rq8_scale *u) {
    if (value_q22 < -INT64_C(140737488355328) || value_q22 > INT64_C(140737488355327)) return 0;
    uint64_t magnitude = gpu_signed_magnitude_i64(value_q22);
    uint64_t numerator;
    if (u->shift >= 0) {
        if (magnitude > (UINT64_MAX >> u->shift)) {
            return value_q22 < 0 ? INT8_MIN : INT8_MAX;
        }
        numerator = magnitude << u->shift;
    } else {
        numerator = magnitude >> -u->shift;
    }
    uint64_t q = numerator / u->significand;
    uint64_t r = numerator % u->significand;
    if (r > u->half || (r == u->half && u->even_denom && (q & 1u))) ++q;
    if (value_q22 < 0) return q >= 128u ? INT8_MIN : (int8_t)-(int32_t)q;
    return q >= 127u ? INT8_MAX : (int8_t)q;
}

#ifndef STUDENT_MINI_SCALAR_H
#define STUDENT_MINI_SCALAR_H
#define STUDENT_MINI_RECORD_BYTES 1936u
typedef struct {
    uint32_t status, count, selected_count;
    uint16_t output[32];
    uint8_t selected[8];
    int32_t primitive;
} student_mini_result;
#endif

__device__ static inline uint32_t word(const uint8_t *p, unsigned i) {
    p += 4 * i;
    return (uint32_t)p[0] | ((uint32_t)p[1] << 8) | ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
}
__device__ static inline float real(const uint8_t *p, unsigned i) {
    union { uint32_t u; float f; } v = {.u = word(p, i)};
    return v.f;
}
__device__ static inline int valid_scale(float f) { return f >= 0x1p-16f && f <= 0x1p16f; }
__device__ static inline int64_t rne(int64_t n, int64_t d) {
    uint64_t m = gpu_signed_magnitude_i64(n);
    uint64_t q = m / (uint64_t)d, r = m % (uint64_t)d;
    if (r * 2u > (uint64_t)d || (r * 2u == (uint64_t)d && (q & 1u))) ++q;
    return n < 0 ? -(int64_t)q : (int64_t)q;
}
__device__ static inline int64_t rne15(int64_t n) {
    uint64_t m = gpu_signed_magnitude_i64(n);
    uint64_t q = m >> 15, r = m & 0x7fffu;
    if (r > 0x4000u || (r == 0x4000u && (q & 1u))) ++q;
    return n < 0 ? -(int64_t)q : (int64_t)q;
}

typedef struct { int32_t max, sum; int64_t value[8]; unsigned valid; } state;
__device__ static inline void update(state *s, int32_t score, const int8_t *v) {
    if (!s->valid) {
        s->valid = 1; s->max = score; s->sum = 32768;
        for (unsigned j = 0; j < 8; ++j) s->value[j] = (int32_t)v[j] * 32768;
        return;
    }
    int32_t m = s->max > score ? s->max : score;
    int32_t a = course_gpu_exp_neg_q15(s->max - m), b = course_gpu_exp_neg_q15(score - m);
    s->sum = (int32_t)rne15((int64_t)s->sum * a) + b;
    for (unsigned j = 0; j < 8; ++j) s->value[j] = rne15(s->value[j] * a) + (int32_t)v[j] * b;
    s->max = m;
}
__device__ static inline void merge(state *a, const state *b) {
    if (!b->valid) return;
    if (!a->valid) { *a = *b; return; }
    int32_t m = a->max > b->max ? a->max : b->max;
    int32_t x = course_gpu_exp_neg_q15(a->max - m), y = course_gpu_exp_neg_q15(b->max - m);
    a->sum = (int32_t)(rne15((int64_t)a->sum * x) + rne15((int64_t)b->sum * y));
    for (unsigned j = 0; j < 8; ++j) a->value[j] = rne15(a->value[j] * x) + rne15(b->value[j] * y);
    a->max = m;
}

__device__ static inline int32_t dot8(const int8_t *a, const int8_t *b) {
    return (int32_t)a[0]*b[0] + (int32_t)a[1]*b[1] + (int32_t)a[2]*b[2] + (int32_t)a[3]*b[3]
         + (int32_t)a[4]*b[4] + (int32_t)a[5]*b[5] + (int32_t)a[6]*b[6] + (int32_t)a[7]*b[7];
}
__device__ static inline int32_t dot12(const int8_t *a, const int8_t *b) {
    return dot8(a, b)
         + (int32_t)a[8]*b[8] + (int32_t)a[9]*b[9] + (int32_t)a[10]*b[10] + (int32_t)a[11]*b[11];
}
__device__ static inline int32_t dot16(const int8_t *a, const int8_t *b) {
    return dot8(a, b) + dot8(a + 8, b + 8);
}

typedef struct {
    int64_t total_val[8];
    int32_t scores[8];
    uint32_t ids[8];
    int32_t early_exit;
    uint32_t op, rows, n, k, splits, count;
    int32_t total_sum;
    int16_t q511[8];
    int8_t inter[16];
} r1b_warp_scratch;

__global__ void student_mini_kernel(const uint16_t *exp_lut, const int16_t *silu_lut,
                                    const uint8_t *input, student_mini_result *output,
                                    r1b_warp_scratch *scratch) {
    unsigned tid = threadIdx.x;
    const uint8_t *p = input + blockIdx.x * STUDENT_MINI_RECORD_BYTES;
    student_mini_result *r = output + blockIdx.x;
    r1b_warp_scratch *sc = scratch + blockIdx.x;

    if (tid == 0) {
        gpu_exp_lut_device = exp_lut;
        gpu_silu_lut_device = silu_lut;
        uint32_t *rw = (uint32_t *)r;
        for (unsigned z = 0; z < sizeof(*r) / 4; ++z) rw[z] = 0;

        unsigned op = word(p, 1), rows = word(p, 4), n = word(p, 5), k = word(p, 6), splits = word(p, 7);
        int early = 0;
        if (word(p, 0) != 0x31494e4d || op < 1 || op > 3) {
            r->status = 1; early = 1;
        } else if (op < 3) {
            if (!rows || rows > 2 || !n || n > 8) { r->status = 2; early = 1; }
            else if ((word(p, 10) != 1 && word(p, 10) != 4) || (op == 1 && (!k || k > 4)) ||
                     (op == 2 && splits != 1 && splits != 2 && splits != 4)) { r->status = 1; early = 1; }
            else if (op == 2 && splits > n) { r->status = 2; early = 1; }
            else if (!valid_scale(real(p, 21)) || !valid_scale(real(p, 22))) { r->status = 4; early = 1; }
        } else {
            if (!rows || rows > 2 || word(p, 8) != 16 || word(p, 9) != 16) { r->status = 1; early = 1; }
            else {
                for (unsigned i = 0; i < rows; ++i) {
                    if (word(p, 14 + i) >= 2) { r->status = 1; early = 1; break; }
                }
                if (!early) {
                    for (unsigned i = 16; i <= 20; ++i) {
                        if (!valid_scale(real(p, i))) { r->status = 4; early = 1; break; }
                    }
                }
            }
        }
        if (!early && (word(p, 12) & 1u)) {
            const volatile uint32_t *fault_probe = (const volatile uint32_t *)(uintptr_t)0xe0000000u;
            volatile uint32_t fault_data = *fault_probe;
            (void)fault_data;
            r->status = 6;
            early = 1;
        }
        sc->early_exit = early;
        sc->op = op; sc->rows = rows; sc->n = n; sc->k = k; sc->splits = splits;
    }
    __syncthreads();
    if (sc->early_exit) return;

    const int8_t *x = (const int8_t *)(p + 128), *keys = x + 32, *v = keys + 96, *iq = v + 64, *ik = iq + 16;
    const int8_t *gate = ik + 64, *up = gate + 512, *down = up + 512;
    unsigned op = sc->op, rows = sc->rows;

    if (op < 3) {
        unsigned n = sc->n, k = sc->k, splits = sc->splits;
        float sc21_f = real(p, 21), sc22_f = real(p, 22);
        unpacked_q511_scale sc21 = unpack_q511_scale(sc21_f);
        for (unsigned row = 0; row < rows; ++row) {
            unsigned visible = word(p, 11) ? n - rows + row + 1 : n;
            for (unsigned i = tid; i < visible; i += 4) {
                sc->ids[i] = i;
                sc->scores[i] = dot8(iq + row * 8, ik + i * 8);
            }
            __syncthreads();

            if (tid == 0) {
                unsigned count = visible;
                if (op == 1) {
                    unsigned limit = count < k ? count : k;
                    for (unsigned i = 0; i < limit; ++i) {
                        unsigned best = i;
                        for (unsigned j = i + 1; j < visible; ++j) {
                            if (sc->scores[sc->ids[j]] > sc->scores[sc->ids[best]] ||
                                (sc->scores[sc->ids[j]] == sc->scores[sc->ids[best]] && sc->ids[j] < sc->ids[best]))
                                best = j;
                        }
                        if (best != i) { unsigned t = sc->ids[i]; sc->ids[i] = sc->ids[best]; sc->ids[best] = t; }
                    }
                    if (count > k) count = k;
                    for (unsigned i = 0; i < count; ++i) r->selected[r->selected_count++] = (uint8_t)sc->ids[i];
                }
                sc->count = count;
            }
            __syncthreads();

            unsigned count = sc->count;
            for (unsigned i = tid; i < count; i += 4) {
                unsigned token = sc->ids[i];
                int16_t val_sc = 0;
                if (sc21.valid) val_sc = scale_q511_fast(dot12(x + row * 12, keys + token * 12), &sc21);
                else course_gpu_int32_scale_to_q5_11(dot12(x + row * 12, keys + token * 12), sc21_f, &val_sc);
                sc->q511[i] = val_sc;
            }
            __syncthreads();

            if (tid == 0) {
                state total = {0};
                unsigned chunk = op == 1 ? count : (count + splits - 1) / splits;
                for (unsigned start = 0; start < count; start += chunk) {
                    state partial = {0};
                    for (unsigned i = start; i < start + chunk && i < count; ++i) {
                        unsigned token = sc->ids[i];
                        update(&partial, sc->q511[i], v + token * 8);
                    }
                    merge(&total, &partial);
                }
                for (unsigned j = 0; j < 8; ++j) sc->total_val[j] = total.value[j];
                sc->total_sum = total.sum;
            }
            __syncthreads();

            unsigned base_out = row * 8;
            for (unsigned j = tid; j < 8; j += 4) {
                int64_t q = rne(sc->total_val[j] * 65536, sc->total_sum);
                float scaled = ((float)(int32_t)q / 65536.0f) * sc22_f;
                r->output[base_out + j] = course_gpu_bf16_rne_bits(scaled);
            }
            __syncthreads();
        }
        if (tid == 0) r->count = rows * 8;
    } else {
        float raw_g = real(p, 16) * real(p, 17);
        float raw_u = real(p, 16) * real(p, 18);
        float raw_rq = real(p, 19);
        float p1920 = raw_rq * real(p, 20);
        unpacked_q511_scale sc_g = unpack_q511_scale(raw_g);
        unpacked_q511_scale sc_u = unpack_q511_scale(raw_u);
        unpacked_rq8_scale sc_rq = unpack_rq8_scale(raw_rq);

        for (unsigned row = 0; row < rows; ++row) {
            unsigned expert = word(p, 14 + row);
            const int8_t *xrow = x + row * 16;
            const int8_t *gbase = gate + expert * 256;
            const int8_t *ubase = up + expert * 256;
            const int8_t *dbase = down + expert * 256;

            for (unsigned j = tid; j < 16; j += 4) {
                int16_t g = 0, u = 0;
                int32_t dg = dot16(xrow, gbase + j * 16);
                int32_t du = dot16(xrow, ubase + j * 16);
                if (sc_g.valid) g = scale_q511_fast(dg, &sc_g);
                else course_gpu_int32_scale_to_q5_11(dg, raw_g, &g);
                if (sc_u.valid) u = scale_q511_fast(du, &sc_u);
                else course_gpu_int32_scale_to_q5_11(du, raw_u, &u);
                int64_t prod = (int64_t)course_gpu_silu_q11(g) * u;
                if (sc_rq.valid) sc->inter[j] = rq8_fast(prod, &sc_rq);
                else {
                    int8_t tmp = 0;
                    course_gpu_q22_requantize_int8(prod, raw_rq, &tmp);
                    sc->inter[j] = tmp;
                }
            }
            __syncthreads();

            float route = real(p, 23 + row), scale = p1920 * route;
            unsigned base_out = row * 16;
            if (route == 0.0f) {
                for (unsigned j = tid; j < 16; j += 4) r->output[base_out + j] = 0;
            } else {
                for (unsigned j = tid; j < 16; j += 4) {
                    int32_t acc = dot16(sc->inter, dbase + j * 16);
                    r->output[base_out + j] = course_gpu_bf16_rne_bits((float)acc * scale);
                }
            }
            __syncthreads();
        }
        if (tid == 0) r->count = rows * 16;
    }

    if (tid == 0) {
        if (word(p, 25) == 1) r->primitive = (int32_t)rne((int32_t)word(p, 26), word(p, 27));
        if (word(p, 25) == 2) { int32_t z = (int32_t)word(p, 28); r->primitive = z < -128 ? -128 : z > 127 ? 127 : z; }
    }
}

static void mini_check(cudaError_t code, const char *where) {
    if (code != cudaSuccess) { fprintf(stderr, "%s: %s\n", where, cudaGetErrorString(code)); exit(2); }
}
template<class T> static T *mini_copy(const T *source, size_t count) {
    T *device = nullptr;
    mini_check(cudaMalloc(&device, count * sizeof(T)), "allocate");
    mini_check(cudaMemcpy(device, source, count * sizeof(T), cudaMemcpyHostToDevice), "copy input");
    return device;
}
int main(int argc, char **argv) {
    if (argc < 2) { fprintf(stderr, "usage: student_mini inputs.bin [start] [count]\n"); return 2; }
    FILE *file = fopen(argv[1], "rb"); if (!file) return 2;
    fseek(file, 0, SEEK_END); long length = ftell(file); rewind(file);
    if (length <= 0 || length % STUDENT_MINI_RECORD_BYTES) return 2;
    unsigned total = length / STUDENT_MINI_RECORD_BYTES;
    unsigned start = argc > 2 ? strtoul(argv[2], nullptr, 10) : 0, count = argc > 3 ? strtoul(argv[3], nullptr, 10) : total;
    if (!count || start >= total || count > total - start) return 2;
    uint8_t *input = (uint8_t *)malloc(count * STUDENT_MINI_RECORD_BYTES);
    fseek(file, start * STUDENT_MINI_RECORD_BYTES, SEEK_SET);
    if (fread(input, STUDENT_MINI_RECORD_BYTES, count, file) != count) return 2;
    fclose(file);
    auto exp = mini_copy(course_exp_q15_q6_lut, 1025); auto silu = mini_copy(course_silu_q11_q6_lut, 2049);
    auto device_input = mini_copy(input, count * STUDENT_MINI_RECORD_BYTES);
    student_mini_result *device_output = nullptr;
    r1b_warp_scratch *device_scratch = nullptr;
    mini_check(cudaMalloc(&device_output, count * sizeof(student_mini_result)), "allocate output");
    mini_check(cudaMalloc(&device_scratch, count * sizeof(r1b_warp_scratch)), "allocate scratch");
    printf("DMA_BUFFERS input=%llx bytes=%u output=%llx result_size=%zu\n", (unsigned long long)(uintptr_t)device_input, count * STUDENT_MINI_RECORD_BYTES, (unsigned long long)(uintptr_t)device_output, sizeof(student_mini_result)); fflush(stdout);
    student_mini_kernel<<<count, 4>>>(exp, silu, device_input, device_output, device_scratch);
    mini_check(cudaGetLastError(), "launch"); mini_check(cudaDeviceSynchronize(), "synchronize");
    auto output = (student_mini_result *)calloc(count, sizeof(student_mini_result));
    mini_check(cudaMemcpy(output, device_output, count * sizeof(student_mini_result), cudaMemcpyDeviceToHost), "copy actual");
    for (unsigned i = 0; i < count; ++i) {
        const auto &r = output[i]; if (r.count > 32 || r.selected_count > 8) return 3;
        printf("STUDENT_GPU ordinal=%u status=%u primitive=%d bits=", start + i, r.status, r.primitive);
        for (unsigned j = 0; j < r.count; ++j) printf("%s%04x", j ? "," : "", r.output[j]);
        printf(" selected="); for (unsigned j = 0; j < r.selected_count; ++j) printf("%s%u", j ? "," : "", r.selected[j]);
        printf("\n");
    }
    printf("STUDENT_GPU_COMPLETE start=%u count=%u\n", start, count); fflush(stdout);
    cudaFree(exp); cudaFree(silu); cudaFree(device_input); cudaFree(device_output); cudaFree(device_scratch); free(input); free(output);
    return 0;
}
