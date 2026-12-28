// [ESP] Importamos la librería Stepper, que controla el motor paso a paso
// [ENG] We import the Stepper library, which controls the stepper motor
#include<Stepper.h>
// [ESP] Definimos STEPS con el valor 60: los pasos que hay en una vuelta
// [ENG] We define STEPS as 60: the number of steps in one turn
#define STEPS 60
// [ESP] Creamos el objeto "stepper" con los pasos por vuelta y los pines de salida del Arduino
//       que van al driver
// [ENG] We create the "stepper" object with the steps per turn and the Arduino output pins that
//       go to the driver
Stepper stepper(STEPS,8,9,10,11);
void setup() {
 // [ESP] Elegimos la velocidad: 60 RPM, es decir 60 vueltas por minuto
 // [ENG] We choose the speed: 60 RPM, that is 60 turns per minute
 stepper.setSpeed(60);
}
void loop() {
 // [ESP] Le ordenamos al motor que gire a la velocidad definida (60 RPM)
 // [ENG] We tell the motor to turn at the chosen speed (60 RPM)
 stepper.step(60);
}
