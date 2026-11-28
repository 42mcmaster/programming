# Lesson 2 Walkthrough: Blink an LED with Code

In Lesson 1, the LED was always on, because it got power from the 5V pin. In this lesson, you will write your first **code** and use it to turn an LED on and off.

You will:

1. Set up the **Arduino IDE**, the program you use to write code and send it to the Arduino.
2. Blink the small LED that is built into the Arduino. (No wiring.)
3. Change your Lesson 1 circuit so the LED gets its power from a **pin** that your code controls.
4. Blink the LED on your breadboard.

## Contents

- [What You Need](#what-you-need)
- [Part 1: Set Up the Arduino IDE](#part-1-set-up-the-arduino-ide)
- [Part 2: Your First Sketch: Blink the Built-In LED](#part-2-your-first-sketch-blink-the-built-in-led)
- [Part 3: Make Mistakes on Purpose](#part-3-make-mistakes-on-purpose)
- [Part 4: Change the Timing](#part-4-change-the-timing)
- [Part 5: Move the LED to a Pin](#part-5-move-the-led-to-a-pin)
- [Part 6: Blink the LED on the Breadboard](#part-6-blink-the-led-on-the-breadboard)
- [Part 7: Experiments](#part-7-experiments)
- [If Something Doesn't Work](#if-something-doesnt-work)
- [Completion Checklist](#completion-checklist)

---

## What You Need

| Part | How many |
|---|---|
| Arduino Uno R4 WiFi and USB-C cable | 1 |
| Your Lesson 1 circuit (breadboard, 1K resistor, LED, wires) | 1 |
| One extra jumper wire (any color **except** red or black) | 1 |

---

## Part 1: Set Up the Arduino IDE

**IDE** stands for **Integrated Development Environment**. It's one program that has everything you need: a place to type code, a button to check it, and a button to send it to the Arduino.

### Open the IDE and install the board package

1. Open **Arduino IDE** (version 2). If it isn't installed, ask Mr. McMaster.
2. The IDE needs to know about our board. Click the **Boards Manager** icon on the left side (it looks like a circuit board), or go to **Tools > Board > Boards Manager**.
3. Search for **UNO R4**.
4. Find **Arduino UNO R4 Boards** and click **Install**. (If it says **Installed** or **Remove**, it's already done.)

### Connect the board

1. Plug the USB-C cable into the Arduino and the computer.
2. At the top of the IDE, click the **Select Board** dropdown.
3. Pick **Arduino UNO R4 WiFi**. It will show the **port** it's connected to (on a Mac it looks like `/dev/cu.usbmodem...`, on Windows it looks like `COM3`).

> **Port** means the USB connection the computer uses to talk to the Arduino. If no port shows up, see [If Something Doesn't Work](#if-something-doesnt-work).

### The buttons you'll use

| Button | Name | What it does |
|---|---|---|
| ✓ (check mark) | **Verify** | Checks your code for mistakes and **compiles** it (turns it into instructions the Arduino understands). It does **not** send anything to the board. |
| → (right arrow) | **Upload** | Verifies the code, then **sends** it to the Arduino. The Arduino starts running it right away. |

The panel at the bottom is the **Output** panel. It shows messages, including error messages when something is wrong.

---

## Part 2: Your First Sketch: Blink the Built-In LED

A program for an Arduino is called a **sketch**.

The Uno R4 WiFi has a tiny LED built onto the board, marked **L**. It is connected to **pin 13**. You don't need any wiring to use it.

### Start a new sketch

1. Click **File > New Sketch**.
2. Click **File > Save As**. Name it **`ard02_blinkBuiltIn`** and save it in your Arduino folder.

   > The IDE puts every sketch in a **folder with the same name**. The sketch file ends in **`.ino`**. That's normal.

3. You'll see two empty sections called `setup()` and `loop()`. **Delete everything** and type the code below, **including the comments** (the lines that start with `//`). **Type it yourself.** Don't copy and paste. Typing it is how you learn it.

```cpp
// Lesson 2: Blink the built-in LED
// Lines that start with // are comments: notes for people. The Arduino ignores them.

// setup() is a FUNCTION: a named group of instructions.
// "void" means the function doesn't give back an answer when it's done.
// setup() runs ONE time, when the Arduino turns on.
void setup() {                    // { starts the function's instructions
  pinMode(LED_BUILTIN, OUTPUT);   // CALL the pinMode function: make the LED's pin send power OUT
}                                 // } ends the function

// loop() is also a function. It runs over and over, forever.
void loop() {
  digitalWrite(LED_BUILTIN, HIGH);  // CALL digitalWrite: turn the pin ON (HIGH = 5 volts)
  delay(1000);                      // CALL delay: wait 1000 milliseconds (1 second)
  digitalWrite(LED_BUILTIN, LOW);   // turn the pin OFF (LOW = 0 volts)
  delay(1000);                      // wait 1 second, then loop() starts over at the top
}
```

4. Click **Verify** (✓). The Output panel should say **Done compiling**. If you see red error text, check your typing against the code above.
5. Click **Upload** (→). Wait for **Done uploading**.
6. Look at the board. The **L** LED should blink: on for 1 second, off for 1 second.

> The R4 WiFi may have been showing an animation on its LED grid (the matrix). That stops when you upload your own sketch. That's normal.

### The big idea

Every Arduino sketch works like this:

- **You write two functions:** `setup()` and `loop()`. You decide what goes inside them.
- **Inside them, you call functions that Arduino already wrote:** `pinMode()`, `digitalWrite()`, and `delay()`. **Calling** a function means using it.
- **You give a function information inside its parentheses.** These values are called **arguments**. If there's more than one, they are separated by commas.

Here's one line, taken apart:

```
  digitalWrite(LED_BUILTIN, HIGH);
  │            │            │    │
  │            │            │    └── the semicolon ends the instruction
  │            │            └─────── argument 2: on or off (HIGH = on)
  │            └──────────────────── argument 1: WHICH pin (LED_BUILTIN is a name for pin 13)
  └───────────────────────────────── the function's name: digitalWrite means "set a pin on or off"
```

`LED_BUILTIN`, `HIGH`, `LOW`, and `OUTPUT` are **ready-made names** that Arduino created so code is easier to read. `LED_BUILTIN` means pin **13**. So these two lines do exactly the same thing:

```cpp
digitalWrite(LED_BUILTIN, HIGH);
digitalWrite(13, HIGH);
```

### Three C++ rules you just used

1. **Every instruction ends with a semicolon `;`**. It's like the period at the end of a sentence.
2. **Curly braces `{ }` group instructions together.** Everything between `setup()`'s `{` and `}` belongs to `setup()`. Everything between `loop()`'s `{` and `}` belongs to `loop()`.
3. **Capital letters matter.** `digitalWrite` works. `digitalwrite` or `DigitalWrite` does not.

> Want more detail? See [Study Guide section 4: Functions](ard02_StudyGuide.md#4-how-a-sketch-is-organized-setup-and-loop).

---

## Part 3: Make Mistakes on Purpose

Everyone makes typing mistakes. The important skill is reading the error message and finding the problem. Try each mistake below, click **Verify**, read the error, then fix it.

1. **Delete the semicolon** at the end of `delay(1000);` (the first one). Click Verify.
   - The error will say something like **`expected ';' before ...`**.
   - Notice the error often points to the line **after** the missing semicolon. The compiler only notices the problem when it reaches the next line.
2. Put the semicolon back. Now change `digitalWrite` to **`digitalwrite`** (lowercase w). Click Verify.
   - The error will say something like **`'digitalwrite' was not declared in this scope`**. "Not declared" usually means **a spelling or capital-letter mistake**.
3. Fix it. Now **delete the last `}`** at the very bottom. Click Verify.
   - The error will say something like **`expected '}' at end of input`**. You're missing a closing brace.
4. Fix it, Verify, and make sure it says **Done compiling** again.

> **Tip:** the IDE highlights matching braces. Click right after a `{` and its matching `}` gets a box around it.

---

## Part 4: Change the Timing

Change the numbers in the `delay()` lines and upload after each change. Watch the **L** LED.

1. Change both delays to **`200`**. (Fast blink.)
2. Change both delays to **`2000`**. (Slow blink.)
3. Make it **on for a short time and off for a long time**: first delay `100`, second delay `900`. (A short flash once a second.)
4. Change both delays to **`10`**. What happens? Can you still see it blinking?

   > At 10 milliseconds, the LED blinks 50 times a second. That's too fast for your eyes, so it looks like it's on all the time, just a little dimmer.

---

## Part 5: Move the LED to a Pin

Now you'll change your Lesson 1 circuit so pin **D8** powers the LED instead of the 5V pin.

![Lesson 2 build diagram](diagrams/ard02_build_diagram.png)

### In Fritzing first

1. Open your Lesson 1 file `ard01_oneLED.fzz` and click **File > Save As**. Name it **`ard02_blink.fzz`**.
2. Delete the **red wire** from 5V to the + rail, and the **red jumper** from the + rail to j5.
3. Make a new wire from Arduino pin **D8** to hole **f5**. Right-click it and pick an orange (or any color except red or black) **Wire Color**.
4. Check that no wire or leg ends are red. Save.

> Hover over the Arduino's pins to find **D8**. On the real board, the digital pins (D0 to D13) are along the **top** edge. For a labeled picture of the whole board, see [Arduino Uno R4 WiFi: Parts of the Board](../reference/arduinoR4_BoardGuide.md).

### Then for real

**Unplug the USB cable first.**

| Step | What to do |
|---|---|
| 0 | Take out the **red wire** (5V to + rail) and the **red jumper** (+ rail to j5). |
| 1 | Leave the **black wire** from GND to the − rail. |
| 2 | Add an **orange wire** (or any color except red or black) from pin **D8** to hole **f5**. |
| 3–5 | Leave the resistor (h5 to h10), LED (long leg g10, short leg g11), and black jumper (j11 to − rail) where they are. |

Look at the [schematic](diagrams/ard02_schematic.png). It's the same as Lesson 1, except the power comes from **D8**.

**Why the resistor matters even more now:** each pin on the Uno R4 can only give about **8 mA** safely. With our 1K resistor, the LED gets about **3 mA**. That's safe. That's why we always use 1K.

---

## Part 6: Blink the LED on the Breadboard

1. Click **File > New Sketch**, then **File > Save As** and name it **`ard02_blinkExternal`**.
2. Delete everything and type:

```cpp
// Lesson 2: Blink an LED on the breadboard
// Circuit: pin D8 -> 1K resistor -> LED -> GND

void setup() {
  pinMode(8, OUTPUT);     // argument 1 is the pin number: 8. Pin 8 sends power out.
}

void loop() {
  digitalWrite(8, HIGH);  // pin 8 ON (5 volts): LED on
  delay(500);             // wait half a second (500 milliseconds)
  digitalWrite(8, LOW);   // pin 8 OFF (0 volts): LED off
  delay(500);             // wait half a second
}
```

3. Plug in the USB cable. **Verify**, then **Upload**.
4. The LED on your breadboard should blink twice a second.

**What changed from Part 2?** Instead of `LED_BUILTIN` (pin 13), the code uses **`8`**, the pin your orange wire is connected to. **The pin number in your code must match the pin your wire is in.**

> The comments after `//` on each line are for you. Good programmers comment their code so other people (and their future selves) can understand it.

---

## Part 7: Experiments

Try each one. Upload after every change.

1. **Wrong pin:** change all three `8`s in your code to **`9`**, but **don't move the wire**. Upload. What happens? Why? (Change it back after.)
2. **Forget pinMode:** put `//` in front of the `pinMode` line so the Arduino skips it. Upload. Does the LED still light? (It may stay off or be very dim. Without `pinMode(8, OUTPUT)`, the pin isn't set up to send power out properly.) Remove the `//` after.
3. **Heartbeat:** make the LED blink like a heartbeat: on 100, off 100, on 100, off 700. (You'll need 4 `digitalWrite` lines and 4 `delay` lines.)
4. **Built-in and breadboard together:** add `pinMode(LED_BUILTIN, OUTPUT);` to setup, then make the **L** LED turn on when the breadboard LED turns off, and off when it turns on.

---

## If Something Doesn't Work

### No port shows up / upload fails

1. **Try a different USB cable.** Some cables only charge and can't send data. This is the most common problem.
2. Try a different USB port on the computer.
3. Make sure **Arduino UNO R4 WiFi** is selected at the top of the IDE, and that its port is selected.
4. Press the **RESET** button on the Arduino **twice quickly**, then try uploading again.
5. Unplug the board, wait 5 seconds, plug it back in.

### The code uploads but the LED doesn't blink

1. **Does the built-in L LED blink with the Part 2 sketch?** If yes, the board and upload are fine, and the problem is the breadboard or the pin number.
2. **Is the pin number in the code the same as the wire?** Pin 8 in the code means the wire must be in **D8**.
3. Is the LED backward? Long leg goes toward the resistor (column 10).
4. Is the black jumper going from the LED's short leg column (11) to the − rail?
5. Is the black wire from **GND** to the − rail still there?

### Red error text when you Verify

- Read the **first** error. The others are often caused by the first one.
- Look at the line it points to, **and the line above it** (missing semicolons are reported on the next line).
- Check spelling and capital letters: `pinMode`, `digitalWrite`, `HIGH`, `LOW`, `OUTPUT`, `delay`.
- Check that every `{` has a matching `}`.
- Still stuck? Compare your code, line by line, with the finished sketches in the [`code`](code/) folder.

---

## Completion Checklist

- [ ] The Arduino IDE has the UNO R4 board package, and I can select my board and port.
- [ ] I uploaded `ard02_blinkBuiltIn` and the **L** LED blinks.
- [ ] I made the three mistakes on purpose and read each error message.
- [ ] I changed the timing and saw what happens at 10 milliseconds.
- [ ] I updated my circuit in Fritzing (`ard02_blink.fzz`) and on the real breadboard so D8 powers the LED.
- [ ] I uploaded `ard02_blinkExternal` and the breadboard LED blinks.
- [ ] I did the experiments in Part 7.
- [ ] I finished the task in [`ard02_Task.md`](ard02_Task.md).
