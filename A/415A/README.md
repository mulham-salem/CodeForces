# Problem 415A – Mashmokh and Lights

## Problem Summary

There are `n` lights indexed from `1` to `n`, and `n` buttons also indexed from `1` to `n`. When button `i` is pressed, every light with index `>= i` that is **still on** gets turned off.

Mashmokh presses `m` distinct buttons `b1, b2, ..., bm` in order. For each light, we must determine **which button turned it off**.

It is guaranteed that all lights are turned off after all presses.

## Input

- First line: `n` and `m` (`1 ≤ n, m ≤ 100`)
- Second line: `m` distinct integers `b1, b2, ..., bm` (`1 ≤ bi ≤ n`)

## Output

Print `n` space-separated integers where the `i`-th number is the index of the button that turned off the `i`-th light.

---

## Examples

**Example 1**

```

Input:
5 4
4 3 1 2

Output:
1 1 3 4 4

```

Explanation:
- Press `4` → lights `4, 5` turn off
- Press `3` → light `3` turns off
- Press `1` → lights `1, 2` turn off
- Press `2` → no effect (all lights already off)

---

**Example 2**

```

Input:
5 5
5 4 3 2 1

Output:
1 2 3 4 5

```

Each press turns off exactly one light.

---

## Approach

Maintain an array `ans[1..n]` initialized to `0` (meaning the light is still on). For each pressed button `b` in order, iterate `j` from `b` to `n`; if `ans[j] == 0`, set `ans[j] = b`. This ensures each light is assigned the **first** button that reaches it.

---

## Pseudocode

```

READ n, m
INITIALIZE ans[1..n] = 0

FOR each pressed button b in input order:
	FOR j FROM b TO n:
		IF ans[j] == 0:
			ans[j] = b

FOR i FROM 1 TO n:
	PRINT ans[i]

```

---

## Complexity

- Time: `O(n × m)` — at most `100 × 100 = 10,000` operations
- Space: `O(n)`