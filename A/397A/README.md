# Problem 397A – On Segment's Own Points

## Problem Statement

Alexey (student #1) has a segment on a 100 cm dryer rope. Other students also have segments that may overlap with his. Find the total length of the parts inside Alexey's segment that are **not covered by any other student's segment**.

## Input
- `n` — number of students (1 ≤ n ≤ 100)
- Next `n` lines: `l_i r_i` — segment endpoints for student `i` (0 ≤ l_i < r_i ≤ 100)

## Output
- A single integer `k` — total length of Alexey's exclusive parts.

---

## Examples

**Example 1:**
```

Input:
3
0 5
2 8
1 6

Output:
1

```
Alexey's segment is (0, 5). Others cover (2, 8) and (1, 6). The only free part is (0, 1), length = **1**.

---

**Example 2:**
```

Input:
3
0 10
1 5
7 15

Output:
3

```
Alexey's segment is (0, 10). Others cover (1, 5) and (7, 15). Free parts: (0, 1) and (5, 7), total length = **3**.

---

## Approach

Since coordinates are small integers (0–100), we can check every **unit interval** `[x, x+1)` inside Alexey's segment:

1. For each `x` from `l[1]` to `r[1] - 1`:
   - Check if any other student's segment covers this unit.
   - If not covered by anyone → add 1 to the answer.

---

## Pseudocode

```

read n
read l[1..n], r[1..n]

ans = 0
for x from l[1] to r[1] - 1:
	occupied = false
	for i from 2 to n:
		if l[i] <= x and x < r[i]:
		occupied = true
		break
	if not occupied:
		ans = ans + 1

print ans

```

---

## Complexity
- **Time:** O(100 × n) — at most 100 unit checks × 100 students.
- **Space:** O(n) for storing segments.