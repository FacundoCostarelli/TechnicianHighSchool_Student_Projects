int A=0;
int B=1;
int C=2;
int D=3;
int T1=4; //los T son emisores comunes por lo que invierten y los display son catodo comun por lo que funcionan con 0 y se apagan con 1
int T2=5;
int CNT=0;
int UND=0;//unidad que arranca en cero
int DNA=0;//decena que arranca en 0
int BTN=6;
int STP=7;
int EST;
int llegasegundo=0;
int activacronometro=0;
int EST1;

void setup() {
  pinMode(A, OUTPUT);
  pinMode(B, OUTPUT);
  pinMode(C, OUTPUT);
  pinMode(D, OUTPUT);
  pinMode(T1, OUTPUT);
  pinMode(T2, OUTPUT);
  pinMode(BTN, INPUT);
  pinMode(STP, INPUT);
}

void loop() {
  if(llegasegundo<50){
  switch(UND){        
    case 0:
    digitalWrite(A, LOW);
    digitalWrite(B, LOW);
    digitalWrite(C, LOW);
    digitalWrite(D, LOW);
    digitalWrite(T1,LOW);
    digitalWrite(T2,HIGH);
    delay(5);              //ponemos 5ms de delay para prender cada display mientras el otro se apaga,asi sucesivamente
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
  EST=digitalRead(BTN);
  EST1=digitalRead(STP);
 if(EST==LOW){
  activacronometro=1;
 }
 if(EST1==LOW){
  activacronometro=0;
  }
  if(activacronometro==1){
    llegasegundo=llegasegundo+1;
    }
}
 else{
  llegasegundo=0;
  CNT=CNT+1;
    if(CNT<10){ //como inicalmente cuenta en unidades entonces und adopta el valor de contador+1 asi pasa de 0 a 1 por ejemplo y decena por ahora queda en 0
    UND=CNT;
    DNA=0;
  }
  if((CNT<60)&&(CNT>9)){  //si el contador esta entre 100 y 10 pasa a BCD la unidad y decena
    DNA=CNT/10;
    UND=CNT-DNA*10;
  }
  if(CNT==60){  //finalmente una vez que llega a 100 vuelve a empezar de 0 setando contador,unidad y decena todo en 0
    CNT=0;
    UND=0;
    DNA=0;
  }
}
}
