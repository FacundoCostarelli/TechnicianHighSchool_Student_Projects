// [ESP] Ocho LED en los pines 0 a 7 que se encienden en secuencia, ida y vuelta
// [ENG] Eight LEDs on pins 0 to 7 that light in sequence, back and forth
int LED[]={1,2,3,4,5,6,7,0};
// [ESP] Cuenta los recorridos completos / [ENG] Counts the full sweeps
int f=0;
void setup() {
int x;
for (x=0; x<8; x++){
  pinMode(LED[x], OUTPUT);
  }
}
void loop() {
int x;
if (f<4){
// [ESP] Ida: enciende y apaga cada LED, del último al primero
// [ENG] First way: turns each LED on and off, from the last to the first
for(x=7; x>=0; x--){
  digitalWrite(LED[x], HIGH);
  delay(100);
  digitalWrite(LED[x], LOW);
  delay(100);
}
// [ESP] Vuelta: igual, del primero al último / [ENG] Way back: the same, from the first to the last
for(x=0; x<8; x++){
  digitalWrite(LED[x],HIGH);
  delay(100);
  digitalWrite(LED[x],LOW);
  delay(100);
}
f=f+1;
}
// [ESP] Después de cuatro recorridos deja todos los LED apagados
// [ENG] After four sweeps it leaves all the LEDs off
if (f>=4){
  for (x=0; x<8; x++){
    digitalWrite(LED[x], LOW);
   
  }
}
}

