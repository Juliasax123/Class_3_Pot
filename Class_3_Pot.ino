int potPin = A10;
int potVal;
int lastPotVal;
int mappedPotVal;

void setup() {
  Serial.begin(9600);
  // put your setup code here, to run once:
  pinMode(potPin, INPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  lastPotVal = potVal;

  potVal = analogRead(potPin);

  mappedPotVal = map(potVal, 0, 1023, 10, 20);

  if(lastPotVal != potVal){
    Serial.println(potVal);
    Serial.println(",");
    Serial.println(mappedPotVal);
  }
}