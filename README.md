# push_swap

`push_swap` is a sorting algorithm project from the 42 curriculum. The goal is to sort data on a stack with a limited set of instructions, using the lowest possible number of actions.

## The Approach
This implementation uses a hybrid strategy based on the input size and the "disorder" metric of the stack:
* **Small Stacks (<= 10):** Hardcoded logic for 3-sort and "push-min-to-B" strategy.
* **Medium Stacks (<= 100):** A **Chunk-Sort** algorithm that segments the stack into ranges, moving elements to B and optimally rotating them back.
* **Large Stacks (> 100):** A **Radix Sort** algorithm utilizing coordinate compression (indexing) to handle numbers as binary bits.

## 🛠 Features
* **Coordinate Compression:** Maps random integers to ranks `0` through `N-1` to simplify bitwise sorting.
* **Adaptive Routing:** Automatically selects the most efficient algorithm based on input disorder.
* **Memory Safe:** Fully audited with `valgrind` to ensure zero memory leaks.
* **Norm Compliant:** All code adheres to the 42 Norminette.
* **Benchmarking:** Optional `--bench` flag provides detailed statistics on operation counts.

## Usage

### Compilation
```bash
make
```

### Execution
To run the program with a set of numbers:

```bash
./push_swap 4 1 6 2 9 3
```
### Available Flags
You can customize the sorting strategy and benchmarking using the following flags:

| Flag | Description | Best For |
| :--- | :--- | :--- |
| `--simple` | Forces the Simple Sort strategy | Stacks ≤ 10 |
| `--medium` | Forces the Chunk Sort strategy | Stacks ≤ 100 |
| `--complex` | Forces the Radix Sort strategy | Stacks > 100 |
| `--adaptive` | Automatically selects strategy based on disorder | All sizes |
| `--bench` | Prints detailed operation statistics to `stderr` | Debugging/Perf |

### Performance Benchmarking

To see the operation breakdown:
```bash
./push_swap --bench 50 20 10 40 30
```

### Testing Performance

To test with 100 random numbers:
```bash 
ARG=$(shuf -i 1-100 -n 100 | tr '\n' ' '); ./push_swap $ARG | wc -l 
```

Performance Test (500 numbers):
```bash
ARG=$(shuf -i 1-500 -n 500 | tr '\n' ' '); ./push_swap $ARG | wc -l
```

Memory Leak Test:
```bash
valgrind --leak-check=full ./push_swap 50 20 10 40 30
```


# Algorithm Justification
This project utilizes a multi-strategy approach to ensure efficiency across varying data sizes:

* **Small Stacks (<= 10):** A hardcoded sorting approach. For 3 numbers, it uses a fixed sequence of swaps and rotates. For up to 10, it identifies the smallest elements, pushes them to stack B, and re-inserts them to A in order, minimizing moves.


* **Medium Stacks (<= 100):** A **Chunk-Sort** algorithm. By dividing the stack into numerical "chunks," we reduce the search space and allow for more efficient rotation towards the top of the stack, significantly lowering the operation count compared to a basic insertion sort.

* **Large Stacks (> 100):** **Radix Sort**. This algorithm treats the integers as binary numbers. By iterating through the bits of the coordinate-compressed indices, we move elements between stacks in $O(n \log n)$ time, ensuring performance remains stable even as the stack size increases.


# Resources
* [Sorting Algorithms: Complexity Analysis](https://www.geeksforgeeks.org/sorting-algorithms/)
* [Radix Sort Explained](https://en.wikipedia.org/wiki/Radix_sort)