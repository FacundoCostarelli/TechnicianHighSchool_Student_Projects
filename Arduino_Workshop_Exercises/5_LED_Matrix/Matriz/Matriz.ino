int COL[]={0,1,2,3,4};
int FIL[]={5,6,7,8,9,10,11};
int F1[]={1,1,1,1,1,1,1,
          1,0,0,0,0,0,1,
          1,0,0,0,0,0,1,
          1,0,0,0,0,0,1,
          1,0,0,0,0,0,1};


void setup() {
 int i;
 int j;
 int x;
 for(i=0;i<5;i++){
  pinMode(COL[i],OUTPUT); 
 }
for(j=0;j<7;j++){
  pinMode(FIL[j];OUTPUT);
}
}

void loop() {
 int i;
 for(i=0;i<7;i++){
  digitalWrite(FIL[x];HIGH);
  delay(500);
  digitalWrite(FIL(x);HIGH);
 }
  

}
