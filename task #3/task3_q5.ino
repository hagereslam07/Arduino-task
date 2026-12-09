void setup() {
  // put your setup code here, to run once:
   pinMode(9, OUTPUT);
   Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
   for(int pwm = 0 ; pwm <= 255 ; pwm += 51)
   {
    analogWrite(9 , pwm);
    int perc = map(pwm , 0 , 255 , 0 , 100); 
    Serial.print("pwm: ");
    Serial.print(pwm);
    Serial.print(" (");
    Serial.print(perc);
    Serial.println("%)");
    delay(150);
   }
   for(int pwm = 204 ; pwm >= 0 ; pwm -= 51)
   {
    analogWrite(9 , pwm);
    int perc = map(pwm , 0 , 255 , 0 , 100); 
    Serial.print("pwm: ");
    Serial.print(pwm);
    Serial.print(" (");
    Serial.print(perc);
    Serial.println("%)");
    delay(150);
   }
   
}

