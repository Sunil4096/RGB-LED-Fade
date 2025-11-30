
#define LED_R 16 // if u use arduino uno. use pin 9
#define LED_G 17 // if u use arduino uno. use pin 10
#define LED_B 18 // if u use arduino uno. use pin 11

uint8_t rv = 0, gv = 0, bv = 0;
int r = 3, g = 6, b = 9;

void setup() {
  pinMode(LED_R, OUTPUT);
  pinMode(LED_G, OUTPUT);
  pinMode(LED_B, OUTPUT);
}

void loop() {
  rv += r;
  gv += g;
  bv += b;
  
  // Limits for RED LED___________
  if (rv >= 245) { rv = 245; r = -6; }
  if (rv <= 10) { rv = 10; r = 3; }

  // Limits for GREEN LED___________
  if (gv >= 245) { gv = 245; g = -9; }
  if (gv <= 10) { gv = 10; g = 6; }

  // Limits for BLUE LED___________
  if (bv >= 245) { bv = 245; b = -3; }
  if (bv <= 10) { bv = 10; b = 9; }

  analogWrite(LED_R, rv);
  analogWrite(LED_G, gv);
  analogWrite(LED_B, bv);
  delay(50);
}
