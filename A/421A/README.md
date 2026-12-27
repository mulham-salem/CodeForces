# Problem 421A – Pasha and Hamsters

## Problem Summary

Pasha has `n` apples and two hamsters: **Arthur** and **Alexander**. We know which apples each hamster likes. Every apple must be given to exactly one hamster, and each hamster may only receive apples he likes. If both like an apple, it can go to either one. The input guarantees a valid distribution always exists.

**Goal:** Print `n` characters, where the `i`-th character is `1` if apple `i` goes to Arthur, or `2` if it goes to Alexander.

---

## Key Observation

Since a valid answer always exists, **every apple must be liked by at least one hamster** — otherwise that apple couldn't be assigned to anyone.

This gives a simple greedy rule:

- If **Arthur likes** apple `i` → give it to Arthur (`1`).
- Otherwise → give it to Alexander (`2`) — Alexander is guaranteed to like it.

No balancing or conflict resolution is needed; the only requirement is that each apple goes to *someone* who likes it.

---

## Examples

### Example 1

**Input:**
```

4 2 3
1 2
2 3 4

```

**Walkthrough:**

| Apple | Arthur likes? | Output |
|-------|---------------|--------|
| 1     | Yes           | 1      |
| 2     | Yes           | 1      |
| 3     | No            | 2      |
| 4     | No            | 2      |

**Output:**
```

1 1 2 2

```

Apple 2 is liked by both hamsters — giving it to Arthur is valid since only one recipient is needed.

---

### Example 2

**Input:**
```

5 5 2
3 4 1 2 5
2 3

```

**Walkthrough:** Arthur likes all 5 apples, so every apple outputs `1`.

**Output:**
```

1 1 1 1 1

```

---

## Pseudocode

```

read n, a, b
create boolean array likesA[1..n] = false and likesB[1..n] = false

for i = 1 to a:
	read x
	likesA[x] = true

for i = 1 to b:
	read x
	likesB[x] = true


for i = 1 to n:
	if likesA[i] == true:
		print 1
	else:
		print 2
	if i < n: 
		print space
	print newline

```

---

## Complexity

- **Time:** `O(n)` — single pass over the apples.
- **Space:** `O(n)` — boolean array for Arthur's preferences.

---

## Notes

- The array `likesB` is read but never used — this is fine because of the guarantee that a valid assignment exists.
- Any valid output is accepted; there is no requirement to balance the number of apples between hamsters.
