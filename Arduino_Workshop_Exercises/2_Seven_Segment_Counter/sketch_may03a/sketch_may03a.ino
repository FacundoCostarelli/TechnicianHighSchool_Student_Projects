 int segmento[]={0,1,2,3,4,5,6};
void setup() {
 int i;
 for(i=0;i<7;i++){
  pinMode(segmento[i],OUTPUT);
 }
}

void loop() {
 cero();
 delay(500);
 uno();
 delay(500);
 dos();
 delay(500);
 tres();
 delay(500);
 

}
void cero(){
  int j;
  for(j=0;j<7;j++){
    digitalWrite(segmento[j],HIGH);
  }
  digitalWrite(segmento[6],LOW);
}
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
if((j<4)&&(j>5)){
  digitalWrite(segmento[j],HIGH);
}
else{
  digitalWrite(segmento[j],LOW);
}
}
}

