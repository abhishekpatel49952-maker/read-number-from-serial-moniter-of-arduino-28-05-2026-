int redpin=7;
String msg="How many do you need to blink the led";
int numblink;
int J;
int bd=500;

void setup() {
  // put your setup code here, to run once:
Serial.begin(9600);
pinMode(redpin, OUTPUT);
}
void loop() {
 Serial.println(msg);
 while(Serial.available()==0){

 }
numblink=Serial.parseInt();
for(J=1;J<=numblink;J=J+1){
  digitalWrite(redpin, HIGH);
  delay(bd);
  digitalWrite(redpin, LOW);
  delay(bd);
}
}
