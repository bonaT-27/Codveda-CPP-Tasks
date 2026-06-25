# Task 2: Sorting and Searching Algorithms

**Level:** 2 (Intermediate)  
**Domain:** C/C++ Development

## Description

Implement popular sorting algorithms (e.g., bubble sort, quicksort) and searching algorithms (e.g., linear search, binary search).

## Objectives

1. Write functions for sorting and searching arrays.
2. Compare the time complexity of each algorithm.
3. Integrate user input for testing different array sizes and data.

## Skills Covered

- Algorithms
- Time complexity analysis
- Functions
- Arrays

## Requirements

### Sorting Algorithms to Implement

1. **Bubble Sort** - Simple comparison-based sorting
2. **Selection Sort** - Selects minimum element and swaps
3. **Insertion Sort** - Builds sorted array one element at a time
4. **Quick Sort** - Divide and conquer algorithm (optional for bonus)

### Searching Algorithms to Implement

1. **Linear Search** - Sequential search through array
2. **Binary Search** - Efficient search on sorted arrays

### Program Features

1. Create a menu allowing users to:
   - Generate a random array of specified size
   - Enter array elements manually
   - Select a sorting algorithm to sort the array
   - Select a searching algorithm to find an element
   - Display time taken by each algorithm

2. Display the array before and after sorting
3. For searching, display the position of the element if found, or "not found" message
4. Include performance comparison (number of comparisons/swaps)

## Menu-Driven Interface
```
Sorting and Searching Algorithms
1. Generate Random Array
2. Enter Array Manually
3. Sort Array
4. Search Element
5. Display Array
6. Exit
Enter your choice: 
```

## Example Output

```
Sorting and Searching Algorithms

Current Array: [64, 34, 25, 12, 22, 11, 90]

Sorting Options:
1. Bubble Sort
2. Selection Sort
3. Insertion Sort
Enter choice: 1

Sorting with Bubble Sort...
Comparisons: 21
Swaps: 10
Time: 0.0001 seconds

Sorted Array: [11, 12, 22, 25, 34, 64, 90]

Search Options:
1. Linear Search
2. Binary Search
Enter choice: 2
Enter element to search: 25
Element found at index 3
```

## Time Complexity Analysis

Include a section in your README explaining the time complexity of each algorithm:
- Bubble Sort: O(n²)
- Selection Sort: O(n²)
- Insertion Sort: O(n²)
- Quick Sort: O(n log n) average, O(n²) worst case
- Linear Search: O(n)
- Binary Search: O(log n)

## Submission

- Create a separate folder for your solution
- Include the source code file (e.g., `sorting_searching.c` or `sorting_searching.cpp`)
- Include a README with:
  - Compilation and execution instructions
  - Time complexity analysis for each algorithm
  - Sample test cases
