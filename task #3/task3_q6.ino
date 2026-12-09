void setup() {
  // put your setup code here, to run once:
  pinMode(A0, INPUT);
  pinMode(A1, INPUT);
  pinMode(2, INPUT);

  pinMode(7, OUTPUT);
  pinMode(9, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  int zone = analogRead(A1);
  string Z;
  if (zone < 300)
    Z = "DARK";
  else if (zone <= 700)
    Z = "DIM";
  else
    Z = "BRIGHT";

  int del = analogRead(A0);
  int dvalue = map(del, 0, 1023, 1000, 100);

  int read = digitalRead(2);

  if (read == HIGH)
   {
    for (int pwm = 0; pwm <= 255; pwm += 51) {
      analogWrite(9, pwm);
      delay(100);
    }
    for (int pwm = 204; pwm >= 0; pwm -= 51) {
      analogWrite(9, pwm);
      delay(100);
    }

    Serial.print("Mode: BREATHE | LDR: ");
    Serial.print(zone);
    Serial.print(" ("));
    Serial.print(Z);
    Serial.print(")  | Lamp PWM: 0 | Delay: ");
    Serial.print(dvalue);
    Serial.print(" ms");
  }
  int lamp;
  else
  {
    if(zone > 700)
    {
      lamp = 0;
      Serial.print("Mode: AUTO-OFF ");
    }
    else 
    {
      int l = map(del , 150 , 850 , 0 , 255);
      lamp = constrain(l , 0 , 255);
      Serial.print("Mode: DIMMER ");
    }
    Serial.print("LDR: ");
    Serial.print(zone);
    Serial.print(" (");
    Serial.print(Z);
    Serial.printf(")  | Lamp PWM: %d | Delay: ",lamp);
    Serial.print(dvalue);
    Serial.print(" ms");

  }

}
