# Identifying Hidden Sorting Algorithms

Project in the course **Algorithms and Data Structures (DV1662)** at Blekinge Institute of Technology (BTH), spring 2026.

The course gave each student a test program with three hidden sorting algorithms. The task was to work out which algorithms they were, only by choosing input files and studying the running times. The full report (in Swedish) is in [`docs/rapport-dv1662.pdf`](docs/rapport-dv1662.pdf).

## My code

`StudentFile.cpp` is the part of the lab framework that the student writes. `GetTestFiles(choice)` returns the test files to run for hidden algorithm number `choice` (0, 1 or 2). A file name describes its contents: `100000_random_[0,1000000).txt` holds 100,000 integers in random order, from 0 up to 999,999. The rest of the framework (`StudentFile.hpp`, the timing code and the hidden algorithms) belongs to the course and is not included here.

## Method

- **Algorithms 1 and 2:** three sizes (1,000, 10,000 and 100,000 elements) in three orders (random, ascending and descending), with values in [0, 1,000,000). When n grows ten times, the time grows about ×10 for O(n), about ×12 for O(n log n) and about ×100 for O(n²). Sorted input shows the best and worst cases.
- **Algorithm 3:** 100,000 random elements, with the range of values growing from [0, 1) to [0, 10,000,000). A comparison sort does not care how large the values are, so if the time changes with the range, the algorithm is a non-comparison sort such as Counting Sort or Radix Sort.

## Results

### Algorithm 1: Insertion Sort

| Elements | Random (ms) | Ascending (ms) | Descending (ms) |
| ---: | ---: | ---: | ---: |
| 1,000 | 0.649 | 0.004 | 1.354 |
| 10,000 | 64.24 | 0.036 | 127.3 |
| 100,000 | 6,239 | 0.349 | 12,585 |

<picture>
  <source media="(prefers-color-scheme: dark)" srcset="docs/insertion-sort-dark.png">
  <img alt="Log-log chart for Insertion Sort: random and descending input grow about 100 times for every ten times more elements, ascending input about 10 times" src="docs/insertion-sort-light.png" width="640">
</picture>

Random and descending data grow about ×100 for every ten times more elements, which is O(n²). Already sorted data takes almost no time and grows about ×10, which is O(n). Descending data is the worst case, because every element has to be moved all the way to the front. This is the typical pattern of Insertion Sort.

### Algorithm 2: Quick Sort

| Elements | Random (ms) | Ascending (ms) | Descending (ms) |
| ---: | ---: | ---: | ---: |
| 1,000 | 0.118 | 0.847 | 0.834 |
| 10,000 | 1.286 | 81.77 | 78.37 |
| 100,000 | 15.62 | 8,313 | 8,278 |

<picture>
  <source media="(prefers-color-scheme: dark)" srcset="docs/quick-sort-dark.png">
  <img alt="Log-log chart for Quick Sort: random input grows about 12 times for every ten times more elements, ascending and descending input about 100 times" src="docs/quick-sort-light.png" width="640">
</picture>

Random data grows about ×11–12, which is O(n log n). Sorted data, in both directions, grows about ×100, which is O(n²). This fits Quick Sort with a fixed pivot position, such as the first or the last element: on sorted data every split is as uneven as possible.

### Algorithm 3: a non-comparison sort (Counting Sort in the report)

In the first round, with the same kind of files as above, the times looked like O(n log n) whatever the order, so my first guess was Merge Sort. After feedback from the teacher I changed the experiment to keep the size fixed and change the range of values instead:

| Range of values | Time (ms) |
| --- | ---: |
| [0, 1) | 13.18 |
| [0, 10) | 2.83 |
| [0, 100) | 1.28 |
| [0, 1,000) | 7.49 |
| [0, 10,000) | 9.64 |
| [0, 100,000) | 12.14 |
| [0, 1,000,000) | 16.84 |
| [0, 10,000,000) | 17.43 |

<picture>
  <source media="(prefers-color-scheme: dark)" srcset="docs/value-range-dark.png">
  <img alt="Chart of algorithm 3: the time falls from 13.18 ms for the first file to 1.28 ms, then rises to 17.43 ms as the value range grows to ten million" src="docs/value-range-light.png" width="640">
</picture>

With the same number of elements, the time grew from 1.28 ms to 17.43 ms as the values got larger. A comparison sort such as Merge Sort would not react to that, so the algorithm works with the values themselves. In the report I concluded that it is Counting Sort, which runs in O(n + k), where k is the size of the range.

## Looking back

- The first file, [0, 1), took 13.18 ms, although it should be the fastest. It is also the first file in the list, so this is most likely a warm-up effect. Running every file several times and using the median would remove that kind of noise.
- Between [0, 1,000,000) and [0, 10,000,000) the time hardly changed (16.84 → 17.43 ms), although the count array in Counting Sort becomes ten times bigger. From [0, 1,000) and up, the time instead grew roughly in step with the number of digits in the values (about 2.5 ms per extra digit on average), which is how LSD Radix Sort behaves. A few more ranges and repeated runs would tell the two apart.

## Reference

Cormen, T. H., Leiserson, C. E., Rivest, R. L. and Stein, C. (2022). *Introduction to Algorithms* (4th ed.). MIT Press.
