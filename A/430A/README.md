# Problem 430A – Points and Segments (easy)

## Problem Summary

You are given **n** distinct points on the OX axis and **m** segments. Each point must be colored either **red (0)** or **blue (1)**.

A coloring is **good** if, for every segment `[l, r]`, the number of red points inside it and the number of blue points inside it differ by **at most 1**:

```

|r_i - b_i| <= 1

```

A point `x` belongs to segment `[l, r]` if `l <= x <= r`.

Find **any** good coloring, or output `-1` if none exists.

---

## Key Insight

If we **sort all points by coordinate** and color them **alternately** (0, 1, 0, 1, ...), then any contiguous range of points will contain counts of red and blue that differ by at most 1.

Since a segment `[l, r]` contains a **contiguous subarray** of the sorted points (all points with coordinate between `l` and `r`), the alternating coloring guarantees `|r_i - b_i| <= 1` for **every** segment.

Therefore, a good drawing **always exists** — we never need to output `-1`.

---

## Example 1

```

n = 3, m = 3
points: 3, 7, 14
segments: [1,5], [6,10], [11,15]

```

Sorted points: `3, 7, 14` → colors `0, 1, 0`

- Segment `[1,5]` contains point `3` → red=1, blue=0 → `|1-0|=1` ✓
- Segment `[6,10]` contains point `7` → red=0, blue=1 → `|0-1|=1` ✓
- Segment `[11,15]` contains point `14` → red=1, blue=0 → `|1-0|=1` ✓

Output: `0 1 0` (any valid answer accepted)

---

## Example 2

```

n = 3, m = 4
points: 1, 2, 3
segments: [1,2], [2,3], [5,6], [2,2]

```

Sorted points: `1, 2, 3` → colors `0, 1, 0`

- Segment `[1,2]` → points `1,2` → red=1, blue=1 → `|0|=0` ✓
- Segment `[2,3]` → points `2,3` → red=1, blue=1 → `|0|=0` ✓
- Segment `[5,6]` → no points → red=0, blue=0 → `|0|=0` ✓
- Segment `[2,2]` → point `2` → red=0, blue=1 → `|0-1|=1` ✓

Output: `0 1 0` (or any valid coloring)

---

## Pseudocode

```

READ n, m
READ array x[0..n-1]          // point coordinates

CREATE array order[0..n-1]    // stores original indices
SORT order by x value ascending

CREATE array ans[0..n-1]

FOR i = 0 TO n-1:
    originalIndex = order[i]
    ans[originalIndex] = i MOD 2    // alternate 0, 1, 0, 1, ...

PRINT ans[0..n-1]

```

---

## Complexity

- **Time:** `O(n log n)` — dominated by sorting the points.
- **Space:** `O(n)` — for storing points, order, and answer.

---

## Notes

- No need to check the segments at all — the alternating coloring on sorted points is **always valid**.
- Output `-1` is never needed for this problem (a solution always exists).
- Multiple valid answers may exist; any one is accepted.