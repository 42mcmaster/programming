# Lesson 6 Task: Bar Graph and SOS, the Short Way

You'll write two programs with **arrays** and **for loops**. The second one is a rewrite of your Lesson 2 SOS program, so you can see how much shorter loops make it.

Use your 6-LED circuit from the walkthrough. Before you start, finish the [Lesson 6 Walkthrough](ard06_Walkthrough.md). Use the [Study Guide](ard06_StudyGuide.md) if you get stuck.

## Contents

- [Rules](#rules)
- [Program 1: Bar Graph](#program-1-bar-graph)
- [Program 2: SOS with Loops](#program-2-sos-with-loops)
- [Bonus](#bonus)
- [What You Turn In](#what-you-turn-in)
- [If You Get Stuck](#if-you-get-stuck)

---

## Rules

1. **Use `for` loops.** No copy-and-pasted repeated lines.
2. **Program 1 must use the `ledPins` array** and `numLeds`.
3. **Use variables** for the times.
4. Header comment and comments on the important parts.
5. **Show Mr. McMaster** each working program.

---

## Program 1: Bar Graph

Many devices show a level with a row of lights that fills up: phone signal bars, volume meters, battery chargers.

Make the 6 LEDs act like a bar graph:

1. **Fill up:** turn the LEDs on **one at a time**, left to right, and **leave each one on**. (When it's done, all 6 are on.)
2. **Hold** for half a second.
3. **Empty:** turn them off **one at a time**, from **right to left** (the last one on is the first one off).
4. **Hold** for half a second, then repeat.

Save it as **`ard06_barGraph`**.

**Hints:**

- This takes **two** `for` loops in `loop()`: one counting up and one counting down.
- What's the difference between the chaser and the bar graph? In the chaser, each LED turns **off** right after it turns on. In the bar graph, it **stays on**.
- For the empty loop, start at the **last index** (`numLeds - 1`) and keep going while `i >= 0`.
- Use variables like `stepTime` (try 150) and `holdTime` (try 500).

### Show Mr. McMaster

Show the bar filling and emptying.

---

## Program 2: SOS with Loops

In Lesson 2, your SOS program was long because every dot and dash was written out. Now, rewrite it with loops.

Use **one LED** (the one on **D2**) and the **same timing** as Lesson 2:

| Thing | How long |
|---|---|
| Dot | on 200 ms |
| Dash | on 600 ms |
| Gap between dots or dashes inside a letter | off 200 ms |
| Gap between letters | off 600 ms |
| Gap after SOS, before it repeats | off 2000 ms |

Save it as **`ard06_sosLoops`**.

**Hints:**

- Each letter is **3 of the same thing**. That's a `for` loop that runs 3 times.
- You'll have 3 loops: S (3 dots), O (3 dashes), S (3 dots).
- Use variables for the times: `dotTime`, `dashTime`, `gapTime`, and so on.
- Each loop ends with a 200 ms gap after the last flash. So after the loop, you only need to wait **400 more** to make the 600 ms gap between letters. (`letterGap - gapTime`)

### Compare

Open your Lesson 2 `ard02_sos` sketch next to this one. In a comment at the top of `ard06_sosLoops`, write how many lines of code each version has inside `loop()`.

### Show Mr. McMaster

Show the LED sending SOS. It should look exactly like your Lesson 2 version.

---

## Bonus

Finished early? Try one or more:

1. **Center out:** the two middle LEDs light first, then the next two out, then the two ends. Then it reverses. (Hint: think about which two indexes light together: 2 and 3, then 1 and 4, then 0 and 5.)
2. **Speed-up chaser:** each time the chaser goes across, it gets a little faster (subtract from `waitTime`). When it gets very fast, reset it to slow. (You'll need an `if`.)
3. **Button control:** add a pushbutton on a free pin (like D8) with `INPUT_PULLUP`. When the button is held, the chaser goes **backward**.

---

## What You Turn In

1. **Sign-off from Mr. McMaster** for Program 1 and Program 2.
2. These files in your Arduino GitHub repository, in a folder named **`ard06`**. Commit and push.

| File | What it is |
|---|---|
| `ard06_ledChaser.fzz` | Your Fritzing circuit from the walkthrough |
| `ard06_barGraph/ard06_barGraph.ino` | Program 1 |
| `ard06_sosLoops/ard06_sosLoops.ino` | Program 2 |

### Grading (out of 5)

| What's checked | Points |
|---|---|
| Fritzing file correct, and all 6 LEDs work on the real breadboard | 1 |
| Program 1: fills up, holds, empties in reverse, using the array and two `for` loops; shown to Mr. McMaster | 1.5 |
| Program 2: correct SOS timing using `for` loops; shown to Mr. McMaster | 1.5 |
| Time variables, the line-count comparison comment, and other comments | 1 |

---

## If You Get Stuck

- **Bar graph: all LEDs turn on at once:** the `delay()` needs to be **inside** the loop's `{ }`, after each `digitalWrite`.
- **Bar graph: the empty part skips the first LED:** check the condition. To include index 0, use `i >= 0`, not `i > 0`.
- **Bar graph: the empty part does nothing:** you started at `numLeds` instead of `numLeds - 1`, or used `i++` instead of `i--`.
- **SOS: the dots blur together:** each loop needs an off-delay (`gapTime`) after turning the LED off, inside the loop.
- **`expected ';'` on a `for` line:** use semicolons between the three parts, not commas.
