# Problem 401A – Vanya and Cards

## 📌 Problem Summary
Vanya found `n` cards, each with an integer value between `-x` and `x`. He wants the **sum of all cards to be zero**. Since he originally had infinitely many cards with every integer from `-x` to `x`, he can "find" more cards. What is the **minimum number of extra cards** he needs to make the total sum equal to zero?

## 💡 Key Idea
- Compute the current sum of the found cards.
- The remaining amount needed to reach zero is `|sum|`.
- Each extra card can contribute **at most `x`** toward canceling that difference.
- So the answer is `ceil(|sum| / x)`.

---

## 🧮 Examples

**Example 1**
```

Input:
3 2
-1 1 2

```
Sum = `-1 + 1 + 2 = 2`. We need `-2`. One card `-2` is enough since `|-2| ≤ 2`.
```

Output: 1

```

---

**Example 2**
```

Input:
2 3
-2 -2

```
Sum = `-4`. We need `+4`. Each card can be at most `3`, so one card isn't enough (`4 > 3`). We need `ceil(4/3) = 2` cards (e.g., `2` and `2`).
```

Output: 2

```

---

## 📝 Pseudocode
```

READ n, x
sum = 0
FOR i = 1 TO n:
	READ a
	sum = sum + a

need = ABSOLUTE_VALUE(sum)
answer = CEILING(need / x)

PRINT answer

```

---

## ⏱️ Complexity
- **Time:** `O(n)`
- **Space:** `O(1)`
