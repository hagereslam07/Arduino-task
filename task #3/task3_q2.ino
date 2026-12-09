void setup() {
  // put your setup code here, to run once:
   pinMode(A1, INPUT);
   Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  int read = analogRead(A1);

    int Percent = map(read, 0, 1023, 0, 100);

    String bright;

    if (read < 300)
    {
        bright = "DARK";
    }
    else if (read <= 700)
    {
        bright = "DIM";
    }
    else
    {
        bright = "BRIGHT";
    }

    Serial.print("Raw: ");
    Serial.print(read);

    Serial.print(" | ");
    Serial.print(Percent);
    Serial.print("%");

    Serial.print(" -> ");
    Serial.println(zoneLabel);

    delay(250);
}
