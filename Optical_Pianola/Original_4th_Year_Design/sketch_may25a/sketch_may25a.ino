int control1 =8;
int control2 =9;

void setup() {

pinMode(control1,OUTPUT);
pinMode(control2,OUTPUT);
digitalWrite(control1,LOW);
digitalWrite(control2,LOW);
}

void loop() {
digitalWrite(control1,HIGH);
digitalWrite(control2,HIGH);
delay(1000);
digitalWrite(control1,HIGH);
digitalWrite(control2,LOW);
delay(1000);
digitalWrite(control1,LOW);
digitalWrite(control2,LOW);
delay(1000);
digitalWrite(control1,LOW);
digitalWrite(control2,HIGH);
delay(1000);


}
