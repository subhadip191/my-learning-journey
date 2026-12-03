# DSA Using C

Collection of Data Structures and Algorithms implementations in C.

## Contents

### Linked List

| File | Topics |
|------|--------|
| `01_linked_list.c` | Basic linked list — Node, insertion at head, traversal, display |
| `02_insertion_deletion.c` | Insertion and deletion in singly linked list |
| `03_deletion.c` | Node deletion by value |
| `04_insertion.c` | Insertion at various positions |
| `05_circular_linked_list.c` | Circular linked list implementation |

### Doubly Linked List

| File | Topics |
|------|--------|
| `01_doubly_linked_list.c` | Doubly linked list — Node, traversal, insertion, deletion |
| `02_extra.c` | Additional DLL operations |
| `03_circular_doubly_linked_list.c` | Circular doubly linked list |

### Stacks

| File | Topics |
|------|--------|
| `01_stack_using_array.c` | Stack implemented using a fixed-size array |
| `02_stack_using_linked_list.c` | Stack implemented using a linked list |

### Queues

| File | Topics |
|------|--------|
| `01_queue_using_array.c` | Queue implemented using a fixed-size array |
| `02_queue_using_linked_list.c` | Queue implemented using a linked list |

### Trees

| File | Topics |
|------|--------|
| `01_binary_tree.c` | Binary tree — construction, traversal (inorder, preorder, postorder) |
| `02_maximum_width_binary_tree.c` | Finding maximum width of a binary tree |
| `03_avl_tree.c` | AVL tree — self-balancing BST with rotations |
| `04_unique_bst.c` | Counting unique BSTs (Catalan numbers) |

### Sorting

| File | Topics |
|------|--------|
| `01_heap_sort.c` | Heap sort using max-heap |
| `02_bubble_sort.c` | Bubble sort with early-exit optimization |
| `03_selection_sort.c` | Selection sort |
| `04_insertion_sort.c` | Insertion sort |
| `05_merge_sort.c` | Merge sort (divide and conquer) |
| `06_quick_sort.c` | Quick sort (Lomuto partition) |

### Practice

| File | Topics |
|------|--------|
| `01_questions.c` | Practice problems |
| `02_temp.c` | Temporary/test file |

## Compile & Run

```bash
# Compile a single file
gcc -o linked_list linked_list/01_linked_list.c

# Compile and run
gcc -o heap_sort sorting/01_heap_sort.c && ./heap_sort

# Compile all C files in the project
for f in $(find . -name '*.c'); do
    gcc -o /tmp/test "$f" -Wall && echo "✓ $f compiled"
done
```

## Complexity Reference

| Algorithm | Best | Average | Worst | Space |
|-----------|------|---------|-------|-------|
| Bubble Sort | O(n) | O(n²) | O(n²) | O(1) |
| Selection Sort | O(n²) | O(n²) | O(n²) | O(1) |
| Insertion Sort | O(n) | O(n²) | O(n²) | O(1) |
| Merge Sort | O(n log n) | O(n log n) | O(n log n) | O(n) |
| Quick Sort | O(n log n) | O(n log n) | O(n²) | O(log n) |
| Heap Sort | O(n log n) | O(n log n) | O(n log n) | O(1) |
