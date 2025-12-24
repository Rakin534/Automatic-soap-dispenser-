/* 
Code for Automatic Soap Dispenser,
developed by 𝑴𝒅.𝑺𝒂𝒎𝒊𝒏 𝒀𝒆𝒂𝒔𝒆𝒓 𝑹𝒂𝒌𝒊𝒏 
*/
const int buttonPin = 2;    
const int relay = 4;
const int buzzer = 10;
const int blue = 7;
const int white = 5;
int buttonState ;    

void setup() {
  pinMode(buttonPin, INPUT);
  pinMode(relay, OUTPUT);
  pinMode(buzzer,OUTPUT );
  pinMode(blue,OUTPUT );
  pinMode(white,OUTPUT );
    
    digitalWrite(buzzer, HIGH);
        delay(300);
    digitalWrite(buzzer, LOW);
        delay(100);
    digitalWrite(buzzer, HIGH);
        delay(100);
    digitalWrite(buzzer, LOW);
        delay(100);
    digitalWrite(buzzer, HIGH);
    digitalWrite(blue,HIGH);
        delay(100);
    digitalWrite(buzzer, LOW);
    digitalWrite(blue,LOW);
        delay(100);
}

void loop() {
  buttonState = digitalRead(buttonPin);
    
  if (buttonState == LOW) {
        digitalWrite(white, HIGH);
        digitalWrite(relay,HIGH);
        digitalWrite(buzzer,HIGH);
        delay(50);
        digitalWrite(buzzer,LOW);
        delay(10);
        digitalWrite(relay,HIGH);
        delay(40);
        digitalWrite(relay,LOW);
        delay(100);
        digitalWrite(white,HIGH);
        delay(400);
        digitalWrite(white,LOW);
        delay(2000);
  } else {
    digitalWrite(white, LOW);
  }
}