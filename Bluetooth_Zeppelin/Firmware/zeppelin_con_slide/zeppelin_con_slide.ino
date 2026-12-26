int izqA = 2; 
int izqB = 3; 
int derA = 4; 
int derB = 7;
int Mot1 = 5; 
int Mot2 = 6;
char estado = 'c';         // Inicia detenido

void setup()  { 
  Serial.begin(9600);    // Inicia el puerto serial para comunicacion con el Bluetooth
  pinMode(derA, OUTPUT);
  pinMode(derB, OUTPUT);
  pinMode(izqA, OUTPUT);
  pinMode(izqB, OUTPUT);
  pinMode(Mot1,OUTPUT);
  pinMode(Mot2, OUTPUT);
} 

void loop()  { 
  if(Serial.available()>0){        // Lee el bluetooth y almacena en estado
    estado = Serial.read();
  }
  nivelador();
  if(estado == 'a'){           // Boton FWD
    digitalWrite(derB, LOW);     
    digitalWrite(izqB, LOW); 
    digitalWrite(derA, HIGH);  
    digitalWrite(izqA, HIGH);       
  }
  if(estado == 'b'){          // Boton LEFT
    digitalWrite(derB, LOW);     
    digitalWrite(izqB, LOW); 
    digitalWrite(derA, LOW);  
    digitalWrite(izqA, HIGH);      
  }
  if(estado == 'c'){         // Boton STOP
    digitalWrite(derB, LOW);     
    digitalWrite(izqB, LOW); 
    digitalWrite(derA, LOW);    
    digitalWrite(izqA, LOW); 
  }
  if(estado == 'd'){          // Boton RIGHT
    digitalWrite(derB, LOW);     
    digitalWrite(izqB, LOW);
    digitalWrite(izqA, LOW);
    digitalWrite(derA, HIGH);  
  } 
}

  void nivelador(){
    int x;
    int y;
    if(Serial.available()>0){   //Lee el valor del Slider
      x = Serial.read();
      }
    if(estado == 'e'){          // Boton CHANGE
      if(y == 0){
      analogWrite(Mot1,x);
      analogWrite(Mot2,0);
      y = 1;
      }
      if(y == 1){
      analogWrite(Mot1,0);
      analogWrite(Mot2,x);
      y = 0; 
      }
    }
  }
