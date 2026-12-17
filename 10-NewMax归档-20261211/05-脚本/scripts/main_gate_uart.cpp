// 串口探针：驱动时钟并抓 UART 输出，判定 BIOS 是否真的在运行。
#include "Vsim.h"
#include "verilated.h"
#include <cstdio>
#include <chrono>

int main(int argc, char** argv) {
    Verilated::commandArgs(argc, argv);
    Verilated::traceEverOn(false);
    Vsim* top = new Vsim;

    top->sys_clk = 0;
    top->serial_sink_valid = 0;
    top->serial_sink_data = 0;
    top->serial_source_ready = 1;   // 始终接收 UART 输出
    top->eval();

    const long N = 3000000;
    long emitted = 0;
    long i = 0;
    auto t0 = std::chrono::steady_clock::now();
    for (; i < N; i++) {
        top->sys_clk = 0;
        top->eval();
        top->sys_clk = 1;
        top->eval();
        if (top->serial_source_valid) {
            fputc(top->serial_source_data & 0xff, stderr);
            emitted++;
            if (emitted > 4000) break;
        }
    }
    auto t1 = std::chrono::steady_clock::now();
    double sec = std::chrono::duration<double>(t1 - t0).count();

    fprintf(stderr, "\n");
    printf("PROBE2_OK cycles_attempted=%ld uart_bytes=%ld seconds=%.2f rate=%.0f cycles/s\n",
           N, emitted, sec, (double)i / sec);
    top->final();
    delete top;
    return 0;
}
