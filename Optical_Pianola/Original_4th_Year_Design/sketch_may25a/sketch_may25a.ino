// [ESP] Prueba de la secuencia de cuatro pasos del motor, un paso por segundo
// [ENG] Test of the four-step motor sequence, one step per second
int control1 =8;
int control2 =9;

void setup() {

pinMode(control1,OUTPUT);
pinMode(control2,OUTPUT);
// [ESP] Arranca con las dos señales en bajo / [ENG] Starts with both signals low
digitalWrite(control1,LOW);
digitalWrite(control2,LOW);
}

void loop() {
// [ESP] Cuatro pasos, 1 segundo cada uno / [ENG] Four steps, 1 second each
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
