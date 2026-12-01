void setup() {
  // put your setup code here, to run once:
  int arr[5] = {3, 8 , 5 , 9 ,2};
  int count=0 ;
  for(int i=0 ; i<5 ; i++)
  {
    for(int j=i+1 ; j<5 ; j++)
    {
      if(arr[i]+arr[j] >= 12)
      {
        Serial.printf("%d + %d = %d\n", arr[i], arr[j] , arr[i]+arr[j]);
        count++;
      }
    }
  }
  Serial.printf("Total pairs >= 12: %d",count);
}

void loop() {
  // put your main code here, to run repeatedly:

}
