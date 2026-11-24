void setup() {
  // put your setup code here, to run once:
  int arr[]={10,25,7,42,18};

  Serial.print("Array Element: ");
  for(int i=0 ; i<5 ; i++)
  {
     Serial.print(arr[i]);
    if(i<4)
    Serial.print(" ");
  }

}

void loop() {
  // put your main code here, to run repeatedly:

}
