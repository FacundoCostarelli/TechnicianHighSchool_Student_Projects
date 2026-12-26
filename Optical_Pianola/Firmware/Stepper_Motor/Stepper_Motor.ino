#include<Stepper.h>//importamos la libreria "stepper", es decir la libreria para controlar el motor PAP.
#define STEPS 60//definimos una variable "STEPS" que posee un valor de "60", que serán los pasos a realizar en una vuelta.
Stepper stepper(STEPS,8,9,10,11);//creamos una estructura donde la llamamos "stepper" y dentro de ella metemos los pasos. 
// y definimoslos pines de salida del arduino que irán al driver.
void setup() {
 stepper.setSpeed(60);//elegimos la velocidad que será 60RPM, es decir 60 vueltas en un minuto.
}
void loop() {
 stepper.step(60); //le ordenamos al motor que gire a la velocidad definida(60RPM). 
}
