# Lesson 4 Task: Pedestrian Crossing

At a crosswalk, cars have a green light until someone presses the **walk button**. Then the cars get yellow, then red, and the **walk light** comes on so people can cross. After a while, the cars get green again.

You'll build and program one.

Before you start, finish the [Lesson 4 Walkthrough](ard04_Walkthrough.md). Use the [Study Guide](ard04_StudyGuide.md) if you get stuck.

## Contents

- [Rules](#rules)
- [Part 1: Build the Circuit from the Schematic](#part-1-build-the-circuit-from-the-schematic)
- [Part 2: Program the Crossing](#part-2-program-the-crossing)
- [Bonus](#bonus)
- [What You Turn In](#what-you-turn-in)
- [If You Get Stuck](#if-you-get-stuck)

---

## Rules

1. **Fritzing first, then real.**
2. **1K resistor** for every LED.
3. **USB cable unplugged** while you build or change the circuit.
4. **Use variables:** `const int` for every pin, `int` for every time.
5. Header comment and comments on the important parts.
6. **Show Mr. McMaster** your working crossing.

---

## Part 1: Build the Circuit from the Schematic

![Pedestrian crossing schematic](diagrams/ard04_task_schematic.png)

| Part | Pin |
|---|---|
| Car light: red | D8 |
| Car light: yellow | D9 |
| Car light: green | D10 |
| **Walk light (white LED)** | **D11** |
| Walk button | D2 (other side to GND) |

You already have everything except the **white walk LED** on D11. **You decide where it goes.** (Hint: the top half of the breadboard is empty. If you use the top − rail, connect it to GND first.)

1. Build it in Fritzing. Save as **`ard04_crossing.fzz`**. Check for red (unconnected) ends.
2. Build it for real. Test the white LED with a Blink sketch on pin 11 before writing the crossing program.

---

## Part 2: Program the Crossing

Save the sketch as **`ard04_crossing`**.

### What it should do

1. **At the start:** cars are **green**. The walk light is **off**.
2. **The cars stay green** until someone presses the button.
3. **When the button is pressed:**

| Step | Car light | Walk light | How long |
|---|---|---|---|
| 1 | **Yellow** | off | `yellowTime` (about 2 seconds) |
| 2 | **Red** | off | `safetyTime` (about 1 second) |
| 3 | Red | **ON** | `walkTime` (about 5 seconds) |
| 4 | Red | off | `safetyTime` |
| 5 | **Green** | off | (stays green until the next press) |

4. **Serial Monitor:** print a message at each step, like:

   ```
   Cars: GREEN
   Button pressed
   Cars: YELLOW
   Cars: RED
   WALK
   DON'T WALK
   Cars: GREEN
   ```

**Hints:**

- In `setup()`, turn the green light on, so the cars start on green.
- In `loop()`, read the button. Put the **whole crossing sequence** inside `if (buttonState == LOW) { ... }`.
- If the button isn't pressed, nothing needs to change, so you may not need an `else` at all.
- Draw a quick flowchart first: one diamond ("Is the button pressed?") and the steps for "yes."

### Show Mr. McMaster

Show Mr. McMaster the cars waiting on green, then press the button and show the full crossing.

---

## Bonus

Finished early? Try one or both:

1. **Hurry-up blink:** at the end of the walk time, make the walk light **blink 3 times** before it turns off, to warn people to finish crossing.
2. **People counter:** count how many times the crossing has been used, and print it: `Crossing number 3`. (Hint: where does the counter variable need to be declared so it doesn't reset? Look at Lesson 3's `cycleCount`.)

---

## What You Turn In

1. **Sign-off from Mr. McMaster.**
2. These files in your Arduino GitHub repository, in a folder named **`ard04`**. Commit and push.

| File | What it is |
|---|---|
| `ard04_crossing.fzz` | Your Fritzing circuit |
| `ard04_crossing/ard04_crossing.ino` | Your crossing sketch |

### Grading (out of 5)

| What's checked | Points |
|---|---|
| Circuit: Fritzing file correct, and the walk LED and button work on the real breadboard | 1 |
| Cars wait on green until the button is pressed, using `if` | 1 |
| The full crossing sequence in the right order, shown to Mr. McMaster | 1.5 |
| Uses `const int` for pins and `int` for times, Serial messages, and comments | 1.5 |

---

## If You Get Stuck

- **The sequence runs over and over without pressing:** check for `=` instead of `==`, or `HIGH` instead of `LOW`. With `INPUT_PULLUP`, pressed is `LOW`.
- **Nothing happens when you press:** run `ard04_readButton` and check that the Serial Monitor shows `0` when you press.
- **The white LED is dim:** white LEDs need about 3 volts, so with a 1K resistor they get less current than red ones. That's normal.
- **Green stays on during the crossing:** you turned yellow on but forgot to turn green off.
