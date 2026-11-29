// Lesson 5: Beep the buzzer through the transistor
// D4 -> 1K resistor -> transistor base. When D4 is HIGH, the transistor turns on and the buzzer sounds.

const int buzzerPin = 4;

void setup() {
  pinMode(buzzerPin, OUTPUT);
}

void loop() {
  digitalWrite(buzzerPin, HIGH);  // transistor ON: buzzer sounds
  delay(200);
  digitalWrite(buzzerPin, LOW);   // transistor OFF: buzzer quiet
  delay(800);
}
