# DAA Viva & Interview Preparation Guide (`BCA50113` / `BCA59114`)

Based on **Syllabus_BCA50113 (Design and Analysis of Algorithm)** and your **32 C Lab Programs**.
Designed for quick Viva revision: **100 simple one-liners** first, followed by **short "how it is implemented" questions** and a **quick complexity cheat sheet**.

---

## Part 1: 100 Quick Viva One-Liners

### Module 1: Algorithm Development & Complexity Analysis (1–20)

1. **What is an algorithm?**
   A finite, step-by-step set of unambiguous instructions to solve a specific problem.
2. **What are the two main complexities of an algorithm?**
   Time complexity (how fast it runs) and space complexity (how much memory it uses).
3. **What does time complexity measure?**
   It measures how the number of basic operations grows with input size $n$, not actual clock seconds.
4. **What is space complexity?**
   The total memory required by an algorithm, including input space and auxiliary (extra) space.
5. **What is a time-space trade-off?**
   Using extra memory to make an algorithm run faster, or using less memory at the cost of more time.
6. **What does Big-O ($O$) notation represent?**
   The **upper bound** (worst-case growth rate) of an algorithm's running time.
7. **What does Big-Omega ($\Omega$) notation represent?**
   The **lower bound** (best-case growth rate) of an algorithm's running time.
8. **What does Theta ($\Theta$) notation represent?**
   The **tight bound**, meaning the algorithm grows at the exact same rate from above and below.
9. **What is the difference between Big-O ($O$) and Little-o ($o$)?**
   Big-O is a non-strict upper bound ($\le$), while Little-o is a strict upper bound ($<$).
10. **What is the difference between Big-Omega ($\Omega$) and Little-omega ($\omega$)?**
    Big-Omega is a non-strict lower bound ($\ge$), while Little-omega is a strict lower bound ($>$).
11. **What is the relationship between $\Theta$, $O$, and $\Omega$?**
    $f(n) = \Theta(g(n))$ if and only if $f(n) = O(g(n))$ and $f(n) = \Omega(g(n))$.
12. **What is an in-place algorithm?**
    An algorithm that uses only $O(1)$ (constant) extra memory besides the input.
13. **What is a recurrence relation?**
    An equation that defines a function in terms of its value on smaller inputs (common in recursion).
14. **Name the three main methods to solve recurrence relations.**
    Substitution method, Recursion tree method, and Master's theorem.
15. **What is the Substitution Method?**
    Guess the form of the solution and prove it correct using mathematical induction.
16. **What is the Recursion Tree Method?**
    Draw the recursive calls as a tree, find the cost at each level, and sum across all levels.
17. **When can Master's Theorem be applied?**
    To recurrences of the form $T(n) = aT(n/b) + f(n)$ where $a \ge 1$ and $b > 1$.
18. **In Master's Theorem $T(n) = aT(n/b) + f(n)$, what do $a$ and $b$ mean?**
    $a$ is the number of subproblems, and $n/b$ is the size of each subproblem.
19. **What is the solution of $T(n) = 2T(n/2) + n$?**
    $O(n \log n)$ (used in Merge Sort).
20. **What is the solution of $T(n) = T(n/2) + 1$?**
    $O(\log n)$ (used in Binary Search).

---

### Module 2: Searching and Sorting Algorithms (21–42)

21. **What is Linear Search?**
    Checking each element of an array one by one from start to end until the key is found.
22. **What is the best-case and worst-case time complexity of Linear Search?**
    Best case is $O(1)$ (first element) and worst case is $O(n)$ (last element or not found).
23. **Does Linear Search require the array to be sorted?**
    No, Linear Search works on both sorted and unsorted arrays.
24. **What is the prerequisite for Binary Search?**
    The array must be **sorted**.
25. **What is the time complexity of Binary Search?**
    Best case $O(1)$, average and worst case $O(\log n)$.
26. **What is the space complexity of recursive Binary Search vs iterative Binary Search?**
    Recursive uses $O(\log n)$ stack space, while iterative uses $O(1)$ space.
27. **What is Interpolation Search?**
    An improved search on **uniformly distributed sorted arrays** that estimates the probe position using the key's value.
28. **What is the average and worst-case complexity of Interpolation Search?**
    Average case is $O(\log(\log n))$ for uniform data, and worst case is $O(n)$.
29. **Which algorithm design technique does Merge Sort use?**
    Divide and Conquer.
30. **What is the time complexity of Merge Sort in all cases (best, average, worst)?**
    Always $O(n \log n)$.
31. **What is the auxiliary space complexity of Merge Sort?**
    $O(n)$, because it needs temporary arrays during merging.
32. **Is Merge Sort stable and in-place?**
    Merge Sort is **stable**, but **not in-place**.
33. **Which algorithm design technique does Quick Sort use?**
    Divide and Conquer.
34. **What is the core operation in Quick Sort?**
    **Partitioning** the array around a chosen pivot element.
35. **What is the best, average, and worst-case time complexity of Quick Sort?**
    Best and average case are $O(n \log n)$; worst case is $O(n^2)$.
36. **When does the worst case of Quick Sort happen?**
    When the array is already sorted (or reverse sorted) and the smallest or largest element is picked as pivot.
37. **Is Quick Sort stable and in-place?**
    Quick Sort is **in-place** ($O(\log n)$ recursion stack), but **not stable** in standard form.
38. **What data structure does Heap Sort use?**
    A **Binary Heap** (typically a Max-Heap for ascending order), represented inside an array.
39. **What is the time complexity of Heap Sort in all cases?**
    $O(n \log n)$ in best, average, and worst cases.
40. **Is Heap Sort in-place and stable?**
    Heap Sort is **in-place** ($O(1)$ extra space), but **not stable**.
41. **For an array-based heap at index $i$ (0-indexed), what are its left and right children?**
    Left child is at $2i + 1$ and right child is at $2i + 2$.
42. **What is Selection Sort's time complexity in all cases?**
    $O(n^2)$ in best, average, and worst cases, with $O(1)$ extra space.

---

### Module 3: Algorithm Design Techniques (43–68)

43. **What is a Brute Force algorithm?**
    A straightforward approach that tries all possible candidates or directly follows the problem definition.
44. **What are the three steps of Divide and Conquer?**
    **Divide** the problem into subproblems, **Conquer** them recursively, and **Combine** their solutions.
45. **How many comparisons does Divide & Conquer Max-Min take compared to linear scan?**
    About $\frac{3n}{2} - 2$ comparisons, which is fewer than the $2n - 2$ comparisons of a simple loop.
46. **What is the time complexity of Tower of Hanoi for $n$ disks?**
    $O(2^n)$ (exact moves = $2^n - 1$).
47. **What is the time complexity of standard D&C Matrix Multiplication?**
    $O(n^3)$, because it performs 8 recursive multiplications of size $n/2$.
48. **How many recursive matrix multiplications does Strassen's algorithm use?**
    **7** recursive multiplications (instead of 8), plus extra matrix additions/subtractions.
49. **What is the time complexity of Strassen's Matrix Multiplication?**
    $O(n^{\log_2 7}) \approx O(n^{2.81})$.
50. **What is the Greedy approach?**
    Making the locally optimal choice at each step in hopes of finding a global optimum.
51. **What is the greedy criterion for Fractional Knapsack?**
    Sort items in descending order of **value-to-weight ratio** ($\text{value}/\text{weight}$).
52. **Why does Greedy work for Fractional Knapsack but NOT for 0/1 Knapsack?**
    Because Fractional Knapsack allows taking fractions of items to fill the exact remaining capacity.
53. **What is the time complexity of Fractional Knapsack?**
    $O(n \log n)$ due to sorting the items by ratio.
54. **What is the goal of Job Sequencing with Deadlines?**
    Schedule jobs before their deadlines (1 unit time each) to **maximize total profit**.
55. **How are jobs ordered in Job Sequencing with Deadlines?**
    Sorted in descending order of **profit**, then placed in the latest free slot $\le$ deadline.
56. **What are the two key properties required for Dynamic Programming (DP)?**
    **Optimal substructure** and **overlapping subproblems**.
57. **What is the difference between Memoization and Tabulation?**
    Memoization is **top-down** (recursion + caching); Tabulation is **bottom-up** (iterative table filling).
58. **What is the time and space complexity of 0/1 Knapsack using DP?**
    $O(n \cdot W)$ time and $O(n \cdot W)$ space (where $n$ = items, $W$ = capacity).
59. **Why is 0/1 Knapsack called "pseudo-polynomial"?**
    Because its complexity $O(nW)$ depends on the numeric value of capacity $W$, not just the input bit length.
60. **What does Matrix Chain Multiplication (MCM) find?**
    The parenthesization of matrices that minimizes the **total number of scalar multiplications**.
61. **What is the time and space complexity of Matrix Chain Multiplication using DP?**
    $O(n^3)$ time and $O(n^2)$ space.
62. **What is Backtracking?**
    Building a solution step by step and **undoing (backtracking)** a choice whenever it violates constraints.
63. **What is the N-Queens problem?**
    Placing $N$ queens on an $N \times N$ chessboard so that no two queens attack each other (same row, column, or diagonal).
64. **What is the time complexity of Naïve String Matching?**
    $O(m \cdot n)$ in the worst case (where $n$ = text length, $m$ = pattern length).
65. **What is the time complexity of the KMP String Matching algorithm?**
    $O(n + m)$, linear in text and pattern length.
66. **Why is KMP faster than Naïve String Matching?**
    KMP never moves the text pointer backward; it uses the LPS table to skip already-matched characters.
67. **What does LPS stand for in KMP?**
    **Longest Proper Prefix which is also a Suffix**.
68. **What is the time complexity to construct the LPS table?**
    $O(m)$, where $m$ is the pattern length.

---

### Module 4: Graph and Tree Algorithms (69–88)

69. **What are the two common ways to represent a graph in memory?**
    **Adjacency Matrix** ($O(V^2)$ space) and **Adjacency List** ($O(V + E)$ space).
70. **When is an Adjacency List preferred over an Adjacency Matrix?**
    For **sparse graphs** (few edges), because it saves memory and traversal time.
71. **Which data structure does BFS use?**
    A **Queue** (FIFO).
72. **Which data structure does DFS use?**
    A **Stack** (either explicit stack or the recursion call stack).
73. **What is the time complexity of BFS and DFS using an Adjacency List vs Adjacency Matrix?**
    $O(V + E)$ with an Adjacency List, and $O(V^2)$ with an Adjacency Matrix.
74. **Which traversal finds the shortest path in an unweighted graph?**
    **Breadth First Search (BFS)**.
75. **What problem does Dijkstra's algorithm solve?**
    **Single-Source Shortest Path** on graphs with **non-negative** edge weights.
76. **Why does Dijkstra's algorithm fail with negative edge weights?**
    Because it greedily finalizes the closest vertex assuming later paths cannot reduce its distance.
77. **What is the time complexity of Dijkstra's algorithm (adjacency matrix vs min-heap)?**
    $O(V^2)$ with an adjacency matrix, and $O((V + E)\log V)$ with a min-heap (priority queue).
78. **What problem does Bellman-Ford solve that Dijkstra cannot?**
    Single-Source Shortest Path with **negative edge weights**, and it can also detect **negative-weight cycles**.
79. **How many times does Bellman-Ford relax all edges?**
    $V - 1$ times (and one extra pass to check for negative cycles).
80. **What is the time complexity of Bellman-Ford?**
    $O(V \cdot E)$.
81. **What problem does the Floyd-Warshall algorithm solve?**
    **All-Pairs Shortest Path** (shortest distance between every pair of vertices).
82. **Which design technique and complexity does Floyd-Warshall have?**
    **Dynamic Programming**, with $O(V^3)$ time and $O(V^2)$ space.
83. **What is a Spanning Tree of a connected graph with $V$ vertices?**
    A subgraph that connects all $V$ vertices with exactly $V - 1$ edges and **no cycles**.
84. **What is a Minimum Spanning Tree (MST)?**
    A spanning tree whose sum of edge weights is minimum among all spanning trees.
85. **How does Prim's algorithm build an MST?**
    It starts from one vertex and repeatedly adds the **minimum-weight edge** connecting the tree to a new vertex.
86. **How does Kruskal's algorithm build an MST?**
    It sorts all edges by weight and adds the smallest edge that does **not form a cycle**.
87. **Which data structure does Kruskal's algorithm use to detect cycles efficiently?**
    **Disjoint Set (Union-Find)** data structure (`find` and `union`).
88. **What is the time complexity of Prim's (adjacency matrix) vs Kruskal's ($E$ edges)?**
    Prim's is $O(V^2)$ (or $O(E \log V)$ with heap); Kruskal's is $O(E \log E)$.

---

### Module 5: Complexity Classes (89–100)

89. **What is a decision problem?**
    A problem whose output is simply **YES** or **NO**.
90. **What is the class P?**
    Decision problems that can be **solved** in polynomial time by a deterministic Turing machine (e.g., Sorting, Dijkstra, MST).
91. **What is the class NP?**
    Decision problems whose given solution (certificate) can be **verified** in polynomial time.
92. **Is every problem in P also in NP?**
    Yes, $\text{P} \subseteq \text{NP}$, because if you can solve it in polynomial time, you can verify it in polynomial time.
93. **What is the P vs NP question?**
    Whether every problem whose solution can be quickly verified (NP) can also be quickly solved (P) — still unsolved!
94. **What is polynomial-time reduction ($A \le_p B$)?**
    Transforming any instance of problem $A$ into an instance of problem $B$ in polynomial time.
95. **What is an NP-Hard problem?**
    A problem at least as hard as the hardest problems in NP (every NP problem reduces to it), though it may not be in NP itself.
96. **What makes a problem NP-Complete?**
    It is both **in NP** and **NP-Hard**.
97. **What does Cook's Theorem state?**
    The **Boolean Satisfiability Problem (SAT)** is **NP-Complete** (it was the first problem proved NP-Complete).
98. **What is the Hamiltonian Path vs Hamiltonian Cycle problem?**
    Hamiltonian Path visits every vertex **once**; Hamiltonian Cycle visits every vertex once and **returns to the starting vertex**.
99. **What is the Vertex Cover problem?**
    Finding a minimum-size subset of vertices such that every edge in the graph is touched by at least one vertex in the subset.
100. **What is an Approximation Algorithm?**
     A polynomial-time algorithm that finds a **near-optimal** solution for an NP-Hard optimization problem with a guaranteed bound.

---

## Part 2: Short "How Is It Implemented?" Viva Questions

These cover how the algorithms are written in your C lab files:

### 1. How is Tower of Hanoi implemented recursively?
- **Base case:** If `n == 1`, directly move disk 1 from `source` to `destination`.
- **Recursive step:**
  1. Move `n - 1` disks from `source` to `auxiliary`.
  2. Move disk `n` from `source` to `destination`.
  3. Move `n - 1` disks from `auxiliary` to `destination`.
- Reference: [01_tower_of_hanoi.c](file:///Users/aritra/Code/Projects/DAA-LAB-SEM5/01_tower_of_hanoi.c)

### 2. How do you find Max and Min using Divide and Conquer?
- Split the array at `mid = (low + high) / 2` into left and right halves.
- **Base cases:** 1 element (`min = max = arr[low]`), or 2 elements (compare them directly).
- Recursively get `{min, max}` from left and right halves, then take the smaller of the two mins and the larger of the two maxes.
- Reference: [10_max_min_divide_conquer.c](file:///Users/aritra/Code/Projects/DAA-LAB-SEM5/10_max_min_divide_conquer.c)

### 3. How does `merge()` work in Merge Sort?
- Copy the left subarray `arr[left..mid]` into `L[]` and the right subarray `arr[mid+1..right]` into `R[]`.
- Use two pointers (`i` for `L`, `j` for `R`) and copy the smaller element back into `arr[k++]`.
- Copy any leftover elements from `L[]` or `R[]`.
- Reference: [07_merge_sort.c](file:///Users/aritra/Code/Projects/DAA-LAB-SEM5/07_merge_sort.c)

### 4. How does `partition()` work in Quick Sort?
- Pick a pivot (e.g., `arr[high]`) and maintain index `i = low - 1` for elements $\le$ pivot.
- Loop `j` from `low` to `high - 1`: whenever `arr[j] <= pivot`, increment `i` and swap `arr[i]` with `arr[j]`.
- Finally swap `arr[i + 1]` with `arr[high]` so the pivot lands in its final sorted position `i + 1`.
- Reference: [08_quick_sort.c](file:///Users/aritra/Code/Projects/DAA-LAB-SEM5/08_quick_sort.c)

### 5. How is Heap Sort implemented in two phases?
- **Phase 1 (Build Max-Heap):** Call `heapify(arr, n, i)` from `i = n/2 - 1` down to `0`.
- **Phase 2 (Extract Max):** Repeatedly swap the root `arr[0]` (largest element) with the last element `arr[i]`, shrink heap size `i`, and call `heapify(arr, i, 0)`.
- Reference: [09_heap_sort.c](file:///Users/aritra/Code/Projects/DAA-LAB-SEM5/09_heap_sort.c)

### 6. How does Strassen's algorithm reduce 8 multiplications to 7?
- Split matrices $A$ and $B$ into $n/2 \times n/2$ quadrants ($A_{11}..A_{22}$, $B_{11}..B_{22}$).
- Compute 7 recursive products $M_1 \dots M_7$ using sums and differences of quadrants.
- Combine $M_1 \dots M_7$ with additions/subtractions to get $C_{11}, C_{12}, C_{21}, C_{22}$.
- Reference: [15_strassen_matrix_multiplication.c](file:///Users/aritra/Code/Projects/DAA-LAB-SEM5/15_strassen_matrix_multiplication.c)

### 7. How is Fractional Knapsack implemented?
- Compute `ratio = value / weight` for each item and sort items in descending order of `ratio`.
- Loop through sorted items: if `weight <= remaining`, take the whole item (`100%`); otherwise take the fraction `remaining / weight` and stop.
- Reference: [16_fractional_knapsack.c](file:///Users/aritra/Code/Projects/DAA-LAB-SEM5/16_fractional_knapsack.c)

### 8. How is Job Sequencing with Deadline implemented?
- Sort jobs in descending order of `profit`.
- Create an `occupied[]` array of size `maxDeadline` initialized to `0`.
- For each job, scan backward from `deadline - 1` down to `0`; place the job in the first free slot found and add its profit.
- Reference: [17_job_sequencing_deadline.c](file:///Users/aritra/Code/Projects/DAA-LAB-SEM5/17_job_sequencing_deadline.c)

### 9. How is the DP table filled in 0/1 Knapsack?
- Create `dp[n + 1][capacity + 1]` where `dp[i][w]` is the max value using first `i` items with capacity `w`.
- If `weights[i - 1] <= w`, set `dp[i][w] = max(values[i - 1] + dp[i - 1][w - weights[i - 1]], dp[i - 1][w])`.
- Otherwise, `dp[i][w] = dp[i - 1][w]`. Final answer is `dp[n][capacity]`.
- Reference: [18_knapsack_01_dp.c](file:///Users/aritra/Code/Projects/DAA-LAB-SEM5/18_knapsack_01_dp.c)

### 10. How is Matrix Chain Multiplication implemented with DP?
- Create `m[n][n]` where `m[i][j]` is the minimum multiplications for matrices $i$ to $j$, with `m[i][i] = 0`.
- Loop over chain length `len = 2` to `n - 1`, start `i`, end `j = i + len - 1`, and split point `k` from `i` to `j - 1`:
  `cost = m[i][k] + m[k + 1][j] + dims[i - 1] * dims[k] * dims[j]`.
- Keep the minimum `cost` in `m[i][j]`.
- Reference: [19_matrix_chain_multiplication_dp.c](file:///Users/aritra/Code/Projects/DAA-LAB-SEM5/19_matrix_chain_multiplication_dp.c)

### 11. How does N-Queens check `isSafe()` and backtrack?
- Since queens are placed column by column from left to right, `isSafe(board, row, col)` only checks:
  1. Left side of the same `row`
  2. Upper-left diagonal (`row--, col--`)
  3. Lower-left diagonal (`row++, col--`)
- If safe, place `board[row][col] = 1` and recurse for `col + 1`; if recursion fails, reset `board[row][col] = 0` (backtrack).
- Reference: [20_n_queens_backtracking.c](file:///Users/aritra/Code/Projects/DAA-LAB-SEM5/20_n_queens_backtracking.c)

### 12. How do BFS and DFS differ in implementation?
- **BFS:** Uses a `visited[]` array and a `queue[]`. Enqueue `start`, mark visited, then repeatedly dequeue `u`, print it, and enqueue all unvisited neighbors.
- **DFS:** Uses a `visited[]` array and recursion. Mark `u` visited, print `u`, and recursively call `dfsUtil` for each unvisited neighbor.
- References: [21_bfs.c](file:///Users/aritra/Code/Projects/DAA-LAB-SEM5/21_bfs.c), [22_dfs.c](file:///Users/aritra/Code/Projects/DAA-LAB-SEM5/22_dfs.c)

### 13. How is Dijkstra's algorithm implemented?
- Initialize `dist[]` to `INT_MAX`, `dist[src] = 0`, and `visited[]` to `0`.
- Repeat `V - 1` times: pick unvisited vertex `u` with minimum `dist[u]`, mark it visited, and relax every adjacent unvisited vertex `v`: if `dist[u] + graph[u][v] < dist[v]`, update `dist[v]`.
- Reference: [25_dijkstra.c](file:///Users/aritra/Code/Projects/DAA-LAB-SEM5/25_dijkstra.c)

### 14. How is Bellman-Ford implemented to detect negative cycles?
- Initialize `dist[src] = 0` and all others `INT_MAX`.
- Loop `V - 1` times over all `E` edges and relax `(u, v, w)` if `dist[u] + w < dist[v]`.
- Run one extra loop over all `E` edges: if any edge can still be relaxed, a **negative-weight cycle** exists.
- Reference: [26_bellman_ford.c](file:///Users/aritra/Code/Projects/DAA-LAB-SEM5/26_bellman_ford.c)

### 15. How is Floyd-Warshall implemented?
- Copy the adjacency matrix into `dist[V][V]` (using `INF` where there is no direct edge).
- Use three nested loops `k` (intermediate vertex), `i` (source), `j` (destination):
  if `dist[i][k] + dist[k][j] < dist[i][j]`, update `dist[i][j]`.
- Reference: [27_floyd_warshall.c](file:///Users/aritra/Code/Projects/DAA-LAB-SEM5/27_floyd_warshall.c)

### 16. How are Prim's and Kruskal's MST implemented?
- **Prim's:** Uses `key[]` (min edge weight to reach a vertex), `parent[]`, and `mstSet[]`. Picks the unvisited vertex with minimum `key[]` and updates neighbors' `key[]` values.
- **Kruskal's:** Sorts edges by weight, initializes `parent[i] = i` for Disjoint Set, and adds each edge `(u, v)` only if `findParent(u) != findParent(v)` (then calls `unionSets`).
- References: [28_prims_mst.c](file:///Users/aritra/Code/Projects/DAA-LAB-SEM5/28_prims_mst.c), [29_kruskals_mst.c](file:///Users/aritra/Code/Projects/DAA-LAB-SEM5/29_kruskals_mst.c)

### 17. How are the LPS table and KMP matching implemented?
- **LPS Construction (`computeLPS`):** Keep `len = 0`, `lps[0] = 0`, `i = 1`.
  - If `pattern[i] == pattern[len]`, increment `len`, set `lps[i] = len`, `i++`.
  - Else if `len != 0`, fall back to `len = lps[len - 1]`.
  - Else set `lps[i] = 0`, `i++`.
- **KMP Search (`kmpSearch`):** Compare `text[i]` and `pattern[j]`. On full match (`j == m`), report `i - j` and set `j = lps[j - 1]`. On mismatch, if `j != 0` set `j = lps[j - 1]`, else `i++`.
- References: [31_kmp_string_matching.c](file:///Users/aritra/Code/Projects/DAA-LAB-SEM5/31_kmp_string_matching.c), [32_lps_table.c](file:///Users/aritra/Code/Projects/DAA-LAB-SEM5/32_lps_table.c)

---

## Part 3: Quick Complexity Cheat Sheet

| Algorithm | Technique | Best Time | Average Time | Worst Time | Extra Space |
| :--- | :--- | :--- | :--- | :--- | :--- |
| Linear Search | Brute Force | $O(1)$ | $O(n)$ | $O(n)$ | $O(1)$ |
| Binary Search | Divide & Conquer | $O(1)$ | $O(\log n)$ | $O(\log n)$ | $O(1)$ iter / $O(\log n)$ rec |
| Interpolation Search | Probing | $O(1)$ | $O(\log \log n)$ | $O(n)$ | $O(1)$ |
| Selection Sort | Brute Force | $O(n^2)$ | $O(n^2)$ | $O(n^2)$ | $O(1)$ |
| Merge Sort | Divide & Conquer | $O(n \log n)$ | $O(n \log n)$ | $O(n \log n)$ | $O(n)$ |
| Quick Sort | Divide & Conquer | $O(n \log n)$ | $O(n \log n)$ | $O(n^2)$ | $O(\log n)$ |
| Heap Sort | Heap (Selection) | $O(n \log n)$ | $O(n \log n)$ | $O(n \log n)$ | $O(1)$ |
| Strassen's Matrix Mult | Divide & Conquer | $O(n^{2.81})$ | $O(n^{2.81})$ | $O(n^{2.81})$ | $O(n^2)$ |
| Fractional Knapsack | Greedy | $O(n \log n)$ | $O(n \log n)$ | $O(n \log n)$ | $O(1)$ |
| 0/1 Knapsack | Dynamic Prog. | $O(nW)$ | $O(nW)$ | $O(nW)$ | $O(nW)$ |
| Matrix Chain Mult. | Dynamic Prog. | $O(n^3)$ | $O(n^3)$ | $O(n^3)$ | $O(n^2)$ |
| N-Queens | Backtracking | — | — | $O(N!)$ | $O(N^2)$ |
| BFS / DFS (Adj List) | Graph Traversal | $O(V + E)$ | $O(V + E)$ | $O(V + E)$ | $O(V)$ |
| Dijkstra (Matrix) | Greedy | $O(V^2)$ | $O(V^2)$ | $O(V^2)$ | $O(V)$ |
| Bellman-Ford | Dynamic Prog. | $O(V \cdot E)$ | $O(V \cdot E)$ | $O(V \cdot E)$ | $O(V)$ |
| Floyd-Warshall | Dynamic Prog. | $O(V^3)$ | $O(V^3)$ | $O(V^3)$ | $O(V^2)$ |
| Prim's (Matrix) | Greedy | $O(V^2)$ | $O(V^2)$ | $O(V^2)$ | $O(V)$ |
| Kruskal's | Greedy + DSU | $O(E \log E)$ | $O(E \log E)$ | $O(E \log E)$ | $O(V)$ |
| Naïve String Match | Brute Force | $O(n)$ | $O(n \cdot m)$ | $O(n \cdot m)$ | $O(1)$ |
| KMP String Match | Prefix Function | $O(n + m)$ | $O(n + m)$ | $O(n + m)$ | $O(m)$ |
