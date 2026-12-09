void setup() {
  // put your setup code here, to run once:
   pinMode(A0, INPUT);
   pinMode(9, OUTPUT);
   Serial.begin(9600);
}
}

void loop() {
  // put your main code here, to run repeatedly:
  int read = digitalRead(A0);
  int mapped= map(read , 150 ,850 , 0 , 255);
  int value = constrain(mapped , 0 ,255);
  analogWrite(9 , value);
 
    Serial.print("Raw: ");
    Serial.print(read);

    Serial.print(" -> PWM: ");
    Serial.println(value);
  delay(150);
}
