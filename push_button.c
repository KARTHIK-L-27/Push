int button = 2;  // Button pin
int led = 13;    // LED pin

void setup() {
  pinMode(button, INPUT_PULLUP);  // Button input (internal pull-up)
  pinMode(led, OUTPUT);           // LED output
}

void loop() {
  int state = digitalRead(button);  // Button pressed aa illa check madodu

  if (state == LOW) {  
    digitalWrite(led, HIGH);  // Button press → LED ON
  } 
  else {
    digitalWrite(led, LOW);   // Button release → LED OFF
  }
}