# Lesson 1 Study Guide: Electricity, Breadboards, LEDs, and Resistors

This guide explains everything in Lesson 1. Use it to study, and keep it as a reference for later lessons. Every lesson after this one builds on these ideas.

## Contents

1. [What Electricity Is](#1-what-electricity-is)
2. [Voltage, Current, and Resistance](#2-voltage-current-and-resistance)
3. [What a Circuit Is](#3-what-a-circuit-is)
4. [The Arduino's Power Pins](#4-the-arduinos-power-pins)
5. [The Breadboard](#5-the-breadboard)
6. [The LED](#6-the-led)
7. [The Resistor](#7-the-resistor)
8. [Why 1K? (The Math)](#8-why-1k-the-math)
9. [Reading a Circuit Diagram (Schematic)](#9-reading-a-circuit-diagram-schematic)
10. [Safety Rules](#10-safety-rules)
11. [Words to Know](#11-words-to-know)
12. [Practice Questions](#12-practice-questions)
13. [ODE Competencies Covered](#13-ode-competencies-covered)

---

## 1. What Electricity Is

Everything is made of tiny particles. Some of those particles, called **electrons**, can move through metal. **Electricity** is the flow of electrons through a material.

- Materials that let electricity flow easily are **conductors**. Examples: copper, the metal legs on parts, the metal strips inside a breadboard.
- Materials that block electricity are **insulators**. Examples: plastic, rubber, the plastic coating on jumper wires.

That is why a jumper wire is metal on the inside (to carry electricity) and plastic on the outside (so it doesn't touch anything it shouldn't).

---

## 2. Voltage, Current, and Resistance

These three words come up in every lesson. A good way to think about them is **water in a pipe**.

| Word | What it means | Water comparison | Unit | Symbol |
|---|---|---|---|---|
| **Voltage** | How hard the electricity is being pushed | Water pressure | volts (V) | V |
| **Current** | How much electricity is flowing | How much water flows through the pipe | amps (A) | I |
| **Resistance** | How much something slows the flow down | A narrow section of pipe | ohms (Ω) | R |

- More **voltage** (more push) → more current flows.
- More **resistance** (narrower pipe) → less current flows.

**Small units:** the currents we use are very small, so we use **milliamps (mA)**. 1 milliamp = 1/1000 of an amp. So 3 mA = 0.003 A.

**Where the voltage comes from:** in our lessons, the Arduino supplies the voltage. Its **5V pin** pushes with 5 volts.

---

## 3. What a Circuit Is

A **circuit** is a complete loop that electricity can travel around. Electricity leaves the power source, goes through the parts, and **comes back** to the source.

```
5V  →  resistor  →  LED  →  back to GND
 ↑                              |
 └──────── (the Arduino) ───────┘
```

- **Closed circuit:** the loop is complete. Electricity flows. The LED lights.
- **Open circuit:** there is a gap somewhere in the loop. Electricity stops. The LED is off. A loose wire or a part in the wrong hole makes an open circuit.
- **Short circuit:** power connects straight back to ground with **nothing in between** to slow it down. A huge current flows. This can overheat wires and damage the Arduino. **Never connect 5V directly to GND.**

> A light switch in your house works by opening and closing a circuit. "Off" means the switch made a gap.

---

## 4. The Arduino's Power Pins

Our board is the **Arduino Uno R4 WiFi**. Along the bottom edge is a row of power pins. In Lesson 1 we only use two:

| Pin | What it does |
|---|---|
| **5V** | Gives out 5 volts any time the board is plugged in. This is the **power** side (+). |
| **GND** | "Ground." This is where electricity returns to. This is the **negative** side (−). There are several GND pins. They are all connected, so any one works. |

The 5V pin has power as soon as the USB cable is plugged in. It does not need code. In Lesson 2, we will power the LED from a **digital pin** instead, and use code to turn it on and off.

---

## 5. The Breadboard

A breadboard lets you build circuits without soldering. You push the legs of parts into holes. Metal strips inside the board connect certain holes together.

![How a breadboard is connected inside](diagrams/ard01_breadboard_connections.png)

### Columns

- Each numbered **column** has two groups of 5 holes: rows **a–e** (top half) and rows **f–j** (bottom half).
- The 5 holes in one group are **connected**.
- Two parts are connected if they have legs in the same group of 5.

> Some people and some websites call these "rows" instead of "columns," because they hold the breadboard turned sideways. It's the same idea. In our diagrams, the numbered lines of holes are called **columns**.

### The middle gap

- The gap down the middle **separates** the top half from the bottom half.
- Column 10 top (a–e) is **not** connected to column 10 bottom (f–j).
- Later, chips will sit across this gap so each of their legs gets its own column.

### Rails

- The long rows along the top and bottom edges are the **rails** (sometimes called **power rails** or **bus strips**).
- The holes in one rail are connected the **long way**, all along the board.
- **Red line = + rail** (connect it to 5V). **Blue line = − rail** (connect it to GND).
- The top rails and the bottom rails are **not** connected to each other unless you add wires.
- Some breadboards have a break in the middle of each rail. If one end of a rail works and the other doesn't, add a short wire across the break.

### Hole names

A hole is named by **row letter + column number**. **h5** = row h, column 5. Always use the letters and numbers printed on your own breadboard.

---

## 6. The LED

**LED** stands for **light-emitting diode**.

- A **diode** is a part that lets electricity flow in **only one direction**.
- A **light-emitting** diode gives off light when electricity flows through it.

![Lesson 1 parts up close](diagrams/ard01_parts_closeup.png)

### How to tell which leg is which

| | Long leg | Short leg |
|---|---|---|
| Sign | **Positive (+)** | **Negative (−)** |
| Connects toward | 5V (power) | GND (ground) |
| Official name | **Anode** | **Cathode** |
| Other clues | Sometimes this leg is **bent** | The **flat edge** on the rim of the bulb is on this side |

If the legs have been cut to the same length, use the **flat edge** to find the short (−) side.

### What happens if it's backward?

Nothing bad. It just stays off, because a diode only lets electricity flow one way. Flip it around and it will light.

### Why an LED needs a resistor

An LED does not limit how much current goes through it. If you connect it straight to 5V, it lets through as much current as the power source will give, and it burns out in a moment. **Every LED in this class gets a resistor.**

---

## 7. The Resistor

A **resistor** adds resistance to a circuit. It limits the current so other parts (like the LED) get a safe amount.

The resistors in our kits are small **blue** parts with a wire leg on each end and **5 colored bands**.

- It works **either way around**. It has no + or − side.
- Its value is measured in **ohms (Ω)**.
- Its value is shown by colored **bands** painted on it.
- **Our resistor for every LED in this class is 1K (1,000 Ω).**

### Reading the labels on the resistor bags

The resistors in our kits come in bags or strips with short labels. Here is how to read them:

| Label | Means | Value |
|---|---|---|
| **R** | ohms | 220R = 220 Ω |
| **K** | thousand ohms | 1K = 1,000 Ω, 10K = 10,000 Ω |
| **M** | million ohms | 1M = 1,000,000 Ω |
| A letter in the middle | The letter is also the decimal point | 5K1 = 5.1K = 5,100 Ω |

Our kits have: 10R, 100R, 220R, 330R, **1K**, 2K, 5K1, 10K, 100K, 1M.

### Why resistors use colors

Resistors are too small to print numbers on, and printed numbers would rub off or be hidden when the resistor is turned. So resistor makers everywhere use the same **color code**: each color stands for a number. Colored bands go all the way around the resistor, so you can read them from any side.

### The colors and their numbers

Each color always stands for the same number, 0 through 9:

| Color | Number |
|---|---|
| Black | 0 |
| Brown | 1 |
| Red | 2 |
| Orange | 3 |
| Yellow | 4 |
| Green | 5 |
| Blue | 6 |
| Violet | 7 |
| Gray | 8 |
| White | 9 |

**Memory help:** after black (0) and brown (1), the colors go in **rainbow order**: red, orange, yellow, green, blue, violet. Then gray and white finish the list.

### What each band means

The **position** of a band tells you how to use its number. Our kit resistors are **blue with 5 bands**:

| Band | What it tells you | How to use the color |
|---|---|---|
| 1st band | First digit | Write down the color's number |
| 2nd band | Second digit | Write down the color's number |
| 3rd band | Third digit | Write down the color's number |
| 4th band | How many zeros to add after the digits | The color's number = how many zeros. Black = add 0 zeros, brown = add 1 zero, red = add 2 zeros, and so on. |
| 5th band | Tolerance (how accurate the resistor is) | **This band uses its own chart.** See the tolerance section below. |

So the first 4 bands all use the same 0–9 color chart. Bands 1–3 give you digits. Band 4 tells you how many zeros to put after them.

**Example: our 1K resistor**

| Band | Color | Means |
|---|---|---|
| 1st | Brown | 1 |
| 2nd | Black | 0 |
| 3rd | Black | 0 |
| 4th | Brown | add 1 zero |
| 5th | Brown | ±1% |

Digits **1 0 0**, then add **1 zero** → **1 0 0 0** = **1,000 Ω** = **1K**.

### Which end do I start from?

Look for the **wider gap**. The gap between the 4th and 5th bands is a little wider than the others. Hold the resistor so the wider gap is on the **right**, then read from the **left**.

This matters. Our 1K resistor read the right way is **brown, black, black, brown, brown**. Read backward, the same resistor looks like brown, brown, black, black, brown, which would mean 1, 1, 0 with no zeros added = 110 Ω.

### The last band: tolerance

No factory can make every resistor exactly perfect. **Tolerance** tells you how close to its value a resistor is guaranteed to be.

Our 1K resistor has a brown last band, which means **±1%** ("plus or minus one percent"):

- 1% of 1,000 Ω is 10 Ω.
- So the real resistor could be anywhere from **990 Ω to 1,010 Ω**.

**The tolerance band does NOT use the 0–9 chart.** It has its own short chart:

| Last-band color | Tolerance | Usually seen on |
|---|---|---|
| Brown | ±1% | 5-band resistors (like ours) |
| Red | ±2% | 5-band resistors |
| Gold | ±5% | 4-band resistors |
| Silver | ±10% | Older 4-band resistors |

You will almost never need the tolerance for our projects. A few ohms either way does not change how bright an LED looks. The main use of the last band is to tell you **which end is the end**, so you read the resistor the right way around.

### More examples from our kit (5-band)

| Bands | Digits | Zeros | Value |
|---|---|---|---|
| Red, red, black, black, brown | 2, 2, 0 | none | 220 Ω (220R) |
| Orange, orange, black, black, brown | 3, 3, 0 | none | 330 Ω (330R) |
| Brown, black, black, red, brown | 1, 0, 0 | 2 zeros | 10,000 Ω (10K) |

> **Tip:** brown and black can be hard to tell apart on a blue resistor, especially under classroom lights. Hold it near a window or a bright light. When in doubt, take it from the bag labeled **1K**.

### 4-band resistors

Our kits do **not** have these, but you will see them in **Fritzing** and in online tutorials. They have only **4 bands**, usually on a tan body. They work the same way, but there are only **two** digit bands (not three), then the zeros band, then a gold or silver tolerance band. Hold the gold or silver band on the right. A 1K resistor with 4 bands is **brown, black, red, gold** (1, 0, plus 2 zeros).

---

## 8. Why 1K? (The Math)

There is one simple rule that connects voltage, current, and resistance. It is called **Ohm's Law**:

```
Voltage = Current × Resistance        V = I × R
```

You can rearrange it to find current:

```
Current = Voltage ÷ Resistance        I = V ÷ R
```

### Working it out for our circuit

1. The Arduino gives **5 volts**.
2. A red LED uses up about **2 volts** to light up.
3. That leaves **5 − 2 = 3 volts** for the resistor.
4. Current = 3 V ÷ 1,000 Ω = **0.003 A** = **3 mA**.

3 mA lights a red LED clearly. It's not as bright as it could be, but it is very safe.

### Why it matters for our board

In Lesson 2, the LED will be powered from one of the Arduino's **digital pins** instead of the 5V pin. On the **Uno R4**, each digital pin can only safely give out about **8 mA**. Many online tutorials were written for older boards that could give out much more, so they use smaller resistors like 220 Ω.

Here is what each resistor in our kit would do with a red LED on an R4 pin:

| Resistor | Current (3 V ÷ resistance) | OK for an R4 pin? |
|---|---|---|
| 220R | 3 ÷ 220 = about 14 mA | **No.** Too much. |
| 330R | 3 ÷ 330 = about 9 mA | **No.** Just over the limit. |
| **1K** | 3 ÷ 1,000 = **3 mA** | **Yes.** Safely under 8 mA. |
| 2K | 3 ÷ 2,000 = 1.5 mA | Yes, but the LED is dim. |

**That is why we use 1K for every LED in this class.** It keeps us well under the 8 mA limit, even if you use several LEDs at once. (All the pins together can only give about 60 mA.)

### What if there were no resistor?

Then the resistance would be almost zero. Using I = V ÷ R, dividing by almost zero gives a **huge** current. That is what burns out the LED.

---

## 9. Reading a Circuit Diagram (Schematic)

A **schematic** is a simple drawing of a circuit that uses symbols instead of pictures. Engineers use schematics because they show **what is connected to what**, without worrying about where the parts sit.

![Lesson 1 schematic](diagrams/ard01_schematic.png)

| Symbol | Meaning |
|---|---|
| Straight line | A wire (or any connection, like a breadboard column) |
| Zig-zag line | Resistor |
| Triangle pointing at a line, with arrows | LED. The **triangle side** is the long leg (+). The **line side** is the short leg (−). The triangle points in the direction electricity flows. |
| Three short lines getting smaller | Ground (GND) |

Fritzing draws a schematic for you in its **Schematic** view. As your circuits get bigger, the schematic is often easier to read than the breadboard picture.

---

## 10. Safety Rules

1. **Unplug the USB cable** before you build or change a circuit.
2. **Check your circuit before plugging in.** Trace the path from 5V to GND with your finger.
3. **Every LED gets a resistor.** Use 1K (1,000 Ω).
4. **Never connect 5V (or the + rail) straight to GND (or the − rail).** That is a short circuit.
5. If anything gets **hot**, smells like burning, or the Arduino's power light goes out, **unplug right away** and tell the teacher.

---

## 11. Words to Know

| Word | Meaning |
|---|---|
| **Electricity** | The flow of electrons through a material |
| **Conductor** | A material that lets electricity flow (metal) |
| **Insulator** | A material that blocks electricity (plastic, rubber) |
| **Voltage (V)** | How hard electricity is pushed. Measured in volts. |
| **Current (I)** | How much electricity flows. Measured in amps (A) or milliamps (mA). |
| **Resistance (R)** | How much something slows down the flow. Measured in ohms (Ω). |
| **Ohm's Law** | V = I × R. Connects voltage, current, and resistance. |
| **Circuit** | A complete loop that electricity travels around |
| **Open circuit** | A circuit with a gap. Nothing flows. |
| **Short circuit** | Power connected straight to ground with nothing in between. Dangerous. |
| **5V** | The Arduino pin that supplies 5 volts of power (+) |
| **GND (ground)** | Where electricity returns to (−) |
| **Breadboard** | A board with connected holes for building circuits without soldering |
| **Column** | A numbered group of 5 connected holes on a breadboard |
| **Rail** | A long row of connected holes along the edge of a breadboard, used for + or − |
| **LED** | Light-emitting diode. Lights up when electricity flows through it in the right direction. |
| **Diode** | A part that lets electricity flow in only one direction |
| **Anode** | The LED's long leg. Positive (+). |
| **Cathode** | The LED's short leg. Negative (−). |
| **Resistor** | A part that limits current |
| **Color bands** | The stripes on a resistor that tell its value |
| **Jumper wire** | A wire with a pin on each end, for connecting holes |
| **Schematic** | A circuit diagram drawn with symbols |
| **Fritzing** | A program for designing circuits on screen: breadboard, schematic, and circuit board views |

---

## 12. Practice Questions

1. What are the three ideas in the water comparison, and what does each one match in electricity?
2. On a breadboard, are holes **f7** and **j7** connected? What about **e7** and **f7**? Explain.
3. You have an LED with legs cut to the same length. How can you tell which side is negative?
4. Why does an LED need a resistor?
5. A blue 5-band resistor has the bands **red, red, black, black, brown**. What is its value?
6. What does the bag label **5K1** mean? Write it as a plain number of ohms.
7. What is the difference between an open circuit and a short circuit? Which one is dangerous?
8. Use Ohm's Law: if 3 volts are across a 2,000 Ω (2K) resistor, how much current flows? Give your answer in mA.
9. Why do we use 1K instead of 220R with the Uno R4?
10. In a schematic, which side of the LED symbol is the long leg?

<details>
<summary>Answers (try first!)</summary>

1. Voltage = water pressure. Current = how much water flows. Resistance = a narrow section of pipe.
2. f7 and j7: **yes**, same column, same half. e7 and f7: **no**, the middle gap separates the halves.
3. Look for the **flat edge** on the rim of the bulb. That side is negative (−).
4. An LED doesn't limit its own current. Without a resistor, too much current flows and burns it out.
5. 2, 2, 0, no extra zeros = **220 Ω**.
6. 5K1 = 5.1 thousand ohms = **5,100 Ω**.
7. Open circuit = a gap, nothing flows (safe). Short circuit = power straight to ground, huge current (dangerous).
8. I = 3 ÷ 2000 = 0.0015 A = **1.5 mA**.
9. Each R4 digital pin can only safely give about 8 mA. 1K keeps the LED at about 3 mA. 220R would be about 14 mA, which is too much.
10. The **triangle** side is the long leg (+). The line side is the short leg (−).

</details>

---

## 13. ODE Competencies Covered

From the ODE **Programming (145060)** course outline:

| Code | Competency | How this lesson covers it |
|---|---|---|
| 5.1.3 | Model the solution using graphic tools | Students read a breadboard diagram and a schematic, and build a model in Fritzing |
| 5.4.1 | Configure options, preferences, and tools | Setting up parts and values in Fritzing |
| 5.6.7 | Document a design using the appropriate tools | Saving the circuit design as a Fritzing file |
| 1.2.12 | Use technical writing skills to complete forms and create reports | Written experiment predictions and results |
| 5.1.8 | Describe version control and the relevance of documentation | Submitting the design files and write-up to GitHub |
