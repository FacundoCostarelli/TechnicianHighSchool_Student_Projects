// [ESP] Motor paso a paso con dos señales de control; el potenciómetro en A0 regula la velocidad
// [ENG] Stepper motor with two control signals; the potentiometer on A0 sets the speed
int control1= 8;
int control2= 9;
int pote= A0;
int valorpote;
// [ESP] Espera mínima entre pasos, en ms / [ENG] Minimum wait between steps, in ms
int vmax=4;
void setup() {
 pinMode(control1,OUTPUT);
 pinMode(control2,OUTPUT);
 pinMode(pote,OUTPUT);
}
void loop() { 
  // [ESP] Lee el potenciómetro: a mayor valor, más espera y menos velocidad
  // [ENG] Reads the potentiometer: a higher value means a longer wait and a lower speed
  valorpote=analogRead(pote);
    // [ESP] Secuencia de cuatro pasos / [ENG] Four-step sequence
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
