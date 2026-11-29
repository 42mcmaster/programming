// Lesson 5: AND, OR, and NOT shown on the traffic light LEDs
// Green = A AND B     Yellow = A OR B     Red = NOT A

const int buttonA = 2;
const int buttonB = 3;
const int redPin = 8;
const int yellowPin = 9;
const int greenPin = 10;

void setup() {
  pinMode(buttonA, INPUT_PULLUP);
  pinMode(buttonB, INPUT_PULLUP);
  pinMode(redPin, OUTPUT);
  pinMode(yellowPin, OUTPUT);
  pinMode(greenPin, OUTPUT);
}

void loop() {
  // bool is a type that holds only true or false.
  // (digitalRead(buttonA) == LOW) is a question. Its answer, true or false, is stored in aPressed.
  bool aPressed = (digitalRead(buttonA) == LOW);
  bool bPressed = (digitalRead(buttonB) == LOW);

  // && means AND: true only if BOTH sides are true
  if (aPressed && bPressed) {
    digitalWrite(greenPin, HIGH);
  } else {
    digitalWrite(greenPin, LOW);
  }

  // || means OR: true if EITHER side is true (or both)
  if (aPressed || bPressed) {
    digitalWrite(yellowPin, HIGH);
  } else {
    digitalWrite(yellowPin, LOW);
  }

  // ! means NOT: flips true to false and false to true
  if (!aPressed) {
    digitalWrite(redPin, HIGH);
  } else {
    digitalWrite(redPin, LOW);
  }
}
