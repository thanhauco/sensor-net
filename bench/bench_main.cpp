#include <benchmark/benchmark.h>
static void BM_Add(benchmark::State& state) {
    for (auto _ : state) {
        // bench logic
    }
}
BENCHMARK(BM_Add);