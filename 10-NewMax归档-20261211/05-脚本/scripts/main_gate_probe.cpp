// 裸门级探针：直接用 readmemh 版门级模型推时钟，验证网表本身是否工作并测速。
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
    top->serial_source_ready = 0;
    top->eval();

    const long N = 200000;
    auto t0 = std::chrono::steady_clock::now();
    for (long i = 0; i < N; i++) {
        top->sys_clk = 0;
        top->eval();
        top->sys_clk = 1;
        top->eval();
    }
    auto t1 = std::chrono::steady_clock::now();
    double sec = std::chrono::duration<double>(t1 - t0).count();

    printf("PROBE_OK cycles=%ld seconds=%.3f rate=%.1f cycles/s\n", N, sec, N / sec);
    printf("PORTS serial_sink_ready=%d serial_source_valid=%d sim_trace=%d\n",
           (int)top->serial_sink_ready, (int)top->serial_source_valid, (int)top->sim_trace);

    top->final();
    delete top;
    return 0;
}
