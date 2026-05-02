int greenL = 8;
int redL = 9;
int yellowL = 10;
String color;
String msg = "which led u wanna turn on?";

void setup() {
  pinMode(greenL, OUTPUT);
  pinMode(redL, OUTPUT);
  pinMode(yellowL, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  Serial.println(msg);
  while(Serial.available() == 0){

  }
  color = Serial.readString();
  color.trim();

  
  if(color == "green") {
    digitalWrite(greenL, HIGH);
    digitalWrite(redL, LOW);
    digitalWrite(yellowL, LOW);
  } else if(color == "red") {
    digitalWrite(greenL, LOW);
    digitalWrite(redL, HIGH);
    digitalWrite(yellowL, LOW);
  } else if(color == "yellow"){
    digitalWrite(greenL, LOW);
    digitalWrite(redL, LOW);
    digitalWrite(yellowL, HIGH);
  } else {
    for(int i = 1; i <= 3; i++){
      digitalWrite(greenL, HIGH);
      digitalWrite(redL, HIGH);
      digitalWrite(yellowL, HIGH);
      delay(100);

      digitalWrite(greenL, LOW);
      digitalWrite(redL, LOW);
      digitalWrite(yellowL, LOW);
      delay(100);
    }
    Serial.println("wrong");
    return;
  }

  Serial.print("u turned on ");
  Serial.println(color);

}
