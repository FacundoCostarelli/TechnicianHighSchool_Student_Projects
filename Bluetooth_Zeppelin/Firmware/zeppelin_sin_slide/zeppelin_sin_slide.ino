int izq = 3;
int der = 4;
int Mot1 = 2; 
int Mot2 = 7;
char estado = 'c';         // Inicia detenido

void setup()  { 
  Serial.begin(9600);    // Inicia el puerto serial para comunicacion con el Bluetooth
  pinMode(der, OUTPUT);
  pinMode(izq, OUTPUT);
  pinMode(Mot1,OUTPUT);
  pinMode(Mot2, OUTPUT);
} 

void loop()  { 
  if(Serial.available()>0){        // Lee el bluetooth y almacena en estado
    estado = Serial.read();
  }
  nivelador();
  if(estado == 'a'){           // Boton FWD 
    digitalWrite(der, HIGH);  
    digitalWrite(izq, HIGH);       
  }
  if(estado == 'b'){          // Boton LEFT
    digitalWrite(der, LOW);  
    digitalWrite(izq, HIGH);      
  }
  if(estado == 'c'){         // Boton STOP
    digitalWrite(der, LOW);     
    digitalWrite(izq, LOW);
    digitalWrite(Mot1,LOW);
    digitalWrite(Mot2,LOW);
  }
  if(estado == 'd'){          // Boton RIGHT
    digitalWrite(izq, LOW);
    digitalWrite(der, HIGH);  
  } 
}

  void nivelador(){
    int x;
    int y;
    y=0;
    if(Serial.available()>0){   //Lee el valor del Slider
      }
    if(estado == 'e'){          // Boton CHANGE
      if(y == 0){
      digitalWrite(Mot1,HIGH);
      digitalWrite(Mot2,LOW);
      y = 1;
      }
      if(y == 1){
      digitalWrite(Mot1,LOW);
      digitalWrite(Mot2,HIGH);
      y = 0; 
      }
    }
  }
