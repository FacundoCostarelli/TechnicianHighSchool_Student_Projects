int izqA = 5; // [ESP] Pines que manejan los motores / [ENG] Pins that drive the motors
int izqB = 6; 
int derA = 9; 
int derB = 10;
int servo = 3;                  
int estado = 'c';               // [ESP] Inicia detenido / [ENG] Starts stopped

void setup()  { 
  // [ESP] Inicia el puerto serie para comunicarse con el Bluetooth
  // [ENG] Starts the serial port to talk to the Bluetooth module
  Serial.begin(9600);
  pinMode(derA, OUTPUT);
  pinMode(derB, OUTPUT);
  pinMode(izqA, OUTPUT);
  pinMode(izqB, OUTPUT);
  pinMode(servo, OUTPUT);   
} 

void loop()  {   
  // [ESP] Lee el carácter enviado por Bluetooth y lo guarda en estado
  // [ENG] Reads the character sent over Bluetooth and stores it in estado
  if(Serial.available()>0){
    estado = Serial.read();
  }
  SERVO();
  if(estado == 'a'){           // [ESP] Botón "FWD": acelerar / [ENG] "FWD" button: accelerate
    digitalWrite(derB, LOW);     
    digitalWrite(izqB, LOW); 
    digitalWrite(derA, HIGH);  
    digitalWrite(izqA, HIGH);       
  }
  if(estado == 'b'){           // [ESP] Botón "LEFT": girar a la izquierda / [ENG] "LEFT" button: turn left
    digitalWrite(derB, LOW);     
    digitalWrite(izqB, LOW); 
    digitalWrite(derA, LOW);  
    digitalWrite(izqA, HIGH);      
  }
  if(estado == 'c'){           // [ESP] Botón "STOP": detener el auto / [ENG] "STOP" button: stop the car
    digitalWrite(derB, LOW);     
    digitalWrite(izqB, LOW); 
    digitalWrite(derA, LOW);    
    digitalWrite(izqA, LOW); 
  }
  if(estado == 'd'){           // [ESP] Botón "RIGHT": girar a la derecha / [ENG] "RIGHT" button: turn right
    digitalWrite(derB, LOW);     
    digitalWrite(izqB, LOW);
    digitalWrite(izqA, LOW);
    digitalWrite(derA, HIGH);  
  } 
  if(estado == 'e'){           // [ESP] Botón "BWD": ir marcha atrás / [ENG] "BWD" button: go backwards
    digitalWrite(derA, LOW);    
    digitalWrite(izqA, LOW);
    digitalWrite(derB, HIGH);  
    digitalWrite(izqB, HIGH);      
  }
}
void SERVO(){
  if(estado == 'f'){
    
  }
}

