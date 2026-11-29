// Lesson 6: LED chaser that goes back and forth
// LEDs on D2, D3, D4, D5, D6, D7

const int ledPins[] = {2, 3, 4, 5, 6, 7};
const int numLeds = 6;
int waitTime = 80;

void setup() {
  for (int i = 0; i < numLeds; i++) {
    pinMode(ledPins[i], OUTPUT);
  }
}

void loop() {
  // Forward: i counts UP from 0 to 5
  for (int i = 0; i < numLeds; i++) {
    digitalWrite(ledPins[i], HIGH);
    delay(waitTime);
    digitalWrite(ledPins[i], LOW);
  }

  // Backward: i counts DOWN from 4 to 1
  // (start at numLeds - 2 so the end LEDs don't light twice in a row)
  for (int i = numLeds - 2; i > 0; i--) {
    digitalWrite(ledPins[i], HIGH);
    delay(waitTime);
    digitalWrite(ledPins[i], LOW);
  }
}
