# Arduino Fundamentals

Learn basic electronics and C++ programming by building real circuits with the Arduino Uno R4 WiFi.

## Contents

- [How Each Lesson Works](#how-each-lesson-works)
- [Lessons](#lessons)
- [What You Need](#what-you-need)
- [Safety Rules](#safety-rules)
- [Folder Layout](#folder-layout)

## How Each Lesson Works

Most lessons follow the same steps:

1. **Read the diagram.** Every lesson has a breadboard diagram showing exactly which holes to use.
2. **Build it in Fritzing.** Build the circuit on screen first. Mistakes on screen don't break anything.
3. **Build it for real.** Copy your Fritzing build onto a real breadboard.
4. **Test it.** Plug in, upload code (once lessons have code), and see if it works.
5. **Fix it.** If something is wrong, fix the real breadboard, then update your Fritzing file to match.

Each lesson folder has:

| File | What it's for |
|---|---|
| `ardXX_Walkthrough.md` | Step-by-step instructions to follow in class |
| `ardXX_StudyGuide.md` | Full explanations and reference. Good for studying and printing. |
| `ardXXa_Task.md` | What you build and turn in |
| `diagrams/` | Breadboard diagrams, part close-ups, and schematics (PNG to view or print, SVG to edit) |

## Lessons

| # | Lesson | Status |
|---|---|---|
| 1 | [Light One LED (No Code)](ard01_oneLED/ard01_Walkthrough.md) | Ready for review |
| 2 | Blink: Control an LED with Code | Planned |
| 3 | Variables and the Serial Monitor | Planned |
| 4 | Two or Three LEDs: Light Sequences | Planned |
| 5 | Pushbutton Input | Planned |
| 6 | Two Buttons: AND, OR, NOT | Planned |
| 7 | Potentiometer: Analog Input | Planned |
| 8 | Binary Counter | Planned |
| 9 | Functions: Morse Code | Planned |
| 10 | The Built-In LED Matrix | Planned |
| 11 | Light Sensor | Planned |
| 12 | Build Your Own: Design, Breadboard, PCB | Planned |

## What You Need

- Arduino Uno R4 WiFi and a USB-C cable
- Breadboard, jumper wires, LEDs, 1K (1,000 Ω) resistors (more parts in later lessons)
- [Arduino IDE](https://www.arduino.cc/en/software) (starting in Lesson 2)
- [Fritzing](https://fritzing.org/), plus our **Arduino Uno R4 WiFi** part for Fritzing from the [`arduinoParts`](arduinoParts/) folder (Lesson 1 shows how to add it)

## Safety Rules

1. Unplug the USB cable before building or changing a circuit.
2. Check your circuit before plugging in.
3. Every LED gets a resistor. Use 1K (1,000 Ω).
4. Never connect 5V straight to GND. That's a short circuit.
5. If anything gets hot or smells like burning, unplug right away and tell the teacher.

## Folder Layout

```
arduinoFundamentals/
├── README.md
├── GLOSSARY.md            ← every term from every lesson
├── arduinoParts/          ← Fritzing part for the Arduino Uno R4 WiFi (.fzpz)
├── ard01_oneLED/
│   ├── ard01_Walkthrough.md
│   ├── ard01_StudyGuide.md
│   ├── ard01a_Task.md
│   └── diagrams/
└── ...
```
