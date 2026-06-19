# Algorithm Implementations in C

This repository contains implementations of fundamental algorithms written in the C programming language. It includes various sorting algorithms and an iterative Fibonacci sequence generator to demonstrate algorithm design, implementation techniques, and complexity analysis.

---

# Algorithms Included

## Bubble Sort

Bubble Sort is a comparison-based sorting algorithm that repeatedly compares adjacent elements and swaps them when they are in the incorrect order. The process continues until the entire array is sorted.

### Time Complexity

| Case | Complexity |
|------|------------|
| Best Case | O(n) |
| Average Case | O(n²) |
| Worst Case | O(n²) |

### Space Complexity

O(1)

### Characteristics

- Simple and easy to implement
- Stable sorting algorithm
- In-place sorting algorithm
- Suitable for small datasets

---

## Selection Sort

Selection Sort divides the array into sorted and unsorted sections. It repeatedly finds the smallest element from the unsorted portion and places it in the correct position.

### Time Complexity

| Case | Complexity |
|------|------------|
| Best Case | O(n²) |
| Average Case | O(n²) |
| Worst Case | O(n²) |

### Space Complexity

O(1)

### Characteristics

- Simple implementation
- Performs fewer swaps than Bubble Sort
- In-place sorting algorithm
- Not stable by default

---

## Insertion Sort

Insertion Sort builds a sorted portion of the array one element at a time. Each element is inserted into its proper position by comparing it with previously sorted elements.

### Time Complexity

| Case | Complexity |
|------|------------|
| Best Case | O(n) |
| Average Case | O(n²) |
| Worst Case | O(n²) |

### Space Complexity

O(1)

### Characteristics

- Stable sorting algorithm
- Efficient for small datasets
- Performs well on nearly sorted arrays
- In-place sorting algorithm

---

## Merge Sort

Merge Sort uses the divide-and-conquer approach. It divides the array into smaller subarrays, sorts them recursively, and merges the sorted parts together.

### Time Complexity

| Case | Complexity |
|------|------------|
| Best Case | O(n log n) |
| Average Case | O(n log n) |
| Worst Case | O(n log n) |

### Space Complexity

O(n)

### Characteristics

- Stable sorting algorithm
- Efficient for large datasets
- Consistent performance
- Requires additional memory for merging

---

## Quick Sort

Quick Sort is a divide-and-conquer sorting algorithm that selects a pivot element and partitions the array into smaller sections. The sections are then recursively sorted.

### Time Complexity

| Case | Complexity |
|------|------------|
| Best Case | O(n log n) |
| Average Case | O(n log n) |
| Worst Case | O(n²) |

### Space Complexity

| Case | Complexity |
|------|------------|
| Average Case | O(log n) |
| Worst Case | O(n) |

### Characteristics

- Very fast in practical applications
- Uses in-place partitioning
- Efficient for large datasets
- Performance depends on pivot selection

---

# Fibonacci Sequence (Iterative Approach)

The Fibonacci sequence implementation uses an iterative approach instead of recursion. It generates the next Fibonacci number by adding the two previous values.

The program uses only three variables:

- `prev1` - stores the previous Fibonacci number
- `prev2` - stores the current Fibonacci number
- `fibn` - stores the newly calculated Fibonacci number

## Algorithm Process

The sequence starts with:

```
F(0) = 0
F(1) = 1
```

The next value is calculated using:

```
fibn = prev1 + prev2
```

After calculating the next number, the values are updated:

```
prev1 = prev2
prev2 = fibn
```

The process repeats until the desired number of Fibonacci terms is generated.

---

## Time Complexity

O(n)

The loop executes once for every Fibonacci number generated.

---

## Space Complexity

O(1)

The algorithm only uses a fixed number of variables regardless of the number of terms generated.

---

## Characteristics

- Uses iteration instead of recursion
- Avoids unnecessary repeated calculations
- Uses constant memory allocation
- Efficient for generating Fibonacci sequences

---

# Complexity Comparison

| Algorithm | Best Case | Average Case | Worst Case | Space Complexity |
|-----------|-----------|--------------|------------|------------------|
| Bubble Sort | O(n) | O(n²) | O(n²) | O(1) |
| Selection Sort | O(n²) | O(n²) | O(n²) | O(1) |
| Insertion Sort | O(n) | O(n²) | O(n²) | O(1) |
| Merge Sort | O(n log n) | O(n log n) | O(n log n) | O(n) |
| Quick Sort | O(n log n) | O(n log n) | O(n²) | O(log n) Average |
| Fibonacci Iterative | O(n) | O(n) | O(n) | O(1) |

---

# Project Purpose

This project aims to demonstrate fundamental concepts in Data Structures and Algorithms, including:

- Sorting algorithm implementation
- Divide-and-conquer strategies
- Iterative problem solving
- Algorithm efficiency analysis
- Time complexity evaluation
- Space complexity evaluation

---

# Programming Language

C Programming Language

---

# Author

Developed as part of a Data Structures and Algorithms implementation collection in C.
