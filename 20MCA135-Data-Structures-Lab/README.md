# Data Structures Lab

Semester 1 MCA — College of Engineering Trivandrum

## Program index

| No. | Source file |
| --- | --- |
| 1 | GCC, GDB and GPROF (terminal exercises) |
| 2 | [02_array.c](02_array.c) |
| 3 | [03_stack.c](03_stack.c) |
| 4 | [04_queue.c](04_queue.c) |
| 5 | [05_circular_queue.c](05_circular_queue.c) |
| 6 | [06_singly_linked_list.c](06_singly_linked_list.c) |
| 7 | [07_doubly_linked_list.c](07_doubly_linked_list.c) |
| 8 | [08_circular_linked_list.c](08_circular_linked_list.c) |
| 9 | [09_bit_string.c](09_bit_string.c) |
| 10 | [10_bst.c](10_bst.c) |
| 11 | [11_prims.c](11_prims.c) |
| 12 | [12_kruskals.c](12_kruskals.c) |
| 13 | [13_dijkstra.c](13_dijkstra.c) |
| 14 | [14_topological_sort.c](14_topological_sort.c) |
| 15 | [15_dfs.c](15_dfs.c) |
| 16 | [16_bfs.c](16_bfs.c) |

## Compile and run

```bash
gcc -std=c11 -Wall -Wextra 03_stack.c -o stack
./stack
```

Programs 2–10 are menu-driven. Programs 11–16 read graph input directly. Positions and graph vertex labels are one-based. For weighted adjacency matrices, zero denotes no edge.

## Program 1: Tool familiarisation

Use an existing C source file to practise the tools.

```bash
gcc -E 02_array.c -o array.i
gcc -S 02_array.c -o array.s
gcc -c 02_array.c -o array.o
gcc array.o -o array
gcc -g 02_array.c -o array_debug
gdb ./array_debug
```

GDB commands: `break main`, `run`, `next`, `print n`, `continue`, `quit`.

```bash
gcc -pg 02_array.c -o array_profile
./array_profile
gprof array_profile gmon.out
```

Choose Exit to finish the program and generate profiling data. Short runs may have no measurable timing samples.
