int TRIG = 9;
int ECHO = 10;
int btn = 2;

void setup() {
  Serial.begin(9600);
  pinMode(TRIG, OUTPUT);
  pinMode(ECHO, INPUT);
  pinMode(btn, INPUT);

}

void loop() {
  long duree;
  float distance;
  String mess;
  digitalWrite(TRIG, LOW); 
  delayMicroseconds(2); 
  digitalWrite(TRIG, HIGH); 
  delayMicroseconds(10); 
  digitalWrite(TRIG, LOW); 
  // Écoute de l'écho 
  duree = pulseIn(ECHO, HIGH); 
  // Calcul de la distance 
  distance = round(duree*0.034/2);
  mess = "distance: " + String(distance) + " cm";
  Serial.println(mess);
  // si n'a plus le cache, envoyer la commande
  if(distance>10){
    //on change
    Serial.println("Google Chrome");
    while(digitalRead(btn) == LOW){delay(1000);}
    Serial.println("RETOUR");
    }
  delay(300);
}
