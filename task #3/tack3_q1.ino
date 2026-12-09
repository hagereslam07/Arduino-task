void setup() {
  // put your setup code here, to run once:
    pinMode(2, INPUT);
    pinMode(7, OUTPUT);
    pinMode(8, OUTPUT);

    Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
    int Flag = digitalRead(2);

    if (Flag == HIGH)
    {
        digitalWrite(7, HIGH);
        digitalWrite(8, LOW);

        Serial.println("Button: PRESSED | Active LED ON");
    }
    else
    {
        digitalWrite(7, LOW);
        digitalWrite(8, HIGH);

        Serial.println("Button: RELEASED | Standby LED ON");
    }

    delay(200);
}
