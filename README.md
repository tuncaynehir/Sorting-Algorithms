# Sorting Algorithms

The following algorithms are implemented manually in mySort.c:

### Bubble Sort
Iteratively compares adjacent elements and swaps them if out of order.

- **Time:** O(n²)
- **Space:** O(1)

### Insertion Sort
Builds a sorted portion of the array by inserting each new element into its correct position.

- **Time:** O(n²)
- **Space:** O(1)

### Merge Sort
Recursively divides the array and merges sorted subarrays.

- **Time:** O(n log n)
- **Space:** O(n)

### Heap Sort
Builds a max heap and repeatedly extracts the maximum element.

- **Time:** O(n log n)
- **Space:** O(1)

### Counting Sort
Non-comparison-based sort for integer arrays with a limited value range.

- **Time:** O(n + k)
- **Space:** O(n + k)


## Performance summary

| Algorithm        | Time Complexity | Space Complexity | CPU Time (s) |
|------------------|-----------------|------------------|--------------|
| Bubble Sort      | O(n²)           | O(1)             | 635.56       |
| Insertion Sort   | O(n²)           | O(1)             | 58.74        |
| Merge Sort       | O(n log n)      | O(n)             | 0.073        |
| Heap Sort        | O(n log n)      | O(1)             | 0.075        |
| Counting Sort    | O(n + k)        | O(n + k)         | 0.039–0.084  |
| Python `sorted()`| O(n log n)      | O(n)             | 0.043–0.518  |
| `numpy.sort()`   | O(n log n)      | O(log n)         | ~0.053       |



## How to Run
#### Compile and Run the C Program (bash)

- gcc -o sorting_program main.c mySort.c
- ./sorting_program

This gives a sorted version of array in main.c.

#### Using Makefile (bash) - Requires Jupiter Notebook
- make
- ls libmysort.so
- open 'mySort_test.ipynb'
- set right path 'lib_path = "./libmysort.so"'


## References
- GeeksforGeeks – Insertion Sort
- GeeksforGeeks – Merge Sort
- GeeksforGeeks – Heap Sort
- GeeksforGeeks – Counting Sort
