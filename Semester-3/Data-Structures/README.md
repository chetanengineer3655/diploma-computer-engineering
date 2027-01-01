# Data Structures

C examples for GTU Diploma Semester 3, subject DI03000021. Based on the 2024–25 syllabus. These are new practice examples.

## Run a program

Open a terminal in this folder with GCC installed. For example

```powershell
gcc -std=c11 01_array_max.c -o array_max
.\array_max.exe
```

On Linux or macOS run `./array_max` after compiling. Each file is a separate program. The array examples use small fixed values so you can follow each step.

## Practice programs

| File | Topic |
| --- | --- |
| [01_array_max.c](01_array_max.c) | Find the largest value in an array. |
| [02_array_insert.c](02_array_insert.c) | Insert a value at a position in an array. |
| [03_array_delete.c](03_array_delete.c) | Delete the value at a position in an array. |
| [04_linear_search.c](04_linear_search.c) | Search an array one value at a time. |
| [05_stack.c](05_stack.c) | Push and pop values using an array stack. |
| [06_queue.c](06_queue.c) | Insert and remove values from a simple queue. |
| [07_circular_queue.c](07_circular_queue.c) | Reuse a free place in a circular queue. |
| [08_recursion.c](08_recursion.c) | Find factorial using a recursive function. |
| [09_list_insert.c](09_list_insert.c) | Insert nodes at the start and end of a singly linked list. |
| [10_list_delete.c](10_list_delete.c) | Delete the first node of a singly linked list. |
| [11_list_search_count.c](11_list_search_count.c) | Search and count nodes in a singly linked list. |
| [12_doubly_linked_list.c](12_doubly_linked_list.c) | Move forward and backward through two linked nodes. |
| [13_circular_list.c](13_circular_list.c) | Visit each node once in a circular linked list. |
| [14_tree_traversal.c](14_tree_traversal.c) | Print a binary tree in three traversal orders. |
| [15_binary_search_tree.c](15_binary_search_tree.c) | Insert, search and delete a value in a binary search tree. |
| [16_graph_matrix.c](16_graph_matrix.c) | Show the edges of an undirected graph with a matrix. |
| [17_graph_bfs.c](17_graph_bfs.c) | Visit graph vertices using a queue (breadth first search). |
| [18_bubble_sort.c](18_bubble_sort.c) | Sort by swapping neighbouring values. |
| [19_selection_sort.c](19_selection_sort.c) | Select the smallest remaining value each time. |
| [20_insertion_sort.c](20_insertion_sort.c) | Insert each value into the sorted part of the array. |
| [21_quick_sort.c](21_quick_sort.c) | Sort values using a pivot and quick sort. |
| [22_merge_sort.c](22_merge_sort.c) | Sort by merging two smaller sorted parts. |
| [23_radix_sort.c](23_radix_sort.c) | Sort small non-negative numbers by digit. |
| [24_binary_search.c](24_binary_search.c) | Search a sorted array by checking its middle value. |
| [25_hash_division.c](25_hash_division.c) | Find a hash table position using the division method. |
| [26_recursive_gcd_fibonacci.c](26_recursive_gcd_fibonacci.c) | Find GCD and a Fibonacci value using recursion. |
| [27_list_insert_after.c](27_list_insert_after.c) | Insert a node after a given value in a singly linked list. |
| [28_graph_dfs.c](28_graph_dfs.c) | Visit graph vertices using depth first search. |

## Syllabus notes

The examples cover arrays, stack, queues, linked lists, trees, graphs, sorting, searching and division-based hashing. A stack removes the most recently added value first. A queue removes the earliest added value first.

Linear search checks values one by one. Binary search needs a sorted array and halves the search area each step. Their worst-case time growth is O(n) and O(log n) respectively. Extra memory also matters when comparing algorithms.

A row-major array stores each row together. A column-major array stores each column together. Hashing can place two keys at the same position. The example reports that collision.

[GTU syllabus PDF](https://s3-ap-southeast-1.amazonaws.com/gtusitecirculars/Syallbus/DI03000021.pdf)
