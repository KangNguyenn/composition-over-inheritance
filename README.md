# Composition over Inheritance — Research Report and C++17 Examples

Coursework on inheritance, object composition, and choosing between them in practical object-oriented designs.

## Main documents

- [Research report](report.md) — outline following Parts 1–5 of the assignment.
- [References](references.md) — free readings, bibliographic details, and sections to consult.
- [Refactoring notes](src/refactoring/README.md) — a place to record the before/after evidence for Part 3.

## Repository structure

| Path | Purpose |
|---|---|
| `src/examples/` | Standalone C++17 examples for Part 2. |
| `src/refactoring/` | Before and after programs for Part 3. |
| `scripts/build-all.sh` | Builds each C++ example into `build/`. |
| `.github/workflows/cpp.yml` | Builds and runs examples on pushes and pull requests targeting `main`. |

## Build and run

Requires Bash and a C++17 compiler (`g++` by default, or `CXX=clang++`).

```bash
bash scripts/build-all.sh
bash scripts/build-all.sh --run
```

Each `.cpp` under `src/examples/` or `src/refactoring/` is a standalone program with its own `main()`. For example, `src/examples/example.cpp` builds to `build/examples/example`. The build reports when there are no C++ examples yet.

Add your name and student ID in the opening comment of each source file before submission. At least one Part 2 program must print both when run. Paste its actual console output in the report. Export `report.md` to PDF and submit the source separately as required by the assignment.
