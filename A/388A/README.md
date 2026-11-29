# Problem 388A – Fox and Box Accumulation

## Problem Summary

We have `n` boxes, each with a strength `x[i]` — the maximum number of boxes it can support **on top of it**.

We need to stack all boxes into **piles**. In each pile, boxes are stacked vertically (one directly on top of another). The constraint: for box `i`, the number of boxes **above** it in its pile must not exceed `x[i]`.

**Goal:** Find the minimum number of piles needed to use all boxes.

---

## Key Observation

- A pile is built **top to bottom**. The higher a box is in the pile, the fewer boxes are above it.
- A box with strength `s` can be placed at **position `p`** (0-indexed from top) in a pile only if `p ≤ s`.
- So we track the **current height** of each pile. A box can be added to a pile of height `h` only if `h ≤ s` (since adding it at the bottom means `h` boxes are above it).

---

## Greedy Strategy

1. Sort strengths in **non-decreasing** order.
2. Maintain a multiset of pile heights (initially empty).
3. For each box with strength `s`:
   - Find the **tallest pile** whose height `h` satisfies `h ≤ s`.
   - If such a pile exists, add the box to it → its height becomes `h + 1`.
   - Otherwise, start a **new pile** of height `1`.
4. The answer is the number of piles.

> `upper_bound(strength)` finds the first pile taller than `strength`. Decrementing gives the tallest pile with height `≤ strength`.

---

## Examples

### Example 1
```

Input:  3
0 0 10
Output: 2

```
Sorted: `[0, 0, 10]`
- Box 0 → new pile (height 1)
- Box 0 → no pile with height ≤ 0 (height 1 > 0) → new pile (height 1)
- Box 10 → fits on pile of height 1 → becomes height 2

Piles: `{2, 1}` → **2 piles**

---

### Example 2
```

Input:  5
0 1 2 3 4
Output: 1

```
Sorted: `[0, 1, 2, 3, 4]`
- 0 → new pile (h=1)
- 1 → fits (1 ≤ 1) → h=2
- 2 → fits (2 ≤ 2) → h=3
- 3 → fits (3 ≤ 3) → h=4
- 4 → fits (4 ≤ 4) → h=5

One pile of height 5 → **1 pile**

---

### Example 3
```

Input:  4
0 0 0 0
Output: 4

```
Each box has strength 0 → cannot have anything above it → each must be its own pile → **4 piles**

---

### Example 4
```

Input:  9
0 1 0 2 0 1 1 2 10
Output: 3

```
Sorted: `[0, 0, 0, 1, 1, 1, 2, 2, 10]`
- 0 → new pile A (h=1)
- 0 → new pile B (h=1)
- 0 → new pile C (h=1)
- 1 → fits on A → h=2
- 1 → fits on B → h=2
- 1 → fits on C → h=2
- 2 → fits on A (2 ≤ 2) → h=3
- 2 → fits on B (2 ≤ 2) → h=3
- 10 → fits on C (2 ≤ 10) → h=3

Piles: `{3, 3, 3}` → **3 piles**

---

## Pseudocode

```

read n
read array x[0..n-1]
sort x ascending

piles = empty multiset   // stores current heights of piles

for each strength s in x:
	it = piles.upper_bound(s)   // first pile with height > s
	if it != piles.begin():
		--it                     // tallest pile with height <= s
		h = *it
		remove h from piles
		insert (h + 1) into piles
	else:
		insert 1 into piles      // start a new pile

print piles.size()

```

---

## Complexity

- Sorting: `O(n log n)`
- Multiset operations: `O(n log n)`
- **Total: `O(n log n)`** — well within limits for `n ≤ 100`.
