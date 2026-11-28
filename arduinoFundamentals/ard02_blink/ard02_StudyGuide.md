# Lesson 2 Study Guide: Your First Arduino Code

This guide explains everything in Lesson 2: what a program is, how C++ code is organized, how the Arduino controls a pin, and how to read error messages. Keep it as a reference. Every lesson from here on uses these ideas.

## Contents

1. [What a Program Is](#1-what-a-program-is)
2. [C++ and the Arduino](#2-c-and-the-arduino)
3. [The Arduino IDE](#3-the-arduino-ide)
4. [How a Sketch Is Organized: setup() and loop()](#4-how-a-sketch-is-organized-setup-and-loop)
5. [The Rules of Writing C++](#5-the-rules-of-writing-c)
6. [Comments](#6-comments)
7. [Controlling a Pin: pinMode() and digitalWrite()](#7-controlling-a-pin-pinmode-and-digitalwrite)
8. [Waiting: delay() and Milliseconds](#8-waiting-delay-and-milliseconds)
9. [Following the Code Step by Step](#9-following-the-code-step-by-step)
10. [Reading Error Messages](#10-reading-error-messages)
11. [C++ Compared to Python](#11-c-compared-to-python)
12. [Words to Know](#12-words-to-know)
13. [Practice Questions](#13-practice-questions)
14. [ODE Competencies Covered](#14-ode-competencies-covered)

---

## 1. What a Program Is

A **program** is a list of instructions for a computer. The computer follows the instructions **in order**, one at a time, exactly as they are written.

The Arduino is a small computer. It doesn't have a screen or keyboard, but it does have **pins** that it can turn on and off, and later, pins it can read from sensors and buttons. You write the program on a regular computer, then send it to the Arduino. After that, the Arduino runs it by itself, even if you unplug it from the computer and power it some other way.

A program for an Arduino is called a **sketch**.

---

## 2. C++ and the Arduino

Arduino sketches are written in **C++** (say "C plus plus"). C++ is a real programming language used for video games, web browsers, robots, cars, and much more. Arduino adds some ready-made commands, like `digitalWrite()` and `delay()`, to make working with pins easier.

### Compiling

The Arduino's chip can't read C++ directly. It only understands **machine code**: long lists of numbers. So before your sketch can run, a program called a **compiler** translates it from C++ into machine code. This is called **compiling**.

```
Your C++ code  →  Compiler  →  Machine code  →  Uploaded to the Arduino  →  Arduino runs it
```

- **Verify** (✓) in the IDE = compile only. It checks for mistakes.
- **Upload** (→) = compile, then send the machine code to the Arduino.

### Compiled vs. interpreted languages

| | **Compiled** (C++) | **Interpreted** (Python) |
|---|---|---|
| How it runs | The whole program is translated to machine code **first**, then run | An **interpreter** reads and runs the code one line at a time |
| When you find typing mistakes | **Before** it runs (when you compile) | **While** it runs (when that line is reached) |
| Speed | Usually faster | Usually slower |
| Good for | Small devices like the Arduino, games, programs that must be fast | Quick scripts, data work, learning |

The Arduino's chip is small and has very little memory, so a compiled language like C++ is a good fit.

---

## 3. The Arduino IDE

**IDE** means **Integrated Development Environment**: one program with everything you need to write, check, and upload code.

| Part of the IDE | What it's for |
|---|---|
| **Board and port dropdown** (top) | Tells the IDE which kind of Arduino you have (**Arduino UNO R4 WiFi**) and which USB connection (**port**) it's on |
| **Verify** (✓) | Compile and check for mistakes |
| **Upload** (→) | Compile and send to the Arduino |
| **Code area** (middle) | Where you type your sketch |
| **Output panel** (bottom) | Shows messages: "Done compiling," "Done uploading," and error messages |
| **Boards Manager** | Installs support for different Arduino boards. Our board needs the **Arduino UNO R4 Boards** package. |

### Sketch files and folders

- A sketch file ends in **`.ino`**.
- Every sketch must be inside a **folder with the same name**. For example: `ard02_blinkExternal/ard02_blinkExternal.ino`. The IDE does this for you when you use **Save As**.

---

## 4. How a Sketch Is Organized: setup() and loop()

Every Arduino sketch has two main parts:

```cpp
void setup() {
  // Code here runs ONE time, when the Arduino turns on or resets.
}

void loop() {
  // Code here runs OVER AND OVER, forever.
}
```

| | `setup()` | `loop()` |
|---|---|---|
| Runs | Once, at the start | Again and again, forever |
| Used for | Getting things ready, like setting pins to OUTPUT | The main job, like blinking an LED |

When the Arduino gets to the closing `}` of `loop()`, it jumps back to the top of `loop()` and starts again. It never stops until you unplug it or upload a new sketch.

### Functions

A **function** is a named group of instructions. There are two ways you use functions:

1. **Define** (write) a function: you create it and decide what's inside. You define `setup()` and `loop()` in every sketch.
2. **Call** (use) a function: you run a function that already exists. Arduino already wrote `pinMode()`, `digitalWrite()`, and `delay()`. You just call them.

### Defining a function

```cpp
void setup() {         // the first line names the function
  pinMode(8, OUTPUT);  // the instructions inside the braces are the function's BODY
}                      // the closing brace ends the function
```

| Piece | Meaning |
|---|---|
| `void` | The function doesn't **give back** an answer when it's done. Some functions do give back an answer. You'll see those later. `setup` and `loop` always use `void`. |
| `setup` | The function's **name** |
| `()` | Parentheses. Every function has them, even when they're empty. |
| `{` and `}` | Start and end of the function's **body**: the instructions that belong to it |

### Calling a function

```cpp
delay(1000);
```

This line **calls** the `delay` function. The `1000` inside the parentheses is an **argument**: information you give the function so it knows what to do. `delay` needs one argument: how many milliseconds to wait.

Some functions need more than one argument. They are separated by **commas**:

```cpp
digitalWrite(8, HIGH);   // 2 arguments: WHICH pin (8), and on or off (HIGH)
pinMode(8, OUTPUT);      // 2 arguments: WHICH pin (8), and what kind of pin (OUTPUT)
```

**The order of arguments matters.** For `digitalWrite`, the pin always comes first. `digitalWrite(HIGH, 8)` would be wrong.

### Ready-made names

`LED_BUILTIN`, `HIGH`, `LOW`, and `OUTPUT` are **ready-made names** that Arduino created. They stand for numbers, but words are easier to read than numbers. For example, `LED_BUILTIN` means **13**, the pin of the built-in LED. These two lines do exactly the same thing:

```cpp
digitalWrite(LED_BUILTIN, HIGH);
digitalWrite(13, HIGH);
```

These names are written in ALL CAPS so they're easy to spot. (In programming, a name for a value that never changes is called a **constant**. You'll make your own in Lesson 3.)

### The big idea

> You **define** `setup()` and `loop()`. Inside them, you **call** functions like `pinMode()`, `digitalWrite()`, and `delay()`, and give them **arguments** inside the parentheses.

---

## 5. The Rules of Writing C++

C++ is very strict. The compiler won't guess what you meant. These are the rules that cause most beginner errors:

### Semicolons end instructions

Every instruction ends with a **semicolon** `;`, like a period at the end of a sentence.

```cpp
digitalWrite(8, HIGH);   // correct
digitalWrite(8, HIGH)    // ERROR: missing semicolon
```

Lines that start a block, like `void loop() {`, and closing braces `}` do **not** get semicolons.

### Curly braces group instructions

Curly braces `{ }` mark where a block of code starts and ends. Every `{` needs a matching `}`.

### Capital letters matter (case-sensitive)

C++ is **case-sensitive**. Upper- and lowercase letters are different.

| Correct | Wrong |
|---|---|
| `pinMode` | `pinmode`, `PinMode` |
| `digitalWrite` | `digitalwrite`, `DigitalWrite` |
| `HIGH`, `LOW`, `OUTPUT` | `high`, `Low`, `output` |

Arduino commands use **camelCase**: the first word is lowercase and each new word starts with a capital letter (`digitalWrite`, `pinMode`). Special values like `HIGH`, `LOW`, `OUTPUT`, and `LED_BUILTIN` are in ALL CAPS.

### Indentation (spacing)

The spaces at the start of lines inside `{ }` are called **indentation**. In C++, indentation is **not required**. The code works without it. But it makes code much easier to read, so always indent the lines inside a block by 2 spaces.

> **Shortcut:** in the Arduino IDE, press **Ctrl+T** (Windows) or **Cmd+T** (Mac) to fix the indentation of your whole sketch automatically.

---

## 6. Comments

A **comment** is a note for people. The compiler ignores it completely.

```cpp
// This is a one-line comment. Everything after // on this line is ignored.

/* This is a multi-line comment.
   Everything between the slash-star and the star-slash is ignored,
   even across several lines. */

digitalWrite(8, HIGH);  // A comment can also go at the end of a line of code.
```

**Why comment your code?**

- To explain **what** the code does and **why**, so other people can understand it.
- So **you** can understand it when you come back to it later.
- To put your name, the date, and what the sketch is for at the top.

**Commenting out:** putting `//` in front of a line of code turns it into a comment, so the Arduino skips it. This is a handy way to test what happens without a line, without deleting it.

---

## 7. Controlling a Pin: pinMode() and digitalWrite()

### Digital pins

The Uno R4 WiFi has **digital pins** labeled **D0** to **D13** along its top edge. A digital pin has only two states:

| State | In code | Voltage | LED |
|---|---|---|---|
| On | `HIGH` | 5 volts | Lights |
| Off | `LOW` | 0 volts | Dark |

**Digital** means "only two choices," like a light switch: on or off, nothing in between.

> **Avoid D0 and D1** for now. The board uses them for communication.

### pinMode(): set up the pin

```cpp
pinMode(pin, mode);
```

- **pin:** the pin number, like `8`.
- **mode:** `OUTPUT` if the Arduino will send power **out** of the pin (to an LED, for example). Later you'll use `INPUT` to **read** a button or sensor.

Usually you call `pinMode()` once, in `setup()`.

### digitalWrite(): turn the pin on or off

```cpp
digitalWrite(pin, value);
```

- **pin:** the pin number.
- **value:** `HIGH` (on, 5 volts) or `LOW` (off, 0 volts).

### How this connects to Lesson 1

In Lesson 1, the LED was connected to the **5V pin**, which is always on. Now it's connected to **D8**. When your code does `digitalWrite(8, HIGH)`, D8 gives 5 volts, just like the 5V pin did, and the LED lights. When your code does `digitalWrite(8, LOW)`, D8 gives 0 volts and the LED goes dark.

**The pin is like a switch that your code flips.**

### The built-in LED

The Uno R4 WiFi has a small LED on the board marked **L**. It's connected to **pin 13**. In code, you can call it **`LED_BUILTIN`**, a ready-made name that means 13.

```cpp
pinMode(LED_BUILTIN, OUTPUT);     // same as pinMode(13, OUTPUT);
digitalWrite(LED_BUILTIN, HIGH);  // same as digitalWrite(13, HIGH);
```

### Current limits

Each digital pin on the Uno R4 can only give about **8 mA** safely, and all pins together about **60 mA**. With a 1K resistor, a red LED uses about **3 mA**. That's why every LED in this class gets a **1K resistor**. (See the [Lesson 1 Study Guide, section 8](../ard01_oneLED/ard01_StudyGuide.md#8-why-1k-the-math).)

---

## 8. Waiting: delay() and Milliseconds

```cpp
delay(ms);
```

`delay()` makes the Arduino **wait** (do nothing) for a number of **milliseconds**.

| Milliseconds | Seconds |
|---|---|
| 1 | 0.001 (one thousandth) |
| 100 | 0.1 |
| 250 | 0.25 (a quarter second) |
| 500 | 0.5 (half a second) |
| 1000 | 1 |
| 2000 | 2 |
| 60000 | 60 (one minute) |

**To change seconds to milliseconds, multiply by 1000.** 3 seconds = 3000 ms.

### Why does Blink need delay()?

The Arduino is **fast**. It can run millions of instructions per second. Without any `delay()`, the LED would turn on and off thousands of times a second. Your eyes can't see that, so it would just look like it's on, but dimmer.

Your eyes can see a blink that lasts about 50 ms or longer. Anything much faster blurs together. That's also why a delay of 10 ms makes the LED look steady.

---

## 9. Following the Code Step by Step

Here is exactly what the Arduino does when it runs the external Blink sketch:

```cpp
void setup() {
  pinMode(8, OUTPUT);
}

void loop() {
  digitalWrite(8, HIGH);
  delay(500);
  digitalWrite(8, LOW);
  delay(500);
}
```

| Step | Instruction | What happens | Time |
|---|---|---|---|
| 1 | `pinMode(8, OUTPUT);` | Pin 8 is set up to send power out. (setup is done.) | 0 s |
| 2 | `digitalWrite(8, HIGH);` | LED on | 0 s |
| 3 | `delay(500);` | Wait | 0 to 0.5 s |
| 4 | `digitalWrite(8, LOW);` | LED off | 0.5 s |
| 5 | `delay(500);` | Wait | 0.5 to 1 s |
| 6 | (end of loop) | Jump back to the top of loop | 1 s |
| 7 | `digitalWrite(8, HIGH);` | LED on again | 1 s |
| ... | ... | Repeats forever | ... |

**One full blink (on + off) takes 500 + 500 = 1000 ms = 1 second.**

> **Common mistake:** if you remove the second `delay()`, the LED turns off and then **immediately** back on at the top of the loop. It's off for such a tiny moment that it looks like it never turns off.

---

## 10. Reading Error Messages

When you click **Verify** and something is wrong, the Output panel shows red error text. Don't panic. Read it. It tells you **what** is wrong and **which line**.

### Tips

1. **Read the first error first.** One mistake can cause several error messages. Fixing the first one often fixes the rest.
2. **Look at the line number**, and **also the line above it**.
3. Check spelling, capital letters, semicolons, and braces.

### Common errors

| Error message (part of it) | What it usually means | Example |
|---|---|---|
| `expected ';' before ...` | Missing semicolon, usually at the end of the line **above** | `delay(500)` instead of `delay(500);` |
| `'digitalwrite' was not declared in this scope` | A word is misspelled or has the wrong capital letters, so the compiler doesn't recognize it | `digitalwrite` instead of `digitalWrite` |
| `'high' was not declared in this scope` | Same problem with a value | `high` instead of `HIGH` |
| `expected '}' at end of input` | A `{` is missing its `}` | Last `}` of `loop()` deleted |
| `expected ')' before ...` | Missing closing parenthesis | `delay(500;` |
| `No device found` / upload error | Not a code error. The IDE can't find the board. | Wrong port, charge-only cable |

---

## 11. C++ Compared to Python

You've already used Python, so here's how the same ideas look in each language:

| Idea | Python | C++ (Arduino) |
|---|---|---|
| Comment | `# comment` | `// comment` |
| End of an instruction | End of the line | Semicolon `;` |
| Grouping code into a block | **Indentation** (required) | **Curly braces** `{ }` (indentation is just for looks) |
| Wait 1 second | `time.sleep(1)` (seconds) | `delay(1000);` (milliseconds) |
| Repeat forever | `while True:` | `loop()` repeats on its own |
| Run once at the start | Code at the top of the file | `setup()` |
| How it runs | Interpreted | Compiled |
| True and false | `True`, `False` | `true`, `false` (lowercase) |

**Blink in both languages** (the Python version is just for comparison; Python doesn't run on our Arduino):

```python
# Python (for comparison only)
import time
while True:
    led.on()
    time.sleep(0.5)
    led.off()
    time.sleep(0.5)
```

```cpp
// C++ on the Arduino
void loop() {
  digitalWrite(8, HIGH);
  delay(500);
  digitalWrite(8, LOW);
  delay(500);
}
```

---

## 12. Words to Know

| Word | Meaning |
|---|---|
| **Program** | A list of instructions a computer follows in order |
| **Sketch** | A program for an Arduino. Saved as a `.ino` file inside a folder with the same name. |
| **C++** | The programming language used for Arduino sketches |
| **Compiler** | A program that translates C++ into machine code the Arduino's chip can run |
| **Compile** | Translate code into machine code (the **Verify** button) |
| **Upload** | Send the compiled sketch to the Arduino (the **Upload** button) |
| **Machine code** | Instructions in the form of numbers that a computer chip runs directly |
| **Compiled language** | A language that is translated to machine code before it runs (C++) |
| **Interpreted language** | A language that is read and run one line at a time by an interpreter (Python) |
| **IDE** | Integrated Development Environment: a program for writing, checking, and uploading code |
| **Port** | The USB connection the computer uses to talk to the Arduino |
| **Function** | A named group of instructions, like `setup()`, `loop()`, or `delay()` |
| **Define** | Write a function and decide what's inside it. You define `setup()` and `loop()`. |
| **Call** | Use a function that already exists, like `delay(1000);` |
| **Argument** | A value you give a function inside its parentheses, like the `1000` in `delay(1000)` |
| **void** | Means a function doesn't give back an answer when it's done |
| **Constant** | A name for a value that never changes, like `LED_BUILTIN` (13) or `HIGH` |
| **setup()** | The function that runs once when the Arduino starts |
| **loop()** | The function that runs over and over forever |
| **Statement** | One instruction, ending with a semicolon |
| **Curly braces** `{ }` | Mark the start and end of a block of code |
| **Case-sensitive** | Uppercase and lowercase letters count as different |
| **camelCase** | Naming style: first word lowercase, each new word capitalized (`digitalWrite`) |
| **Indentation** | Spaces at the start of a line that show which block it belongs to |
| **Comment** | A note in the code for people. Ignored by the compiler. `//` or `/* */` |
| **Comment out** | Put `//` in front of code so it is skipped |
| **Digital pin** | A pin that is either on (HIGH, 5V) or off (LOW, 0V) |
| **OUTPUT** | A pin mode where the Arduino sends power out of the pin |
| **HIGH / LOW** | On (5 volts) / off (0 volts) |
| **LED_BUILTIN** | A name for pin 13, where the board's built-in **L** LED is connected |
| **Millisecond (ms)** | 1/1000 of a second. `delay()` uses milliseconds. |
| **Syntax error** | A mistake in how the code is written (spelling, missing `;`, missing `}`). Found when you compile. |

---

## 13. Practice Questions

1. What is the difference between `setup()` and `loop()`?
2. What does the **Verify** button do? How is it different from **Upload**?
3. What is a compiler?
4. Is C++ a compiled language or an interpreted language? What about Python?
5. What are two ways to write a comment in C++?
6. What two things does `digitalWrite()` need inside its parentheses?
7. What does `HIGH` mean, in volts? What about `LOW`?
8. How many milliseconds are in 2.5 seconds?
9. Find the **three** mistakes:
   ```cpp
   void setup() {
     pinMode(8, output);
   }

   void loop() {
     digitalWrite(8, HIGH)
     delay(500);
     DigitalWrite(8, LOW);
     delay(500);
   }
   ```
10. A sketch has `delay(250);` after turning the LED on and `delay(750);` after turning it off. How long does one full blink (on + off) take?
11. Your code uses pin 9, but your wire is in D8. What happens?
12. Why does the LED look like it's always on when both delays are 10?
13. Why do we use a 1K resistor with the LED on a digital pin?
14. In `pinMode(8, OUTPUT);`, what is the function's name, and what are its arguments?
15. What's the difference between **defining** a function and **calling** a function? Give one example of each from a Blink sketch.
16. What does `void` mean in `void loop()`?

<details>
<summary>Answers (try first!)</summary>

1. `setup()` runs once when the Arduino starts. `loop()` runs over and over forever after that.
2. **Verify** compiles the code and checks for mistakes, but doesn't send it to the board. **Upload** compiles it **and** sends it to the Arduino.
3. A program that translates C++ code into machine code the Arduino's chip can run.
4. C++ is **compiled**. Python is **interpreted**.
5. `// one line` and `/* one or more lines */`.
6. The **pin number** and the **value** (`HIGH` or `LOW`).
7. `HIGH` = 5 volts. `LOW` = 0 volts.
8. 2.5 × 1000 = **2500** ms.
9. (1) `output` should be `OUTPUT`. (2) Missing semicolon after `digitalWrite(8, HIGH)`. (3) `DigitalWrite` should be `digitalWrite`.
10. 250 + 750 = **1000 ms = 1 second** (on for a quarter second, off for three quarters).
11. The LED doesn't blink. The code is turning pin 9 on and off, but nothing is connected to pin 9.
12. The LED is blinking 50 times a second, which is too fast for your eyes to see, so it blurs into "on."
13. Each R4 pin can only give about 8 mA safely. The 1K resistor keeps the LED at about 3 mA.
14. The name is `pinMode`. The arguments are `8` (which pin) and `OUTPUT` (what kind of pin).
15. **Defining** means writing a function and what's inside it, like `void loop() { ... }`. **Calling** means using a function that already exists, like `delay(500);`.
16. The function doesn't give back an answer when it's done.

</details>

---

## 14. ODE Competencies Covered

From the ODE **Programming (145060)** course outline:

| Code | Competency | How this lesson covers it |
|---|---|---|
| 5.1.7 | Compare and contrast the functions and operations of compilers and interpreters | Compiling C++ for the Arduino vs. Python's interpreter |
| 5.4.1 | Configure options, preferences, and tools | Installing the board package, selecting the board and port |
| 5.4.2 | Write and edit code in the IDE | Writing Blink sketches in the Arduino IDE |
| 5.4.3 | Compile or interpret a working program | Verify and Upload |
| 5.4.6 | Correct syntax and runtime errors | Making mistakes on purpose and reading the error messages |
| 5.5.5 | Use appropriate naming conventions and apply comments | Commented sketches, camelCase names, sketch naming |
| 5.1.6 | Analyze the strengths and weaknesses of different languages | C++ compared to Python |
