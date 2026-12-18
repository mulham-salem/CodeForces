# Problem 411A – Password Check

## 📝 Problem Summary

You are given a password string. You need to check if it is **complex enough** based on these rules:

- Length is **at least 5 characters**
- Contains at least one **uppercase** English letter (`A–Z`)
- Contains at least one **lowercase** English letter (`a–z`)
- Contains at least one **digit** (`0–9`)

If all conditions are met → print `Correct`, otherwise → print `Too weak`.

---

## 📥 Input

A single non-empty string (max 100 characters). Characters can be:
- Uppercase letters
- Lowercase letters
- Digits
- Special characters: `!`, `?`, `.`, `,`, `_`

## 📤 Output

- `Correct` if the password is complex enough
- `Too weak` otherwise

---

## 🔍 Examples

### Example 1
```

Input:
abacaba

Output:
Too weak

```
**Why?** No uppercase letter and no digit.

---

### Example 2
```

Input:
X12345

Output:
Too weak

```
**Why?** No lowercase letter.

---

### Example 3
```

Input:
CONTEST_is_STARTED!!11

Output:
Correct

```
**Why?** Length ≥ 5 ✅, has uppercase ✅, has lowercase ✅, has digit ✅.

---

## 💡 Approach

1. Read the password as a string.
2. Initialize three boolean flags: `hasUpper`, `hasLower`, `hasDigit` — all set to `false`.
3. Loop through each character:
   - If it's between `'A'` and `'Z'` → set `hasUpper = true`
   - If it's between `'a'` and `'z'` → set `hasLower = true`
   - If it's between `'0'` and `'9'` → set `hasDigit = true`
4. Check if:
   - `password.length() >= 5`
   - `hasUpper && hasLower && hasDigit`
5. If all true → print `Correct`, else → print `Too weak`.

---

## 🧾 Pseudocode

```

START
	READ password as string
	SET hasUpper = false
	SET hasLower = false
	SET hasDigit = false

	FOR each character c in password:
		IF c is between 'A' and 'Z':
			hasUpper = true
		ELSE IF c is between 'a' and 'z':
			hasLower = true
		ELSE IF c is between '0' and '9':
			hasDigit = true
		END IF
	END FOR

	IF length(password) >= 5 AND hasUpper AND hasLower AND hasDigit:
		PRINT "Correct"
	ELSE:
		PRINT "Too weak"
	END IF
END

```

---

## ⏱️ Complexity

**Time Complexity:** `O(n)` where `n` is the password length.
**Space Complexity:** `O(1)` (only a few boolean variables).

---

## ✅ Notes

- Make sure to check **length first** — it's the most common mistake.
- Characters like `!`, `?`, `.`, `,`, `_` do **not** count toward any of the three required categories, but they still count toward the length.
- The order of conditions in the final `if` statement doesn't matter (all must be true).