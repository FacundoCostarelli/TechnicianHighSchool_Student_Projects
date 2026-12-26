int control1= 8;
int control2= 9;
int pote= A0;
int valorpote;
int vmax=4;
void setup() {
 pinMode(control1,OUTPUT);
 pinMode(control2,OUTPUT);
 pinMode(pote,OUTPUT);
}
void loop() { 
  valorpote=analogRead(pote);
    digitalWrite(control1,LOW);
    digitalWrite(control2,HIGH);
    delay(vmax+valorpote);
    digitalWrite(control1,LOW);
    digitalWrite(control2,LOW);
    delay(vmax+valorpote);
    digitalWrite(control1,HIGH);
    digitalWrite(control2,LOW);
    delay(vmax+valorpote);
    digitalWrite(control1,HIGH);
    digitalWrite(control2,HIGH);
    delay(vmax+valorpote);
}
