int SEG[]={0,1,2,3,4,5,6};
int r;
void setup() {
  int i;
  for(i=0;i<7;i++){
    pinMode(SEG[i],OUTPUT);
  }
  pinMode(r(7),OUTPUT);
  r=0;
}
void loop() {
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
  int r;
  
  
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
