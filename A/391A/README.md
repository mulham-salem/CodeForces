# Problem 391A – Genetic Engineering

## 📋 Problem Summary

You are given a DNA string `s` consisting only of characters `'A'`, `'T'`, `'G'`, and `'C'`.

A **maximal run** is a sequence of consecutive identical nucleotides that cannot be extended further (e.g., in `"GTTAAAG"` the runs are `"G"`, `"TT"`, `"AAA"`, `"G"`).

The protein is **nonfunctional** if **any** maximal run has an **even length**.

You may **insert** any number of nucleotides (from `{A, T, G, C}`) anywhere in the string. Find the **minimum number of insertions** required so that **every** maximal run has an **odd length**.

**Constraints:** `1 ≤ n ≤ 100`

---

## 💡 Key Insight

Inserting one character **inside** a run changes its length by `+1`:

- Run with **even** length → inserting **1** character makes it **odd** → fixed.
- Run with **odd** length → no insertion needed.

Each even-length run can always be fixed with exactly **1** insertion (insert a different nucleotide to avoid merging with neighbors). Runs are independent.

> **Answer = number of maximal runs that have an even length.**

---

## 🧪 Examples

### Example 1
```

Input:  GTTAAAG

```

Runs: `"G"` (1, odd), `"TT"` (2, **even**), `"AAA"` (3, odd), `"G"` (1, odd)

→ **1** even run → answer = `1`

Insert `'A'` between the two `'T'`s: `"GTATAAAG"` → runs: G(1), T(1), A(1), T(1), AAA(3), G(1) ✅

```

Output: 1

```

---

### Example 2
```

Input:  AACCAACCAAAAC

```

Runs: `"AA"` (2, **even**), `"CC"` (2, **even**), `"AA"` (2, **even**), `"CC"` (2, **even**), `"AAAA"` (4, **even**), `"C"` (1, odd)

→ **5** even runs → answer = `5`

```

Output: 5

```

---

## 🧾 Pseudocode

```

ans ← 0
i ← 0

while i < length(s):
	current ← s[i]
	count ← 0

	while i < length(s) and s[i] == current:
		count ← count + 1
		i ← i + 1

	if count mod 2 == 0:
		ans ← ans + 1
	
print ans

```

---

## ⏱️ Complexity

- **Time:** `O(n)` — single pass through the string.
- **Space:** `O(1)` — only counters used.
