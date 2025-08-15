int led = 12;       // LED with 220 resistor on pin 12
int pin = 0;        // potentiometer on analog pin 0
int value;          // value for reading

void setup() {      // no setup needed
}

void loop() {
  value = analogRead(pin);   // sets 'value' equal to 'pin'
  value /= 4;                // converts 0–1023 to 0–255
  analogWrite(led, value);   // outputs PWM signal to LED
}
