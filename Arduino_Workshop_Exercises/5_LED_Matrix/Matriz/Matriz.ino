// Matriz de LED de 5x7 que muestra la letra C, barriendo una columna por vez.
// Ejercicio del taller de 2018, terminado en 2026 para este repositorio.
//
// Columnas: pines 0 a 4, se activan con HIGH (anodos).
// Filas: pines 5 a 11, encienden con LOW (catodos), igual que el modelo
// MATRIX-5X7-GREEN de Proteus. Si la matriz es al reves, cambiar ON y OFF.
// En un circuito real, poner una resistencia de 1k en cada fila: el pin de
// la columna alimenta hasta 7 LED a la vez.
int COL[]={0,1,2,3,4};
int FIL[]={5,6,7,8,9,10,11};

const int COL_ON=HIGH;
const int COL_OFF=LOW;
const int FIL_ON=LOW;
const int FIL_OFF=HIGH;

// Dibujo por columnas: cada renglon es una columna, de la fila 1 a la 7
int F1[]={1,1,1,1,1,1,1,
          1,0,0,0,0,0,1,
          1,0,0,0,0,0,1,
          1,0,0,0,0,0,1,
          1,0,0,0,0,0,1};


void setup() {
 int i;
 int j;
 for(i=0;i<5;i++){
  pinMode(COL[i],OUTPUT);
  digitalWrite(COL[i],COL_OFF);
 }
 for(j=0;j<7;j++){
  pinMode(FIL[j],OUTPUT);
  digitalWrite(FIL[j],FIL_OFF);
 }
}

void loop() {
 int i;
 int j;
 for(i=0;i<5;i++){
  for(j=0;j<7;j++){
   if(F1[i*7+j]==1){
    digitalWrite(FIL[j],FIL_ON);
   }
   else{
    digitalWrite(FIL[j],FIL_OFF);
   }
  }
  digitalWrite(COL[i],COL_ON);
  delay(3);
  digitalWrite(COL[i],COL_OFF);
 }
}
