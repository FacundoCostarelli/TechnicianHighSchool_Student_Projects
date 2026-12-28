 // [ESP] Primera prueba: contador de 0 a 3. Segmentos a..g en los pines 0 a 6, encienden con HIGH
 // [ENG] First test: counter from 0 to 3. Segments a..g on pins 0 to 6, they light with HIGH
 int segmento[]={0,1,2,3,4,5,6};
void setup() {
 int i;
 for(i=0;i<7;i++){
  pinMode(segmento[i],OUTPUT);
 }
}

void loop() {
 // [ESP] Muestra cada número durante 500 ms / [ENG] Shows each number for 500 ms
 cero();
 delay(500);
 uno();
 delay(500);
 dos();
 delay(500);
 tres();
 delay(500);
 

}
// [ESP] Número 0, segmentos: todos menos g / [ENG] Number 0, segments: all except g
void cero(){
  int j;
  for(j=0;j<7;j++){
    digitalWrite(segmento[j],HIGH);
  }
  digitalWrite(segmento[6],LOW);
}
// [ESP] Número 1, segmentos: b y c / [ENG] Number 1, segments: b and c
void uno(){
int j;
for(j=0;j<7;j++){
if((j>0)&&(j<3)){
  digitalWrite(segmento[j],HIGH);
}
else{
  digitalWrite(segmento[j],LOW);
}
}
}
// [ESP] Número 2, segmentos: todos menos c y f / [ENG] Number 2, segments: all except c and f
void dos(){
int j;
for(j=0;j<7;j++){
if((j==2)||(j==5)){
  digitalWrite(segmento[j],LOW);
}
else{
  digitalWrite(segmento[j],HIGH);
}
}
}
void tres(){
int j;
for(j=0;j<7;j++){
// [ESP] Esta condición nunca se cumple, así que el 3 queda apagado. Está corregido en
//       CONTADOR.ino
// [ENG] This condition is never true, so the 3 stays off. It is fixed in CONTADOR.ino
if((j<4)&&(j>5)){
  digitalWrite(segmento[j],HIGH);
}
else{
  digitalWrite(segmento[j],LOW);
}
}
}

