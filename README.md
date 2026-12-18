*This project has been created as part of the 42 curriculum by jquer, tbiais-l.*
 
# push_swap
 
## Description
 
**push_swap** sorts a stack of unique integers using only two stacks (`a` and `b`) and a restricted set of 11 operations. The program prints, on the standard output, the list of operations that leaves stack `a` sorted in ascending order (smallest value on top) and stack `b` empty.
 
The goal of the project is to make us experience **algorithmic complexity** concretely: the cost of an algorithm is not measured in CPU time but in the **number of Push_swap operations generated**. The binary embeds four strategies and can pick one at runtime:
 
| Flag | Strategy | Technique | Complexity (in operations) |
| --- | --- | --- | --- |
| `--simple` | Simple | Bubble sort adaptation | O(n²) |
| `--medium` | Medium | Chunk sort (√n chunks) | O(n√n) |
| `--complex` | Complex | LSD radix sort on ranks | O(n log n) |
| `--adaptive` (default) | Adaptive | Picks one of the three above from the measured disorder | O(n²) / O(n√n) / O(n log n) depending on the regime |
 
Available operations: `sa sb ss pa pb ra rb rr rra rrb rrr`.
 
### Contributions
 
<!-- TODO: double-check this table together before submitting. It was inferred from the 42 headers of each source file. -->
 
| Learner | Contribution |
| --- | --- |
| **tbiais-l** | Main program and argument flow (`push_swap.c`), disorder metric, the 11 operations (`operation_utils/`),  duplicate / double-flag checks (`check_errors/`), Adaptive strategy (`adaptive_sort.c`),  argument splitting (`split_args/`), `ft_strcmp`, `ft_isdigit` |
| **jquer** |  medium strategy (`chunk_sort.c`), strategy / `--bench` flag parsing (`flags/`), operation counters (`bench/bench.c`), simple strategy (`bubble_sort.c`), benchmark display (`bench/bench_print.c`), Complex strategy (`radix_sort.c`),  integer-range check, error output, `ft_printf` |
| **Both** |chunk helpers (`chunk_utils.c`, `chunk_restore.c`), stack structure helpers (`struct/`) Makefile, testing, this README |
 
## Instructions
 
### Compilation
 
```bash
make          # builds ft_printf, then push_swap
make clean    # removes object files
make fclean   # removes object files and binaries
make re       # fclean + all
```
 
The project is compiled with `cc -Wall -Wextra -Werror`. The Makefile does not relink if nothing changed.
 
### Usage
 
```bash
./push_swap [strategy] [--bench] <integers...>
```
 
* The first integer is the **top** of stack `a`.
* Integers can be given as separate arguments or inside a quoted string: `./push_swap "3 2 1"`.
* Strategy selector (optional, at most one): `--simple`, `--medium`, `--complex`, `--adaptive`. Without selector, `--adaptive` is used.
* `--bench` (optional, at most once): prints metrics on **stderr** after sorting. The operations stay on **stdout**.
* Without arguments, nothing is printed.
* On invalid input (integers out of the `int` range, duplicates, conflicting flags…), `Error\n` is printed on **stderr**.
* If the stack is already sorted, nothing is printed (0 operations).
 
### Examples
 
```bash
$ ./push_swap 2 1 3 6 5 8
$ ./push_swap --simple 5 4 3 2 1
$ ARG="4 67 3 87 23"; ./push_swap --complex $ARG | ./checker_linux $ARG
OK
$ ARG="4 67 3 87 23"; ./push_swap --bench --adaptive $ARG 2> bench.txt | ./checker_linux $ARG
OK
$ cat bench.txt
[bench] disorder: 40.00%
[bench] strategy: Adaptive -> Medium / O(n√n)
[bench] total_ops: 13
[bench] sa: 0  sb: 0  ss: 0  pa: 5  pb: 5
[bench] ra: 2  rb: 1  rr: 0  rra: 0  rrb: 0  rrr: 0
```
 
### Benchmark mode
 
`--bench` prints, in this order: the disorder (percentage, two decimals), the strategy used with its complexity class, the total number of operations, and the count of each operation type.
 
## Algorithms
 
### Disorder metric
 
Before any move, the program computes
 
```
disorder = mistakes / total_pairs
```
 
where `total_pairs = n(n-1)/2` and a *mistake* is a pair `(i, j)` with `i < j` and `a[i] > a[j]` (the number of inversions). A sorted stack has a disorder of `0`, a reversed stack a disorder of `1`, and a random stack is around `0.5`. This costs O(n²) CPU time, but **no** Push_swap operation, so it does not affect the operation count.
 
### 1. Simple — bubble sort adaptation, O(n²)
 
Each pass walks through stack `a` with `ra`: whenever the first element is larger than the second, `sa` swaps them, then `ra` moves on. After `n-1` steps one extra `ra` brings the stack back to its original orientation. Passes stop as soon as the stack is sorted.
 
* **Operations:** at most `n-1` passes, each costing at most about `2n` operations (`sa` + `ra`) → **O(n²)**.
* **Space:** stack `b` is never used, no additional memory → **O(1)** extra.
* **Why keep it:** it is the baseline, simple to prove correct, and the cheapest choice when the stack is almost sorted (few passes are needed).
 
### 2. Medium — chunk sort, O(n√n)
 
1. Every value gets a **rank** (`index`, from `0` to `n-1`) so that the algorithm works on a compact range, regardless of the real values.
2. The ranks are cut into chunks of size `⌈√n⌉`, giving about `√n` chunks.
3. Chunk after chunk (from the smallest ranks to the largest), every element of the current chunk is brought to the top of `a` using the shortest direction (`ra` or `rra`) and pushed to `b` with `pb`.
4. Once `a` is empty, the maximum of `b` is repeatedly brought to the top (`rb` / `rrb`, shortest direction) and pushed back with `pa`, which builds `a` in ascending order.
 
* **Operations:** the elements of a chunk are spread among the `n` elements of `a`, so the closest one is on average `O(√n)` moves away: pushing costs `n × O(√n)`. Since `b` is filled chunk by chunk, the next maximum is always close to the top (or the bottom) of `b`, so the restore phase also costs `O(√n)` per element in practice → **O(n√n)**. This bound is an expected/typical bound for the chunk layout, not a strict worst case.
* **Space:** O(1) extra (ranks are stored in the nodes).
 
### 3. Complex — LSD radix sort, O(n log n)
 
1. Values are replaced by their rank (`0 … n-1`), so only `⌈log₂ n⌉` bits are needed, whatever the input values are (negative numbers included).
2. For each bit, from the least significant one: look at each element on top of `a`; if the bit is `1`, `ra` (the element stays in `a`), otherwise `pb`. Then `pa` everything back from `b`.
 
* **Operations:** `⌈log₂ n⌉` passes, each at most `2n` operations (`n` × `ra`/`pb`, then at most `n` × `pa`) → at most `2n⌈log₂ n⌉` → **O(n log n)**. The count is deterministic: it only depends on `n`, not on the input order (e.g. 1084 operations for n = 100 and 6784 for n = 500).
* **Space:** O(1) extra (ranks are stored in the nodes).
* **Why it fits push_swap:** radix sort only needs "take the top, keep it or push it", which maps exactly onto `ra` / `pb` / `pa`.
 
### 4. Adaptive — strategy chosen from the disorder
 
| Disorder | Strategy used | Complexity |
| --- | --- | --- |
| already sorted | nothing (0 operations) | O(1) |
| `< 0.2` | Simple (bubble sort) | O(n²) |
| `0.2 ≤ d < 0.5` | Medium (chunk sort) | O(n√n) |
| `≥ 0.5` | Complex (radix sort) | O(n log n) |
 
**Rationale of the thresholds.** The three regimes follow the targets given in the subject. They also make sense intuitively: when the stack is nearly sorted (< 0.2), only a few bubble passes are needed and the quadratic bound is far from being reached; with a moderate disorder, chunking avoids sorting what is already roughly in place; for a highly disordered stack (≥ 0.5, which is the typical case of a random input), the deterministic `O(n log n)` radix sort gives the best guarantee.
 
**Complexity argument.** The adaptive strategy computes the disorder once (no operation generated) and then runs exactly one of the three strategies above. Its cost in operations is therefore bounded by the bound of the regime selected: `O(n²)` for `d < 0.2`, `O(n√n)` for `0.2 ≤ d < 0.5`, and `O(n log n)` for `d ≥ 0.5`. The extra space is the one of the selected strategy (O(1) beyond the two stacks, which hold the `n` nodes: O(n) in total).
 
## Performance
 
Measured with 10 random permutations per case (values taken in `0–9999`); every output was validated with `checker_linux` (`OK` each time). Numbers are operation counts (`wc -l`).
 
| Input | Strategy | Average | Min – Max |
| --- | --- | --- | --- |
| 100 numbers | `--simple` | 11 289 | 10 264 – 12 246 |
|  | `--medium` | 820 | 791 – 837 |
|  | `--complex` | 1 084 | 1 084 |
|  | `--adaptive` (default) | 978 | 810 – 1 084 |
| 500 numbers | `--simple` | 300 886 | 290 485 – 309 286 |
|  | `--medium` | 8 093 | 8 014 – 8 297 |
|  | `--complex` | 6 784 | 6 784 |
|  | `--adaptive` (default) | 7 181 | 6 784 – 8 143 |
 
Notes:
 
* A random permutation has a disorder close to 0.5, which is exactly the boundary between the medium and the complex regimes of the adaptive strategy. This is why its results for 500 numbers range from the medium cost (~8 100) to the complex cost (6 784).
* The simple strategy is a quadratic baseline: it is meant to be selected by the adaptive mode on almost sorted inputs, or forced with `--simple`, not to sort large random inputs.
 
## Project structure
 
```
.
├── Makefile
├── push_swap.c / push_swap.h   main, disorder metric, parsing entry point
├── sorts/                      bubble, chunk, radix, adaptive
├── operation_utils/            sa sb ss pa pb ra rb rr rra rrb rrr
├── struct/                     doubly linked list helpers
├── flags/                      strategy selector parsing + dispatch
├── bench/                      operation counters and --bench display
├── check_errors/               duplicates, int range, flag conflicts, error output
├── split_args/                 split of quoted arguments ("3 2 1")
├── ft_utils/                   small libc-like helpers
└── ft_printf/                  our ft_printf (used as library)
```
 
Stacks are implemented as **doubly linked lists** (`t_stack` with `value`, `index`, `next`, `prev`), so that `pa`, `pb`, `ra`, `rra`… are O(1) operations. Global variables are not used.
 
## Resources
 
### References
 
* [Big-O notation — Wikipedia](https://en.wikipedia.org/wiki/Big_O_notation)
* [Sorting algorithm — Wikipedia](https://en.wikipedia.org/wiki/Sorting_algorithm)
* [Radix sort — Wikipedia](https://en.wikipedia.org/wiki/Radix_sort)
* [Bubble sort — Wikipedia](https://en.wikipedia.org/wiki/Bubble_sort)
* [Inversion (discrete mathematics) — Wikipedia](https://en.wikipedia.org/wiki/Inversion_(discrete_mathematics)) (basis of the disorder metric)
* The push_swap subject (v1.2) from the 42 curriculum
 
### Use of AI
 
<!-- TODO: complete with how you really used AI (tasks + parts of the project), this is required by the subject. -->
 
* AI (Claude) was used to **draft this README** from the source code, and to run the benchmarks reported in the *Performance* section. The content was then reviewed by both learners.
 
