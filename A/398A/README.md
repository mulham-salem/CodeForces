# Problem 398A – Cards

## Problem Summary

You have `a` cards with letter **"o"** and `b` cards with letter **"x"**. Arrange all cards in a row to **maximize** the score.

**Scoring rules:**
- For each contiguous block of `"o"`s of length `x`, add `x²`.
- For each contiguous block of `"x"`s of length `y`, subtract `y²`.

**Goal:** Find the arrangement that gives the maximum possible score, and output the score plus the arrangement itself.

---

## Key Observations

1. **Only blocks matter, not positions.** Since score depends on `block_length²`, splitting a block into smaller blocks drastically reduces its penalty (for `x` blocks) or reward (for `o` blocks).
2. **For `"x"` cards:** we want them **as split as possible** (many small blocks) to minimize the subtracted amount.
3. **For `"o"` cards:** we want them **as grouped as possible** (one giant block) to maximize the added amount — *unless* the `x`-blocks force us to split the `o`s between them.
4. If we use `k` groups of `"x"`, they create `k−1` "inner" gaps between them plus 2 outer ends — total `k+1` gaps where `"o"` blocks can be placed. To maximize, we put **almost all** `"o"`s in **one** gap and leave the other `k−1` gaps with just **1** `"o"` each (minimum needed to separate `x`-groups).

---

## Choosing the Number of `x`-Groups (`k`)

Try every possible `k` from `1` to `min(a+1, b)`:

- Distribute `b` x-cards into `k` groups as evenly as possible:
  - `q = b / k`, `r = b % k`
  - `r` groups of size `q+1`, `(k−r)` groups of size `q`
- For `k = 1`: one giant `x`-block → score `= a² − b²`
- For `k ≥ 2`:
  - Put a big `"o"` block of size `a − k + 2` in one gap, and `1` `"o"` in each of the other `k−1` gaps.
  - Score `= (a−k+2)² + (k−2) − r·(q+1)² − (k−r)·q²`

Take the `k` that gives the maximum score.

---

## Pseudocode

```

read a, b

if b == 0:
	print a*a
	print "o" * a
	return

bestScore = -infinity
bestK = 1

for k from 1 to min(a+1, b):
	q = b / k
	r = b % k

	if k == 1:
		score = a*a - b*b
	else:
		big   = a - k + 2
		score = big*big + (k - 2)
		score -= r * (q+1) * (q+1)
		score -= (k - r) * q * q

	if score > bestScore:
		bestScore = score
		bestK = k

build string s
if bestK == 1:
	s = "o"a + "x"b
else:
	q = b / bestK
	r = b % bestK
	for i from 0 to bestK-1:
		len = q + (i < r ? 1 : 0)
		s += "x" * len
		if i < bestK - 1:
			if i == 0:
				s += "o" * (a - bestK + 2)
			else:
				s += "o"

print bestScore
print s

```

---

## Examples

| Input | Output | Explanation |
|-------|--------|-------------|
| `2 3` | `-1`<br>`xoxox` | Split `x`s into 3 single groups → penalty `−3`. Split `o`s into 2 groups of 1 → reward `+2`. Total `= 2 − 3 = −1`. |
| `4 0` | `16`<br>`oooo` | No `x` cards → single `o` block of size 4 → `4² = 16`. |
| `0 4` | `−16`<br>`xxxx` | No `o` cards → forced single `x` block of size 4 → `−4² = −16`. |

---

## Complexity

- **Time:** `O(min(a,b) + a + b)` — loop over `k`, then build the string.
- **Space:** `O(a + b)` — for the output string.

---

## Notes

- Use **64-bit integers** (`long long`) — `a` and `b` up to `10⁵`, so squares reach `10¹⁰`.
- When `a = 0` or `b = 0`, the answer is trivial (single block).
- The trick is recognizing that **`x`-blocks should be as uniform and small as possible**, while **`o`-blocks should be concentrated into one giant block** (plus minimal separators).
