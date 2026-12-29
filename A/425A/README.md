# Problem 425A – Sereja and Swaps

## Problem Summary

Given an array `a` of `n` integers and at most `k` swap operations, find the **maximum possible value of `m(a)`** where `m(a)` is the maximum subarray sum (contiguous segment) after performing at most `k` swaps.

A swap exchanges two elements at different indices. We may swap elements **inside** the chosen subarray with elements **outside** it to improve the subarray sum.

---

## Key Idea

- Iterate over **all possible subarrays** `[l, r]` (there are `O(n²)` of them).
- For each subarray:
  - Collect elements **inside** the subarray and elements **outside** it.
  - Sort `inside` ascending and `outside` descending.
  - For up to `k` swaps, replace the smallest inside elements with the largest outside elements **if it increases the sum**.
- Track the maximum sum across all subarrays.

---

## Example 1

**Input:**
```

10 2
10 -1 2 2 2 2 2 2 -1 10

```

**Optimal subarray:** `[10, -1, 2, 2, 2, 2, 2, 2, -1, 10]` — wait, actually the best is taking the whole array and swapping the two `-1`s with `10`s from outside? Let's see: the whole array already contains both `10`s. The best subarray is `[10, -1, 2, 2, 2, 2, 2, 2, -1, 10]`? No — the answer is `32`.

Take subarray indices `1..10`? Sum = 10-1+2+2+2+2+2+2-1+10 = 30. With 2 swaps we can't improve since outside is empty.

Better: take subarray `1..9` (sum = 20), outside has `10` at index 10. Swap `-1` (index 2) with `10` → sum = 30. Only one useful swap.

Actually the optimal is: subarray `2..9` = `-1+2+2+2+2+2+2-1 = 10`, outside has `10, 10`. Swap both `-1`s with `10`s → sum = 10 + 11 + 11 = **32**. ✅

**Output:**
```

32

```

---

## Example 2

**Input:**
```

5 10
-1 -1 -1 -1 -1

```

All elements are `-1`. No swap can improve the sum. The best subarray is a single `-1`.

**Output:**
```

-1

```

---

## Pseudocode

```

ans = -INFINITY

for l from 0 to n-1:
	for r from l to n-1:
		inside = []
		outside = []
		sum = 0

		for i from 0 to n-1:
			if l <= i <= r:
				inside.append(a[i])
				sum += a[i]
			else:
				outside.append(a[i])

		sort inside ascending
		sort outside descending

		swaps = min(k, len(inside), len(outside))

		for i from 0 to swaps-1:
			if outside[i] > inside[i]:
				sum += outside[i] - inside[i]
			else:
				break

		ans = max(ans, sum)

print ans

```

---

## Complexity

- **Time:** `O(n³ log n)` — `O(n²)` subarrays × `O(n log n)` sorting. With `n ≤ 200`, this is fast enough.
- **Space:** `O(n)` per subarray for the `inside`/`outside` vectors.