#!/usr/bin/env fish
lua run_benchmarks-release-gcc.lua > results/lox-astro-gcc.txt && \
lua run_benchmarks-release.lua > results/lox-astro-clang.txt && \
cd craftinginterpreters && make clean && make clox && cd .. && \
lua ./test_bench.lua ./craftinginterpreters/clox ./loxcraft/res/benchmarks/ > results/clox-clang.txt && \
cd craftinginterpreters && make clean && CC=gcc make clox && cd .. && \
lua ./test_bench.lua ./craftinginterpreters/clox ./loxcraft/res/benchmarks/ > results/clox-gcc.txt
