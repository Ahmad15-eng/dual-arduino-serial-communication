const int buttons[] = {2, 3, 4};

int previousState[] = {HIGH, HIGH, HIGH};

void setup() {
  Serial.begin(9600);

  for (int i = 0; i < 3; i++) {
    pinMode(buttons[i], INPUT_PULLUP);
  }
}

void loop() {

  for (int i = 0; i < 3; i++) {

    int currentState = digitalRead(buttons[i]);

    // Detect button press
    if (currentState == LOW &&
        previousState[i] == HIGH) {

      Serial.write('1' + i);

      delay(50); // Debounce
    }

    previousState[i] = currentState;
  }
}
