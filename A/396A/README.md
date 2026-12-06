# Problem 396A – On Number of Decompositions into Multipliers

## Problem Summary

Given `n` integers `a1, a2, ..., an`, their product forms a number `m`. You need to count the number of ways to express `m` as a product of **n ordered positive integers** `b1, b2, ..., bn` such that `b1 * b2 * ... * bn = m`.

Two decompositions are different if at least one position differs.

The answer must be printed modulo `1,000,000,007`.

---

### Key Idea

The problem reduces to **distributing prime factors** among the `n` positions.

1. Factorize the product `m` into primes: `m = p1^e1 * p2^e2 * ... * pk^ek`.
2. For each prime `p` with total exponent `e`, count how many ways we can split its `e` copies among `n` ordered positions. This is a classic **stars and bars** problem:
   
   $$\binom{e + n - 1}{n - 1}$$

3. Multiply the results for all primes (mod `1e9+7`).

---

### Why Stars and Bars?

We have `e` identical copies of a prime to distribute into `n` distinct positions (the multipliers). Each position can receive `0, 1, 2, ...` copies. The number of non-negative integer solutions to:

$$x_1 + x_2 + \dots + x_n = e$$

is exactly $\binom{e + n - 1}{n - 1}$.

---

## Examples

### Example 1
```

n = 1
a = [15]

```
- `m = 15 = 3^1 * 5^1`
- For each prime (exponent 1), ways = C(1 + 1 - 1, 1 - 1) = C(1, 0) = 1
- Answer = 1 * 1 = **1**

Only decomposition: `[15]`.

---

### Example 2
```

n = 3
a = [1, 1, 2]

```
- `m = 2 = 2^1`
- Ways = C(1 + 3 - 1, 3 - 1) = C(3, 2) = **3**

Decompositions: `[2,1,1]`, `[1,2,1]`, `[1,1,2]`.

---

### Example 3
```

n = 2
a = [5, 7]

```
- `m = 35 = 5^1 * 7^1`
- Prime 5: C(1+2-1, 2-1) = C(2,1) = 2
- Prime 7: C(1+2-1, 2-1) = C(2,1) = 2
- Answer = 2 * 2 = **4**

Decompositions: `[5,7]`, `[7,5]`, `[1,35]`, `[35,1]`.

---

## Pseudocode

```

MOD = 1_000_000_007

function modpow(a, b):
	res = 1
	while b > 0:
		if b is odd: res = (res * a) mod MOD
		a = (a * a) mod MOD
		b = b / 2
	return res

function solve():
	read n
	factors = empty map   // prime -> total exponent

	// Step 1: Factorize each ai and accumulate exponents
	for i = 1 to n:
		read x
		for p = 2 to sqrt(x):
			while x mod p == 0:
				factors[p] += 1
				x = x / p
		if x > 1:
			factors[x] += 1

	// Step 2: Determine max exponent to size factorial array
	maxExp = max(exponent in factors)
	limit = n + maxExp - 1

	// Step 3: Precompute factorials
	fact[0] = 1
	for i = 1 to limit:
		fact[i] = fact[i-1] * i mod MOD

	// Step 4: Precompute inverse factorials
	invFact[limit] = modpow(fact[limit], MOD - 2)
	for i = limit down to 1:
		invFact[i-1] = invFact[i] * i mod MOD

	// Step 5: Combine using stars and bars
	ans = 1
	for each (prime, e) in factors:
		ways = fact[n + e - 1] * invFact[e] mod MOD
		ways = ways * invFact[n - 1] mod MOD
		ans = ans * ways mod MOD

	print ans
```

---

## Complexity

- **Time:** `O(n * sqrt(max(ai)) + P * log(MOD))` where `P` is the number of distinct primes, plus `O(limit)` for factorial precomputation.
- **Space:** `O(P + limit)` for the factors map and factorial arrays.

---

## Notes

- The product `m` can be astronomically large, so we **never** compute it directly — we only track prime exponents.
- `n = 1` is a trivial case: the answer is always `1`.
- Modular inverse is computed via Fermat's Little Theorem since `MOD` is prime.