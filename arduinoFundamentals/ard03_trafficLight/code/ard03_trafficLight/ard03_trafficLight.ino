// Lesson 3: Traffic light using variables
// Red LED on D8, yellow LED on D9, green LED on D10. Each has a 1K resistor.

// ----- Variables -----
// "const int" makes a whole-number variable that can NEVER change.
// Pin numbers never change, so we make them const.
const int redPin = 8;
const int yellowPin = 9;
const int greenPin = 10;

// "int" makes a whole-number variable. These are how long each light stays on (milliseconds).
int greenTime = 3000;
int yellowTime = 1000;
int redTime = 3000;

void setup() {
  pinMode(redPin, OUTPUT);      // the variable redPin holds 8, so this is pinMode(8, OUTPUT)
  pinMode(yellowPin, OUTPUT);
  pinMode(greenPin, OUTPUT);
}

void loop() {
  // GREEN
  digitalWrite(greenPin, HIGH);
  delay(greenTime);             // greenTime holds 3000, so this waits 3 seconds
  digitalWrite(greenPin, LOW);

  // YELLOW
  digitalWrite(yellowPin, HIGH);
  delay(yellowTime);
  digitalWrite(yellowPin, LOW);

  // RED
  digitalWrite(redPin, HIGH);
  delay(redTime);
  digitalWrite(redPin, LOW);
}
