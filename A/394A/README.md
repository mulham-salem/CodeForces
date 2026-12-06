# Problem 394A – Counting Sticks

## Problem Description

You are given an arithmetic expression written with counting sticks in the form:

```

[ A sticks ] + [ B sticks ] = [ C sticks ]

```

Where the `+` sign is made of 2 crossed sticks and the `=` sign is made of 2 horizontal sticks. The expression is **arithmetically correct** if `A + B = C`.

You are allowed to **shift at most one stick** (or do nothing) so that the expression becomes correct. You **cannot**:
- Remove sticks from the expression.
- Move sticks from the `+` or `=` signs.

Your task is to either output a valid corrected expression, or print `Impossible` if no such move exists.

### Input
A single line containing the expression in the form `A+B=C`, where `1 ≤ A, B, C ≤ 100`.

### Output
- If a solution exists, print the corrected expression.
- Otherwise, print `Impossible`.

---

## Examples

### Example 1
**Input:**
```

||+|=|||||

```
**Output:**
```

|||+|=||||

```
**Explanation:** Shift one stick from the third group (`C`) to the first group (`A`), so `A=3, B=1, C=4` → `3+1=4`. ✅

---

### Example 2
**Input:**
```

|||||+||=||

```
**Output:**
```

Impossible

```
**Explanation:** We cannot move a vertical stick from `+` to make it a `-` sign, and no valid shift exists. ❌

---

### Example 3
**Input:**
```

|+|=||||||

```
**Output:**
```

Impossible

```
**Explanation:** We cannot remove sticks, and no valid one-stick shift produces a correct equation. ❌

---

### Example 4
**Input:**
```

||||+||=||||||

```
**Output:**
```

||||+||=||||||

```
**Explanation:** The expression is already correct (`4+2=6`), so no move is needed. ✅

---

## Approach (Pseudocode)

```

Read string s
Find positions of '+' and '='
Extract stick counts: A, B, C

If A + B == C:
	Print s
	Return

For each source in {A, B, C}:
	For each destination in {A, B, C}:
		If source == destination: continue
		If source has only 1 stick: continue   // can't take from it

		Move one stick: source--, destination++

		If A + B == C:
			Print new expression (| repeated A times, '+', | repeated B times, '=', | repeated C times)
			Return

		Restore: source++, destination--

Print "Impossible"

```

---

### Key Observations
- Only **3 groups** exist, and we try all **6 ordered pairs** `(source, destination)`.
- A group must have **at least 2 sticks** to give one away (so it stays ≥ 1).
- Since `A, B, C ≤ 100`, the brute-force check is `O(1)` — very fast.
- The answer is unique per move, but multiple valid moves may exist; any is accepted.

---

## Notes on the + and = Signs
- The `+` sign uses **2 sticks** (1 vertical + 1 horizontal) and is **fixed** — we cannot take from it.
- The `=` sign uses **2 sticks** (2 horizontal) and is **fixed** — we cannot take from it.
- So we only ever move sticks **between the three number groups** `A`, `B`, and `C`.
