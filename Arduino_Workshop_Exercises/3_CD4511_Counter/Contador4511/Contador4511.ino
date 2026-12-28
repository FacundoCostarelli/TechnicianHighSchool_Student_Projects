int A=0;
int B=1;
int C=2;
int D=3;
// [ESP] Los T son transistores en emisor común, por lo que invierten. Los displays son de cátodo
//       común: funcionan con 0 y se apagan con 1
// [ENG] The T transistors are in common emitter, so they invert. The displays are common
//       cathode: they work with 0 and turn off with 1
int T1=4;
int T2=5;
int CNT=0;
int UND=0; // [ESP] Unidad, arranca en 0 / [ENG] Units digit, starts at 0
int DNA=0; // [ESP] Decena, arranca en 0 / [ENG] Tens digit, starts at 0


void setup() {
  pinMode(A, OUTPUT);
  pinMode(B, OUTPUT);
  pinMode(C, OUTPUT);
  pinMode(D, OUTPUT);
  pinMode(T1, OUTPUT);
  pinMode(T2, OUTPUT);
}

void loop() {
  int x;
  // [ESP] Repite el multiplexado de los dos displays 50 veces, unos 11 ms cada vez, antes de
  //       avanzar la cuenta
  // [ENG] Repeats the multiplexing of both displays 50 times, about 11 ms each, before the count
  //       moves on
  for(x=0;x<50;x++){
  // [ESP] Según el valor de la variable (por ejemplo UND) ejecuta el caso que corresponde
  // [ENG] Runs the case that matches the value of the variable (for example UND)
  switch(UND){
    case 0:
    digitalWrite(A, LOW);
    digitalWrite(B, LOW);
    digitalWrite(C, LOW);
    digitalWrite(D, LOW);
    digitalWrite(T1,LOW);
    digitalWrite(T2,HIGH);
    // [ESP] 5 ms para encender un display mientras el otro está apagado, y así sucesivamente
    // [ENG] 5 ms with one display on while the other is off, and so on
    delay(5);
    break;
    case 1:
    digitalWrite(A, HIGH);
    digitalWrite(B, LOW);
    digitalWrite(C, LOW);
    digitalWrite(D, LOW);
    digitalWrite(T1,LOW);
    digitalWrite(T2,HIGH);
    delay(5);
    break;
    case 2:
    digitalWrite(A, LOW);
    digitalWrite(B, HIGH);
    digitalWrite(C, LOW);
    digitalWrite(D, LOW);
    digitalWrite(T1,LOW);
    digitalWrite(T2,HIGH);
    delay(5);
    break;
    case 3:
    digitalWrite(A, HIGH);
    digitalWrite(B, HIGH);
    digitalWrite(C, LOW);
    digitalWrite(D, LOW);
    digitalWrite(T1,LOW);
    digitalWrite(T2,HIGH);
    delay(5);
    break;
    case 4:
    digitalWrite(A, LOW);
    digitalWrite(B, LOW);
    digitalWrite(C, HIGH);
    digitalWrite(D, LOW);
    digitalWrite(T1,LOW);
    digitalWrite(T2,HIGH);
    delay(5);
    break;
    case 5:
    digitalWrite(A, HIGH);
    digitalWrite(B, LOW);
    digitalWrite(C, HIGH);
    digitalWrite(D, LOW);
    digitalWrite(T1,LOW);
    digitalWrite(T2,HIGH);
    delay(5);
    break;
    case 6:
    digitalWrite(A, LOW);
    digitalWrite(B, HIGH);
    digitalWrite(C, HIGH);
    digitalWrite(D, LOW);
    digitalWrite(T1,LOW);
    digitalWrite(T2,HIGH);
    delay(5);
    break;
    case 7:
    digitalWrite(A, HIGH);
    digitalWrite(B, HIGH);
    digitalWrite(C, HIGH);
    digitalWrite(D, LOW);
    digitalWrite(T1,LOW);
    digitalWrite(T2,HIGH);
    delay(5);
    break;
    case 8:
    digitalWrite(A, LOW);
    digitalWrite(B, LOW);
    digitalWrite(C, LOW);
    digitalWrite(D, HIGH);
    digitalWrite(T1,LOW);
    digitalWrite(T2,HIGH);
    delay(5);
    break;
    default:
    digitalWrite(A, HIGH);
    digitalWrite(B, LOW);
    digitalWrite(C, LOW);
    digitalWrite(D, HIGH);
    digitalWrite(T1,LOW);
    digitalWrite(T2,HIGH);
    delay(5);
    break;
  }
  switch(DNA){
    case 0:
    digitalWrite(A, LOW);
    digitalWrite(B, LOW);
    digitalWrite(C, LOW);
    digitalWrite(D, LOW);
    digitalWrite(T1,HIGH);
    digitalWrite(T2,LOW);
    delay(5);
    break;
    case 1:
    digitalWrite(A, HIGH);
    digitalWrite(B, LOW);
    digitalWrite(C, LOW);
    digitalWrite(D, LOW);
    digitalWrite(T1,HIGH);
    digitalWrite(T2,LOW);
    delay(5);
    break;
    case 2:
    digitalWrite(A, LOW);
    digitalWrite(B, HIGH);
    digitalWrite(C, LOW);
    digitalWrite(D, LOW);
    digitalWrite(T1,HIGH);
    digitalWrite(T2,LOW);
    delay(5);
    break;
    case 3:
    digitalWrite(A, HIGH);
    digitalWrite(B, HIGH);
    digitalWrite(C, LOW);
    digitalWrite(D, LOW);
    digitalWrite(T1,HIGH);
    digitalWrite(T2,LOW);
    delay(5);
    break;
    case 4:
    digitalWrite(A, LOW);
    digitalWrite(B, LOW);
    digitalWrite(C, HIGH);
    digitalWrite(D, LOW);
    digitalWrite(T1,HIGH);
    digitalWrite(T2,LOW);
    delay(5);
    break;
    case 5:
    digitalWrite(A, HIGH);
    digitalWrite(B, LOW);
    digitalWrite(C, HIGH);
    digitalWrite(D, LOW);
    digitalWrite(T1,HIGH);
    digitalWrite(T2,LOW);
    delay(5);
    break;
    case 6:
    digitalWrite(A, LOW);
    digitalWrite(B, HIGH);
    digitalWrite(C, HIGH);
    digitalWrite(D, LOW);
    digitalWrite(T1,HIGH);
    digitalWrite(T2,LOW);
    delay(5);
    break;
    case 7:
    digitalWrite(A, HIGH);
    digitalWrite(B, HIGH);
    digitalWrite(C, HIGH);
    digitalWrite(D, LOW);
    digitalWrite(T1,HIGH);
    digitalWrite(T2,LOW);
    delay(5);
    break;
    case 8:
    digitalWrite(A, LOW);
    digitalWrite(B, LOW);
    digitalWrite(C, LOW);
    digitalWrite(D, HIGH);
    digitalWrite(T1,HIGH);
    digitalWrite(T2,LOW);
    delay(5);
    break;
    default:
    digitalWrite(A, HIGH);
    digitalWrite(B, LOW);
    digitalWrite(C, LOW);
    digitalWrite(D, HIGH);
    digitalWrite(T1,HIGH);
    digitalWrite(T2,LOW);
    delay(5);
    break;
  }
  // [ESP] Después de mostrar cada número limpia la pantalla durante 1 ms
  // [ENG] After showing each number it clears the display for 1 ms
  digitalWrite(T1,LOW);
  digitalWrite(T2,LOW);
  delay(1);
  }
  // [ESP] Avanza la cuenta; si no, aparecería siempre el mismo número. Vale para unidades y
  //       decenas
  // [ENG] Moves the count up; otherwise the same number would always appear. Applies to units and
  //       tens
  CNT=CNT+1;
  // [ESP] Al principio cuenta solo unidades: UND toma el valor del contador y la decena queda en 0
  // [ENG] At first it only counts units: UND takes the counter value and the tens digit stays at 0
  if(CNT<10){
    UND=CNT;
    DNA=0;
  }
  // [ESP] Si el contador está entre 10 y 99, separa la decena y la unidad
  // [ENG] If the counter is between 10 and 99, it splits the tens and the units
  if((CNT<100)&&(CNT>9)){
    DNA=CNT/10;
    UND=CNT-DNA*10;
  }
  // [ESP] Al llegar a 100 vuelve a empezar: contador, unidad y decena en 0
  // [ENG] When it reaches 100 it starts again: counter, units and tens at 0
  if(CNT==100){
    CNT=0;
    UND=0;
    DNA=0;
  }
}
