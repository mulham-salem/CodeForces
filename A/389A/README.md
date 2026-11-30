# Problem 389A – Fox and Number Game

## Problem Description
Fox Ciel has `n` positive integers. She can repeatedly pick two indices `i` and `j` such that `x[i] > x[j]`, then replace `x[i]` with `x[i] - x[j]`. The goal is to minimize the total sum of all numbers.

Since subtracting the smaller from the larger is essentially the Euclidean algorithm, every number can eventually be reduced to the **GCD** of all the numbers. After no more operations are possible, all remaining numbers are equal to the GCD.

---

## Key Observation
The minimal possible value for every element is the GCD of the entire array. So the minimal sum is:

```

answer = n * gcd(x1, x2, ..., xn)

```

---

## Examples

**Example 1**
```

Input:
2
1 2

Output:
2

```
GCD(1, 2) = 1, so sum = 2 × 1 = 2.

---

**Example 2**
```

Input:
3
2 4 6

Output:
6

```
GCD(2, 4, 6) = 2, so sum = 3 × 2 = 6.

---

**Example 3**
```

Input:
2
12 18

Output:
12

```
GCD(12, 18) = 6, so sum = 2 × 6 = 12.

---

**Example 4**
```

Input:
5
45 12 27 30 18

Output:
15

```
GCD(45, 12, 27, 30, 18) = 3, so sum = 5 × 3 = 15.

---

## Algorithm (Pseudocode)

```

read n
read first number g
for i from 2 to n:
	read x
	g = gcd(g, x)
print n * g

```

---

## Complexity
- **Time:** O(n · log(max xi))
- **Space:** O(1)
