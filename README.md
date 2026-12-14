# C - Sorting Algorithms & Big O

## Description

This project focuses on implementing sorting algorithms in C and understanding their time complexities using Big O notation.

## Learning Objectives

- Understand different sorting algorithms.
- Understand Big O notation.
- Evaluate the time complexity of an algorithm.
- Understand best-case, average-case and worst-case scenarios.
- Sort arrays and doubly linked lists.
- Understand how to select an appropriate sorting algorithm.

## Sorting Algorithms

| Algorithm | Best Case | Average Case | Worst Case |
|---|---|---|---|
| Bubble Sort | O(n) | O(n²) | O(n²) |

## Bubble Sort

Bubble sort is a sorting algorithm that repeatedly compares neighbouring elements and swaps them if they are in the wrong order.

After each pass, the largest remaining element moves to its correct position.

The algorithm stops when no swaps occur or all required passes have been completed.

### Optimisation

- Reduces the number of comparisons after each pass.
- Uses a `swapped` variable to stop early if the array is already sorted.

## Project Files

| File | Description |
|---|---|
| `sort.h` | Header file containing structures and function prototypes |
| `0-bubble_sort.c` | Implementation of the bubble sort algorithm |
| `0-O` | Best, average and worst-case time complexities |
| `print_array.c` | Helper function for printing arrays |
| `print_list.c` | Helper function for printing doubly linked lists |
| `README.md` | Project documentation |

## Requirements

- Language: C
- Compiler: GCC
- Standard: GNU89
- Coding style: Betty
- No global variables
- Maximum of five functions per file

## Compilation

```bash
gcc -Wall -Werror -Wextra -pedantic -std=gnu89 0-bubble_sort.c 0-main.c print_array.c -o bubble
```

## Execution

```bash
./bubble
```

## Authors

- Faisal El-Masri