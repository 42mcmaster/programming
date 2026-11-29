// Lesson 5: Read two buttons and print both
// Button A: D2.  Button B: D3.  Both use INPUT_PULLUP, so pressed = LOW.

const int buttonA = 2;
const int buttonB = 3;

void setup() {
  pinMode(buttonA, INPUT_PULLUP);
  pinMode(buttonB, INPUT_PULLUP);
  Serial.begin(9600);
}

void loop() {
  int stateA = digitalRead(buttonA);
  int stateB = digitalRead(buttonB);

  Serial.print("A: ");
  Serial.print(stateA);       // 0 = pressed, 1 = not pressed
  Serial.print("   B: ");
  Serial.println(stateB);
  delay(100);
}
