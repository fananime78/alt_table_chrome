int cable = 4;
int btn = 2;

void setup() {
  Serial.begin(9600);
  pinMode(cable, INPUT_PULLUP);
  pinMode(btn, INPUT);

}

void loop() {
  if(digitalRead(cable) == HIGH){
    //on change
    Serial.println("PLUS DE CONTACT!!!");
    Serial.println("Google Chrome");
    while(digitalRead(btn) == LOW){delay(1000);}
    Serial.println("RETOUR");
    }
  else{Serial.println("concact");}
  delay(300);
}
