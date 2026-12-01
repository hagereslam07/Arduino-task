int calculator (int power , int hour , int price = 3)
{
  int usage = power * hour;
  int bill = usage * price ;
  if(usage > 20)
    bill += 25;

  return bill; 
}
int alert(int power , int hour)
{
   int usage = power * hour ; 
   if(usage > 20 || power >= 10)
        return 0;
    return 1;
}
void status (int power , int limit = 200)
{
  if(power <= limit/2)
     Serial.printf("eco");
  else if(power <= limit)
     Serial.printf("Normal");  
  else
     Serial.printf("over by %d",power-limit);      
}
void setup() {
  // put your setup code here, to run once:
 int device[] = {5 ,8 ,12};
 int sum = 0 , total = 0;

 for(int i=0 ; i<3 ; i++)
 {
  sum = 0;
  Serial.printf("Device %d (%d KW)\n",i+1,device[i]);
  for(int j=1 ; j<=3 ; j++)
  {
    Serial.printf("Hour %d: %d ",j,calculator(device[i],j));
    sum += calculator(device[i],j);
    Serial.printf("(sum %d) ",sum);
    Serial.printf("-> %s\n",alert(device[i],j)? "OK" : "Alert!");

  }
  Serial.print("Budget: ");
  status(sum);
  total += sum;
 }
 Serial.printf("Grand Total: %d coin",total);

 int count=0;
 for(int i=0 ; i<3 ; i++)
 {
  for(int j=i+1 ; j<3 ; j++)
  {
    if(device[i]+device[j] >= 15)
    {
       Serial.printf("%d + %d = %d\n",device[i], device[j] , device[i]+device[j]);
      count++;
    }
  }
 }
 Serial.printf("UnSafe pairs >=15 KW: %d",count);

}

void loop() {
  // put your main code here, to run repeatedly:

}
