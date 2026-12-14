# C++ companion

This C++11 host library calculates count, mean, median, min/max and nearest-rank p50/p90/p95/p99 from finite numeric samples. It bounds input size and rejects empty/non-finite samples and sum overflow. The Python CLI remains responsible for JSON parsing and formatted output.

Host validation: `cmake -S . -B build && cmake --build build && ctest --test-dir build`.

This summarizes supplied samples; it does not run workloads, compute confidence intervals or prove statistical significance. Floating-point results may differ slightly across platforms.
