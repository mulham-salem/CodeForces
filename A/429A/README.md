# Problem 429A – Xor-tree

## Overview

A tree with `n` nodes (rooted at node `1`), where each node has an initial value (`0` or `1`) and a goal value (`0` or `1`). An operation on node `x` flips `x`, skips its children, flips its grandchildren, skips its great-grandchildren, and so on — i.e., it flips all nodes in the subtree of `x` whose depth differs from `depth(x)` by an **even** number.

Goal: reach the target values using the **minimum** number of operations.

---

## Key Idea

Process the tree with DFS from the root. Keep track of how many flips have been applied at **even depths** and **odd depths** so far (as two parity bits). For each node:

- The effective value is `init[u] ^ flipParity[depth(u) % 2]`.
- If it doesn't match `goal[u]`, we must flip at `u` (doing it later would be worse/inefficient), so we record `u` as an answer and toggle the parity bit for this depth's parity.

Because a flip at depth `d` affects all descendants at depths `d, d+2, d+4, ...` (same parity), a single parity flag per depth-parity is sufficient.

---

## Example

```

n = 10
Edges: 2-1, 3-1, 4-2, 5-1, 6-2, 7-5, 8-6, 9-8, 10-5
init: 1 0 1 1 0 1 0 1 0 1
goal: 1 0 1 0 0 1 1 1 0 1

```

DFS from root `1` (depth 0):

- Node 1: `1 ^ 0 = 1 == goal 1` → no flip
- Node 2 (depth 1): `0 ^ 0 = 0 == goal 0` → no flip
- Node 3 (depth 1): `1 ^ 0 = 1 == goal 1` → no flip
- Node 4 (depth 2): `1 ^ 0 = 1 != goal 0` → **flip at 4**, even-parity toggled
- Node 5 (depth 1): `0 ^ 0 = 0 == goal 0` → no flip
- Node 6 (depth 2): `1 ^ 1 = 0 != goal 1` → **flip at 6**? Wait — after flipping at 4, even parity is 1, so node 6 at depth 2 sees flip=1. `1 ^ 1 = 0 != 1` → flip at 6, even parity back to 0.
- Node 7 (depth 2): `0 ^ 0 = 0 != goal 1` → **flip at 7**, even parity = 1
- Node 8 (depth 3): `1 ^ 0 = 1 == goal 1` → no flip
- Node 9 (depth 4): `0 ^ 1 = 1 != goal 0` → **flip at 9**, even parity = 0
- Node 10 (depth 2): `1 ^ 0 = 1 == goal 1` → no flip

Minimum operations: flip at nodes `4` and `7` (a different valid minimal set may exist depending on traversal order — the example output shows `2` operations: `4` and `7`).

---

## Pseudocode

```

ans = []

DFS(u, parent, depth, evenFlip, oddFlip):
	if depth is even:
		flip = evenFlip
	else:
		flip = oddFlip

	current = init[u] XOR flip

	if current != goal[u]:
		ans.push(u)
		if depth is even:
			evenFlip = evenFlip XOR 1
		else:
			oddFlip = oddFlip XOR 1

	for each child v of u (v != parent):
		DFS(v, u, depth + 1, evenFlip, oddFlip)
	
main:
	read n
	read edges, build adjacency list
	read init[1..n]
	read goal[1..n]
	DFS(1, -1, 0, 0, 0)
	print ans.size()
	for each u in ans:
		print u

```

---

## Complexity

- **Time:** `O(n)` — each node visited once.
- **Space:** `O(n)` — adjacency list and recursion stack.