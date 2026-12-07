# CLPSO Optimizer

C++ implementation of **Comprehensive Learning Particle Swarm Optimization (CLPSO)**, with a library of benchmark functions and a Windows Forms interface to configure and run experiments.

Related publication: *New Particle Swarm Optimizer Algorithm with Chaotic Maps for Combinatorial Global Optimization Problems* (Springer, 2024) · [DOI](https://doi.org/10.1007/978-3-031-54277-0_7). The paper combines CLPSO with chaotic maps; this repository contains the CLPSO implementation and the benchmark setup.

## Repository structure

| Path | What it is |
|---|---|
| `CleanCode/CLPSO_Puro.cpp` | CLPSO, console version: swarm initialization, inertia weight schedule (`w0 = 0.9`, `w1 = 0.4`), per-particle learning probability `Pc` and refreshing gap `m` |
| `CleanCode/Funciones.cpp`, `Funciones.h` | Benchmark functions, including Ackley variants, Griewank, the CEC 2005 composite functions and the 30 CEC 2017 functions |
| `CleanCode/CEC_2017/`, `CleanCode/Datos_Matrices_oinew_offsetFO/` | Rotation matrices and shift/shuffle data used by the benchmarks |
| `CleanCode/orthogonal/` | ALGLIB numerical library sources |
| `Form/` | C++/CLI Windows Forms app to set dimension, particles, generations, maximum function evaluations, repetitions and the range of functions to run, and to create or read result files |

## Output

Runs write text files with the best function value per generation and the number of function evaluations (the console version writes `D30_P40_POR_GENERACIONES.txt`).
