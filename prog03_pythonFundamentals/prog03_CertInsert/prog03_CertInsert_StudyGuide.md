# prog03 Cert Insert: Operators, Precedence & Identity — Study Guide

**Course**: Programming (CTE) | **School**: Medina County Career Center
**Instructor**: Ryan McMaster | **Standards**: ITS Python Domain 1 (Data Types & Operators)

> **What this is:** a targeted add-on to `prog03_pythonFundamentals` covering the exact
> operator topics the ITS Python exam drills hardest — precedence, the `**` operator,
> `==` vs `is`, and compound assignment. Drop it in after the main prog03 material.

---

## 1. The Full Arithmetic Set (don't forget `**`)

| Operator | Meaning | Example | Result |
|----------|---------|---------|--------|
| `+` | Add | `2 + 3` | `5` |
| `-` | Subtract | `5 - 3` | `2` |
| `*` | Multiply | `4 * 3` | `12` |
| `/` | True division (always a float) | `10 / 4` | `2.5` |
| `//` | Floor division (drops the decimal) | `10 // 4` | `2` |
| `%` | Modulo (remainder) | `10 % 4` | `2` |
| `**` | Exponent (power) | `2 ** 3` | `8` |

`**` is the one students forget. `2 ** 3` means "2 to the 3rd power" = 8, not `2 * 3`.

## 2. Order of Operations (precedence), highest to lowest

```
1. Parentheses            ( )
2. Exponent               **
3. * / // %               (multiply, divide, floor-divide, modulo)
4. + -                    (add, subtract)
5. Comparisons            ==  !=  <  >  <=  >=
6. not  ->  and  ->  or   (logical, in that order)
```

Two facts the exam loves:
- `**` happens **before** `*` and `/`.
- `*` and `/` happen **before** `+` and `-`.

```python
2 + 3 * 4        # 14, not 20  (multiply first)
2 ** 3 * 2       # 16          (power first: 8 * 2)
(2 + 3) * 4      # 20          (parentheses win)
```

**The classic logic-error trap:**
```python
average = a + b + c / 3      # WRONG: only c is divided
average = (a + b + c) / 3    # RIGHT
```

## 3. `=` vs `==` vs `is`

| Operator | Meaning |
|----------|---------|
| `=` | **Assignment** — give a name a value |
| `==` | **Equality** — are the two values equal? |
| `is` | **Identity** — are these the same object in memory? |

```python
a = [1, 2, 3]
b = a             # b points at the SAME list
c = [1, 2, 3]     # c is a NEW list with equal contents

a == c   # True  — same contents
a is c   # False — different objects
a is b   # True  — same object
```

Rule of thumb: use `==` to compare values; use `is` only for `is None`.

## 4. Compound Assignment

Each operator has a compound (update-in-place) form:

```python
x += 3    # x = x + 3
x -= 3    # x = x - 3
x *= 3    # x = x * 3
x /= 3    # x = x / 3
x //= 3   # x = x // 3
x %= 3    # x = x % 3
x **= 3   # x = x ** 3
```

```python
score = 10
score += 5     # 15
score *= 2     # 30
```

## 5. Type-Conversion Edge Case: `int()` Truncates

`int()` on a float **drops** the decimal — it does **not** round.

```python
int(3.9)     # 3   (NOT 4)
int(-2.7)    # -2  (toward zero)
round(3.9)   # 4   (round() rounds; int() truncates)
```

---

## Study Tips
1. **Memorize the precedence ladder** — Parentheses, Exponent, `* / // %`, `+ -`, comparisons, logical. `**` is near the top.
2. **`==` compares values; `is` compares identity.** Two equal lists are `==` but not `is`.
3. **`int()` truncates toward zero; `round()` rounds.** `int(3.9)` is `3`.
4. **Every arithmetic operator has a `+=`-style compound form.**
