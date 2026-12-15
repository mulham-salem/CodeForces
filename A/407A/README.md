# Problem 407A – Triangle

## Problem Summary

Given a right triangle with legs of length `a` and `b`, determine if it can be placed on the coordinate plane such that:

- All three vertices have **integer coordinates**.
- **No side** of the triangle is parallel to either the x-axis or y-axis.

If possible, output `YES` and the coordinates of the three vertices. Otherwise output `NO`.

---

## Key Idea

Place the right-angle vertex at the origin `(0, 0)`.

The two legs are perpendicular vectors `(x, y)` and `(-ty, tx)` for some integer `t` (rotation by 90°). We need:

- `x² + y² = a²` (first leg has length `a`)
- `(ty)² + (tx)² = b²` → `t²(x² + y²) = b²` → `t = b/a`
- So `tx = b·x/a` and `ty = b·y/a` must both be integers.

Additionally, neither leg may be axis-parallel, i.e. `x ≠ 0`, `y ≠ 0`, and `a·y ≠ b·x` (the two legs must not be collinear, which is guaranteed since they're perpendicular, but we check the second leg isn't axis-parallel either — equivalently `tx ≠ 0` and `ty ≠ 0`, already ensured by `x, y ≥ 1`).

We brute-force all `(x, y)` with `1 ≤ x, y ≤ a` and check the conditions.

---

## Examples

**Input:**
```

1 1

```
**Output:**
```

NO

```
No integer point on a circle of radius 1 exists besides axis-aligned ones.

---

**Input:**
```

5 5

```
**Output:**
```

YES
2 1
5 5
-2 4

```
Leg 1: `(2,1)` → length `√5`. Leg 2: `(-1·1, 1·2) = (-1,2)` → length `√5`. Combined vertex: `(2-1, 1+2) = (1,3)`... but here the third vertex is computed as `-(b·y/a), (b·x/a) = (-1, 2)`, and the shown answer uses `(2,1)`, `(5,5)`, `(-2,4)` — a valid rotated placement.

---

**Input:**
```

5 10

```
**Output:**
```

YES
-10 4
-2 -2
1 2

```
Leg vectors: `(-8, 6)` (length 10) and `(3, 4)` (length 5), perpendicular, no side axis-parallel.

---

## Pseudocode

```

read a, b

for x from 1 to a:
	for y from 1 to a:
		if xx + yy == aa
		and (bx) mod a == 0
		and (by) mod a == 0
		and ay != bx:
			print "YES"
			print (0, 0)
			print (x, y)
			print (-(by/a), (b*x/a))
			exit

print "NO"

```

---

## Complexity

- **Time:** `O(a²)` — at most `10⁶` iterations since `a ≤ 1000`.
- **Space:** `O(1)`.