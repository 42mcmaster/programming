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
| `ardXX_Task.md` | What you build and turn in |
| `diagrams/` | Breadboard diagrams, part close-ups, and schematics (PNG to view or print, SVG to edit) |

## Lessons

### Unit 1: Electronics and First Code

| # | Lesson | Status |
|---|---|---|
| 1 | [Light One LED (No Code)](ard01_oneLED/ard01_Walkthrough.md) | Ready |
| 2 | [Blink an LED with Code](ard02_blink/ard02_Walkthrough.md) | Ready |
| 3 | [Traffic Light](ard03_trafficLight/ard03_Walkthrough.md) | Ready for review |

### Unit 2: Inputs and Decisions

| # | Lesson | Status |
|---|---|---|
| 4 | [Pushbutton](ard04_pushbutton/ard04_Walkthrough.md) | Ready for review |
| 5 | [Two Buttons and a Buzzer](ard05_twoButtonsBuzzer/ard05_Walkthrough.md) | Ready for review |
| 6 | [LED Chaser](ard06_ledChaser/ard06_Walkthrough.md) | Ready for review |

### Unit 3: Analog Input, Joystick, and Displays

| # | Lesson | Status |
|---|---|---|
| 7 | Potentiometer and Dimming | Planned |
| 8 | Joystick | Planned |
| 9 | Displays | Planned |

### Unit 4: Sensors and IoT

| # | Lesson | Status |
|---|---|---|
| 10 | Sensors | Planned |
| 11 | WiFi and Phone Dashboard | Planned |

### Unit 5: Capstone: USB Game Controller

Design a game controller, build it on a breadboard, lay it out as a circuit board in Fritzing, mill it on the Nomad 3, solder it, and program it to work as a USB controller.

## Reference

- [Arduino Uno R4 WiFi: Parts of the Board](reference/arduinoR4_BoardGuide.md): what every part of the board is and what it does
- [Glossary](GLOSSARY.md): every term from every lesson

## What You Need

- Arduino Uno R4 WiFi and a USB-C cable
- SunFounder Elite Explorer Kit parts: breadboard, jumper wires, LEDs, 1K (1,000 Ω) resistors, pushbuttons, an active buzzer, and an S8050 transistor (more parts in later lessons)
- [Arduino IDE](https://www.arduino.cc/en/software) (starting in Lesson 2)
- [Fritzing](https://fritzing.org/), plus our **Arduino Uno R4 WiFi** part for Fritzing from the [`arduinoParts`](arduinoParts/) folder (Lesson 1 shows how to add it)

## Safety Rules

1. Unplug the USB cable before building or changing a circuit.
2. Check your circuit before plugging in.
3. Every LED gets a resistor. Use 1K (1,000 Ω).
4. Never connect 5V straight to GND. That's a short circuit.
5. If anything gets hot or smells like burning, unplug right away and tell Mr. McMaster.

## Folder Layout

```
arduinoFundamentals/
├── README.md
├── GLOSSARY.md            ← every term from every lesson
├── arduinoParts/          ← Fritzing part for the Arduino Uno R4 WiFi (.fzpz)
├── reference/             ← board guide and other reference material
├── ard01_oneLED/
├── ard02_blink/
├── ard03_trafficLight/
├── ard04_pushbutton/
├── ard05_twoButtonsBuzzer/
└── ard06_ledChaser/
```

Each lesson folder has the same layout:

```
ardXX_lessonName/
├── ardXX_Walkthrough.md
├── ardXX_StudyGuide.md
├── ardXX_Task.md
├── code/                  ← finished example sketches (Lesson 2 and later)
└── diagrams/              ← breadboard diagrams and schematics
```
