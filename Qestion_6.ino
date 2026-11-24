void setup() {
  // put your setup code here, to run once:
  int arr[]={95,120,52,-5,79,84};

   Serial.print("score: ");
     for(int i=0 ; i<6 ;i++)
       {
        Serial.print(arr[i]);
        if(i<5)
        Serial.print(" ");
       }

  Serial.println();
  Serial.println("--- Grade & Star Chart Report ---");
    for(int i=0 ; i<6 ; i++)
      {
        Serial.print("Score ");
        Serial.print(i+1);
        Serial.print(": ");
        Serial.print(arr[i]);

      if(arr[i]>=0 && arr[i]<=100)
      {
        if(arr[i]>=90 && arr[i]<=100)
          Serial.print(" -> A | ");
        else if (arr[i]>=80 && arr[i]<=89)
          Serial.print(" -> B | ");
        else if (arr[i]>=70 && arr[i]<=79)
          Serial.print(" -> C | ");
        else if (arr[i]>=60 && arr[i]<=69)
          Serial.print(" -> D | ");
        else if (arr[i]>=0 && arr[i]<=59)
          Serial.print(" -> F | ");

        for(int j=0 ; j < arr[i]/10 ; j++)
          Serial.print("*");
         Serial.println();
      }
      else
        Serial.println(" -> Invalid score!"); 
      }
void loop() {
  // put your main code here, to run repeatedly:

}
