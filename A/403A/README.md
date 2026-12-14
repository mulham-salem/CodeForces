# Problem 403A – Searching for Graph

## Problem Description

We call an undirected graph of `n` vertices **p-interesting** if it satisfies:

1. It contains exactly `2n + p` edges.
2. It has no self-loops and no multiple edges.
3. For any integer `k` (`1 ≤ k ≤ n`), any subgraph consisting of `k` vertices contains at most `2k + p` edges.

Given `n` and `p`, construct any valid p-interesting graph.

---

## Input

- First line: `t` — number of test cases (`1 ≤ t ≤ 5`).
- Each of the next `t` lines contains two integers `n` and `p` (`5 ≤ n ≤ 24`, `p ≥ 0`).

---

## Output

For each test case, print `2n + p` lines, each containing two integers `a b` — an edge between vertices `a` and `b` (1-indexed).

---

## Examples

### Input
```

1
6 0

```

### Output
```

1 2
1 3
1 4
1 5
1 6
2 3
2 4
2 5
2 6
3 4
3 5
3 6

```

---

## Approach

The key observation is to build a base graph that already satisfies the "at most `2k + p` edges per k vertices" condition using exactly `2n` edges, then add `p` extra edges one by one — each addition still keeps the graph valid since the allowed limit grows by `p`.

A simple base construction: for each vertex `i`, connect it to `i+1` and `i+2` (mod `n`). This forms a "cycle + chords" pattern giving exactly `2n` edges (each vertex contributes 2, and for `n ≥ 5` no duplicates arise).

Then greedily add any missing edges until we reach `2n + p` total edges.

---

## Pseudocode

```

for each test case (n, p):
	edges = empty set

	// Build base graph with 2n edges
	for i from 0 to n-1:
		a = i
		b = (i + 1) mod n
		c = (i + 2) mod n
		add edge(min(a,b), max(a,b)) to edges
		add edge(min(a,c), max(a,c)) to edges

	// Add p extra edges
	extra = 0
	for i from 0 to n-1:
		for j from i+1 to n-1:
			if extra == p: break
			if edge(i, j) not in edges:
				add edge(i, j) to edges
				extra++

// Print all edges (1-indexed)
for each edge (u, v) in edges:
    print (u+1, v+1)
```

---

## Complexity

- Time: `O(n²)` per test case (small since `n ≤ 24`).
- Space: `O(n²)` for storing edges.
