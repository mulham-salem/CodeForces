# Problem 420A – Start Up

## 📝 Problem Statement
A company name must be **identical to its mirror reflection**. Given a word written in large English letters, determine whether it is a "mirror word" or not.

A word is a mirror word if:
1. Every letter in the word has a valid mirror reflection (i.e., it looks the same when reflected).
2. The word reads the same forwards and backwards (it is a palindrome).

The valid mirror letters are: `A H I M O T U V W X Y`

---

## 💡 Approach
1. Check that **every character** in the string belongs to the set of mirror-valid letters.
2. Check that the string is a **palindrome** (reads the same forwards and backwards).
3. If both conditions hold → print `YES`, otherwise → print `NO`.

---

## 🔍 Example

**Input:**
```

AHA

```
**Output:**
```

YES

```
Explanation: `A`, `H`, `A` are all valid mirror letters, and `AHA` is a palindrome.

---

**Input:**
```

Z

```
**Output:**
```

NO

```
Explanation: `Z` does not have a valid mirror reflection.

---

**Input:**
```

XO

```
**Output:**
```

NO

```
Explanation: Both `X` and `O` are valid mirror letters, but `XO` is not a palindrome.

---

## ⚙️ Pseudocode

```

BEGIN
	READ string s

	allowed = "AHIMOTUVWXY"

	// Step 1: check all characters are mirror-valid
	FOR each character c IN s DO
		IF c NOT IN allowed THEN
			PRINT "NO"
			EXIT
		END IF
	END FOR

	// Step 2: check if s is a palindrome
	rev = reverse(s)

	IF s == rev THEN
		PRINT "YES"
	ELSE
		PRINT "NO"
	END IF
END

```

---

## ⏱️ Complexity
- **Time Complexity:** `O(n)` — where `n` is the length of the string.
- **Space Complexity:** `O(n)` — for storing the reversed string.
