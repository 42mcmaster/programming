---
marp: true
theme: default
class: invert
paginate: true
---

# Lesson 10: Error Handling & Debugging
## Programming
### Medina County Career Center
**Instructor: Ryan McMaster**

---

## What This Lesson Covers
- **10a** — Errors & the error taxonomy (syntax vs runtime vs logic)
- **10b** — `try` / `except` / `else` / `finally`
- **10c** — `raise` & building robust programs

Programs crash. Good programmers plan for it.

---

## Sub-Lesson 10a: Three Kinds of Errors
- **Syntax error** — Python can't even read the code; nothing runs
- **Runtime error (exception)** — code runs, then crashes mid-way
- **Logic error** — code runs, no crash, but the answer is *wrong*

In C the compiler catches many mistakes before you run.
In Python most errors show up **when you run** the program.

---

## Syntax Errors
```python
# Missing colon — Python won't run ANY of this
if x > 5
    print("big")

# Bad indentation
def greet():
print("hi")
```
- Python refuses to start the program
- The traceback says `SyntaxError` or `IndentationError`
- **Fix:** check colons, parentheses, and indentation first

---

## Runtime Errors (Exceptions)
```python
nums = [10, 20, 30]
print(nums[5])      # IndexError — crashes HERE
```
- The code is valid, so it starts running
- It crashes *during* execution when it hits bad data
- A runtime error is called an **exception**
- These are the errors we can **catch** and handle

---

## Logic Errors — the Sneaky One
```python
# Meant to average three numbers
total = a + b + c / 3     # forgot parentheses!
```
- No crash. No error message.
- The program prints a number... just the **wrong** number
- `/` runs before `+`, so only `c` gets divided
- **The most dangerous** — nothing to read but wrong output

---

## Reading a Traceback
```python
Traceback (most recent call last):
  File "app.py", line 4, in <module>
    print(nums[5])
IndexError: list index out of range
```
- Read it **bottom-up**: the last line is the error type + message
- The line number tells you **where** it crashed
- `IndexError: list index out of range` = you asked for an item that isn't there

---

## Sub-Lesson 10b: try / except
```python
try:
    result = a / b
except ZeroDivisionError:
    print("Can't divide by zero.")
```
- `try:` wraps the **risky** code
- `except:` runs **only if** an exception happens
- The program keeps going instead of crashing

---

## Catch SPECIFIC Exceptions
```python
try:
    value = int(input("Enter a number: "))
except ValueError:
    print("That wasn't a whole number.")
```
- Name the exact exception you expect (`ValueError`, `ZeroDivisionError`, ...)
- A bare `except:` catches *everything* — usually too broad
- Specific excepts = you handle each problem correctly

---

## Multiple except Blocks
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
- You can stack several `except` blocks
- Python runs the **first** one that matches

---

## except Exception
```python
try:
    risky_operation()
except Exception as err:
    print("Something went wrong:", err)
```
- `except Exception` catches (almost) any error
- `as err` gives you the error object to print
- Use it as a **safety net**, but prefer specific excepts when you can

---

## else and finally
```python
try:
    result = a / b
except ZeroDivisionError:
    print("Can't divide by zero.")
else:
    print("Result:", result)   # runs only if NO exception
finally:
    print("Done.")             # runs ALWAYS
```
- `else` — runs when the `try` **succeeded**
- `finally` — runs **no matter what** (cleanup)

---

## When Each Block Runs

| Block     | Runs When                                   |
|-----------|---------------------------------------------|
| `try`     | Always — wraps the risky code               |
| `except`  | When a matching exception is raised         |
| `else`    | Only when **no** exception was raised       |
| `finally` | **Always** — success or failure             |

`finally` is the "make sure this runs" block.

---

## Common Exceptions

| Exception           | When It Happens                        |
|---------------------|----------------------------------------|
| `ZeroDivisionError` | Dividing by zero                       |
| `ValueError`        | Right type, wrong value (`int("abc")`) |
| `IndexError`        | List index out of range                |
| `KeyError`          | Dict key doesn't exist                 |
| `TypeError`         | Wrong type for the operation           |
| `FileNotFoundError` | Opening a missing file to read         |
| `NameError`         | Using a variable that was never set    |

---

## The `pass` Trap
```python
if taxable:
    subtotal = price * 1.07
elif shipping == 0:
    pass                # nothing assigned!
return subtotal         # NameError — subtotal never set
```
- `pass` does **nothing** — it's just a placeholder
- If a branch was supposed to assign a variable and used `pass`,
  a later line crashes with `NameError`
- The cert loves this trap

---

## Sub-Lesson 10c: raise
```python
def withdraw(amount):
    if amount < 0:
        raise ValueError("Amount must be positive.")
    return amount
```
- `raise` manually **throws** an exception
- Use it to reject bad input in your own functions
- (`throw` is Java — Python uses `raise`)

---

## Validate Input the Right Way
```python
# Fragile: isdigit() fails on negatives and decimals
age = input("Age: ")
if age.isdigit():
    age = int(age)

# Robust: try to convert, catch the failure
try:
    age = int(input("Age: "))
except ValueError:
    print("Please enter a whole number.")
```
- Prefer `try: int(input())` over `.isdigit()`

---

## A Validated Input Loop
```python
while True:
    try:
        age = int(input("Enter your age: "))
        break                      # good input — leave the loop
    except ValueError:
        print("Whole numbers only. Try again.")
print("Thanks! You are", age)
```
- Keep asking until the input is valid
- `try/except` inside a `while True` loop is a classic pattern

---

## Safe File Opening
```python
try:
    with open("data.txt") as file:
        contents = file.read()
except FileNotFoundError:
    print("That file does not exist.")
```
- Opening a missing file to read raises `FileNotFoundError`
- Wrap `open()` so a missing file doesn't crash the program
- `with open(...)` also closes the file for you

---

## Robust Program Checklist
- Wrap **risky** lines (division, `int()`, indexing, `open()`) in `try`
- Catch the **specific** exceptions you expect
- Use `raise` to reject bad input in your own functions
- Use `finally` for cleanup that must always happen
- Give the user a helpful message instead of a crash

---

## C vs Python

| Idea                | C                        | Python                  |
|---------------------|--------------------------|-------------------------|
| Detect many errors  | At **compile** time      | At **run** time         |
| Handle an error     | Check return codes       | `try` / `except`        |
| Throw an error      | (varies)                 | `raise`                 |
| "Always run" block  | `goto cleanup;` patterns | `finally`               |

---

## Key Takeaways
1. Three error types: **syntax**, **runtime (exception)**, **logic**
2. Read the **traceback bottom-up** — last line is the error
3. `try/except` catches exceptions so the program doesn't crash
4. Catch **specific** exceptions; `finally` **always** runs
5. `raise` throws your own exceptions for bad input

---

## Learning Objectives (ITS Python Domain 5)
✓ Identify syntax, runtime, and logic errors
✓ Read a traceback and name the exception
✓ Handle exceptions with `try` / `except` / `else` / `finally`
✓ Catch specific exception types (`ValueError`, `ZeroDivisionError`, ...)
✓ Use `raise` to validate input and build robust programs

---
