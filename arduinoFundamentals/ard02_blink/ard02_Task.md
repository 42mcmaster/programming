# Lesson 2 Task: Two LEDs, Two Programs

Build a circuit with two LEDs on two different pins, then write two programs that blink them in patterns.

Before you start, finish the [Lesson 2 Walkthrough](ard02_Walkthrough.md). Use the [Study Guide](ard02_StudyGuide.md) if you get stuck.

## Contents

- [Rules](#rules)
- [Part 1: Build the Circuit from the Schematic](#part-1-build-the-circuit-from-the-schematic)
- [Part 2: Program 1, Alternating Lights](#part-2-program-1-alternating-lights)
- [Part 3: Program 2, SOS in Morse Code](#part-3-program-2-sos-in-morse-code)
- [Bonus: Your Own Pattern](#bonus-your-own-pattern)
- [What You Turn In](#what-you-turn-in)
- [If You Get Stuck](#if-you-get-stuck)

---

## Rules

1. **Fritzing first, then real.**
2. **1K resistor** for every LED.
3. **USB cable unplugged** while you build or change the circuit.
4. **Type your own code.** Put a comment at the top of each sketch with your name and what the sketch does, and comment the important lines.
5. **Show Mr. McMaster** each working program.

---

## Part 1: Build the Circuit from the Schematic

![Two LEDs on two pins schematic](diagrams/ard02_task_schematic.png)

- **LED 1** is on pin **D8**. **LED 2** is on pin **D9**.
- Each LED has its own 1K resistor.
- Both LEDs connect to **GND** (use the − rail).
- You don't need the 5V pin at all. The pins supply the power.

1. Build it in Fritzing. Save it as **`ard02_twoLEDs.fzz`**. Check for red (unconnected) ends.
2. Build it on your real breadboard. (Your Lesson 2 walkthrough circuit is already LED 1. You only need to add LED 2.)

> Before writing any programs, test your wiring: change the pin number in `ard02_blinkExternal` from 8 to 9 and upload. LED 2 should blink. Change it back to 8 and LED 1 should blink.

---

## Part 2: Program 1, Alternating Lights

Make the LEDs take turns, like the flashing lights at a railroad crossing:

- LED 1 **on**, LED 2 **off**, for half a second.
- Then LED 1 **off**, LED 2 **on**, for half a second.
- Repeat forever.

Save the sketch as **`ard02_alternate`**.

**Hints:**

- You need **two** `pinMode()` lines in `setup()`, one for each pin.
- In `loop()`, you can put two `digitalWrite()` lines in a row (one for each LED) before a `delay()`. They happen so fast that both LEDs change at the same moment.

### Show Mr. McMaster

Show Mr. McMaster your LEDs alternating.

---

## Part 3: Program 2, SOS in Morse Code

**SOS** is the international distress signal. In Morse code:

- **S** = dot dot dot (· · ·)
- **O** = dash dash dash (− − −)

So SOS is: **· · · − − − · · ·**

Make **LED 1** flash SOS using these timing rules:

| Thing | How long |
|---|---|
| **Dot** | LED on for **200 ms** |
| **Dash** | LED on for **600 ms** |
| Gap between dots or dashes **inside** a letter | LED off for **200 ms** |
| Gap **between letters** (between S and O, and O and S) | LED off for **600 ms** |
| Gap after the whole SOS, before it repeats | LED off for **2000 ms** |

Save the sketch as **`ard02_sos`**.

**Hints:**

- Write it one letter at a time. Get the first **S** working, upload, and count the flashes. Then add the **O**, then the last **S**.
- Use comments to label each letter, like `// ---- S ----`.
- Your code will be long. That's OK. In a later lesson, you'll learn ways to make it much shorter.
- Watch closely: can you tell the dots from the dashes? Can you see the longer gaps between letters?

### Show Mr. McMaster

Show Mr. McMaster your LED sending SOS. He should be able to see three short, three long, three short.

---

## Bonus: Your Own Pattern

Finished early? Make your own pattern using **both** LEDs, and save it as **`ard02_myPattern`**. Some ideas:

- **Police lights:** LED 1 flashes twice quickly, then LED 2 flashes twice quickly, and repeat.
- **Your initials in Morse code.** (Look up the Morse code for your letters.)
- **Both LEDs send SOS**, but LED 2 lights only during the dashes.

Show Mr. McMaster.

---

## What You Turn In

1. **Sign-off from Mr. McMaster** for Program 1 and Program 2 (he checks you off in class).
2. These files in your Arduino GitHub repository, in a folder named **`ard02`**. Commit and push.

| File | What it is |
|---|---|
| `ard02_twoLEDs.fzz` | Your Fritzing circuit |
| `ard02_alternate/ard02_alternate.ino` | Program 1 |
| `ard02_sos/ard02_sos.ino` | Program 2 |
| `ard02_myPattern/ard02_myPattern.ino` | Bonus (optional) |

> Copy the whole sketch **folder** (not just the `.ino` file) into your `ard02` folder.

### Grading (out of 5)

| What's checked | Points |
|---|---|
| Circuit: Fritzing file correct, and the real circuit works with both LEDs | 1 |
| Program 1 works and was shown to Mr. McMaster | 1.5 |
| Program 2 works, with correct dot/dash timing, and was shown to Mr. McMaster | 1.5 |
| Code has a header comment and comments on the important lines | 1 |

---

## If You Get Stuck

- **LED 2 won't light?** Test it with `ard02_blinkExternal` changed to pin 9. If it still won't light, check the LED direction and that its black jumper goes to the − rail.
- **Red error text?** See [Study Guide section 10: Reading Error Messages](ard02_StudyGuide.md#10-reading-error-messages).
- **SOS looks wrong?** Slow it down to check: temporarily make every delay 5 times longer so you can count each flash. Then change it back.
- **Both LEDs do the same thing?** Check that one `digitalWrite()` uses pin 8 and the other uses pin 9.
