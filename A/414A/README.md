# Problem 414A – Mashmokh and Numbers

## Problem Summary

Mashmokh writes a sequence of **n distinct integers** on the board. Bimokh repeatedly removes the first two remaining numbers and earns `gcd(x, y)` points each time, stopping when fewer than two numbers remain.

We need to find a sequence such that the total score is **exactly k**, with all numbers ≤ 10⁹ and distinct.

- If `n = 1`, no moves happen → score is always 0.
- If `n ≥ 2`, there are `m = ⌊n/2⌋` moves (pairs). Each pair contributes at least 1 point (since gcd ≥ 1), so the minimum possible score is `m`.

---

## Key Observations

- Minimum achievable score = `m = n / 2` (each pair has gcd 1).
- If `k < m` → impossible → output `-1`.
- If `n == 1` → only possible when `k == 0`.
- Otherwise, we make **one pair** contribute the "extra" points: `x = k - m + 1`, paired with `2x` → gcd = `x`.
- All remaining pairs use consecutive numbers → gcd = 1.
- If `n` is odd, one leftover number is printed alone.

---

## Examples

**Example 1:** `n = 5, k = 2`
```

m = 2, x = 2 - 2 + 1 = 1
Pair 1: gcd(1, 2) = 1
Pair 2: gcd(3, 4) = 1
Extra: 5
Total = 1 + 1 = 2 ✓
Output: 1 2 3 4 5

```

---

**Example 2:** `n = 5, k = 3`
```

m = 2, x = 3 - 2 + 1 = 2
Pair 1: gcd(2, 4) = 2
Pair 2: gcd(5, 6) = 1
Extra: 7
Total = 2 + 1 = 3 ✓
Output: 2 4 5 6 7

```

---

**Example 3:** `n = 7, k = 2`
```

m = 3, k < m → 2 < 3 → impossible
Output: -1

```

---

## Pseudocode

```

READ n, k
m = n / 2

IF n == 1:
    IF k == 0: PRINT 1
    ELSE: PRINT -1
    RETURN

IF k < m:
    PRINT -1
    RETURN

x = k - m + 1
PRINT x, 2*x

y = 2*x + 1
FOR i = 1 TO m - 1:
    PRINT y, y + 1
    y = y + 2

IF n is odd:
    PRINT y

RETURN

```

---

## Complexity

- **Time:** O(n)
- **Space:** O(1)

---

## Constraints

| Parameter | Value |
|-----------|-------|
| n | 1 ≤ n ≤ 10⁵ |
| k | 0 ≤ k ≤ 10⁸ |
| aᵢ | 1 ≤ aᵢ ≤ 10⁹ |