#include<Servo.h>

//se define el pin para el sensor infrarrojo que se encuentra
//en el dosificador 
int sen_dosificador = 22;

struct TSL {
  double t;
  double s;
  double l;
};//se define una funcion tipo estructura que nos permite almacenar 
//los valores del tinte, saturacion y luminancia que lee el sensor

//Se declaran los pines que se van a usar para los detectores de caida
int detector_rojo = 37, detector_verde = 39, detector_blanco = 35,
    detectorTapita = 32, detector_amarillo = 43, detector_azul = 45,
    detector_gris = 41, detector_tapita = 33, detector_negro = 31;

// Se indica que voy a usar 6 servos
Servo rojo, verde, blanco, amarillo, azul, gris ;

bool bandera1 = false;

int out = 46; // definicion de salida
int S0 = 27;
int S1 = 25;
int S2 = 48;
int S3 = 50;
int OE = 23; // salida del sensor de color
int LED = 0; // enciende las luces del sensor de color

int i = 0; //variable para contabilizar la cantidad de lecturas dadas por el sensor

int LT = 13; // indicador de adquisicion de color segun codificacion RGB
int sombras_nb = 4;
double sombras_val[] = {10.0, 90.0, 230.0, 250.0};
char* sombras_id[] = {"rojo", "amarillo", "verde", "azul"};

int in1 = 47, in2 = 49, in3 = 51, in4 = 53;

int colors[] = {0, 1, 2, 3};

  unsigned long previousMillis = 0;
  const long intervalo = 11450;
  unsigned long currentMillis;

void setup() {
  TCS3210setup();//salta a configurar el sensor
  Serial.begin(9600);//configura la velocidad
  Serial.print("\nleyendo sensor 3210\n");//imprime un mensaje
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

  //inicia a los servos a 90 grados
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
    //gira el dosificador
  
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

  //lee el color 4 veces
  Serial.println("leyendo color ...");
  while (i < 20) {
    tsl = detectar();
    i++;
  }

  i = 0;

  double t = tsl.t;// obtiene el tinte del stuct

  if (tsl.l < 41.0 && tsl.t <  325 && tsl.t > 217) {
    Serial.print("negro");
    //si es negro no se mueve ningun servo
    // y valida hasta que caiga la tapita
    while (true) {
      if (digitalRead(detector_negro) == HIGH) {
        bandera1 = false;
        break; //se va del bucle
      }
    }

  } else if (tsl.s < 10.0 && tsl.l > 45) {
    // si es blanco
    Serial.println("blanco");
    while (true) { //siempre entra a este bucle
      if (digitalRead(detector_blanco) == LOW) { // si detecto algo
        blanco.write(90);
        bandera1 = false;
        break; //sale de este bucle
      } else {
        //sino mueve al servo a los 90 grados
        blanco.write(160);
        //y mantiene al dosificafor parado
        //para que no caiga otra tapita
        analogWrite(in3, 0);
        analogWrite(in4, 0);
      }
    }


  } else if (tsl.s < 10.0 && tsl.l >= 40.0) {
    //si es gris
    Serial.println("gris");
    while (true) { // entra siempre a este bucle

      // si detecto alguna tapita
      if (digitalRead(detector_gris) == LOW) {
        gris.write(90); // mueve el servo a la posicion inicial
        bandera1 = false;
        break; //sale de este bucle
      } else {
        // sino cayo la tapita, mantiene la posicion
        gris.write(45);
        analogWrite(in3, 0);
        analogWrite(in4, 0);
      }

    }

    //mueve al servo a los 135 grados //y mueve al servo a los 90 grados
    // si no es ni blanco, ni gris, ni negro, busca cual es
  }
  else if (
    tsl.t < 250 && tsl.t > 215
    //    && tsl.s <30 && tsl.s >=15
  ) {
    //si es azul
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
    //si el tinte esta entre los valores
    //del arreglo sombras_val
  {
    // recorre todo el arreglo
    //hasta encontrar el color detectado
    for (int idx = 0; idx < sombras_nb - 1; ++idx)
    {
      // valida si es el color
      if (t >= sombras_val[idx] && t < sombras_val[idx + 1])
      {
        // si lo encontro
        // hace mover al servo correspondinte
        switch (colors[idx + 1]) {
          case 0: // si es rojo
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
          case 1: // si es amarillo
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
          case 2: // si es verde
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
          case 3: // si es azul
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
    // si el color no esta entre los valores dados
    // es porque el color es rojo,
    // ya que este tambien puede ir de 250 para arriba
    //segun el circulo cromatico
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

/*funcion que sirbe para verificar si se trabo el motor, es ese caso lo destraba*/
void senDosi() {

  if (digitalRead(sen_dosificador) == LOW) {
  // 11,45 seg, Espera 11,45 segundos, si se usa el delay() genera problem
    currentMillis = millis();
    if(currentMillis - previousMillis >= intervalo){
      previousMillis = currentMillis;
      }else{
        return;
        }
    if (digitalRead(sen_dosificador) == HIGH) {
      //significa que no se trabo
    } else {
      //significa que se trabo
      //giro invertido durante 1 segundo
      analogWrite(in3, 0);
      analogWrite(in4, 255);
      delay(1000);
      analogWrite(in3, 255);
      analogWrite(in4, 0);
    }
  }
}

// comando para detectar si hay color alfrente del sensor.
bool isPresent()
{
  //se cataloga el grado de luminosidad segun la hoja de datos
  //para determinar el grado de luminosdad o oscuridad
  double isPresentTolerance = 2;
  // número se hace grande cuando algo está en frente del sensor.
  double isPresent = colorRead(out, 0, 0) / colorRead(out, 0, 1);

  if (isPresent < isPresentTolerance) {
    Serial.println("no hay nada en frente del sensor");
    return false;
  }
  return true;
}

// retorna TSL segun color detectado
//
struct TSL detectar() {
  struct TSL tsl;
  double white = colorRead(out, 0, 1); //out es el pin 2 del arduino
  double red = colorRead(out, 1, 1);
  double blue = colorRead(out, 2, 1);
  double green = colorRead(out, 3, 1);
  Serial.print("datos capturados blanco : "); Serial.println(white);
  Serial.print("datos capturados R : "); Serial.println(red);
  Serial.print("datos capturados G : "); Serial.println(green);
  Serial.print("datos capturados B : "); Serial.println(blue); Serial.println();

  double r, v, b; // r,v,b € [0..1]
  double offset = 3.0 / white; // compensacion de luminosidad
  r = min(1.0, offset + (white / red));
  v = min(1.0, offset + (white / green));
  b = min(1.0, offset + (white / blue));
  Serial.print(" Rojo : "); Serial.println( r * 255);
  Serial.print(" verde : "); Serial.println( v * 255);
  Serial.print(" azul : "); Serial.println( b * 255);
  Serial.println();
  // transformacion RVB -> TSL
  // r,v,b € [0..1]
  // t € [0°..360°]; s,l € [%]
  double t, s, l;

  double maxRVB = max(max(r, b), v);
  double minRVB = min(min(r, b), v);
  double delta = maxRVB - minRVB;
  double somme = maxRVB + minRVB;

  // luminancia basada en valores de colores segun software de diseño grafico
  l = (somme / 2.0);

  if (delta == 0.0) // gris
  {
    t = s = 0.0;
  } else {
    //saturacion
    if ( l < 0.5 ) s = delta / somme;
    else s = delta / ( 2.0 - delta );

    // tinte
    double del_R = ( ( ( maxRVB - r ) / 6.0 ) + ( delta / 2.0 ) ) / delta;
    double del_G = ( ( ( maxRVB - v ) / 6.0 ) + ( delta / 2.0 ) ) / delta;
    double del_B = ( ( ( maxRVB - b ) / 6.0 ) + ( delta / 2.0 ) ) / delta;

    if ( r == maxRVB ) t = del_B - del_G;
    else if ( v == maxRVB ) t = ( 1.0 / 3.0 ) + del_R - del_B;
    else if ( b == maxRVB ) t = ( 2.0 / 3.0 ) + del_G - del_R;

    if ( t < 0 ) t += 1.0;
    if ( t > 1 ) t -= 1.0;
  }

  // normalizacion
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
  Este método devolverá el valor medido por el sensor seleccionado. Dado que la frecuencia
  es proporcional a la intensidad de la luz del filtro de color seleccionado, el valor más pequeño es
  (Cerca de 10 con setMode (2)), además de que es la luz.
  params:
  outPin: pin de salida
  color: 0 = blanco, 1 = rojo, 2 = azul, verde = 3
  Los LEDs se encienden LEDstate.
*/
double colorRead(int outPin, int color, boolean LEDstate) {
  setMode(2); // frecuencia max 100Khz => 10us
  //sélectiona el filtro
  if (color == 0) { //clear
    digitalWrite(S3, LOW); //S3
    digitalWrite(S2, HIGH); //S2
  } else if (color == 1) { //red
    digitalWrite(S3, LOW); //S3
    digitalWrite(S2, LOW); //S2
  } else if (color == 2) { //blue
    digitalWrite(S3, HIGH); //S3
    digitalWrite(S2, LOW); //S2
  } else if (color == 3) { //green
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

  //tiempo para que el sensor tome su lectura y se estabilice
  int sensorDelay = 10; //ms

  // lee el pulso
  double readPulse;
  delay(sensorDelay);
  readPulse = pulseIn(outPin, LOW, 25000000);
  //si el tiempo es mayor de lo que lee pulsein regresa cero
  if (readPulse < .1) {
    readPulse = 25000000;
  }

  //descativa el sensor para ahorrar energia
  setMode(0);
  return readPulse;
}
///////////////////funcion de configuracion de pines/////////////////
void TCS3210setup() {
  //configuracion de frecuencia en el setup estan los pines respectivos
  pinMode(S0, OUTPUT);
  pinMode(S1, OUTPUT);
  //seleccion de color
  pinMode(S2, OUTPUT);
  pinMode(S3, OUTPUT);
  //salida
  pinMode(out, INPUT);
  //habilita la salida
  pinMode(OE, OUTPUT); //habilita el modulo de luz
  // activa el led
  pinMode(LED, OUTPUT);
  // halita la deteccion de color
  pinMode(LT, OUTPUT);
}
void setMode(int mode) {
  if (mode == 0) {
    //power OFF
    digitalWrite(LED, LOW);
    digitalWrite(LT, LOW);

    digitalWrite(S0, LOW); //S0
    digitalWrite(S1, LOW); //S1
  } else if (mode == 1) {
    //escala 1:1
    digitalWrite(S0, HIGH); //S0
    digitalWrite(S1, HIGH); //S1
  } else if (mode == 2) {
    //escala 1:5
    digitalWrite(S0, HIGH); //S0
    digitalWrite(S1, LOW); //S1
  } else { //if(mode == 3)
    //escala 1:50
    digitalWrite(S0, LOW); //S0
    digitalWrite(S1, HIGH); //S1
  }
}