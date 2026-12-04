# Problem 393A – Nineteen

## Problem Statement

Alice loves the word **"nineteen"**. Given a string `s`, she can rearrange its letters in any order. Find the maximum number of times the word **"nineteen"** can appear in the rearranged string.

**Note:** A word "nineteen" occurs in the string the number of times you can read it starting from some letter without skipping letters.

**Constraints:**
- `1 ≤ |s| ≤ 100`
- String contains only lowercase English letters.

---

## Key Observation

The word **"nineteen"** consists of:
- `n` → appears **3** times
- `i` → appears **1** time
- `e` → appears **3** times
- `t` → appears **1** time

For `k` consecutive occurrences of "nineteen", the letter counts needed are:
- `i` = `k`
- `t` = `k`
- `e` = `3k`
- `n` = `3 + 2(k − 1)` = `2k + 1` (the last `n` of one word can be shared with the first `n` of the next)

So the answer is:

```

k = min( count('i'), count('t'), count('e') / 3, (count('n') - 1) / 2 )

```

(Clamped to a minimum of `0`.)

---

## Example 1

**Input:**
```

nniinneetteeeenn

```

**Counts:** `n=6, i=2, e=6, t=2`

**Calculation:**
```

k = min(2, 2, 6/3, (6-1)/2) = min(2, 2, 2, 2) = 2

```

**Output:** `2`

---

## Example 2

**Input:**
```

nneteenabcnneteenabcnneteenabcnneteenabcnneteenabcii

```

**Counts:** `n=15, i=2, e=15, t=5`

**Calculation:**
```

k = min(2, 5, 15/3, (15-1)/2) = min(2, 5, 5, 7) = 2

```

**Output:** `2`

---

## Example 3

**Input:**
```

nineteenineteen

```

**Counts:** `n=6, i=2, e=6, t=2`

**Calculation:**
```

k = min(2, 2, 2, 2) = 2

```

**Output:** `2`

---

## Pseudocode

```

READ string s
n ← count of 'n' in s
i ← count of 'i' in s
e ← count of 'e' in s
t ← count of 't' in s

if i < 1 OR t < 1 OR e < 3 OR n < 3:
	PRINT 0
else:
	k ← min(i, t, floor(e / 3), floor((n - 1) / 2))
	PRINT k

```

---

## Complexity

- **Time:** O(|s|) — single pass to count letters.
- **Space:** O(1) — only four counters.
