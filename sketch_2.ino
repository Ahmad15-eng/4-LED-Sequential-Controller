// LED output pins
const int led1 = 2;
const int led2 = 3;
const int led3 = 4;
const int led4 = 5;

// Push button input pin
const int button = 6;

int ledState = 0;
int buttonState = HIGH;
int lastButtonState = HIGH;

void setup() {
  pinMode(led1, OUTPUT);
  pinMode(led2, OUTPUT);
  pinMode(led3, OUTPUT);
  pinMode(led4, OUTPUT);

  pinMode(button, INPUT_PULLUP);

  // Start with all LEDs OFF
  digitalWrite(led1, LOW);
  digitalWrite(led2, LOW);
  digitalWrite(led3, LOW);
  digitalWrite(led4, LOW);
}

void loop() {
  buttonState = digitalRead(button);

  // Detect a new button press
  if (buttonState == LOW && lastButtonState == HIGH) {
    ledState++;

    if (ledState > 4) {
      ledState = 0;
    }

    // Turn all LEDs OFF first
    digitalWrite(led1, LOW);
    digitalWrite(led2, LOW);
    digitalWrite(led3, LOW);
    digitalWrite(led4, LOW);

    // Turn ON the selected LED
    if (ledState == 1) {
      digitalWrite(led1, HIGH);
    }
    else if (ledState == 2) {
      digitalWrite(led2, HIGH);
    }
    else if (ledState == 3) {
      digitalWrite(led3, HIGH);
    }
    else if (ledState == 4) {
      digitalWrite(led4, HIGH);
    }

    delay(200); // Button debounce
  }

  lastButtonState = buttonState;
}