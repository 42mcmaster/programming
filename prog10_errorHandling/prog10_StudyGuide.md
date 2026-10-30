# Prog10: Error Handling & Debugging — Study Guide

**Course**: Programming (CTE) | **School**: Medina County Career Center
**Instructor**: Ryan McMaster | **Standards**: ITS Python Domain 5 (Troubleshooting & Error Handling)

---

## Key Concepts

### 1. **Error Taxonomy (Three Kinds of Errors)**
Every mistake in Python falls into one of three categories. The certification asks "what kind of error is this?" over and over.

| Category | When it happens |
|----------|-----------------|
| Syntax error | Python can't parse the code — nothing runs |
| Runtime error (exception) | Code runs, then crashes during execution |
| Logic error | Code runs with no crash, but the answer is wrong |

```python
# Syntax error — missing colon, program never starts
if x > 5
    print("big")
```

### 2. **Syntax Error**
Code Python cannot even read. The whole program refuses to run. Caused by a missing colon, unmatched parenthesis, or bad indentation.
```python
def greet()          # SyntaxError: missing colon
    print("hi")      # IndentationError if the colon were there
```

### 3. **Runtime Error (Exception)**
The code is valid and starts running, but crashes partway through when it hits bad data. A runtime error is called an **exception** — these are the errors you can catch.
```python
nums = [10, 20, 30]
print(nums[5])       # IndexError — crashes at this line
```

### 4. **Logic Error**
The code runs without any error message but produces the wrong result. The most dangerous kind — there is nothing to read but wrong output.
```python
# Meant to average three numbers
average = a + b + c / 3   # forgot parentheses; only c is divided
```

### 5. **Traceback**
The error report Python prints when a program crashes. Read it **bottom-up**: the last line names the exception type and message; the line number tells you where it crashed.
```python
Traceback (most recent call last):
  File "app.py", line 4, in <module>
    print(nums[5])
IndexError: list index out of range
```

### 6. **try / except**
Wrap risky code in `try`; put the recovery code in `except`. If an exception happens, the `except` block runs instead of the program crashing.
```python
try:
    result = a / b
except ZeroDivisionError:
    print("Can't divide by zero.")
```

### 7. **Catching a Specific Exception**
Name the exact exception you expect so you handle each problem correctly. A bare `except:` catches everything and is usually too broad.
```python
try:
    value = int(input("Enter a number: "))
except ValueError:
    print("That wasn't a whole number.")
```

### 8. **Multiple except Blocks**
Stack several `except` blocks to handle different problems. Python runs the first one that matches.
```python
try:
    nums = [1, 2, 3]
    i = int(input("Index? "))
    print(nums[i])
except ValueError:
    print("Enter a whole number.")
except IndexError:
    print("That index is out of range.")
```

### 9. **except Exception**
`except Exception as err` catches almost any error and gives you the error object to print. Use it as a safety net; prefer specific excepts when you can.
```python
try:
    risky()
except Exception as err:
    print("Something went wrong:", err)
```

### 10. **else**
Runs only when the `try` block succeeded with **no** exception. Good place for code that should run only after the risky part worked.
```python
try:
    result = a / b
except ZeroDivisionError:
    print("Can't divide by zero.")
else:
    print("Result:", result)   # runs only if no exception
```

### 11. **finally**
Runs **no matter what** — whether or not an exception happened. Used for cleanup ("make sure this always runs").
```python
try:
    result = a / b
except ZeroDivisionError:
    print("Can't divide by zero.")
finally:
    print("Done.")             # always runs
```

### 12. **raise**
Manually throws an exception. Use it to reject bad input inside your own functions. (`throw` is Java — Python uses `raise`.)
```python
def withdraw(amount):
    if amount < 0:
        raise ValueError("Amount must be positive.")
    return amount
```

### 13. **ZeroDivisionError**
Raised when you divide by zero.
```python
print(10 / 0)      # ZeroDivisionError: division by zero
```

### 14. **ValueError**
Raised when a value has the right type but is unacceptable — like converting non-numeric text with `int()`.
```python
int("abc")         # ValueError: invalid literal for int()
```

### 15. **IndexError**
Raised when you access a list index that doesn't exist.
```python
nums = [1, 2, 3]
print(nums[5])     # IndexError: list index out of range
```

### 16. **KeyError**
Raised when you ask a dictionary for a key it doesn't have.
```python
person = {"name": "Sam"}
print(person["age"])   # KeyError: 'age'
```

### 17. **TypeError**
Raised when an operation gets the wrong type — like adding a string to a number.
```python
print("age: " + 25)    # TypeError: can only concatenate str to str
```

### 18. **FileNotFoundError**
Raised when you open a file that doesn't exist in read mode.
```python
open("missing.txt")    # FileNotFoundError
```

### 19. **NameError**
Raised when you use a variable or name that was never defined. Watch the `pass` trap: if a branch that should have assigned a variable used `pass` instead, a later line raises `NameError`.
```python
if False:
    total = 5
print(total)           # NameError: name 'total' is not defined
```

### 20. **Validating Input with try/except**
Prefer `try: int(input())` over `.isdigit()` — `.isdigit()` fails on negatives and decimals. Wrap the conversion and catch `ValueError`. Combine with `while True` to keep asking until the input is valid.
```python
while True:
    try:
        age = int(input("Enter your age: "))
        break
    except ValueError:
        print("Whole numbers only. Try again.")
```

### 21. **Safe File Opening**
Wrap `open()` in `try/except FileNotFoundError` so a missing file doesn't crash the program. `with open(...)` also closes the file automatically.
```python
try:
    with open("data.txt") as file:
        contents = file.read()
except FileNotFoundError:
    print("That file does not exist.")
```

---

## Common Exceptions

| Exception | When it happens | Example |
|-----------|-----------------|---------|
| `ZeroDivisionError` | Dividing by zero | `10 / 0` |
| `ValueError` | Right type, wrong value | `int("abc")` |
| `IndexError` | List index out of range | `[1,2,3][5]` |
| `KeyError` | Dict key doesn't exist | `{"a":1}["b"]` |
| `TypeError` | Wrong type for the operation | `"x" + 5` |
| `FileNotFoundError` | Opening a missing file to read | `open("nope.txt")` |
| `NameError` | Using a name never defined | `print(undefined)` |

---

## Quick Reference

| Task | Code |
|------|------|
| Wrap risky code | `try:` |
| Handle an error | `except ValueError:` |
| Catch any error | `except Exception as err:` |
| Run only on success | `else:` |
| Always run (cleanup) | `finally:` |
| Throw an exception | `raise ValueError("message")` |
| Validate a number | `try: n = int(input())` / `except ValueError:` |
| Safe file open | `try: open("f.txt")` / `except FileNotFoundError:` |

---

## Comparison: C vs Python

| Feature | C | Python |
|---------|---|--------|
| When many errors show up | Compile time | Run time |
| Handling an error | Check return codes | `try` / `except` |
| Throwing an error | (varies) | `raise` |
| "Always run" cleanup | manual (`goto cleanup`) | `finally` |

---

## Study Tips

1. **Learn the taxonomy cold** — for any bug, decide: syntax, runtime, or logic? The cert asks this constantly.
2. **Read tracebacks bottom-up** — the last line names the exception; that word is usually the answer.
3. **Memorize the common exceptions** — match each one to when it happens (`ValueError` = `int("abc")`, `IndexError` = list out of range, etc.).
4. **Remember `finally` ALWAYS runs** and `else` runs only when the `try` succeeded.
5. **Validate with `try/int(input())`, not `.isdigit()`** — and use `raise` to reject bad input in your own functions.
6. **Watch the `pass` trap** — a branch that uses `pass` instead of assigning a variable causes a later `NameError`.

---
