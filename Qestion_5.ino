void setup() {
  // put your setup code here, to run once:

  for(int i=1 ; i<5 ; i++)
  {
    Serial.print(i);
    Serial.print("  ");
    Serial.print(i*i);
    Serial.print("  ");
    Serial.println(i*i*i);
  }

}

void loop() {
  // put your main code here, to run repeatedly:

}
