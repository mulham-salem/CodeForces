# Problem 408A – Line to Cashier

## Problem Summary

Vasya is at the supermarket and needs to choose which cashier queue to join. There are `n` cashiers, and the `i`-th cashier already has `k[i]` people waiting in line. Each person in a queue has a certain number of items in their basket.

The time calculation rules are:
- The cashier takes **5 seconds** to scan each item.
- After scanning all items for a customer, the cashier takes **15 seconds** to handle payment and change.

Vasya wants to pick the queue that minimizes the total time until he reaches the cashier (i.e., the time needed to serve all people already in that queue).

---

## Input

- First line: integer `n` (1 ≤ n ≤ 100) — number of cashiers.
- Second line: `n` space-separated integers `k[1], k[2], ..., k[n]` — number of people in each queue.
- Next `n` lines: for each cashier `i`, `k[i]` integers representing the number of items each person in that queue has.

---

## Output

A single integer — the minimum time in seconds until Vasya reaches a cashier.

---

## Examples

### Example 1

**Input:**
```

1
1
1

```

**Output:**
```

20

```

**Explanation:** One cashier with one person who has 1 item. Time = 1×5 + 1×15 = 20 seconds.

---

### Example 2

**Input:**
```

4
1 4 3 2
100
1 2 2 3
1 9 1
7 8

```

**Output:**
```

100

```

**Explanation:**

| Cashier | Items per person | Calculation | Total Time |
|---------|------------------|-------------|------------|
| 1 | 100 | 100×5 + 1×15 | 515 |
| 2 | 1, 2, 2, 3 | (1+2+2+3)×5 + 4×15 | 100 |
| 3 | 1, 9, 1 | (1+9+1)×5 + 3×15 | 100 |
| 4 | 7, 8 | (7+8)×5 + 2×15 | 105 |

Minimum = **100 seconds** (cashier 2 or 3).

---

## Key Insight

For each cashier `i`, the total time is:

```

time[i] = (sum of all items in queue i) × 5 + k[i] × 15

```

We compute this for every cashier and take the minimum.

---

## Pseudocode

```

BEGIN
	READ n
	CREATE array k of size n
	FOR i FROM 0 TO n-1
		READ k[i]
	END FOR

	SET ans = INFINITY

	FOR i FROM 0 TO n-1
		SET sum = 0
		FOR j FROM 0 TO k[i]-1
			READ m
			sum = sum + m
		END FOR
		SET time = sum * 5 + k[i] * 15
		IF time < ans THEN
			ans = time
		END IF
	END FOR

	PRINT ans
END

```

---

## Complexity

- **Time:** O(Σk[i]) — we read each item count once.
- **Space:** O(n) — for storing queue sizes.
