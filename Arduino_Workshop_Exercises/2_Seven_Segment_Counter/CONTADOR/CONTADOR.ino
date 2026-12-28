// [ESP] Contador de 0 a 9. Segmentos a..g en los pines 0 a 6, encienden con HIGH
// [ENG] Counter from 0 to 9. Segments a..g on pins 0 to 6, they light with HIGH
int SEG[]={0,1,2,3,4,5,6};

void setup() {
  int i;
  for(i=0;i<7;i++){
    pinMode(SEG[i],OUTPUT);
  }
  
}
void loop() {
  
  // [ESP] Muestra cada número durante 500 ms / [ENG] Shows each number for 500 ms
  ZERO();
  delay(500);
  ONE();
  delay(500);
  TWO();
  delay(500);
  THREE();
  delay(500);
  FOUR();
  delay(500);
  FIVE();
  delay(500);
  SIX();
  delay(500);
  SEVEN();
  delay(500);
  EIGHT();
  delay(500);
  NINE();
  delay(500);

  

}

  // [ESP] Número 0, segmentos: todos menos g / [ENG] Number 0, segments: all except g
  void ZERO(){
    int j;
     for(j=0;j<7;j++){
      digitalWrite(SEG[j],HIGH);
  }
      digitalWrite(SEG[6],LOW);
  
}
  // [ESP] Número 1, segmentos: b y c / [ENG] Number 1, segments: b and c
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
// [ESP] Número 2, segmentos: todos menos c y f / [ENG] Number 2, segments: all except c and f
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
// [ESP] Número 3, segmentos: todos menos e y f / [ENG] Number 3, segments: all except e and f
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
// [ESP] Número 4, segmentos: todos menos a, d y e / [ENG] Number 4, segments: all except a, d and e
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
// [ESP] Número 5, segmentos: todos menos b y e / [ENG] Number 5, segments: all except b and e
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
// [ESP] Número 6, segmentos: todos menos b / [ENG] Number 6, segments: all except b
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
// [ESP] Número 7, segmentos: a, b y c / [ENG] Number 7, segments: a, b and c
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
// [ESP] Número 8, segmentos: todos / [ENG] Number 8, segments: all
void EIGHT(){
  int j;
  for(j=0;j<7;j++){
    digitalWrite(SEG[j],HIGH);
  }
}
// [ESP] Número 9, segmentos: todos menos d y e / [ENG] Number 9, segments: all except d and e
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

  


