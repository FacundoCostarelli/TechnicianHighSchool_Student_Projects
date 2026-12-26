int izqA = 5; // Pins de entradas
int izqB = 6; 
int derA = 9; 
int derB = 10;
int servo = 3;                  
int estado = 'c';               // inicia detenido

void setup()  { 
  Serial.begin(9600);           // inicia el puerto serial para comunicarse
  pinMode(derA, OUTPUT);        // con el Bluetooth
  pinMode(derB, OUTPUT);
  pinMode(izqA, OUTPUT);
  pinMode(izqB, OUTPUT);
  pinMode(servo, OUTPUT);   
} 

void loop()  {   
  if(Serial.available()>0){    // Lee el caracter enviado por bluetooth 
    estado = Serial.read();    // y lo almacena en estado 
  }
  SERVO();
  if(estado == 'a'){           // Boton "FWD" para acelerar 
    digitalWrite(derB, LOW);     
    digitalWrite(izqB, LOW); 
    digitalWrite(derA, HIGH);  
    digitalWrite(izqA, HIGH);       
  }
  if(estado == 'b'){           // Boton "LEFT" girar a la izquierda 
    digitalWrite(derB, LOW);     
    digitalWrite(izqB, LOW); 
    digitalWrite(derA, LOW);  
    digitalWrite(izqA, HIGH);      
  }
  if(estado == 'c'){           // Boton "STOP" detener el auto
    digitalWrite(derB, LOW);     
    digitalWrite(izqB, LOW); 
    digitalWrite(derA, LOW);    
    digitalWrite(izqA, LOW); 
  }
  if(estado == 'd'){           // Boton "RIGHT" girar a la derecha
    digitalWrite(derB, LOW);     
    digitalWrite(izqB, LOW);
    digitalWrite(izqA, LOW);
    digitalWrite(derA, HIGH);  
  } 
  if(estado == 'e'){           // Boton "BWD" ir marcha atrás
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

