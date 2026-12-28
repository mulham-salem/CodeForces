# Problem 424A – Squats

## Problem Summary

Pasha has `n` hamsters (`n` is even). Each hamster is either standing (`X`) or sitting (`x`).
He wants exactly `n/2` hamsters standing and `n/2` sitting.

In one minute, he can change **one** hamster's position (sit → stand, or stand → sit).
Find the **minimum number of minutes** needed, and output any valid final configuration.

---

## Examples

**Input:**
```

4
xxXx

```
**Output:**
```

1
XxXx

```
> There is 1 standing hamster, but we need 2. Change one `x` to `X`.

---

**Input:**
```

2
XX

```
**Output:**
```

1
xX

```
> There are 2 standing hamsters, but we need 1. Change one `X` to `x`.

---

**Input:**
```

6
xXXxXx

```
**Output:**
```

0
xXXxXx

```
> Already 3 standing and 3 sitting — no changes needed.

---

## Approach

1. Count the number of standing hamsters (`countX`).
2. Let `target = n / 2`.
3. If `countX > target`: flip `countX - target` hamsters from `X` to `x`.
4. If `countX < target`: flip `target - countX` hamsters from `x` to `X`.
5. The number of minutes equals the number of flips.

---

## Pseudocode

```

READ n
READ string s
target = n / 2
countX = number of 'X' in s
changes = 0

IF countX > target:
	FOR each character in s:
		IF countX == target: BREAK
		IF s[i] == 'X':
			s[i] = 'x'
			countX = countX - 1
			changes = changes + 1

ELSE IF countX < target:
	FOR each character in s:
		IF countX == target: BREAK
		IF s[i] == 'x':
			s[i] = 'X'
			countX = countX + 1
			changes = changes + 1

PRINT changes
PRINT s

```

---

## Complexity

- **Time:** `O(n)` — single pass to count, single pass to modify.
- **Space:** `O(1)` — only the input string is stored.