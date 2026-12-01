int calculatebill (int power , int hour , int price = 3)
{
  int usage = power * hour;
  int bill = usage * price;
  if(usage > 20)
      bill += 25;

  return bill; 
}
void setup() {
  // put your setup code here, to run once:
  Serial.printf("6 KW, 3 h (default): %d\n",calculatebill(6,3));
  Serial.printf("8 KW, 3 h (default): %d\n",calculatebill(8,3));
  Serial.printf("5 KW, 2 h (price 4): %d\n",calculatebill(5,2,4));
}

void loop() {
  // put your main code here, to run repeatedly:

}
