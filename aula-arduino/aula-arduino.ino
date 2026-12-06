void setup() {
  pinMode(5, OUTPUT);

}

void loop() {
  analogWrite(5, 102);
  delay(1000);
  analogWrite(5, 153);
  delay(1000);
  analogWrite(5, 204);
  delay(1000);

}
