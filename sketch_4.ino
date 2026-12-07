const int leds[] = {5, 6, 7};

bool ledState[] = {LOW, LOW, LOW};

void setup() {
  Serial.begin(9600);

  for (int i = 0; i < 3; i++) {
    pinMode(leds[i], OUTPUT);
    digitalWrite(leds[i], LOW);
  }
}

void loop() {

  if (Serial.available()) {

    char received = Serial.read();

    if (received >= '1' && received <= '3') {

      int index = received - '1';

      // Toggle corresponding LED
      ledState[index] = !ledState[index];

      digitalWrite(leds[index], ledState[index]);
    }
  }
}