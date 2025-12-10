#define GREEN 12
#define BLUE 13
#define RED 11

void setup() {
  pinMode(GREEN, OUTPUT);
  pinMode(BLUE, OUTPUT);
  pinMode(RED, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  setColor(255, 0, 0);
  Serial.println("punane");
  delay(1000);

  setColor(0, 255, 0);
  Serial.println("roheline");
  delay(1000);

  setColor(0, 0, 255);
  Serial.println("sinine");
  delay(1000);

  setColor(0, 255, 255);
  Serial.println("tsüaan");
  delay(1000);
}

void setColor(int red, int green, int blue) {
  analogWrite (RED, red);
  analogWrite (GREEN, green);
  analogWrite (BLUE, blue);
}
