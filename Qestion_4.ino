void setup() {
  // put your setup code here, to run once:
  int arr[]={3,6,2,5};

  for(int i=0 ; i<4 ; i++)
  {
    Serial.print("Row ");
     Serial.print(i+1);
     Serial.print(" (");
     Serial.print(arr[i]);
     Serial.print("): ");

    for(int j=0 ; j<arr[i] ; j++)
     Serial.print("*");

  Serial.println();
  }
}

void loop() {
  // put your main code here, to run repeatedly:

}
