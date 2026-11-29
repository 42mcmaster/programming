# Lesson 3 Task: Two-Way Intersection

A real intersection has **two** sets of traffic lights: one for cars going **north-south** (Direction A) and one for cars going **east-west** (Direction B). They have to work together. **The two directions must never be green at the same time.**

Before you start, finish the [Lesson 3 Walkthrough](ard03_Walkthrough.md). Use the [Study Guide](ard03_StudyGuide.md) if you get stuck.

## Contents

- [Rules](#rules)
- [Part 1: Build the Circuit from the Schematic](#part-1-build-the-circuit-from-the-schematic)
- [Part 2: Program the Intersection](#part-2-program-the-intersection)
- [Bonus](#bonus)
- [What You Turn In](#what-you-turn-in)
- [If You Get Stuck](#if-you-get-stuck)

---

## Rules

1. **Fritzing first, then real.**
2. **1K resistor** for every LED.
3. **USB cable unplugged** while you build or change the circuit.
4. **Use variables:** a `const int` for every pin, and an `int` for every time. No plain pin numbers or times inside `loop()`.
5. Header comment with your name and what the sketch does. Comment the important parts.
6. **Show Mr. McMaster** your working intersection.

---

## Part 1: Build the Circuit from the Schematic

![Two-way intersection schematic](diagrams/ard03_task_schematic.png)

| Direction | Red | Yellow | Green |
|---|---|---|---|
| **A** (North-South) | D8 | D9 | D10 |
| **B** (East-West) | D5 | D6 | D7 |

Direction A is your walkthrough traffic light. You need to add Direction B.

**You decide where Direction B goes on the breadboard.** There isn't room for three more in the bottom half the way the walkthrough built them, so you'll need to plan:

- You can use the **top half** of the breadboard. The top half has its own rails. **To use the top − rail, connect it to GND** with a wire from another **GND** pin on the Arduino (or a wire from the bottom − rail to the top − rail).
- Or you can make your LED circuits narrower. A resistor doesn't have to span 5 columns.

1. Build it in Fritzing first. Save as **`ard03_intersection.fzz`**. Check for red (unconnected) ends.
2. Build it for real. Test each new LED by changing the pin number in a Blink sketch, before you write the intersection program.

---

## Part 2: Program the Intersection

Save the sketch as **`ard03_intersection`**.

### The sequence

| Phase | Direction A | Direction B | How long |
|---|---|---|---|
| 1 | **Green** | Red | `greenTime` |
| 2 | **Yellow** | Red | `yellowTime` |
| 3 | Red | Red | `allRedTime` |
| 4 | Red | **Green** | `greenTime` |
| 5 | Red | **Yellow** | `yellowTime` |
| 6 | Red | Red | `allRedTime` |
| | *(back to phase 1)* | | |

Phases 3 and 6 are **all-red** phases: both directions are red for a moment so the intersection can clear before the other direction goes. Real traffic lights do this.

### Requirements

- Use these variables (you pick good values, in milliseconds):
  - `greenTime` (try about 4000)
  - `yellowTime` (try about 1500)
  - `allRedTime` (try about 1000)
- **Serial Monitor:** at the start of each phase, print what both directions are showing, like:

  ```
  A: GREEN   B: RED
  A: YELLOW  B: RED
  A: RED     B: RED
  A: RED     B: GREEN
  ```

**Hints:**

- Plan it on paper first. For each phase, which LEDs turn **on** and which turn **off**?
- Only change the LEDs that need to change. For example, going from phase 1 to phase 2, B's red stays on, so you only need to turn A's green off and A's yellow on.
- Test each phase as you write it. Write phase 1, upload, check it. Then add phase 2.
- **Check the safety rule:** watch carefully. A and B must never be green or yellow at the same time.

### Show Mr. McMaster

Show Mr. McMaster your intersection running through all 6 phases, with the Serial Monitor open.

---

## Bonus

Finished early? Try one or both:

1. **Cycle counter:** count the cycles with a variable and print `Cycle 1`, `Cycle 2`, and so on.
2. **Calculate the cycle time:** in `setup()`, use math to calculate how long one full cycle takes, store it in a variable named `cycleTime`, and print it:

   ```
   One full cycle takes 13000 ms
   ```

   (Hint: there are 2 green phases, 2 yellow phases, and 2 all-red phases.)

---

## What You Turn In

1. **Sign-off from Mr. McMaster.**
2. These files in your Arduino GitHub repository, in a folder named **`ard03`**. Commit and push.

| File | What it is |
|---|---|
| `ard03_intersection.fzz` | Your Fritzing circuit |
| `ard03_intersection/ard03_intersection.ino` | Your intersection sketch |

### Grading (out of 5)

| What's checked | Points |
|---|---|
| Circuit: Fritzing file correct, and all 6 LEDs work on the real breadboard | 1 |
| All 6 phases in the right order, never green/yellow in both directions at once, shown to Mr. McMaster | 2 |
| Uses `const int` for all pins and `int` variables for all times | 1 |
| Serial Monitor messages for each phase, plus a header comment and comments | 1 |

---

## If You Get Stuck

- **A new LED won't light?** Test it alone with a Blink sketch on its pin. Check its direction and its connection to GND. If it's in the top half, is the top − rail connected to GND?
- **Two lights on at the wrong time?** Add a `Serial.println()` at each phase and watch which phase the problem happens in. Then check which `digitalWrite()` lines are in that phase.
- **An LED stays on forever?** Somewhere it's turned `HIGH` but never turned `LOW`.
- **`not declared in this scope`?** Check spelling and capitals, and make sure the variable is declared at the top, before `setup()`.
