# Codeforces Solutions

Personal archive of accepted C++ solutions, reusable templates, and short complexity notes from [Codeforces](https://codeforces.com).

## Structure

- `0800-1000/`, `1100-1300/`, ... — Practice problems grouped by difficulty rating.
- `contests/` — Solutions written during live rounds and virtual contests.
- `templates/` — Fast I/O setup and reusable algorithm snippets.

## Naming Convention

`<problem_id>_<short_snake_case_name>.cpp` (for example, `0004A_watermelon.cpp`).

## Build & Run

Compile locally with C++20 and warnings enabled:

```bash
g++ -std=c++20 -O2 -Wall -Wextra 0800-1000/0004A_watermelon.cpp -o solution
./solution < input.txt
