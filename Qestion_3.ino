void setup() {
  // put your setup code here, to run once:
  int arr[]={2,5,3,4};
  int sum=0 , product=1 ; 

  Serial.print("Array Element: ");
  for(int i=0 ; i<4 ; i++)
  {
    Serial.print(arr[i] );
    if(i<3)
     Serial.print(" ");

    sum+=arr[i];
    product*=arr[i];
  }
  Serial.println();

  Serial.print("sum: ");
  Serial.println(sum);

  Serial.print("product: ");
  Serial.println(product);

}

void loop() {
  // put your main code here, to run repeatedly:

}
