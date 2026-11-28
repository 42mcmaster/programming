# Lesson 02 Study Guide — Data Encoding

**Course:** Programming (145060) — Concepts Section
**Covers:** Outcome 2.3 Data Encoding (2.3.1 character codes, 2.3.2 number systems) and 5.2.1 primitive data types

This guide follows the same order as the two videos. Watch them first, then use this guide to answer the questions in `con02_Questions.md`.

## Table of Contents
- [1. Why computers use binary](#1-why-computers-use-binary)
- [2. Bits, nibbles, and bytes](#2-bits-nibbles-and-bytes)
- [3. Data sizes: KB, MB, GB](#3-data-sizes-kb-mb-gb)
- [4. Place value in decimal (base 10)](#4-place-value-in-decimal-base-10)
- [5. Place value in binary (base 2)](#5-place-value-in-binary-base-2)
- [6. Converting binary to decimal](#6-converting-binary-to-decimal)
- [7. Converting decimal to binary](#7-converting-decimal-to-binary)
- [8. How many values fit in a number of bits](#8-how-many-values-fit-in-a-number-of-bits)
- [9. Hexadecimal (base 16)](#9-hexadecimal-base-16)
- [10. Converting with hexadecimal](#10-converting-with-hexadecimal)
- [11. Where you see hexadecimal](#11-where-you-see-hexadecimal)
- [12. Representing text: character codes](#12-representing-text-character-codes)
- [13. ASCII](#13-ascii)
- [14. EBCDIC](#14-ebcdic)
- [15. Unicode and UTF-8](#15-unicode-and-utf-8)
- [16. Representing images and sound](#16-representing-images-and-sound)
- [17. Data types and how they are stored](#17-data-types-and-how-they-are-stored)
- [18. Checking your work in Python](#18-checking-your-work-in-python)
- [19. Quick reference tables](#19-quick-reference-tables)
- [20. Key terms](#20-key-terms)
- [21. How this shows up on tests](#21-how-this-shows-up-on-tests)

---

## 1. Why computers use binary

A computer is built from billions of tiny switches called **transistors**. Each switch is either **off** or **on**. The computer represents off as **0** and on as **1**.

Only two states are used because two states are easy to tell apart reliably. If a circuit tried to use ten voltage levels (one for each digit 0–9), small electrical noise could make a 6 look like a 7. With only "off" and "on," there is a lot of room for error.

Everything a computer stores — numbers, letters, pictures, songs, videos, programs — is turned into patterns of 0s and 1s. Turning information into a code like this is called **encoding**. Turning the code back into information is called **decoding**.

## 2. Bits, nibbles, and bytes

| Unit | Size | Example |
|---|---|---|
| **Bit** | one binary digit: 0 or 1 | `1` |
| **Nibble** | 4 bits | `1011` |
| **Byte** | 8 bits | `01000001` |

The word **bit** is short for **bi**nary dig**it**.

The byte is the basic unit of storage. One byte can hold one standard ASCII character (like the letter `A`) or a whole number from 0 to 255.

A nibble matters because **one nibble equals exactly one hexadecimal digit** (see section 9).

## 3. Data sizes: KB, MB, GB

There are two ways people count large sizes, and tests may use either one.

| Unit | Decimal (SI) meaning | Binary meaning (often used by operating systems) |
|---|---|---|
| Kilobyte (KB) | 1,000 bytes | 1,024 bytes |
| Megabyte (MB) | 1,000 KB (1 million bytes) | 1,024 KB |
| Gigabyte (GB) | 1,000 MB (1 billion bytes) | 1,024 MB |
| Terabyte (TB) | 1,000 GB | 1,024 GB |

Why 1,024? Because 1,024 is 2¹⁰, a power of 2, which fits binary hardware. To avoid confusion, the binary versions have their own names: kibibyte (KiB), mebibyte (MiB), gibibyte (GiB). If a test question says "1 KB = ? bytes," the expected answer is usually **1,024**, but read the answer choices.

Order from smallest to largest: **bit < nibble < byte < KB < MB < GB < TB < PB**

## 4. Place value in decimal (base 10)

You already know a number system: **decimal**, also called **base 10**. It uses ten digits (0–9). Each place is worth 10 times the place to its right.

Example: the number **352**

| Place | 100s (10²) | 10s (10¹) | 1s (10⁰) |
|---|---|---|---|
| Digit | 3 | 5 | 2 |
| Value | 300 | 50 | 2 |

300 + 50 + 2 = **352**

Binary works the same way. The only difference is that each place is worth **2 times** the place to its right.

## 5. Place value in binary (base 2)

Binary uses only two digits: 0 and 1. The place values are powers of 2. For an 8-bit number:

| Bit position | 7 | 6 | 5 | 4 | 3 | 2 | 1 | 0 |
|---|---|---|---|---|---|---|---|---|
| Power of 2 | 2⁷ | 2⁶ | 2⁵ | 2⁴ | 2³ | 2² | 2¹ | 2⁰ |
| Place value | **128** | **64** | **32** | **16** | **8** | **4** | **2** | **1** |

Memorize this row: **128 64 32 16 8 4 2 1**. You will use it for almost every conversion.

The rightmost bit (worth 1) is called the **least significant bit (LSB)**. The leftmost bit (worth the most) is the **most significant bit (MSB)**.

## 6. Converting binary to decimal

**Method:** Write the place values over the bits. Add up the place values wherever there is a 1.

**Example 1:** `1011`

| Place value | 8 | 4 | 2 | 1 |
|---|---|---|---|---|
| Bit | 1 | 0 | 1 | 1 |

8 + 2 + 1 = **11**

**Example 2:** `11010110`

| Place value | 128 | 64 | 32 | 16 | 8 | 4 | 2 | 1 |
|---|---|---|---|---|---|---|---|---|
| Bit | 1 | 1 | 0 | 1 | 0 | 1 | 1 | 0 |

128 + 64 + 16 + 4 + 2 = **214**

**Quick check:** If the last bit is 1, the number is **odd**. If it is 0, the number is **even**. `11010110` ends in 0, and 214 is even.

## 7. Converting decimal to binary

There are two common methods. Both give the same answer.

### Method A: Subtract the place values

Start at the largest place value that fits. Put a 1 there and subtract. Keep going to the right.

**Example:** convert **156** to 8-bit binary.

| Place value | Does it fit? | Bit | What's left |
|---|---|---|---|
| 128 | yes (156 − 128) | 1 | 28 |
| 64 | no | 0 | 28 |
| 32 | no | 0 | 28 |
| 16 | yes (28 − 16) | 1 | 12 |
| 8 | yes (12 − 8) | 1 | 4 |
| 4 | yes (4 − 4) | 1 | 0 |
| 2 | no | 0 | 0 |
| 1 | no | 0 | 0 |

156 = **10011100**

### Method B: Divide by 2 and keep the remainders

Divide by 2 over and over. Write down each remainder. When you reach 0, read the remainders **from the bottom up**.

**Example:** convert **45** to binary.

| Division | Quotient | Remainder |
|---|---|---|
| 45 ÷ 2 | 22 | **1** |
| 22 ÷ 2 | 11 | **0** |
| 11 ÷ 2 | 5 | **1** |
| 5 ÷ 2 | 2 | **1** |
| 2 ÷ 2 | 1 | **0** |
| 1 ÷ 2 | 0 | **1** |

Read bottom to top: 45 = **101101**

Check it with Method A: 32 + 8 + 4 + 1 = 45. Correct.

To write it as a full byte, add zeros on the left: `00101101`. Leading zeros do not change the value, the same way 045 is still 45.

## 8. How many values fit in a number of bits

With **n** bits you can make **2ⁿ** different patterns.

| Bits | Number of patterns (2ⁿ) | Range for whole numbers (unsigned) |
|---|---|---|
| 1 | 2 | 0 to 1 |
| 4 | 16 | 0 to 15 |
| 7 | 128 | 0 to 127 |
| 8 | 256 | 0 to 255 |
| 16 | 65,536 | 0 to 65,535 |
| 32 | 4,294,967,296 | 0 to about 4.29 billion |

The largest value is always **2ⁿ − 1**, because counting starts at 0. That is why 8 bits hold 256 values but the biggest one is 255.

**Signed numbers (positive and negative):** If a number can be negative, one bit is used to show the sign. An 8-bit signed number holds **−128 to 127**. Most computers store negative numbers using a method called **two's complement**. You only need to know that it exists and that it cuts the positive range about in half.

**Overflow:** If a value gets too big for its bits, it **overflows**. In 8-bit unsigned storage, 255 + 1 does not fit in 8 bits, so it wraps around to **0**. Overflow bugs have caused real software failures and security holes. You will see this again in the security lesson (integer overflow).

## 9. Hexadecimal (base 16)

Binary numbers get long fast. **Hexadecimal** (hex) is a shorter way to write them. It is **base 16**, so it needs 16 digits. It uses 0–9 and then the letters A–F:

| Decimal | 0 | 1 | 2 | 3 | 4 | 5 | 6 | 7 | 8 | 9 | 10 | 11 | 12 | 13 | 14 | 15 |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| Hex | 0 | 1 | 2 | 3 | 4 | 5 | 6 | 7 | 8 | 9 | **A** | **B** | **C** | **D** | **E** | **F** |

Hex place values are powers of 16:

| Place | 16² | 16¹ | 16⁰ |
|---|---|---|---|
| Value | 256 | 16 | 1 |

**The key fact:** one hex digit = 4 bits = one nibble. So a byte (8 bits) is always exactly **2 hex digits**. That is why programmers like hex — it is easy to convert to and from binary in your head.

**How to tell which system a number is in:** programmers add a prefix or suffix.

| Written as | System |
|---|---|
| `0b1010` or `1010₂` | binary |
| `0x1A` or `1A₁₆` or `1Ah` | hexadecimal |
| `26` or `26₁₀` | decimal |

## 10. Converting with hexadecimal

### Hex to decimal

Multiply each digit by its place value and add.

**Example:** `0x2F`
2 × 16 = 32
F (15) × 1 = 15
32 + 15 = **47**

**Example:** `0xFF`
15 × 16 = 240
15 × 1 = 15
240 + 15 = **255** (the largest 1-byte value)

### Decimal to hex

Divide by 16. The quotient is the left digit and the remainder is the right digit. (For numbers above 255, keep dividing, the same way as Method B in section 7.)

**Example:** convert **200** to hex.
200 ÷ 16 = 12 remainder 8
12 = C
200 = **0xC8**

Check: 12 × 16 + 8 = 192 + 8 = 200. Correct.

### Binary to hex

Split the binary number into groups of 4 bits, starting from the **right**. Convert each group to one hex digit.

**Example:** `10110110`

| Group | 1011 | 0110 |
|---|---|---|
| Decimal | 11 | 6 |
| Hex | B | 6 |

`10110110` = **0xB6**

### Hex to binary

Turn each hex digit into its 4-bit pattern.

**Example:** `0x2F`

| Hex digit | 2 | F |
|---|---|---|
| 4 bits | 0010 | 1111 |

`0x2F` = **00101111**

## 11. Where you see hexadecimal

| Where | Example | What it means |
|---|---|---|
| Web colors (HTML/CSS) | `#FF8000` | Red = FF (255), Green = 80 (128), Blue = 00 (0). This is orange. |
| Memory addresses | `0x7FFE4A2C` | A location in RAM, shown in debuggers and error messages |
| MAC addresses | `00:1A:2B:3C:4D:5E` | The hardware address of a network card, 6 bytes in hex |
| Error codes | `0x80070005` | Windows error codes are usually shown in hex |
| Unicode code points | `U+0041` | The Unicode number for the letter A (see section 15) |

**Web color practice:** In a color like `#RRGGBB`, each pair is one byte from 00 to FF.
- `#000000` = black (no light)
- `#FFFFFF` = white (all colors at full)
- `#FF0000` = pure red
- `#00FF00` = pure green
- `#0000FF` = pure blue

You used colors like these in Web Design. Now you know that each pair is a hex number from 0 to 255.

## 12. Representing text: character codes

A computer cannot store a letter directly. It stores a **number** for each character. A **character set** (or **character encoding**) is an agreed-upon table that says which number stands for which character.

If two computers use different tables, the same number shows up as a different character. That is why you sometimes see garbled text like `cafÃ©` instead of `café` — the file was written with one encoding and read with another.

The three character codes named in the course outline are **ASCII**, **EBCDIC**, and **Unicode**.

## 13. ASCII

**ASCII** stands for **American Standard Code for Information Interchange**. It was published in the 1960s.

- Standard ASCII uses **7 bits**, so it has **128** codes (0–127).
- Codes 0–31 are **control characters** that are not printed, like newline (10) and tab (9).
- Codes 32–126 are printable: space, punctuation, digits, uppercase and lowercase English letters.
- **Extended ASCII** uses all **8 bits** for **256** codes. The extra 128 codes held accented letters and symbols, but different companies used different extra sets, which caused confusion.

### ASCII values worth memorizing

| Character | Decimal | Hex | Binary |
|---|---|---|---|
| space | 32 | 0x20 | 00100000 |
| `0` | 48 | 0x30 | 00110000 |
| `9` | 57 | 0x39 | 00111001 |
| `A` | 65 | 0x41 | 01000001 |
| `Z` | 90 | 0x5A | 01011010 |
| `a` | 97 | 0x61 | 01100001 |
| `z` | 122 | 0x7A | 01111010 |

**Patterns that help:**
- Letters are in order. If `A` is 65, then `B` is 66, `C` is 67, and so on.
- Lowercase is always **32 more** than uppercase. `a` (97) − `A` (65) = 32.
- The digit characters are not the same as the numbers. The character `'5'` is stored as 53, not 5. That is why `input()` in Python gives you a string you have to convert with `int()`.

**Example:** the word `Hi` in ASCII

| Character | Decimal | Binary |
|---|---|---|
| H | 72 | 01001000 |
| i | 105 | 01101001 |

So `Hi` is stored as `01001000 01101001`.

## 14. EBCDIC

**EBCDIC** stands for **Extended Binary Coded Decimal Interchange Code**. IBM created it in the 1960s for its mainframe computers.

- It is an **8-bit** code (256 possible codes).
- It assigns **different numbers** than ASCII. In EBCDIC, `A` is 193 (0xC1). In ASCII, `A` is 65 (0x41).
- The letters are **not** all in one continuous block. There are gaps between some groups of letters, which makes sorting and math on letters harder than in ASCII.
- It is still used today on **IBM mainframes**, which run systems at many banks, insurance companies, and government agencies.

**The main thing to know:** EBCDIC and ASCII are both character codes, but they are not compatible. Data moved from a mainframe to a PC has to be converted.

## 15. Unicode and UTF-8

ASCII only covers English. The world needed one code that could handle every language — Chinese, Arabic, Hindi, Russian, and the rest — plus symbols and emoji. That code is **Unicode**.

- Unicode gives every character a unique number called a **code point**. Code points are written as `U+` followed by hex. Example: `A` is `U+0041`, `é` is `U+00E9`, 😀 is `U+1F600`.
- Unicode has room for over **1.1 million** code points. Well over 100,000 characters are assigned, and new ones (including new emoji) are added in each version.
- **The first 128 Unicode code points are the same as ASCII.** `A` is 65 in both.

### Encodings: how code points are stored as bytes

Unicode says which **number** each character gets. An **encoding** says how that number is stored as bytes. The main ones:

| Encoding | Bytes per character | Notes |
|---|---|---|
| **UTF-8** | 1 to 4 | The most common encoding on the web. ASCII characters take only 1 byte, so plain English text in UTF-8 is identical to ASCII. |
| **UTF-16** | 2 or 4 | Used inside Windows, Java, and JavaScript |
| **UTF-32** | always 4 | Simple, but uses the most space |

**Why UTF-8 won:** it is backward compatible with ASCII and does not waste space on English text. Your HTML pages start with `<meta charset="UTF-8">` for this reason.

### Comparing the three codes

| | ASCII | EBCDIC | Unicode |
|---|---|---|---|
| Created by / for | US standards group, 1960s | IBM mainframes, 1960s | Unicode Consortium, 1990s |
| Bits | 7 (8 for extended) | 8 | Encoded in 8, 16, or 32-bit units (UTF-8/16/32) |
| Number of characters | 128 (256 extended) | 256 | over 1.1 million possible |
| Languages | English | English (mainly) | Almost all written languages |
| `A` = | 65 | 193 | U+0041 (65) |
| Used today | Inside UTF-8, old systems | IBM mainframes | Web, phones, modern software |

## 16. Representing images and sound

The Code.org video also shows that pictures and sound are just numbers too.

**Images:** A picture is a grid of dots called **pixels**. Each pixel's color is stored as numbers. In **RGB** color, each pixel has three values — red, green, and blue — each from 0 to 255 (one byte each). That is **24 bits per pixel**, which allows about 16.7 million colors (2²⁴ = 16,777,216).

**Sound:** A microphone measures the sound wave many times per second. Each measurement is called a **sample** and is stored as a number. CD-quality audio takes 44,100 samples per second. More samples per second and more bits per sample give better quality but bigger files.

The pattern is always the same: break the information into pieces, give each piece a number, and store the number in binary.

## 17. Data types and how they are stored

A **data type** tells the computer how to read a pattern of bits. The same bits `01000001` could mean the number 65 or the letter `A`. The data type decides which. (Outcome 5.2.1)

| Type | Python name | Holds | Example | How it is stored |
|---|---|---|---|---|
| Integer | `int` | whole numbers | `42`, `-7` | binary whole number |
| Floating point | `float` | numbers with decimals | `3.14`, `-0.5` | a binary form of scientific notation |
| Boolean | `bool` | True or False | `True` | 1 or 0 |
| String | `str` | text | `"42"`, `"Hi"` | a sequence of character codes (Unicode in Python 3) |

**Primitive types** are the basic built-in types of a language: integers, floats, booleans, and characters. In languages like C, C++, Java, and C#, there is also a `char` type for a single character, and the size of each type is fixed (for example, a Java `int` is always 32 bits). Python handles sizes for you.

**Why floats are not exact:** Some decimal numbers, like 0.1, cannot be written exactly in binary, the same way 1/3 cannot be written exactly in decimal (0.3333...). The computer stores a very close value instead. That is why this happens in Python:

```python
# 0.1 and 0.2 cannot be stored exactly in binary,
# so their sum is very close to 0.3 but not exactly 0.3
print(0.1 + 0.2)          # 0.30000000000000004
print(0.1 + 0.2 == 0.3)   # False

# Round when you display money or compare floats
print(round(0.1 + 0.2, 2))  # 0.3
```

**`42` vs `"42"`:** The integer `42` is stored as the binary number `00101010`. The string `"42"` is stored as two character codes: `'4'` (52) and `'2'` (50). They look the same on screen but are completely different to the computer.

```python
age_number = 42       # int: you can do math with it
age_text = "42"       # str: two characters

print(age_number + 1)        # 43
print(age_text + "1")        # 421  (joins text, no math)
print(int(age_text) + 1)     # 43   (convert first, then add)
```

## 18. Checking your work in Python

Python has built-in functions for every conversion in this lesson. Use them to check your hand work.

```python
# ---------- Decimal to binary and hex ----------
print(bin(45))            # 0b101101   (0b means binary)
print(hex(200))           # 0xc8       (0x means hex)

# Show a full 8-bit byte with leading zeros
print(format(45, '08b'))  # 00101101
print(format(200, '02X')) # C8         (uppercase hex, 2 digits)

# ---------- Binary and hex to decimal ----------
# int(text, base) reads text written in that base
print(int('11010110', 2)) # 214
print(int('2F', 16))      # 47
print(int('FF', 16))      # 255

# You can also type binary and hex directly in code
print(0b1011)             # 11
print(0xC8)               # 200

# ---------- Characters and their codes ----------
print(ord('A'))           # 65   character -> code
print(chr(97))            # a    code -> character
print(ord('a') - ord('A'))# 32   the upper/lower gap

# Turn a word into its ASCII codes and binary
word = "Hi"
for letter in word:
    code = ord(letter)
    print(letter, code, format(code, '08b'))
# H 72 01001000
# i 105 01101001

# ---------- Unicode and UTF-8 ----------
print(ord('é'))                  # 233
print(hex(ord('😀')))            # 0x1f600
print('A'.encode('utf-8'))       # b'A'           1 byte
print('é'.encode('utf-8'))       # b'\xc3\xa9'    2 bytes
print(len('😀'.encode('utf-8'))) # 4              4 bytes
```

## 19. Quick reference tables

### Powers of 2

| 2ⁿ | 2⁰ | 2¹ | 2² | 2³ | 2⁴ | 2⁵ | 2⁶ | 2⁷ | 2⁸ | 2¹⁰ | 2¹⁶ |
|---|---|---|---|---|---|---|---|---|---|---|---|
| Value | 1 | 2 | 4 | 8 | 16 | 32 | 64 | 128 | 256 | 1,024 | 65,536 |

### 0 to 15 in all three systems

| Decimal | Binary | Hex | | Decimal | Binary | Hex |
|---|---|---|---|---|---|---|
| 0 | 0000 | 0 | | 8 | 1000 | 8 |
| 1 | 0001 | 1 | | 9 | 1001 | 9 |
| 2 | 0010 | 2 | | 10 | 1010 | A |
| 3 | 0011 | 3 | | 11 | 1011 | B |
| 4 | 0100 | 4 | | 12 | 1100 | C |
| 5 | 0101 | 5 | | 13 | 1101 | D |
| 6 | 0110 | 6 | | 14 | 1110 | E |
| 7 | 0111 | 7 | | 15 | 1111 | F |

### Conversion steps at a glance

| From → To | Steps |
|---|---|
| Binary → Decimal | Write 128 64 32 16 8 4 2 1 over the bits. Add the values that have a 1. |
| Decimal → Binary | Subtract the biggest place value that fits, mark a 1, repeat. Or divide by 2 and read remainders bottom-up. |
| Hex → Decimal | Left digit × 16, plus right digit. (A=10 … F=15) |
| Decimal → Hex | Divide by 16. Quotient = left digit, remainder = right digit. |
| Binary → Hex | Split into groups of 4 from the right. Convert each group. |
| Hex → Binary | Write each hex digit as 4 bits. |

## 20. Key terms

| Term | Meaning |
|---|---|
| **Binary** | Base 2 number system using only 0 and 1 |
| **Decimal** | Base 10 number system using 0–9 |
| **Hexadecimal** | Base 16 number system using 0–9 and A–F |
| **Bit** | One binary digit (0 or 1) |
| **Nibble** | 4 bits; one hex digit |
| **Byte** | 8 bits |
| **Encoding** | Turning information into a code (such as binary) |
| **Decoding** | Turning a code back into information |
| **Character set** | A table that matches characters to numbers |
| **ASCII** | 7-bit character code with 128 characters, mainly English |
| **Extended ASCII** | 8-bit version of ASCII with 256 characters |
| **EBCDIC** | IBM's 8-bit character code, used on mainframes |
| **Unicode** | Standard that gives every character in every language a unique number |
| **Code point** | A character's number in Unicode, written like U+0041 |
| **UTF-8** | The most common way to store Unicode; 1 to 4 bytes per character, matches ASCII for English |
| **LSB / MSB** | Least / most significant bit — the rightmost / leftmost bit |
| **Overflow** | When a value is too large for the bits that hold it |
| **Two's complement** | The common method for storing negative whole numbers in binary |
| **Primitive data type** | A basic built-in type: integer, float, boolean, character |
| **Pixel** | One dot in an image, stored as color numbers |
| **RGB** | Color made from red, green, and blue values, each 0–255 |

## 21. How this shows up on tests

Questions on this topic usually ask you to:
- Convert a number between binary, decimal, and hexadecimal
- Pick which character code is used for a situation (ASCII for basic English, EBCDIC for IBM mainframes, Unicode for multiple languages and emoji)
- Know how many values a number of bits can hold (8 bits = 256 values, 0–255)
- Put data sizes in order (bit, byte, KB, MB, GB, TB)
- Pick the correct data type for a value (`42` is an integer, `"42"` is a string, `3.5` is a float, `True` is a boolean)
- Read a hex color code

**Tips:**
- Write `128 64 32 16 8 4 2 1` on your scratch paper as soon as the test starts.
- Check binary answers with the odd/even rule: ends in 1 = odd.
- A byte is always 2 hex digits. If your hex answer for one byte has 3 digits, something is wrong.
