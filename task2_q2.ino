int alert(int power , int hour)
{
  int usage = power*hour ;
  if(usage>20 || power>=10)
     return 0;
  
  else
    return 1;
}
void setup() {
  // put your setup code here, to run once:
    Serial.printf("5 KW for 3 h -> %s\n",alert(5,3)? "OK" : "ALERT!");
    Serial.printf("8 KW for 3 h -> %s\n",alert(8,3)? "OK" : "ALERT!");
    Serial.printf("10 KW for 1 h -> %s\n",alert(10,1)? "OK" : "ALERT!");
}

void loop() {
  // put your main code here, to run repeatedly:

}
