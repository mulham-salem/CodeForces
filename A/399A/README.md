# Problem 399A – Pages

## Problem Summary

Ainta is building a website navigation bar. Given `n` pages (numbered `1` to `n`), the current page `p`, and a range `k`, display a navigation like:

```

<< p-k ... p-1 (p) p+1 ... p+k >>

```

Rules:
- `<<` appears only if page `1` is **not** visible in the range.
- `>>` appears only if page `n` is **not** visible in the range.
- Only valid page numbers (between `1` and `n`) are printed.
- The current page `p` is wrapped in parentheses.

---

## Examples

**Example 1:** `17 5 2`
**Output:** `<< 3 4 (5) 6 7 >>`
> Range is `3..7`, both `<<` and `>>` shown since 1 and 17 are hidden.

---

**Example 2:** `6 5 2`
**Output:** `<< 3 4 (5) 6`
> Range is `3..6`; page `6 = n` is visible so no `>>`.

---

**Example 3:** `6 1 2`
**Output:** `(1) 2 3 >>`
> Range starts at `1`; no `<<`, but `>>` shown since `n = 6` hidden.

---

**Example 4:** `6 2 2`
**Output:** `1 (2) 3 4 >>`
> Page `1` visible so no `<<`; page `6` hidden so `>>` appears.

---

**Example 5:** `9 6 3`
**Output:** `<< 3 4 5 (6) 7 8 9`
> Range ends at `9 = n` so no `>>`; `<<` still shown.

---

**Example 6:** `10 6 3`
**Output:** `<< 3 4 5 (6) 7 8 9 >>`
> Range is `3..9`, neither `1` nor `10` visible — both buttons shown.

---

**Example 7:** `8 5 4`
**Output:** `1 2 3 4 (5) 6 7 8`
> Range covers all pages `1..8` — no `<<` and no `>>`.

---

## Approach

1. Compute the visible range: `L = p - k` and `R = p + k`.
2. Print `<<` if `L > 1` (page 1 is not shown).
3. Loop from `max(1, L)` to `min(n, R)`, printing each number — wrapping `p` in parentheses.
4. Print `>>` if `R < n` (page n is not shown).

---

## Pseudocode

```

read n, p, k
L = p - k
R = p + k

if L > 1:
	print "<< "

for i from max(1, L) to min(n, R):
	if i == p:
		print "(i) "
	else:
		print "i "

if R < n:
	print ">> "

```

---

## Complexity

- **Time:** `O(min(n, 2k + 1))` — we iterate over at most `2k + 1` pages (clamped to `n`).
- **Space:** `O(1)` — only a few integer variables are used.