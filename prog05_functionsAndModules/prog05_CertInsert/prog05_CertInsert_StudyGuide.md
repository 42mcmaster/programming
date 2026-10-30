# prog05 Cert Insert: The Main Guard — Study Guide

**Course**: Programming (CTE) | **School**: Medina County Career Center
**Instructor**: Ryan McMaster | **Standards**: ITS Python Domain 4 (Code Documentation & Structure)

> **What this is:** a targeted add-on to `prog05_functionsAndModules` covering the
> `if __name__ == "__main__":` main guard — a Domain 4 structure item the exam expects
> and a habit every clean Python program uses.

---

## 1. What `__name__` Is

Every Python file has a built-in variable called `__name__`. Its value depends on **how the file is used**:

| How the file is used | Value of `__name__` |
|----------------------|---------------------|
| **Run directly** (e.g. `python greeter.py`) | `"__main__"` |
| **Imported** by another file (`import greeter`) | `"greeter"` (the module's name) |

## 2. The Main Guard

```python
def main():
    print("Program running")

if __name__ == "__main__":
    main()
```

The `if __name__ == "__main__":` line reads as: *"only do this when the file is being run directly."*

- **Run the file** → `__name__` is `"__main__"` → the block runs → `main()` is called.
- **Import the file** → `__name__` is the module name → the block is skipped → `main()` does **not** run.

## 3. Why It Matters (the modules reason)

When you write a module full of reusable functions, other programs `import` it to use those functions.
You do **not** want your demo code, test prints, or `input()` prompts to fire the moment someone imports it.

```python
# calculator.py
def add(a, b):
    return a + b

# Demo code -- should only run when THIS file is run directly:
if __name__ == "__main__":
    print(add(2, 3))     # 5 -- runs only on `python calculator.py`
```

Import `calculator` from another file and you get the `add` function **without** the demo `print` firing.
Run `calculator.py` directly and the demo runs. One file, both jobs.

## 4. Where You've Already Seen It

`unittest` files end with:
```python
if __name__ == "__main__":
    unittest.main()
```
so the tests run when you execute the test file, but not when the file is imported.

---

## Study Tips
1. **`__name__` is `"__main__"` only when the file is run directly.** Imported, it becomes the module's name.
2. **The guard prevents import side effects** — demo/test code runs only on direct execution.
3. **Memorize the exact syntax:** `if __name__ == "__main__":` (double underscores on both sides).
4. **`unittest` files use the guard** so `unittest.main()` runs only when you run the tests.
