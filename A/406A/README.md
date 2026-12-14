# Problem 406A – Unusual Product

## Problem Summary

Given an `n × n` binary matrix `A`, define the **unusual square** as:

$$\sum_{i=1}^{n} \left( \sum_{j=1}^{n} A_{ij} \cdot A_{ji} \right) \pmod 2$$

We process `q` queries of three types:
- `1 i` — flip all bits in row `i`
- `2 i` — flip all bits in column `i`
- `3` — output the current unusual square (mod 2)

Output a string containing the answers to all type-3 queries.

---

## Key Observation

The unusual square equals:

$$\sum_{i=1}^{n} \sum_{j=1}^{n} A_{ij} \cdot A_{ji} \pmod 2$$

Notice that for `i ≠ j`, the terms `A[i][j]·A[j][i]` and `A[j][i]·A[i][j]` appear **twice** (once for pair `(i,j)` and once for `(j,i)`), and since `2·x ≡ 0 (mod 2)` in GF(2), **all off-diagonal terms cancel out**.

Only the diagonal terms remain:

$$\text{Answer} = \sum_{i=1}^{n} A_{ii} \pmod 2 = \text{XOR of diagonal elements}$$

### Effect of queries
- Flipping **row `i`**: affects `A[i][i]` only among diagonal entries → toggles the answer.
- Flipping **column `i`**: affects `A[i][i]` only among diagonal entries → toggles the answer.
- So **both** query types flip the answer.

Thus we only need to:
1. Compute XOR of the diagonal once.
2. On every type-1 or type-2 query, flip the answer (`ans ^= 1`).
3. On type-3, append `ans` to output.

---

## Example Walkthrough

**Input:**
```

3
1 1 1
0 1 1
1 0 0

```

Diagonal: `1, 1, 0` → XOR = `0`. Initial answer = **0**.

| Query | Action | Diagonal XOR |
|-------|--------|--------------|
| `3` | print | **0** |
| `2 3` | flip col 3 | 1 |
| `3` | print | **1** |
| `2 2` | flip col 2 | 0 |
| `2 2` | flip col 2 | 1 |
| `1 3` | flip row 3 | 0 |
| `3` | print | **0** |
| `3` | print | **0** |
| `1 2` | flip row 2 | 1 |
| `2 1` | flip col 1 | 0 |
| `1 1` | flip row 1 | 1 |
| `3` | print | **1** |

Output: `01001` ✓

---

## Pseudocode

```

read n
ans = 0
for i in 0..n-1:
	for j in 0..n-1:
		read x
		if i == j:
			ans = ans XOR x

read q
result = ""
while q > 0:
	read type
	if type == 1 or type == 2:
		read i          // index ignored
		ans = ans XOR 1
	else if type == 3:
		result = result + str(ans)
	q = q - 1

print result

```

---

## Complexity

- **Time:** `O(n² + q)` — reading matrix + processing queries.
- **Space:** `O(1)` extra (excluding input/output strings).

> Since `q ≤ 10⁶` and output may be large, use fast I/O (e.g., `ios::sync_with_stdio(false)` in C++).
