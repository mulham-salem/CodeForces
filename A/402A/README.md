# Problem 402A – Nuts

## Problem Summary

You have `a` nuts, `b` dividers (spatial bars), and unlimited boxes. A box with `x` dividers has `x + 1` sections. Each box can have at most `k` sections, and each section can hold at most `v` nuts.

Find the **minimum number of boxes** needed to store all nuts.

**Key constraint:** You want to minimize the number of *boxes*, not dividers — you can use at most `k - 1` dividers per box (since `x + 1 ≤ k`).

---

## Approach

Each box can hold at most `k * v` nuts (if fully divided into `k` sections). So a naive lower bound on boxes is `ceil(a / (k*v))`.

However, dividers are limited. Each divider creates one extra section. Without any dividers, a box has 1 section and holds `v` nuts. To reach full capacity per box, you need `k - 1` dividers per box.

We compute:
- `boxes1 = ceil(a / (k*v))` — the minimum possible boxes based purely on capacity.
- `sectionsNeeded = ceil(a / v)` — total sections required across all boxes.
- `boxes2 = sectionsNeeded - b` — if we have `b` dividers, they create `b` extra sections beyond the first section of each box. But we can't have fewer boxes than this difference (clamped to 0).

The answer is `max(boxes1, boxes2)`.

---

## Examples

**Example 1:**
```

k=3, a=10, b=3, v=3

```
- `boxes1 = ceil(10 / 9) = 2`
- `sectionsNeeded = ceil(10 / 3) = 4`
- `boxes2 = max(0, 4 - 3) = 1`
- Answer: `max(2, 1) = 2` ✅

---

**Example 2:**
```

k=3, a=10, b=1, v=3

```
- `boxes1 = ceil(10 / 9) = 2`
- `sectionsNeeded = ceil(10 / 3) = 4`
- `boxes2 = max(0, 4 - 1) = 3`
- Answer: `max(2, 3) = 3` ✅

---

**Example 3:**
```

k=100, a=100, b=1, v=1000

```
- `boxes1 = ceil(100 / 100000) = 1`
- `sectionsNeeded = ceil(100 / 1000) = 1`
- `boxes2 = max(0, 1 - 1) = 0`
- Answer: `max(1, 0) = 1` ✅

---

## Pseudocode

```

READ k, a, b, v

boxes1 = ceil(a / (k * v))
sectionsNeeded = ceil(a / v)
boxes2 = max(0, sectionsNeeded - b)

answer = max(boxes1, boxes2)

PRINT answer

```

---

## Complexity

- **Time:** O(1)
- **Space:** O(1)