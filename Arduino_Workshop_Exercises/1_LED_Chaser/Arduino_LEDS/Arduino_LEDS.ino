int LED[]={1,2,3,4,5,6,7,0};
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
for(x=7; x>=0; x--){
  digitalWrite(LED[x], HIGH);
  delay(100);
  digitalWrite(LED[x], LOW);
  delay(100);
}
for(x=0; x<8; x++){
  digitalWrite(LED[x],HIGH);
  delay(100);
  digitalWrite(LED[x],LOW);
  delay(100);
}
f=f+1;
}
if (f>=4){
  for (x=0; x<8; x++){
    digitalWrite(LED[x], LOW);
   
  }
}
}

