# Problem 392A – Blocked Points

## Problem Statement

In an infinite 2D plane, integral points are either blocked or unblocked. Two integral points are **4-connected** if there is a path between them moving only through adjacent (up/down/left/right) unblocked integral points.

Initially, no points are blocked. **Special points** are all integral points whose Euclidean distance from the origin is **at most `n`**.

Goal: Block the minimum number of integral points so that **no special point is 4-connected to any non-special point**.

---

## Key Insight

The boundary between special and non-special points forms a "digital circle" of radius `n`. To disconnect the inside from the outside, we must block every point along this boundary where a 4-adjacency transition occurs.

The number of blocked points needed is:

- If `n = 0`: **1** (just block the origin)
- Otherwise: **4 × ⌊n√2⌋**

### Why `4 × ⌊n√2⌋`?

Walking around the circle boundary, the number of unit steps needed to trace the digital boundary equals roughly the circumference in the 4-connected metric, which works out to `4⌊n√2⌋`.

---

## Examples

| Input | Output | Explanation |
|-------|--------|-------------|
| `1`   | `4`    | The 4 axis-adjacent points at distance 1 must be blocked |
| `2`   | `8`    | 8 boundary points surround the special region |
| `3`   | `16`   | 16 boundary points needed |
| `0`   | `1`    | Only the origin is special; block it |

---

## Solution (Pseudocode)

```

read n

if n == 0:
	print 1
else:
	ans = 4 * floor(n * sqrt(2))
	print ans

```

---

## Complexity

- **Time:** O(1)
- **Space:** O(1)

---

## Notes

- Use `long long` since `n` can be up to `4·10⁷`, and `4·n√2` can exceed 32-bit range.
- `sqrt(2.0)` is sufficient precision for the given constraints.
- Special case `n = 0` must be handled separately because the formula gives 0, but the origin itself must be blocked.
