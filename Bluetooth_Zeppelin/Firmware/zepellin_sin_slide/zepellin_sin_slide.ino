int izq = 3;
int der = 4;
int Mot1 = 2; 
int Mot2 = 7;
char estado = 'c';         // [ESP] Inicia detenido / [ENG] Starts stopped

void setup()  { 
  // [ESP] Inicia el puerto serie para comunicarse con el Bluetooth
  // [ENG] Starts the serial port to talk to the Bluetooth module
  Serial.begin(9600);
  pinMode(der, OUTPUT);
  pinMode(izq, OUTPUT);
  pinMode(Mot1,OUTPUT);
  pinMode(Mot2, OUTPUT);
} 

void loop()  { 
  // [ESP] Lee el Bluetooth y lo guarda en estado
  // [ENG] Reads the Bluetooth and stores it in estado
  if(Serial.available()>0){
    estado = Serial.read();
  }
  if(estado == 'a'){           // [ESP] Botón FWD: avanzar / [ENG] FWD button: move forward
    digitalWrite(der, HIGH);  
    digitalWrite(izq, HIGH);       
  }
  if(estado == 'b'){          // [ESP] Botón LEFT: girar a la izquierda / [ENG] LEFT button: turn left
    digitalWrite(der, LOW);  
    digitalWrite(izq, HIGH);      
  }
  if(estado == 'c'){         // [ESP] Botón STOP: detener / [ENG] STOP button: stop
    digitalWrite(der, LOW);     
    digitalWrite(izq, LOW);
    digitalWrite(Mot1,LOW);
    digitalWrite(Mot2,LOW); 
  }
  if(estado == 'd'){          // [ESP] Botón RIGHT: girar a la derecha / [ENG] RIGHT button: turn right
    digitalWrite(izq, LOW);
    digitalWrite(der, HIGH);  
  } 
   if(estado == 'e'){          // [ESP] Botón UP: subir / [ENG] UP button: go up
     digitalWrite(Mot1,HIGH);
     digitalWrite(Mot2,LOW);
  }
}
