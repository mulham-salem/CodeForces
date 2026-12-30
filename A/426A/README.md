# Problem 426A – Sereja and Mugs

## Problem Summary

Sereja has **n mugs** of water and **one empty cup** with capacity **s**. There are **n − 1 friends** who take turns pouring a non-empty mug into the cup. A player **loses if the cup overfills**.

We need to determine whether the friends can play so that **nobody loses**. Since there are n − 1 friends and n mugs, exactly **one mug will be left unused** (the friends choose which one to skip).

---

## Key Insight

To avoid overfilling, we want to **minimize the total water poured** into the cup. The best strategy is to **skip the largest mug** and pour all the others. So:

> If `(sum of all mugs) − (largest mug) ≤ s`, then **YES**, otherwise **NO**.

---

## Examples

**Example 1**
```

n = 3, s = 4
mugs = [1, 1, 1]

```
Skip the largest (1) → remaining sum = 1 + 1 = 2 ≤ 4 → **YES**

---

**Example 2**
```

n = 3, s = 4
mugs = [3, 1, 3]

```
Skip the largest (3) → remaining sum = 3 + 1 = 4 ≤ 4 → **YES**

---

**Example 3**
```

n = 3, s = 4
mugs = [4, 4, 4]

```
Skip the largest (4) → remaining sum = 4 + 4 = 8 > 4 → **NO**

---

## Pseudocode

```

READ n, s
sum ← 0
maxWater ← 0

FOR i = 1 TO n:
	READ a
	sum ← sum + a
	IF a > maxWater THEN
		maxWater ← a

sum ← sum − maxWater

IF sum ≤ s THEN
	PRINT "YES"
ELSE
	PRINT "NO"

```

---

## Complexity

- **Time:** O(n)
- **Space:** O(1)