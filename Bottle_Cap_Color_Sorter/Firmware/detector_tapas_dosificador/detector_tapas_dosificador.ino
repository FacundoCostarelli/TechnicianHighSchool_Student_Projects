#include<Servo.h>

// [ESP] Pin del sensor infrarrojo que está en el dosificador
// [ENG] Pin of the infrared sensor in the dispenser
int sen_dosificador = 22;

struct TSL {
  double t;
  double s;
  double l;
};
// [ESP] Estructura que guarda los valores de tinte, saturación y luminancia que lee el sensor
// [ENG] Structure that stores the hue, saturation and luminance values read by the sensor

// [ESP] Pines que se van a usar para los detectores de caída
// [ENG] Pins used for the fall detectors
int detector_rojo = 37, detector_verde = 39, detector_blanco = 35,
    detectorTapita = 32, detector_amarillo = 43, detector_azul = 45,
    detector_gris = 41, detector_tapita = 33, detector_negro = 31;

// [ESP] Se indica que se van a usar 6 servos / [ENG] Declares the 6 servos that are used
Servo rojo, verde, blanco, amarillo, azul, gris ;

bool bandera1 = false;

int out = 46; // [ESP] Definición de la salida / [ENG] Output definition
int S0 = 27;
int S1 = 25;
int S2 = 48;
int S3 = 50;
int OE = 23; // [ESP] Salida del sensor de color / [ENG] Color sensor output
int LED = 0; // [ESP] Enciende las luces del sensor de color / [ENG] Turns on the lights of the color sensor

int i = 0; // [ESP] Cuenta las lecturas dadas por el sensor / [ENG] Counts the readings given by the sensor

// [ESP] Indicador de adquisición de color según la codificación RGB
// [ENG] Indicator of color acquisition in RGB coding
int LT = 13;
int sombras_nb = 4;
double sombras_val[] = {10.0, 90.0, 230.0, 250.0};
char* sombras_id[] = {"rojo", "amarillo", "verde", "azul"};

int in1 = 47, in2 = 49, in3 = 51, in4 = 53;

int colors[] = {0, 1, 2, 3};

  unsigned long previousMillis = 0;
  const long intervalo = 11450;
  unsigned long currentMillis;

void setup() {
  TCS3210setup(); // [ESP] Configura el sensor / [ENG] Sets up the sensor
  Serial.begin(9600); // [ESP] Configura la velocidad / [ENG] Sets the baud rate
  Serial.print("\nleyendo sensor 3210\n"); // [ESP] Imprime un mensaje / [ENG] Prints a message
  delay(100);

  pinMode(in1, OUTPUT);
  pinMode(in2, OUTPUT);
  pinMode(in3, OUTPUT);
  pinMode(in4, OUTPUT);

  pinMode(detector_rojo, INPUT);
  pinMode(detector_verde, INPUT);
  pinMode(detector_blanco, INPUT);
  pinMode(detector_gris, INPUT);
  pinMode(detector_azul, INPUT);
  pinMode(detector_amarillo, INPUT);
  pinMode(detector_tapita, INPUT);
  pinMode(detector_negro, INPUT);

  rojo.attach(38);
  verde.attach(36);
  blanco.attach(34);
  amarillo.attach(40);
  azul.attach(42);
  gris.attach(30);

  // [ESP] Lleva los servos a su posición inicial
  // [ENG] Moves the servos to their starting position
  blanco.write(90);
  rojo.write(100);
  verde.write(5);
  amarillo.write(90);
  azul.write(90);
  gris.write(90);

  pinMode(out, INPUT);
  pinMode(S0, OUTPUT);
  pinMode(S1, OUTPUT);
  pinMode(S2, OUTPUT);
  pinMode(S3, OUTPUT);
  pinMode(OE, OUTPUT);
  pinMode(LED, OUTPUT);
  pinMode(LT, OUTPUT);


  pinMode(sen_dosificador, INPUT);
  
}

void loop() {
  
  while (true) {
    // [ESP] Gira el dosificador / [ENG] Turns the dispenser
  
    if (digitalRead(detector_tapita) == LOW && bandera1 == false) {
      senDosi();
      analogWrite(in3, 255);
      analogWrite(in4, 0);

    } else {
      analogWrite(in3, 0);
      analogWrite(in4, 0);
      break;
    }
  }

  bandera1 = true;

  struct TSL tsl;

  // [ESP] Lee el color 20 veces y se queda con la última lectura
  // [ENG] Reads the color 20 times and keeps the last reading
  Serial.println("leyendo color ...");
  while (i < 20) {
    tsl = detectar();
    i++;
  }

  i = 0;

  double t = tsl.t; // [ESP] Obtiene el tinte de la estructura / [ENG] Gets the hue from the structure

  if (tsl.l < 41.0 && tsl.t <  325 && tsl.t > 217) {
    Serial.print("negro");
    // [ESP] Si es negro no se mueve ningún servo
    //       y espera hasta que caiga la tapita
    // [ENG] If it is black no servo moves
    //       and it waits until the cap falls
    while (true) {
      if (digitalRead(detector_negro) == HIGH) {
        bandera1 = false;
        break; // [ESP] Sale del bucle / [ENG] Leaves the loop
      }
    }

  } else if (tsl.s < 10.0 && tsl.l > 45) {
    // [ESP] Si es blanco / [ENG] If it is white
    Serial.println("blanco");
    while (true) { // [ESP] Siempre entra a este bucle / [ENG] Always enters this loop
      if (digitalRead(detector_blanco) == LOW) { // [ESP] Si detectó algo / [ENG] If it detected something
        blanco.write(90);
        bandera1 = false;
        break; // [ESP] Sale de este bucle / [ENG] Leaves this loop
      } else {
        // [ESP] Si no, mueve el servo a los 160 grados
        // [ENG] Otherwise it moves the servo to 160 degrees
        blanco.write(160);
        // [ESP] Y mantiene el dosificador parado
        //       para que no caiga otra tapita
        // [ENG] And keeps the dispenser stopped
        //       so that no other cap falls
        analogWrite(in3, 0);
        analogWrite(in4, 0);
      }
    }


  } else if (tsl.s < 10.0 && tsl.l >= 40.0) {
    // [ESP] Si es gris / [ENG] If it is gray
    Serial.println("gris");
    while (true) { // [ESP] Siempre entra a este bucle / [ENG] Always enters this loop

      // [ESP] Si detectó alguna tapita / [ENG] If it detected a cap
      if (digitalRead(detector_gris) == LOW) {
        gris.write(90); // [ESP] Mueve el servo a la posición inicial / [ENG] Moves the servo to the starting position
        bandera1 = false;
        break; // [ESP] Sale de este bucle / [ENG] Leaves this loop
      } else {
        // [ESP] Si no cayó la tapita, mantiene la posición
        // [ENG] If the cap has not fallen, it holds the position
        gris.write(45);
        analogWrite(in3, 0);
        analogWrite(in4, 0);
      }

    }

    // [ESP] Si no es blanco, ni gris, ni negro, busca cuál es
    // [ENG] If it is not white, gray or black, it looks for the color
  }
  else if (
    tsl.t < 250 && tsl.t > 215
    //    && tsl.s <30 && tsl.s >=15
  ) {
    // [ESP] Si es azul / [ENG] If it is blue
    Serial.println("azul");
    while (true) {

      if (digitalRead(detector_azul) == LOW) {
        azul.write(90);
        bandera1 = false;
        break;
      } else {
        azul.write(15);
        analogWrite(in3, 0);
        analogWrite(in4, 0);
      }

    }

  }
  else if (t >= sombras_val[0] && t < sombras_val[sombras_nb - 1])
    // [ESP] Si el tinte está entre los valores
    //       del arreglo sombras_val
    // [ENG] If the hue is between the values
    //       of the sombras_val array
  {
    // [ESP] Recorre todo el arreglo
    //       hasta encontrar el color detectado
    // [ENG] Goes through the whole array
    //       until it finds the detected color
    for (int idx = 0; idx < sombras_nb - 1; ++idx)
    {
      // [ESP] Valida si es el color / [ENG] Checks if it is the color
      if (t >= sombras_val[idx] && t < sombras_val[idx + 1])
      {
        // [ESP] Si lo encontró,
        //       mueve el servo correspondiente
        // [ENG] If it found it,
        //       it moves the matching servo
        switch (colors[idx + 1]) {
          case 0: // [ESP] Si es rojo / [ENG] If it is red
            Serial.println("rojo");
            while (true) {

              if (digitalRead(detector_rojo) == LOW) {
                rojo.write(100);
                bandera1 = false;
                break;
              } else {
                rojo.write(150);
                analogWrite(in3, 0);
                analogWrite(in4, 0);
              }

            }


            break;
          case 1: // [ESP] Si es amarillo / [ENG] If it is yellow
            Serial.println("amarillo");
            while (true) {
              if (digitalRead(detector_amarillo) == LOW) {
                amarillo.write(90);
                bandera1 = false;
                break;
              } else {

                amarillo.write(35);
                analogWrite(in3, 0);
                analogWrite(in4, 0);
              }

            }

            break;
          case 2: // [ESP] Si es verde / [ENG] If it is green
            Serial.println("verde");
            while (true) {
              if (digitalRead(detector_verde) == LOW) {
                verde.write(5);
                bandera1 = false;
                break;
              } else {
                verde.write(60);
                analogWrite(in3, 0);
                analogWrite(in4, 0);
              }

            }



            break;
          case 3: // [ESP] Si es azul / [ENG] If it is blue
            Serial.println("azul");
            while (true) {

              if (digitalRead(detector_azul) == LOW) {
                azul.write(90);
                bandera1 = false;
                break;
              } else {
                azul.write(15);
                analogWrite(in3, 0);
                analogWrite(in4, 0);
              }

            }



            break;
          default:
            break;

        }
      }
    }

  } else {
    // [ESP] Si el color no está entre los valores dados
    //       es porque es rojo, ya que también puede ir
    //       de 250 para arriba según el círculo cromático
    // [ENG] If the color is not within the given values
    //       it is red, since red can also be above 250
    //       on the color wheel
    Serial.println("rojo");
    while (true) {

      if (digitalRead(detector_rojo) == LOW) {
        rojo.write(100);
        bandera1 = false;
        break;
      } else {
        rojo.write(150);
        analogWrite(in3, 0);
        analogWrite(in4, 0);
      }

    }


  }
  Serial.println("\n\n");
  delay(1000);
}

/* [ESP] Verifica si se trabó el motor; en ese caso lo destraba
   [ENG] Checks if the motor jammed; in that case it frees it */
void senDosi() {

  if (digitalRead(sen_dosificador) == LOW) {
  // [ESP] Espera 11,45 segundos; usar delay() generaba problemas
  // [ENG] Waits 11.45 seconds; using delay() caused problems
    currentMillis = millis();
    if(currentMillis - previousMillis >= intervalo){
      previousMillis = currentMillis;
      }else{
        return;
        }
    if (digitalRead(sen_dosificador) == HIGH) {
      // [ESP] Significa que no se trabó / [ENG] It means it did not jam
    } else {
      // [ESP] Significa que se trabó:
      //       giro invertido durante 1 segundo
      // [ENG] It means it jammed:
      //       reverse turn for 1 second
      analogWrite(in3, 0);
      analogWrite(in4, 255);
      delay(1000);
      analogWrite(in3, 255);
      analogWrite(in4, 0);
    }
  }
}

// [ESP] Detecta si hay algo de color frente al sensor
// [ENG] Detects if there is something colored in front of the sensor
bool isPresent()
{
  // [ESP] Tolerancia según la hoja de datos, para determinar
  //       el grado de luminosidad u oscuridad
  // [ENG] Tolerance from the datasheet, to determine
  //       how bright or dark it is
  double isPresentTolerance = 2;
  // [ESP] El número se hace grande cuando hay algo frente al sensor
  // [ENG] The number gets large when something is in front of the sensor
  double isPresent = colorRead(out, 0, 0) / colorRead(out, 0, 1);

  if (isPresent < isPresentTolerance) {
    Serial.println("no hay nada en frente del sensor");
    return false;
  }
  return true;
}

// [ESP] Retorna TSL (tinte, saturación y luminancia) según el color detectado
// [ENG] Returns TSL (hue, saturation and luminance) for the detected color
struct TSL detectar() {
  struct TSL tsl;
  double white = colorRead(out, 0, 1); // [ESP] out es el pin 46 del Arduino / [ENG] out is Arduino pin 46
  double red = colorRead(out, 1, 1);
  double blue = colorRead(out, 2, 1);
  double green = colorRead(out, 3, 1);
  Serial.print("datos capturados blanco : "); Serial.println(white);
  Serial.print("datos capturados R : "); Serial.println(red);
  Serial.print("datos capturados G : "); Serial.println(green);
  Serial.print("datos capturados B : "); Serial.println(blue); Serial.println();

  double r, v, b; // r,v,b € [0..1]
  double offset = 3.0 / white; // [ESP] Compensación de luminosidad / [ENG] Brightness compensation
  r = min(1.0, offset + (white / red));
  v = min(1.0, offset + (white / green));
  b = min(1.0, offset + (white / blue));
  Serial.print(" Rojo : "); Serial.println( r * 255);
  Serial.print(" verde : "); Serial.println( v * 255);
  Serial.print(" azul : "); Serial.println( b * 255);
  Serial.println();
  // [ESP] Transformación RVB (rojo, verde, azul) -> TSL
  //       r,v,b en [0..1]; t en [0°..360°]; s,l en [%]
  // [ENG] Conversion from RVB (red, green, blue) -> TSL
  //       r,v,b in [0..1]; t in [0°..360°]; s,l in [%]
  double t, s, l;

  double maxRVB = max(max(r, b), v);
  double minRVB = min(min(r, b), v);
  double delta = maxRVB - minRVB;
  double somme = maxRVB + minRVB;

  // [ESP] Luminancia basada en valores de colores según software de diseño gráfico
  // [ENG] Luminance based on color values from graphic design software
  l = (somme / 2.0);

  if (delta == 0.0) // [ESP] Gris / [ENG] Gray
  {
    t = s = 0.0;
  } else {
    // [ESP] Saturación / [ENG] Saturation
    if ( l < 0.5 ) s = delta / somme;
    else s = delta / ( 2.0 - delta );

    // [ESP] Tinte / [ENG] Hue
    double del_R = ( ( ( maxRVB - r ) / 6.0 ) + ( delta / 2.0 ) ) / delta;
    double del_G = ( ( ( maxRVB - v ) / 6.0 ) + ( delta / 2.0 ) ) / delta;
    double del_B = ( ( ( maxRVB - b ) / 6.0 ) + ( delta / 2.0 ) ) / delta;

    if ( r == maxRVB ) t = del_B - del_G;
    else if ( v == maxRVB ) t = ( 1.0 / 3.0 ) + del_R - del_B;
    else if ( b == maxRVB ) t = ( 2.0 / 3.0 ) + del_G - del_R;

    if ( t < 0 ) t += 1.0;
    if ( t > 1 ) t -= 1.0;
  }

  // [ESP] Normalización / [ENG] Normalization
  t *= 360.0; // [0°..360°]
  s *= 100.0; // [%]
  l *= 100.0; // [%]
  tsl.t = t; tsl.s = s; tsl.l = l;

  Serial.print(" tinte [0..360]: "); Serial.println(t);
  Serial.print(" saturacion [%]: "); Serial.println(s);
  Serial.print(" luminancia [%]: "); Serial.println(l);

  return tsl;
}

/***
  [ESP] Devuelve el valor medido por el sensor con el filtro elegido. La frecuencia es
  proporcional a la intensidad de la luz del filtro de color, así que el valor más pequeño
  (cerca de 10 con setMode(2)) corresponde a la mayor cantidad de luz.
  Parámetros:
  outPin: pin de salida
  color: 0 = blanco, 1 = rojo, 2 = azul, 3 = verde
  LEDstate: enciende o apaga los LED
  [ENG] Returns the value measured by the sensor with the chosen filter. The frequency is
  proportional to the light intensity of the color filter, so the smallest value
  (close to 10 with setMode(2)) means the largest amount of light.
  Parameters:
  outPin: output pin
  color: 0 = white, 1 = red, 2 = blue, 3 = green
  LEDstate: turns the LEDs on or off
*/
double colorRead(int outPin, int color, boolean LEDstate) {
  setMode(2); // [ESP] Frecuencia máx. 100 kHz => 10 us / [ENG] Max. frequency 100 kHz => 10 us
  // [ESP] Selecciona el filtro / [ENG] Selects the filter
  if (color == 0) { // [ESP] Sin filtro / [ENG] Clear
    digitalWrite(S3, LOW); //S3
    digitalWrite(S2, HIGH); //S2
  } else if (color == 1) { // [ESP] Rojo / [ENG] Red
    digitalWrite(S3, LOW); //S3
    digitalWrite(S2, LOW); //S2
  } else if (color == 2) { // [ESP] Azul / [ENG] Blue
    digitalWrite(S3, HIGH); //S3
    digitalWrite(S2, LOW); //S2
  } else if (color == 3) { // [ESP] Verde / [ENG] Green
    digitalWrite(S3, HIGH); //S3
    digitalWrite(S2, HIGH); //S2
  }

  if (LEDstate) {
    digitalWrite(LED, HIGH);
    digitalWrite(LT, HIGH);

  } else {
    digitalWrite(LED, LOW);
    digitalWrite(LT, LOW);

  }

  // [ESP] Tiempo para que el sensor tome su lectura y se estabilice
  // [ENG] Time for the sensor to take its reading and settle
  int sensorDelay = 10; //ms

  // [ESP] Lee el pulso / [ENG] Reads the pulse
  double readPulse;
  delay(sensorDelay);
  readPulse = pulseIn(outPin, LOW, 25000000);
  // [ESP] Si el tiempo supera el límite, pulseIn devuelve cero
  // [ENG] If the time is over the limit, pulseIn returns zero
  if (readPulse < .1) {
    readPulse = 25000000;
  }

  // [ESP] Desactiva el sensor para ahorrar energía / [ENG] Turns the sensor off to save power
  setMode(0);
  return readPulse;
}
// [ESP] Función de configuración de pines / [ENG] Pin setup function
void TCS3210setup() {
  // [ESP] Configuración de frecuencia / [ENG] Frequency setup
  pinMode(S0, OUTPUT);
  pinMode(S1, OUTPUT);
  // [ESP] Selección de color / [ENG] Color selection
  pinMode(S2, OUTPUT);
  pinMode(S3, OUTPUT);
  // [ESP] Salida / [ENG] Output
  pinMode(out, INPUT);
  // [ESP] Habilita la salida / [ENG] Enables the output
  pinMode(OE, OUTPUT); // [ESP] Habilita el módulo de luz / [ENG] Enables the light module
  // [ESP] Activa el LED / [ENG] Turns the LED on
  pinMode(LED, OUTPUT);
  // [ESP] Habilita la detección de color / [ENG] Enables the color detection
  pinMode(LT, OUTPUT);
}
void setMode(int mode) {
  if (mode == 0) {
    // [ESP] Apagado / [ENG] Power off
    digitalWrite(LED, LOW);
    digitalWrite(LT, LOW);

    digitalWrite(S0, LOW); //S0
    digitalWrite(S1, LOW); //S1
  } else if (mode == 1) {
    // [ESP] Escala 1:1 / [ENG] 1:1 scale
    digitalWrite(S0, HIGH); //S0
    digitalWrite(S1, HIGH); //S1
  } else if (mode == 2) {
    // [ESP] Escala 1:5 / [ENG] 1:5 scale
    digitalWrite(S0, HIGH); //S0
    digitalWrite(S1, LOW); //S1
  } else { //if(mode == 3)
    // [ESP] Escala 1:50 / [ENG] 1:50 scale
    digitalWrite(S0, LOW); //S0
    digitalWrite(S1, HIGH); //S1
  }
}