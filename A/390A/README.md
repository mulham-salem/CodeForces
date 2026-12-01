# Problem 390A – Inna and Alarm Clock

## Problem Summary

Inna has `n` alarm clocks placed at integer points in a `100 × 100` grid. She must turn them all off using straight-line segments, but **she must choose one direction at the start** — either all segments are **vertical** or all are **horizontal** — and she cannot switch mid-game.

In one move, she paints a segment of any length (in the chosen direction), and every alarm clock lying on that segment turns off. The goal is to use the **minimum number of moves**.

---

## Key Insight

- If she picks **vertical** segments: each move covers one fixed `x`-coordinate (any `y` range along that column). So she needs exactly **one segment per distinct `x`** → `uniqueX` moves.
- If she picks **horizontal** segments: each move covers one fixed `y`-coordinate (any `x` range along that row). So she needs **one segment per distinct `y`** → `uniqueY` moves.
- Answer = `min(uniqueX, uniqueY)`.

Clocks at the same coordinate or sharing a row/column are handled automatically since a single segment can cover all of them.

---

## Examples

**Example 1**
```

4
0 0
0 1
0 2
1 0

```
- Distinct `x`: {0, 1} → 2
- Distinct `y`: {0, 1, 2} → 3
- Answer: `min(2, 3) = 2` ✅

---

**Example 2**
```

4
0 0
0 1
1 0
1 1

```
- Distinct `x`: {0, 1} → 2
- Distinct `y`: {0, 1} → 2
- Answer: `min(2, 2) = 2` ✅

---

**Example 3**
```

4
1 1
1 2
2 3
3 3

```
- Distinct `x`: {1, 2, 3} → 3
- Distinct `y`: {1, 2, 3} → 3
- Answer: `min(3, 3) = 3` ✅

---

## Pseudocode

```

read n
initialize xSeen[0..100] = false
initialize ySeen[0..100] = false

for i = 1 to n:
	read x, y
	xSeen[x] = true
	ySeen[y] = true

uniqueX = count of true in xSeen
uniqueY = count of true in ySeen

print min(uniqueX, uniqueY)

```

---

## Complexity

- **Time:** `O(n + 101)` ≈ `O(n)`
- **Space:** `O(101)` (two boolean arrays for coordinates `0..100`)
