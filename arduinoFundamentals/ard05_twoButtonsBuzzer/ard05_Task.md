# Lesson 5 Task: Two-Key Alarm and Quiz Game

You'll write two programs that use **both buttons**, the **LEDs**, and the **buzzer**. You don't need to build anything new. Use your circuit from the walkthrough.

Before you start, finish the [Lesson 5 Walkthrough](ard05_Walkthrough.md). Use the [Study Guide](ard05_StudyGuide.md) if you get stuck.

## Contents

- [Rules](#rules)
- [Program 1: Two-Key Alarm](#program-1-two-key-alarm)
- [Program 2: Quiz Game Buzzer](#program-2-quiz-game-buzzer)
- [Bonus](#bonus)
- [What You Turn In](#what-you-turn-in)
- [If You Get Stuck](#if-you-get-stuck)

---

## Rules

1. **Use `bool` variables** for the button states (`aPressed`, `bPressed`).
2. **Use `const int`** for every pin.
3. Header comment and comments on the important parts.
4. **Show Mr. McMaster** each working program.

### Your pins

| Part | Pin |
|---|---|
| Button A | D2 |
| Button B | D3 |
| Buzzer (through the transistor) | D4 |
| Red LED | D8 |
| Yellow LED | D9 |
| Green LED | D10 |

---

## Program 1: Two-Key Alarm

Some systems need **two people** to turn two keys at the same time, so one person can't do it alone. Make a two-key system:

| Buttons pressed | Green LED | Red LED | Buzzer | Serial Monitor |
|---|---|---|---|---|
| **Both** | **on** | off | **on** | `BOTH KEYS: ALARM` |
| **Only one** (A or B, but not both) | off | **on** | off | `Only one key. Need both.` |
| Neither | off | off | off | (nothing) |

Save it as **`ard05_twoKeyAlarm`**.

**Hints:**

- Use `if / else if / else`.
- **Think about the order.** Which condition should you check first? (See [Study Guide section 5](ard05_StudyGuide.md#5-order-matters-in-if--else-if).)
- Make sure **every** block sets **every** output (green, red, and buzzer), so nothing gets stuck on.
- Add `delay(100);` at the end of `loop()` so the Serial Monitor doesn't flood.

### Show Mr. McMaster

Show all three cases: both, one (try A alone **and** B alone), and neither.

---

## Program 2: Quiz Game Buzzer

On game shows, the first player to hit their buzzer gets to answer. Make a two-player version:

- **Player A** uses Button A. Their light is the **red** LED.
- **Player B** uses Button B. Their light is the **green** LED.
- When a player presses their button:
  1. **Their** LED turns on.
  2. The buzzer beeps for **half a second**.
  3. The Serial Monitor prints who won: `Player A wins!` or `Player B wins!`
  4. Their LED stays on for **3 seconds**, then turns off.
  5. The Serial Monitor prints `Ready!` and the game is ready for the next question.

Save it as **`ard05_quizGame`**.

**Hints:**

- In `setup()`, print `Ready! First to press wins.`
- Use a variable for the 3 seconds, like `int showTime = 3000;`.
- While one player's light is showing (during the `delay()`), the other player's button isn't being checked. That's actually what you want: the first press wins.
- Test it with a partner. Who's faster?

### Show Mr. McMaster

Play a few rounds with a partner in front of Mr. McMaster.

---

## Bonus

Finished early? Try one or more:

1. **Tie:** if **both** players press at exactly the same moment, light the **yellow** LED and print `TIE!`. (Where does this check need to go in your `if / else if` chain?)
2. **Different beeps:** make Player A's win beep **once** and Player B's beep **twice**, so you can tell who won without looking.
3. **XOR light:** in Program 1, prove your "only one" logic is right by printing `aPressed`, `bPressed`, and the result of your "only one" condition for each test.

---

## What You Turn In

1. **Sign-off from Mr. McMaster** for Program 1 and Program 2.
2. These files in your Arduino GitHub repository, in a folder named **`ard05`**. Commit and push.

| File | What it is |
|---|---|
| `ard05_twoButtonsBuzzer.fzz` | Your Fritzing circuit from the walkthrough |
| `ard05_twoKeyAlarm/ard05_twoKeyAlarm.ino` | Program 1 |
| `ard05_quizGame/ard05_quizGame.ino` | Program 2 |

### Grading (out of 5)

| What's checked | Points |
|---|---|
| Fritzing file includes Button B, the transistor, and the buzzer | 1 |
| Program 1: all three cases work (both, one, neither), shown to Mr. McMaster | 1.5 |
| Program 2: first press wins, LED + beep + message, resets after 3 seconds, shown to Mr. McMaster | 1.5 |
| Uses `bool` and `&&` / `\|\|`, `const int` for pins, and comments | 1 |

---

## If You Get Stuck

- **Program 1: "Both" never shows:** check the order of your `if / else if`. The "both" check must come **before** the "A" or "B" checks.
- **Program 1: the buzzer keeps buzzing after you let go:** one of your blocks doesn't turn the buzzer `LOW`. Every block should set every output.
- **Program 2: the LED flickers instead of staying on:** you might be turning it off right after turning it on. Check the order: on, beep, wait, off.
- **A button never works:** run `ard05_twoButtons` from the walkthrough to check both buttons.
