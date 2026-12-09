void setup() {
  // put your setup code here, to run once:
   pinMode(A0, INPUT);
   pinMode(7, OUTPUT);
   Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  int read = analogRead(A0);
  int Delay = map(read , 0 , 1023 , 1000 , 100);
    Serial.print("Raw: ");
    Serial.print(read);
    
    digitalWrite(7, HIGH);
    delay(Delay);

    digitalWrite(7, LOW);
    delay(Delay);

    Serial.print("Raw: ");
    Serial.print(read);

    Serial.print("   -> Blink delay: ");
    Serial.print(Delay);
    Serial.println(" ms");
  delay(1000);
}
