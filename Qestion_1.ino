void grade(int g)
{
  if(g>=0 && g<=100)
  {
  Serial.print(g);
    if(g>=90 && g<=100)
        Serial.println(" -> Grade: A");
    else if (g>=80 && g<=89)
        Serial.println(" -> Grade: B");
    else if (g>=70 && g<=79)
        Serial.println(" -> Grade: C");
    else if (g>=60 && g<=69)
        Serial.println(" -> Grade: D");
    else if (g>=0 && g<=59)
        Serial.println(" -> Grade: F");
  }
  else
   Serial.println(" -> Invalid score!");
}

void setup() {
  // put your setup code here, to run once:
  int s1=92 , s2=74 , s3=105;
  grade(s1);
  grade(s2);
  grade(s3);
}

void loop() {
  // put your main code here, to run repeatedly:

}
