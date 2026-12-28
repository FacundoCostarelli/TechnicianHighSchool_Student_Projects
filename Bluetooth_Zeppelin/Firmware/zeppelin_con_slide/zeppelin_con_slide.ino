int izqA = 2; 
int izqB = 3; 
int derA = 4; 
int derB = 7;
int Mot1 = 5; 
int Mot2 = 6;
char estado = 'c';         // [ESP] Inicia detenido / [ENG] Starts stopped

void setup()  { 
  // [ESP] Inicia el puerto serie para comunicarse con el Bluetooth
  // [ENG] Starts the serial port to talk to the Bluetooth module
  Serial.begin(9600);
  pinMode(derA, OUTPUT);
  pinMode(derB, OUTPUT);
  pinMode(izqA, OUTPUT);
  pinMode(izqB, OUTPUT);
  pinMode(Mot1,OUTPUT);
  pinMode(Mot2, OUTPUT);
} 

void loop()  { 
  // [ESP] Lee el Bluetooth y lo guarda en estado
  // [ENG] Reads the Bluetooth and stores it in estado
  if(Serial.available()>0){
    estado = Serial.read();
  }
  nivelador();
  if(estado == 'a'){           // [ESP] Botón FWD: avanzar / [ENG] FWD button: move forward
    digitalWrite(derB, LOW);     
    digitalWrite(izqB, LOW); 
    digitalWrite(derA, HIGH);  
    digitalWrite(izqA, HIGH);       
  }
  if(estado == 'b'){          // [ESP] Botón LEFT: girar a la izquierda / [ENG] LEFT button: turn left
    digitalWrite(derB, LOW);     
    digitalWrite(izqB, LOW); 
    digitalWrite(derA, LOW);  
    digitalWrite(izqA, HIGH);      
  }
  if(estado == 'c'){         // [ESP] Botón STOP: detener / [ENG] STOP button: stop
    digitalWrite(derB, LOW);     
    digitalWrite(izqB, LOW); 
    digitalWrite(derA, LOW);    
    digitalWrite(izqA, LOW); 
  }
  if(estado == 'd'){          // [ESP] Botón RIGHT: girar a la derecha / [ENG] RIGHT button: turn right
    digitalWrite(derB, LOW);     
    digitalWrite(izqB, LOW);
    digitalWrite(izqA, LOW);
    digitalWrite(derA, HIGH);  
  } 
}

  void nivelador(){
    int x;
    int y;
    if(Serial.available()>0){   // [ESP] Lee el valor del control deslizante / [ENG] Reads the slider value
      x = Serial.read();
      }
    // [ESP] Botón CHANGE: alterna las salidas Mot1 y Mot2 del nivelador
    // [ENG] CHANGE button: switches between the Mot1 and Mot2 leveler outputs
    if(estado == 'e'){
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
