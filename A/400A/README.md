# Problem 400A – Inna and Choose Options

## Problem Overview

Inna places **12 cards** in a row, each showing either `X` or `O`. She then chooses two positive integers `a` and `b` such that `a × b = 12`, and arranges the cards into a table of `a` rows and `b` columns (filled row by row, left to right).

She **wins** if at least one column of the resulting table contains only `X` characters.

Given the 12-card string, find **all pairs `(a, b)`** that make Inna win.

---

## Key Observations

- The total number of cards is fixed: **12**.
- So `a` must be a **divisor of 12**: `1, 2, 3, 4, 6, 12`.
- For each valid `a`, `b = 12 / a` is automatically determined.
- We must check **every column** of the `a × b` grid:
  - Column `j` consists of indices: `j, j+b, j+2b, ..., j+(a-1)b`
  - If all those characters are `X`, this `(a, b)` is a winning choice.
- A pair `(a, b)` should be counted **only once**, even if multiple columns are all `X` (stop checking that `a` after the first winning column).

---

## Example Walkthrough

### Example 1: `OXXXOXOOXOOX`
- `a = 1, b = 12` → 1 row, 12 columns → needs any single `X` → ✅
- `a = 2, b = 6` → check columns → ✅ found
- `a = 3, b = 4` → no column of all `X` → ❌
- `a = 4, b = 3` → ✅ found
- `a = 6, b = 2` → ❌
- `a = 12, b = 1` → ❌

**Answer:** `3 1x12 2x6 4x3`

---

### Example 2: `OXOXOXOXOXOX`
Alternating pattern — every even index is `X`, odd is `O`.
- `a = 2, b = 6` → column 1 has indices `1, 7` → both `X`? Index 1 = `X`, index 7 = `X` ✅
- `a = 3, b = 4` → column 2 has `2, 6, 10` → all `X` ✅
- `a = 6, b = 2` → column 1 has `1, 3, 5, 7, 9, 11` → all `X` ✅
- `a = 12, b = 1` → index 0 is `O` ❌

**Answer:** `4 1x12 2x6 3x4 6x2`

---

### Example 3: `XXXXXXXXXXXX`
All cards are `X` → every valid pair works.
**Answer:** `6 1x12 2x6 3x4 4x3 6x2 12x1`

---

### Example 4: `OOOOOOOOOOOO`
No `X` at all → no pair works.
**Answer:** `0`

---

## Pseudocode

```

READ t
FOR each test case:
	READ string s (length 12)
	ans = empty list

	FOR a in [1, 2, 3, 4, 6, 12]:        // a must divide 12
		b = 12 / a

		FOR j in [0 .. b-1]:             // check each column
			good = TRUE

			FOR i in [0 .. a-1]:         // check each row in column j
				index = i * b + j
				IF s[index] != 'X':
					good = FALSE
					BREAK

			IF good == TRUE:
				ans.push( (a, b) )
				BREAK                    // this a already won, move on

PRINT ans.size()
FOR each (a, b) in ans (in order of increasing a):
    PRINT " axb"
PRINT newline
```

---

## Complexity

- For each test case: at most `6` divisors × `12` cells = **O(72)** operations.
- With `t ≤ 100` test cases, easily within limits.
