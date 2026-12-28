// [ESP] Reloj digital HH:MM con un display multiplexado de 4 dígitos cátodo común.
//       Ejercicio del taller de 2018, terminado en 2026 para este repositorio.
//       Segmentos a..g: pines 0 a 6, encienden con HIGH.
//       Dígitos: pines 7 a 10, cada uno a la base de un 2N2222 a través de 10k
//       (el dígito se enciende con HIGH). El 7 es la decena de hora y el 10 la
//       unidad de minuto.
// [ENG] HH:MM digital clock with a multiplexed 4-digit common cathode display.
//       2018 workshop exercise, finished in 2026 for this repository.
//       Segments a..g: pins 0 to 6, they light with HIGH.
//       Digits: pins 7 to 10, each one to the base of a 2N2222 through 10k
//       (the digit lights with HIGH). Pin 7 is the tens of the hour and pin 10
//       the units of the minute.
int SEG[]={0,1,2,3,4,5,6};
int DIG[]={7,8,9,10};

// [ESP] Hora a la que arranca el reloj / [ENG] Time at which the clock starts
int hora=12;
int minuto=0;

const unsigned long MINUTO_MS=60000UL;
unsigned long anterior=0;

void setup() {
  int i;
  for(i=0;i<7;i++){
    pinMode(SEG[i],OUTPUT);
  }
  for(i=0;i<4;i++){
    pinMode(DIG[i],OUTPUT);
    digitalWrite(DIG[i],LOW);
  }
  anterior=millis();
}
void loop() {
  if(millis()-anterior>=MINUTO_MS){
    // [ESP] Se suma el período para no acumular error
    // [ENG] The period is added so the error does not build up
    anterior=anterior+MINUTO_MS;
    AVANZAR();
  }
  MOSTRAR(0,hora/10);
  MOSTRAR(1,hora%10);
  MOSTRAR(2,minuto/10);
  MOSTRAR(3,minuto%10);
}
void AVANZAR(){
  minuto=minuto+1;
  if(minuto==60){
    minuto=0;
    hora=hora+1;
  }
  if(hora==24){
    hora=0;
  }
}
// [ESP] Enciende un solo dígito durante 4 ms / [ENG] Lights a single digit for 4 ms
void MOSTRAR(int d,int n){
  NUMERO(n);
  digitalWrite(DIG[d],HIGH);
  delay(4);
  digitalWrite(DIG[d],LOW);
}
void NUMERO(int n){
  switch(n){
    case 0: ZERO(); break;
    case 1: ONE(); break;
    case 2: TWO(); break;
    case 3: THREE(); break;
    case 4: FOUR(); break;
    case 5: FIVE(); break;
    case 6: SIX(); break;
    case 7: SEVEN(); break;
    case 8: EIGHT(); break;
    case 9: NINE(); break;
  }
}
void ZERO(){
  int j;
     for(j=0;j<7;j++){
      digitalWrite(SEG[j],HIGH);
  }
      digitalWrite(SEG[6],LOW);
  
}
void ONE(){
  int j;
     for(j=0;j<7;j++){
      if((j>0)&&(j<3)){
        digitalWrite(SEG[j],HIGH);
    }
     else{
       digitalWrite(SEG[j],LOW);
    }
  }
}
void TWO(){
  int j;
   for(j=0;j<7;j++){
    if((j==2)||(j==5)){
      digitalWrite(SEG[j],LOW);
    }
    else{
      digitalWrite(SEG[j],HIGH);
    }
  }
}
void THREE(){
  int j;
   for(j=0;j<7;j++){
    if((j==4)||(j==5)){
      digitalWrite(SEG[j],LOW);
    }
    else{
      digitalWrite(SEG[j],HIGH);
    }
  }
}
void FOUR(){
  int j;
   for(j=0;j<7;j++){
    if((j==0)||(j==3)||(j==4)){
      digitalWrite(SEG[j],LOW);
    }
    else{
      digitalWrite(SEG[j],HIGH);
  }
 } 
}
void FIVE(){
  int j;
   for(j=0;j<7;j++){
    if((j==1)||(j==4)){
      digitalWrite(SEG[j],LOW);
    }
    else{
      digitalWrite(SEG[j],HIGH);
    }
  }
}
void SIX(){
  int j;
   for(j=0;j<7;j++){
    if(j==1){
      digitalWrite(SEG[j],LOW);
    }
    else{
      digitalWrite(SEG[j],HIGH);
  }
 }
}
void SEVEN(){
  int j;
   for(j=0;j<7;j++){
    if((j>3)||(j==3)){
      digitalWrite(SEG[j],LOW);
    }
    else{
      digitalWrite(SEG[j],HIGH);
    }
  }
}
void EIGHT(){
  int j;
   for(j=0;j<7;j++){
    digitalWrite(SEG[j],HIGH);
  }
}
void NINE(){
  int j;
   for(j=0;j<7;j++){
    if((j==3)||(j==4)){
      digitalWrite(SEG[j],LOW);
    }
    else{
      digitalWrite(SEG[j],HIGH);
    }
   
  }
}
