#define F1 16
#define F2 5
#define F3 4
#define F4 14
#define R_vib 12
#define L_vib 13
int s1 ,s2, s3, s4;

void setup() {

  Serial.begin(115200);

  pinMode(F1, INPUT);
  pinMode(F2, INPUT);
  pinMode(F3, INPUT);
  pinMode(F4, INPUT);
  pinMode(R_vib, OUTPUT);
  pinMode(L_vib, OUTPUT);
}

void loop() {

s1 = digitalRead(F1);
s2 = digitalRead(F2);
s3 = digitalRead(F3);
s4 = digitalRead(F4);

Serial.print("s1 = ");
Serial.print(s1); 
Serial.print(" s2 = ");
Serial.print(s2); 
Serial.print(" s3 = ");
Serial.print(s3); 
Serial.print(" s4 = ");
Serial.println(s4); 

  if ((s1 == 1 && s2 == 0) && (s3 == 0 && s4 == 1)){
    Serial.println(" vibrate right side ");
    digitalWrite(R_vib, HIGH);
    digitalWrite(L_vib, LOW);
  }       
  else if ((s1 == 0 && s2 == 1) && (s3 == 1 && s4 == 0)){
    Serial.println(" vibrate left side");
    digitalWrite(R_vib, LOW);
    digitalWrite(L_vib, HIGH);
  } 
  else if ((s1 == 1 && s2 == 1) && (s3 == 1 && s4 == 1)){
    Serial.println(" standing");
    digitalWrite(R_vib, LOW);
    digitalWrite(L_vib, LOW);
  }
  else if ((s1 == 0 && s2 == 0) && (s3 == 0 && s4 == 0)){
    Serial.println(" no pressure");
    digitalWrite(R_vib, LOW);
    digitalWrite(L_vib, LOW);
  } 
  // else 
    // Serial.println(" something happend!!");

  delay(1000);

}
