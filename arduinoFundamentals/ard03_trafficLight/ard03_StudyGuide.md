# Lesson 3 Study Guide: Variables and the Serial Monitor

This guide explains variables, data types, constants, naming rules, the `=` sign, simple math, and the Serial Monitor. Variables are used in almost every program you'll ever write, in any language.

## Contents

1. [What a Variable Is](#1-what-a-variable-is)
2. [Making (Declaring) a Variable](#2-making-declaring-a-variable)
3. [Data Types](#3-data-types)
4. [Constants: const](#4-constants-const)
5. [Naming Variables](#5-naming-variables)
6. [The = Sign Means "Store"](#6-the--sign-means-store)
7. [Math with Variables](#7-math-with-variables)
8. [Where You Create a Variable Matters (Scope)](#8-where-you-create-a-variable-matters-scope)
9. [The Serial Monitor](#9-the-serial-monitor)
10. [Text vs. Variables in Serial.print()](#10-text-vs-variables-in-serialprint)
11. [Common Errors](#11-common-errors)
12. [C++ Compared to Python](#12-c-compared-to-python)
13. [Words to Know](#13-words-to-know)
14. [Practice Questions](#14-practice-questions)
15. [ODE Competencies Covered](#15-ode-competencies-covered)

---

## 1. What a Variable Is

A **variable** is a **named place in memory that stores a value**. Think of it as a labeled box:

```
  ┌──────────────┐
  │      8       │   ← the value inside
  └──────────────┘
      redPin         ← the label (the name)
```

You can **look at** what's in the box by using its name, and (unless it's `const`) you can **put a new value** in the box.

### Why use variables?

1. **Readable code:** `digitalWrite(yellowPin, HIGH)` tells you what's happening. `digitalWrite(9, HIGH)` doesn't.
2. **Easy changes:** change the value in **one** place, and every line that uses the name gets the new value.
3. **Remembering things:** a variable can keep track of something that changes, like how many times a light has cycled.

---

## 2. Making (Declaring) a Variable

Creating a variable is called **declaring** it. Giving it its first value is called **initializing** it. Usually you do both on one line:

```cpp
int greenTime = 3000;   // type, name, = , starting value, ;
```

| Piece | Meaning |
|---|---|
| `int` | The **type**: what kind of value it holds. `int` means a whole number. |
| `greenTime` | The **name**. You make it up. |
| `=` | **Store** the value on the right into the variable. |
| `3000` | The starting **value**. |
| `;` | Ends the instruction. |

**You only write the type once**, when you declare the variable. After that, you use just the name:

```cpp
int cycleCount = 0;            // declare it (with the type)
cycleCount = cycleCount + 1;   // use it (no type)
```

If you write `int cycleCount = ...` a second time, the compiler thinks you're trying to make a **second** variable with the same name, and it will give you an error or a bug.

---

## 3. Data Types

Every variable has a **type**. The type tells the Arduino what kind of value it holds and how much memory to set aside for it.

| Type | Holds | Examples | Notes |
|---|---|---|---|
| `int` | Whole numbers | `8`, `3000`, `-25` | On the Uno R4, an `int` can be from about −2.1 billion to +2.1 billion. |
| `long` | Big whole numbers | `86400000` | Same size as `int` on the R4. On older boards, `int` was much smaller, so you'll see `long` used for times in many examples online. |
| `float` | Numbers with decimals | `3.3`, `0.5`, `-1.25` | Use for measurements like voltage. |
| `bool` | `true` or `false` | `true` | Short for **Boolean**. Used for yes/no values. (Lesson 5) |
| `char` | One character | `'A'`, `'7'` | Single quotes. |
| `String` | Text | `"Hello"` | Double quotes. |

In this lesson, we only need **`int`**. You'll use the others in later lessons.

> **Numbers vs. text:** `8` (no quotes) is a number you can do math with. `"8"` (in quotes) is text, just a picture of the character 8.

---

## 4. Constants: const

Putting **`const`** in front of a variable makes it a **constant**: its value **can never change** while the sketch runs.

```cpp
const int redPin = 8;
```

If any line tries to change it, like `redPin = 9;`, the compiler stops with an error: `assignment of read-only variable 'redPin'`.

**When to use `const`:** for values that should never change while the program runs, like **pin numbers**. Your wires don't move while the sketch is running, so the pin numbers shouldn't either. `const` protects you from changing one by accident.

**When not to use `const`:** for values that change, like `cycleCount`.

> You already used constants in Lesson 2 without knowing it: `HIGH`, `LOW`, `OUTPUT`, and `LED_BUILTIN` are constants that Arduino created.

---

## 5. Naming Variables

### The rules (break these and the code won't compile)

- Names can use **letters, numbers, and underscores** (`_`). No spaces or other symbols.
- Names **can't start with a number**. `pin2` is OK. `2pin` is not.
- Names are **case-sensitive**. `redPin` and `redpin` are two different names.
- You can't use words that C++ already uses, like `int`, `void`, `const`, or `loop`.

### Good habits (the code works without them, but follow them anyway)

- **Use names that say what the variable is for.** `greenTime`, not `g` or `x`.
- **Use camelCase:** first word lowercase, each new word starts with a capital: `yellowPin`, `cycleCount`, `allRedTime`.
- **Be consistent.** If one is `redPin`, the others should be `yellowPin` and `greenPin`, not `yellow_led` and `GREEN`.

| Name | OK? | Why |
|---|---|---|
| `redPin` | Yes | Clear, camelCase |
| `greenTime` | Yes | Clear, camelCase |
| `x` | Works, but bad | Doesn't say what it's for |
| `red pin` | No | Has a space |
| `3rdLight` | No | Starts with a number |
| `int` | No | C++ already uses this word |

---

## 6. The = Sign Means "Store"

In math, `=` means "is equal to." **In C++, `=` means "store the value on the right into the variable on the left."** This is called **assignment**.

```cpp
cycleCount = cycleCount + 1;
```

This would make no sense in math (a number can't equal itself plus 1). In C++, it means:

1. Figure out the right side: take the current value of `cycleCount` and add 1.
2. Store the answer back into `cycleCount`.

| Before | Instruction | After |
|---|---|---|
| `cycleCount` is 0 | `cycleCount = cycleCount + 1;` | `cycleCount` is 1 |
| `cycleCount` is 1 | `cycleCount = cycleCount + 1;` | `cycleCount` is 2 |
| `cycleCount` is 2 | `cycleCount = cycleCount + 1;` | `cycleCount` is 3 |

> In Lesson 4, you'll see `==` (two equal signs). That's different: it **asks** whether two things are equal.

---

## 7. Math with Variables

You can do math with `int` variables:

| Symbol | Meaning | Example | Result |
|---|---|---|---|
| `+` | Add | `3000 + 1000` | `4000` |
| `-` | Subtract | `3000 - 1000` | `2000` |
| `*` | Multiply | `2 * greenTime` (greenTime is 3000) | `6000` |
| `/` | Divide | `3000 / 2` | `1500` |

```cpp
int greenTime = 3000;
int yellowTime = 1000;
int redTime = 3000;
int cycleTime = greenTime + yellowTime + redTime;   // 7000 milliseconds
```

**Watch out with division:** when you divide two `int`s, the answer is also an `int`, so **the decimal part is chopped off**. `7 / 2` gives `3`, not `3.5`. To keep decimals, use `float`: `7.0 / 2` gives `3.5`.

---

## 8. Where You Create a Variable Matters (Scope)

Where you declare a variable decides **where in the sketch it can be used**. This is called the variable's **scope**.

```cpp
const int redPin = 8;      // GLOBAL: declared outside any function.
int cycleCount = 0;        //   Every function can use it, and it keeps its value.

void setup() {
  pinMode(redPin, OUTPUT); // OK: redPin is global
}

void loop() {
  int waitTime = 500;      // LOCAL: declared inside loop(). Only loop() can use it,
                           //   and it's created fresh every time loop() starts.
  cycleCount = cycleCount + 1;
  delay(waitTime);
}
```

| | Global | Local |
|---|---|---|
| Declared | At the top, **outside** any function | **Inside** a function's `{ }` |
| Can be used | Anywhere in the sketch | Only inside that function |
| Keeps its value | Yes, the whole time the sketch runs | No. It starts over each time the function runs. |

**That's why `cycleCount` must be global.** If you declared `int cycleCount = 0;` inside `loop()`, it would be reset to 0 every time `loop()` started, and it would never get past 1.

---

## 9. The Serial Monitor

The **Serial Monitor** is a window in the Arduino IDE that shows text sent from the Arduino over the USB cable. Programmers use it to see what their code is doing. Printing messages to find problems is one of the most common ways to **debug** a program.

### Using it

1. In `setup()`, start the connection:

   ```cpp
   Serial.begin(9600);
   ```

   `9600` is the speed, called the **baud rate** (bits per second). 9600 is the most common choice.

2. Send messages with `Serial.print()` or `Serial.println()`.
3. Upload, then open the Serial Monitor: the **magnifying glass** icon at the top right of the IDE, or **Tools > Serial Monitor**.
4. Set the speed in the Serial Monitor (bottom right) to **9600 baud** to match `Serial.begin(9600)`. If they don't match, you'll see garbage symbols or nothing.

### print vs. println

| Function | What it does |
|---|---|
| `Serial.print(...)` | Sends it and **stays on the same line** |
| `Serial.println(...)` | Sends it and then **starts a new line** (`ln` = line) |

```cpp
Serial.print("Cycle number: ");
Serial.println(cycleCount);
```

Shows: `Cycle number: 3` (both on one line, then the next message starts on a new line).

### What is `Serial.`?

`Serial` is a ready-made **object** that represents the USB connection. `begin`, `print`, and `println` are functions that belong to it, so you call them with a dot: `Serial.begin(...)`. You'll learn more about objects much later. For now: **`Serial.` goes in front of the serial functions.**

---

## 10. Text vs. Variables in Serial.print()

| Code | Prints | Why |
|---|---|---|
| `Serial.println("cycleCount");` | `cycleCount` | In quotes: it's **text**, printed exactly as written |
| `Serial.println(cycleCount);` | `3` | No quotes: it's a **variable**, so its **value** is printed |
| `Serial.println(greenTime + yellowTime);` | `4000` | No quotes: the math is done first, then the answer is printed |

Text in quotes is called a **string** (a string of characters).

---

## 11. Common Errors

| Error message (part of it) | What it usually means |
|---|---|
| `'greenpin' was not declared in this scope` | The name is spelled or capitalized differently than where you declared it, **or** you're using a local variable outside its function. |
| `assignment of read-only variable 'redPin'` | You tried to change a `const` variable. |
| `redeclaration of 'int cycleCount'` | You declared the same variable twice (wrote `int cycleCount` two times). Only use the type the first time. |
| `expected ';' before ...` | Missing semicolon, usually on the line above. |
| Serial Monitor shows garbage symbols | The baud rate in the Serial Monitor doesn't match `Serial.begin()`. |
| Upload fails with Serial Monitor open | Close the Serial Monitor, upload, then reopen it. |

---

## 12. C++ Compared to Python

| Idea | Python | C++ (Arduino) |
|---|---|---|
| Make a variable | `green_time = 3000` | `int greenTime = 3000;` |
| Type | Python figures it out | **You must say the type** (`int`, `float`, ...) |
| Constant | `GREEN_PIN = 10` (by habit, ALL CAPS; Python doesn't stop you from changing it) | `const int greenPin = 10;` (the compiler stops you from changing it) |
| Naming style | `snake_case` | `camelCase` |
| Add 1 | `count = count + 1` or `count += 1` | `count = count + 1;` or `count += 1;` or `count++;` |
| Print | `print("Cycle", count)` | `Serial.print("Cycle "); Serial.println(count);` |

**The biggest difference:** in C++ you must declare a variable's **type**, and the type can't change. In Python, a variable can hold a number one moment and text the next.

---

## 13. Words to Know

| Word | Meaning |
|---|---|
| **Variable** | A named place in memory that stores a value |
| **Declare** | Create a variable by giving its type and name: `int greenTime` |
| **Initialize** | Give a variable its first value: `= 3000` |
| **Data type** | What kind of value a variable holds (`int`, `float`, `bool`, ...) |
| **int** | A whole number, no decimals |
| **float** | A number with decimals |
| **Constant / const** | A variable whose value can never change |
| **Assignment** | Storing a value in a variable with `=` |
| **camelCase** | Naming style: `yellowPin`, `cycleCount` |
| **Scope** | Where in the sketch a variable can be used |
| **Global variable** | Declared outside all functions. Usable everywhere. Keeps its value. |
| **Local variable** | Declared inside a function. Only usable there. Starts over each time. |
| **Serial Monitor** | IDE window that shows messages from the Arduino |
| **Baud rate** | The speed of the serial connection, like 9600 |
| **String** | Text, written in double quotes: `"GREEN"` |
| **Debug** | Find and fix problems in a program |
| **Integer division** | Dividing two `int`s. The decimal part is chopped off: `7 / 2` is `3`. |

---

## 14. Practice Questions

1. What are the three parts you need to declare a variable? Use `int yellowTime = 1000;` as an example.
2. What does `const` do? Why do we use it for pin numbers?
3. What's wrong with each name? `2ndPin`, `green pin`, `void`
4. What value is in `count` after these lines run?
   ```cpp
   int count = 5;
   count = count + 1;
   count = count + 1;
   ```
5. What does `=` mean in C++? How is that different from math?
6. What is printed by each line, if `greenTime` is 3000?
   - `Serial.println("greenTime");`
   - `Serial.println(greenTime);`
   - `Serial.println(greenTime / 1000);`
7. What's the difference between `Serial.print()` and `Serial.println()`?
8. What will `7 / 2` give if both are `int`s?
9. Why does `cycleCount` have to be declared at the top (global), not inside `loop()`?
10. The Serial Monitor shows strange symbols. What's the most likely problem?
11. Write one line that declares a constant named `buzzerPin` that holds 4.
12. What type would you use to store the number 3.3? What about the number of times a button was pressed?

<details>
<summary>Answers (try first!)</summary>

1. **Type** (`int`), **name** (`yellowTime`), and **value** (`1000`).
2. `const` makes the value unchangeable. Pin numbers shouldn't change while the sketch runs, and `const` stops you from changing one by mistake.
3. `2ndPin` starts with a number. `green pin` has a space. `void` is a word C++ already uses.
4. **7**.
5. In C++, `=` means "store the value on the right into the variable on the left." In math, it means "is equal to."
6. `greenTime` (the text), `3000` (the value), `3` (3000 ÷ 1000).
7. `println` starts a new line after printing. `print` doesn't.
8. **3** (the .5 is chopped off).
9. A local variable inside `loop()` would be reset to 0 every time `loop()` starts, so it would never count past 1. A global variable keeps its value.
10. The baud rate in the Serial Monitor doesn't match `Serial.begin()`.
11. `const int buzzerPin = 4;`
12. `float` for 3.3. `int` for the number of button presses.

</details>

---

## 15. ODE Competencies Covered

From the ODE **Programming (145060)** course outline:

| Code | Competency | How this lesson covers it |
|---|---|---|
| 5.2.1 | Compare and contrast primitive types of numeric and nonnumeric data | `int`, `float`, `bool`, `char`, `String` |
| 5.2.2 | Identify the scope of data (global versus local, variables, constants) | Global vs. local variables, `const` |
| 5.2.3 | Write code that uses arithmetic operations | Adding to `cycleCount`, calculating cycle time |
| 5.5.5 | Use appropriate naming conventions and apply comments | camelCase, meaningful variable names |
| 5.5.6 | Format output | Labeled messages in the Serial Monitor |
| 5.4.7 | Debug logic errors | Using Serial messages to see what the sketch is doing |
