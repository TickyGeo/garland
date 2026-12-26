const int minPin = 5;
const int maxPin = 12;

void setup() {
  for (int thisPin = minPin; thisPin <= maxPin; thisPin++) {
    pinMode(thisPin, OUTPUT);
  }
}

void loop() {
  for (int thisPin = minPin; thisPin <= maxPin; thisPin++) {
    digitalWrite(thisPin, HIGH);
    delay(150);
  }

  for (int thisPin = maxPin; thisPin >= minPin; thisPin--) {
    digitalWrite(thisPin, LOW);
    delay(150);
  }

    for (int thisPin = maxPin; thisPin >= minPin; thisPin--) {
    digitalWrite(thisPin, HIGH);
    delay(150);
  }

    for (int thisPin = minPin; thisPin <= maxPin; thisPin++) {
    digitalWrite(thisPin, LOW);
    delay(150);
  }
}
