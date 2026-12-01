void status(int bill , int limit=200)
{
   if(bill <= limit/2)
   {
     Serial.printf("eco\n");
     return;
   }

   else if(bill <= limit)
   {
    Serial.printf("Normal\n");
    return;
   }

  else
  {
    Serial.printf("Over by %d\n",bill-limit);
  }
}
void setup() {
  // put your setup code here, to run once:
    Serial.printf("80 (default): ");
    status(80);
    Serial.printf("150 (default): ");
    status(150);
    Serial.printf("150 (limit 120): ");
    status(150,120);
}

void loop() {
  // put your main code here, to run repeatedly:

}
