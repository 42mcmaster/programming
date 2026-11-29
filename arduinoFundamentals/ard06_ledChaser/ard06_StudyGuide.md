# Lesson 6 Study Guide: Arrays and for Loops

This guide explains arrays (lists), indexes, `for` loops, counting up and down, `++` and `--`, and why going past the end of an array is dangerous. Loops and arrays show up in almost every real program.

## Contents

1. [Why We Need Loops](#1-why-we-need-loops)
2. [Arrays](#2-arrays)
3. [Indexes Start at 0](#3-indexes-start-at-0)
4. [The for Loop](#4-the-for-loop)
5. [Tracing a for Loop Step by Step](#5-tracing-a-for-loop-step-by-step)
6. [Counting Down](#6-counting-down)
7. [Shortcuts for Changing a Variable](#7-shortcuts-for-changing-a-variable)
8. [Loops + Arrays Together](#8-loops--arrays-together)
9. [Going Out of Bounds (Buffer Overflow)](#9-going-out-of-bounds-buffer-overflow)
10. [The Loop Variable's Scope](#10-the-loop-variables-scope)
11. [Nested Loops (a Preview)](#11-nested-loops-a-preview)
12. [The Circuit: Resistor on Either Side](#12-the-circuit-resistor-on-either-side)
13. [C++ Compared to Python](#13-c-compared-to-python)
14. [Words to Know](#14-words-to-know)
15. [Practice Questions](#15-practice-questions)
16. [ODE Competencies Covered](#16-ode-competencies-covered)

---

## 1. Why We Need Loops

Programs often need to do the **same thing many times**: light 6 LEDs, blink 3 dots, read 10 sensors. Writing the same lines over and over is:

- **Long:** more typing, more places for mistakes.
- **Hard to change:** to change the speed, you'd have to find and fix every copy.
- **Hard to grow:** adding a 7th LED means writing more lines.

A **loop** writes the code **once** and repeats it. **Repetition** (also called **iteration**) is one of the three basic building blocks of every program:

| Building block | What it means | You learned it in |
|---|---|---|
| **Sequence** | Do steps in order | Lesson 2 |
| **Selection** | Choose between paths (`if`) | Lessons 4 and 5 |
| **Repetition** | Repeat steps (`for`, `loop()`) | **Lesson 6** |

> `loop()` repeats forever. A `for` loop repeats a **set number of times**, then the program moves on.

---

## 2. Arrays

An **array** stores a **list of values** under **one name**. All the values must be the **same type**.

```cpp
const int ledPins[] = {2, 3, 4, 5, 6, 7};
```

| Piece | Meaning |
|---|---|
| `const` | The list can't change (optional, but good for pin numbers) |
| `int` | Every item is an int |
| `ledPins` | The array's name |
| `[]` | Square brackets mean "this is an array." Left empty here, so C++ counts the items for you. |
| `{2, 3, 4, 5, 6, 7}` | The items, in curly braces, separated by commas |

You can also give the size yourself:

```cpp
int scores[5] = {90, 85, 77, 100, 68};   // an array of 5 ints
int readings[10];                        // an array of 10 ints, not filled in yet
```

**Naming tip:** use a **plural** name for an array (`ledPins`, `scores`) because it holds many things.

---

## 3. Indexes Start at 0

Each item in an array has a position number called its **index**. **The first index is 0.**

```cpp
const int ledPins[] = {2, 3, 4, 5, 6, 7};
```

| Index | 0 | 1 | 2 | 3 | 4 | 5 |
|---|---|---|---|---|---|---|
| `ledPins[index]` | 2 | 3 | 4 | 5 | 6 | 7 |

- The **first** item is `ledPins[0]`.
- The **last** item is `ledPins[5]`, which is **one less than the number of items** (6 − 1).

You can **change** an item (if the array isn't `const`) the same way:

```cpp
int scores[3] = {90, 85, 77};
scores[1] = 95;        // now the array is {90, 95, 77}
```

---

## 4. The for Loop

```cpp
for (int i = 0; i < 6; i++) {
  // code to repeat
}
```

| Part | Example | When it runs | Job |
|---|---|---|---|
| 1. **Start** | `int i = 0` | **Once**, before the loop begins | Create the counter and set its first value |
| 2. **Condition** | `i < 6` | **Before every** time through | If true, run the code. If false, **stop** the loop. |
| 3. **Update** | `i++` | **After every** time through | Change the counter (add 1) |

The three parts are separated by **semicolons** (`;`), not commas.

**How many times does it run?** With `int i = 0; i < N; i++`, it runs **exactly N times**, with `i` going from **0 to N − 1**. That's exactly the indexes of an array with N items.

---

## 5. Tracing a for Loop Step by Step

```cpp
for (int i = 0; i < 3; i++) {
  Serial.println(i);
}
Serial.println("done");
```

| Step | i | Check `i < 3` | Action | Prints |
|---|---|---|---|---|
| 1 | 0 | true | run the body, then `i++` | `0` |
| 2 | 1 | true | run the body, then `i++` | `1` |
| 3 | 2 | true | run the body, then `i++` | `2` |
| 4 | 3 | **false** | leave the loop | |
| 5 | | | the line after the loop | `done` |

Notice that `i` ends up at 3, but the body never runs with `i = 3`.

---

## 6. Counting Down

Change the three parts to count backward:

```cpp
for (int i = 5; i >= 0; i--) {   // 5, 4, 3, 2, 1, 0
  digitalWrite(ledPins[i], HIGH);
}
```

| Part | Counting up | Counting down |
|---|---|---|
| Start | `int i = 0` | `int i = numLeds - 1` (the last index) |
| Condition | `i < numLeds` | `i >= 0` |
| Update | `i++` | `i--` |

**The bounce trick** (from the walkthrough): to go forward and then back without lighting the end LEDs twice, the backward loop runs from `numLeds - 2` down to `1`:

```cpp
for (int i = 0; i < numLeds; i++)       { ... }   // 0, 1, 2, 3, 4, 5
for (int i = numLeds - 2; i > 0; i--)   { ... }   // 4, 3, 2, 1
```

---

## 7. Shortcuts for Changing a Variable

Programmers change variables by small amounts all the time, so C++ has shortcuts:

| Shortcut | Same as | Meaning |
|---|---|---|
| `i++` | `i = i + 1` | add 1 (**increment**) |
| `i--` | `i = i - 1` | subtract 1 (**decrement**) |
| `i += 2` | `i = i + 2` | add 2 |
| `i -= 5` | `i = i - 5` | subtract 5 |
| `i *= 2` | `i = i * 2` | double it |

So the Lesson 3 counter `cycleCount = cycleCount + 1;` could be written `cycleCount++;`.

> **Fun fact:** the name **C++** is a programmer joke. It's the C language, "plus one": the next step up from C.

---

## 8. Loops + Arrays Together

Loops and arrays are a perfect match. The loop counter is the index:

```cpp
const int ledPins[] = {2, 3, 4, 5, 6, 7};
const int numLeds = 6;

for (int i = 0; i < numLeds; i++) {
  pinMode(ledPins[i], OUTPUT);      // sets up pins 2, 3, 4, 5, 6, 7
}
```

**Why use `numLeds` instead of `6`?** If you add an LED, you change the array and `numLeds`, and every loop in the sketch automatically does one more. If you typed `6` in five different loops, you'd have to find and fix all five.

### Common loop patterns

```cpp
// Turn ALL LEDs on
for (int i = 0; i < numLeds; i++) {
  digitalWrite(ledPins[i], HIGH);
}

// Repeat something 3 times (the array isn't needed)
for (int i = 0; i < 3; i++) {
  digitalWrite(ledPin, HIGH);
  delay(200);
  digitalWrite(ledPin, LOW);
  delay(200);
}

// Add up all the items in an array
int total = 0;
for (int i = 0; i < 5; i++) {
  total = total + scores[i];
}
```

---

## 9. Going Out of Bounds (Buffer Overflow)

An array with 6 items has indexes **0 to 5**. What happens if your code uses `ledPins[6]` or `ledPins[-1]`?

**C++ does not check.** It just goes to where item 6 *would* be in memory and uses whatever happens to be there. That might be another variable, or garbage. This is called going **out of bounds**.

The most common cause is an **off-by-one error**:

```cpp
for (int i = 0; i <= numLeds; i++) {   // BUG: <= runs with i = 6 too
  digitalWrite(ledPins[i], HIGH);
}
```

### Why it matters for security

**Writing** past the end of an array can overwrite other data in memory. Attackers have used this kind of bug, called a **buffer overflow**, to take control of programs, from web browsers to operating systems. It's been one of the most common security problems in software for decades.

**Defenses:**

- Use `i < count`, not `i <= count`, when counting up from 0.
- Use a variable like `numLeds` instead of typing the size in several places.
- Check that any index that comes from outside (a user, a sensor, the internet) is between 0 and count − 1 before using it.

> Python checks for you and stops with an `IndexError`. C++ trusts you, which makes it fast, but it means **you** have to be careful.

---

## 10. The Loop Variable's Scope

A counter declared in the `for` line (`int i = 0`) is **local to the loop**. It only exists inside the loop's `{ }`:

```cpp
for (int i = 0; i < 6; i++) {
  Serial.println(i);    // OK
}
Serial.println(i);      // ERROR: 'i' was not declared in this scope
```

That's why you can use `i` again in the next loop. Each loop gets its own fresh `i`.

---

## 11. Nested Loops (a Preview)

A loop can go **inside** another loop. The inner loop runs **completely** each time the outer loop runs once.

```cpp
for (int round = 0; round < 3; round++) {      // outer: 3 rounds
  for (int i = 0; i < numLeds; i++) {           // inner: 6 LEDs
    digitalWrite(ledPins[i], HIGH);
    delay(100);
    digitalWrite(ledPins[i], LOW);
  }
}
// The light runs across 3 times. The inner code ran 3 × 6 = 18 times.
```

You'll use nested loops more in later lessons (like drawing on the LED matrix, which has rows and columns).

---

## 12. The Circuit: Resistor on Either Side

In Lessons 1 through 5, the resistor was **before** the LED (between the pin and the long leg). In this lesson, it's **after** the LED (between the short leg and GND).

**Both work the same.** Each LED and its resistor form one **series** loop: pin → LED → resistor → GND. In a series loop:

- There's only one path, so the **same current** flows through every part.
- The resistor limits that current **no matter where it is** in the loop.

Putting the resistor on the GND side let us fit 6 LEDs in a row, using only **one column** per LED.

---

## 13. C++ Compared to Python

| Idea | Python | C++ |
|---|---|---|
| A list | `led_pins = [2, 3, 4, 5, 6, 7]` | `int ledPins[] = {2, 3, 4, 5, 6, 7};` |
| Brackets | Square `[ ]` | Curly `{ }` to create, square `[ ]` to use an item |
| First item | `led_pins[0]` | `ledPins[0]` |
| Length | `len(led_pins)` | Keep it in your own variable, like `numLeds` |
| Different types in one list? | Yes | No, all the same type |
| Grow or shrink? | Yes (`append`) | No, the size is fixed |
| Loop 6 times | `for i in range(6):` | `for (int i = 0; i < 6; i++) {` |
| Loop over a list | `for pin in led_pins:` | `for (int i = 0; i < numLeds; i++) { ... ledPins[i] ... }` |
| Count down | `for i in range(5, -1, -1):` | `for (int i = 5; i >= 0; i--) {` |
| Out of bounds | Error: `IndexError` | **No error**, just garbage (or worse) |

---

## 14. Words to Know

| Word | Meaning |
|---|---|
| **Loop** | Code that repeats |
| **Repetition / iteration** | Repeating code. One trip through a loop is one **iteration**. |
| **for loop** | A loop that repeats a set number of times, with a counter |
| **Loop counter** | The variable that counts the iterations, usually `i` |
| **Array** | A list of values of the same type, stored under one name |
| **Element / item** | One value in an array |
| **Index** | An item's position number. Starts at 0. |
| **Increment (`++`)** | Add 1 |
| **Decrement (`--`)** | Subtract 1 |
| **Off-by-one error** | A loop that runs one time too many or too few, often from `<=` instead of `<` |
| **Out of bounds** | Using an index that's past the start or end of the array |
| **Buffer overflow** | Writing past the end of an array. A serious security bug. |
| **Nested loop** | A loop inside another loop |
| **Sequence, selection, repetition** | The three basic building blocks of every program |

---

## 15. Practice Questions

1. What are the three basic building blocks of programs? Give a C++ example of each.
2. `int nums[] = {10, 20, 30, 40};` What is `nums[0]`? `nums[3]`? What is the last valid index?
3. How many times does this loop run, and what values does `i` have? `for (int i = 0; i < 4; i++)`
4. What's wrong with this loop if `ledPins` has 6 items? `for (int i = 0; i <= 6; i++)`
5. Write a `for` loop that counts **down** from 10 to 1 and prints each number.
6. What's another way to write `count = count + 1;`?
7. Why is it better to use `numLeds` in your loops instead of typing `6`?
8. What happens in C++ if you read `ledPins[10]` from a 6-item array? What about Python?
9. What is a buffer overflow, and why is it a security problem?
10. Can you use `i` after a `for` loop ends? Why or why not?
11. Why can the resistor go on either side of the LED?
12. A nested loop has an outer loop that runs 4 times and an inner loop that runs 5 times. How many times does the inner code run in total?

<details>
<summary>Answers (try first!)</summary>

1. **Sequence:** lines run in order (`digitalWrite(...); delay(...);`). **Selection:** `if / else`. **Repetition:** `for` loops (and `loop()`).
2. `nums[0]` is **10**. `nums[3]` is **40**. The last valid index is **3**.
3. **4 times**, with `i` = 0, 1, 2, 3.
4. `<=` makes it run with `i = 6`, but the last index is 5. That's out of bounds (an off-by-one error). Use `<`.
5.
   ```cpp
   for (int i = 10; i >= 1; i--) {
     Serial.println(i);
   }
   ```
6. `count++;` (or `count += 1;`).
7. If the number of LEDs changes, you only change it in one place, and every loop stays correct.
8. C++ reads whatever is in memory there (garbage) with no error. Python stops with an `IndexError`.
9. Writing past the end of an array, which overwrites other memory. Attackers can use it to change how a program behaves or take control of it.
10. No. A counter declared in the `for` line only exists inside the loop.
11. The LED and resistor are in series, so the same current flows through both. The resistor limits it no matter where it is in the loop.
12. 4 × 5 = **20**.

</details>

---

## 16. ODE Competencies Covered

From the ODE **Programming (145060)** course outline:

| Code | Competency | How this lesson covers it |
|---|---|---|
| 5.3.6 | Write code that uses repetition control structures (while, for) | `for` loops counting up and down |
| 5.2.2 | Identify the scope of data (global vs. local, variables, constants, arrays) | Arrays, loop counter scope |
| 5.1.2 | Explain how algorithms and data structures are used in information processing | Using an array (a data structure) with a loop |
| 5.3.8 | Write code that uses nested structures | Nested loops (preview) |
| 9.3.1 | Identify application vulnerabilities (buffer overflow) | Out-of-bounds array access |
| 9.3.3 | Implement secure coding concepts (input validation) | Keeping indexes in bounds |
| 5.4.7 | Debug logic errors | Off-by-one errors |
