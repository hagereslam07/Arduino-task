void setup() {
  // put your setup code here, to run once:
  int sum=0 , total=0;
 for(int i=1 ; i<6 ; i++)
 {
   sum += i;
   total += sum;

  Serial.printf("Up to %d: %d\n",i,sum);
 }
  Serial.printf("Grand Total: %d\n",total);
}

void loop() {
  // put your main code here, to run repeatedly:

}
