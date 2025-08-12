char meinArray[200];
int buzz = 8;
void setup() {
  Serial.begin(9600);
  pinMode(buzz, OUTPUT);
  Serial.println("Eingabe für den Morsecode");
 }


void BuzzerDot(){
  delay(120);
  digitalWrite(buzz, HIGH);
  delay(120);
  digitalWrite(buzz, LOW); 
}

void BuzzerDash(){
  delay(360);
  digitalWrite(buzz, HIGH);
  delay(360);
  digitalWrite(buzz, LOW);
}

void BuchstabeA(){
      BuzzerDot();
      BuzzerDash();
      delay(360);
      Serial.print(".-");
}

void BuchstabeB(){
     BuzzerDash();
     BuzzerDot();
     BuzzerDot();
     BuzzerDot();
     delay(360);
     Serial.print("-...");
}

void BuchstabeC(){
  BuzzerDash();
  BuzzerDot();
  BuzzerDash();
  BuzzerDot();
  delay(360);
  Serial.print("-.-.");
}

void BuchstabeD(){
  BuzzerDash();
  BuzzerDot();
  BuzzerDot();
  delay(360);
  Serial.print("-..");
  
}

void BuchstabeE(){
  BuzzerDot();
  delay(360);
  Serial.print(".");
}

void BuchstabeF(){
  BuzzerDot();
  BuzzerDot();
  BuzzerDash();
  BuzzerDot();
  delay(360);
  Serial.print("...-.");
}

void BuchstabeG(){
  BuzzerDash();
  BuzzerDash();
  BuzzerDot();
  delay(360);
  Serial.print("--.");
}

void BuchstabeH(){
  BuzzerDot();
  BuzzerDot();
  BuzzerDot();
  delay(360);
  Serial.print("...");
}

void BuchstabeI(){
  BuzzerDot();
  BuzzerDot();
  delay(360);
  Serial.print("..");
}

void BuchstabeJ(){
  BuzzerDot();
  BuzzerDash();
  BuzzerDash();
  BuzzerDash();
  delay(360);
  Serial.print(".---");
}
void BuchstabeK(){
 BuzzerDash();
 BuzzerDot();
 BuzzerDash();
 delay(360);
 Serial.print("-.-");
 }

void BuchstabeL(){
 BuzzerDot();
 BuzzerDash();
 BuzzerDot();
 BuzzerDot();
 delay(360);
 Serial.print(".-.."); 
 }

void BuchstabeM(){
  BuzzerDash();
  BuzzerDash();
 delay(360);
 Serial.print("--");  
}

void BuchstabeN(){
  BuzzerDash();
  BuzzerDot();
 delay(360);
 Serial.print("-.");    
}

void BuchstabeO(){
  BuzzerDash();
  BuzzerDash();
  BuzzerDash();
  delay(360);
  Serial.print("---"); 
}

void BuchstabeP(){
  BuzzerDot();
  BuzzerDash();  
  BuzzerDash();  
  BuzzerDot();
 delay(360);
 Serial.print(".--.");   
}

void BuchstabeQ(){
  BuzzerDash();
  BuzzerDash();
  BuzzerDot();
  BuzzerDash();
 delay(360);
 Serial.print("--.-");
}

void BuchstabeR(){
 BuzzerDot();
 BuzzerDash();  
 BuzzerDot();
 delay(360);
 Serial.print(".-.");  
}

void BuchstabeS(){
  BuzzerDot();
  BuzzerDot();
  BuzzerDot();  
  delay(360);
  Serial.print("...");    
}

void BuchstabeT(){
 BuzzerDash();   
 delay(360);
 Serial.print("-");  
}

void BuchstabeU(){
  BuzzerDot();
  BuzzerDot();  
  BuzzerDash();
 delay(360);
 Serial.print("..-");  
}

void BuchstabeV(){
  BuzzerDot();
  BuzzerDot();
  BuzzerDot();
  BuzzerDash();
  delay(360);
  Serial.print("...-");  
}

void BuchstabeW(){
  BuzzerDot();  
  BuzzerDash();
  BuzzerDash();  
 delay(360);
 Serial.print(".--");  
}

void BuchstabeX(){
 BuzzerDash();
 BuzzerDot();  
 BuzzerDot();   
 BuzzerDash();
 delay(360);
 Serial.print("-..-");   
}

void BuchstabeY(){
 BuzzerDash();
 BuzzerDot();  
 BuzzerDash();
 BuzzerDash();  
 delay(360);
 Serial.print("-.--");  
}

void BuchstabeZ(){
  BuzzerDash();
  BuzzerDash();  
  BuzzerDot();
  BuzzerDot();  
 delay(360);
 Serial.print("--..");  
}


void loop() {
int ctr =0;

  if (Serial.available()){
   delay(20);

  while (Serial.available() && (ctr<200))
    {
    meinArray[ctr] = Serial.read();
    ctr++;
    }
}
// zum löschen des /n
  for (int i = 0; i < ctr; i++) {
        if (meinArray[i] == '\n') {
            meinArray[i] = '\0';
       
      }
    }
    

//if(ctr !=0) verhindert den loop
if(ctr != 0){
  for(int i=0; i< ctr; i++){
      //Serial.println(meinArray[i]);
     switch(meinArray[i]){
      case (' '):
      Serial.print("  ");
      break;
      case ('A'):
      case ('a'):
      BuchstabeA();
      break;
      case ('B'):
      case ('b'):
      BuchstabeB();
      break;
      case ('C'):
      case ('c'):
      BuchstabeC();
      break;
      case ('D'):
      case ('d'):
      BuchstabeD();
      break;
      case ('E'):
      case ('e'):
      BuchstabeE();
      break;
      case ('F'):
      case ('f'):
      BuchstabeF();
      break;
      case ('G'):
      case ('g'):
      BuchstabeG();
      break;
      case ('H'):
      case ('h'):
      BuchstabeH();
      break;
      case ('I'):
      case ('i'):
      BuchstabeI();
      break;
      case ('J'):
      case ('j'):
      BuchstabeJ();
      break;
      case ('K'):
      case ('k'):
      BuchstabeK();
      break;
      case ('L'):
      case ('l'):
      BuchstabeL();
      break;
      case ('M'):
      case ('m'):
      BuchstabeM();
      break;
      case ('N'):
      case ('n'):
      BuchstabeN();
      break;
      case ('O'):
      case ('o'):
      BuchstabeO();
      break;
      case ('P'):
      case ('p'):
      BuchstabeP();
      break;
      case ('Q'):
      case ('q'):
      BuchstabeQ();
      break; 
      case ('R'):
      case ('r'):
      BuchstabeR();
      break;
      case ('S'):
      case ('s'):
      BuchstabeS();
      break;
      case ('T'):
      case ('t'):
      BuchstabeT();
      break;
      case ('U'):
      case ('u'):
      BuchstabeU();
      break;
      case ('V'):
      case ('v'):
      BuchstabeV();
      break;    
      case ('W'):
      case ('w'):
      BuchstabeW();
      break;    
      case ('X'):
      case ('x'):
      BuchstabeX();
      break;
      case ('Y'):
      case ('y'):
      BuchstabeY();
      break;
      case ('Z'):
      case ('z'):
      BuchstabeZ();
      break;                                                                     
     }
  }
}
  
delay(100);

if(ctr != 0){
  Serial.println();  
  Serial.println(meinArray);
}
// Setzt Array zurück
  for(int i=0; i<200; i++)
    {
    meinArray[i] = 0;
    }

 while (Serial.available() > 0) {
    Serial.read();
  }
  delay(500);

}   

 

  
