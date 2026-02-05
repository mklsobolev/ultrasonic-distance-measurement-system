#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x27, 16, 2);

const int MINIMAL_DISTANCE = 9;

const char* DISTANCE = "Distance:";
const char* UNIT = "CM";
const char* ATTENTION = "Attention!";

int trigPin = 10;
int echoPin = 9;
int activeBuzzerPin = 2;

long last_distance = 0;

void setup() {
  pinMode(activeBuzzerPin, OUTPUT);
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  
  lcd.init();
  lcd.backlight();
  
  lcd.home();
  lcd.print(DISTANCE);
  lcd.print(0);
  lcd.print(UNIT);
}

void loop() {
  long duration, distance;
  
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  
  digitalWrite(trigPin, LOW);
  
  duration = pulseIn(echoPin, HIGH);
  distance = duration / 58;
    
  printDistance(distance, last_distance);
  
  last_distance = distance;
  
  delay(50);
}

void printDistance(long distance, long last_distance) {
  if (distance <= MINIMAL_DISTANCE) {
    digitalWrite(activeBuzzerPin, HIGH);
  } else if (distance > MINIMAL_DISTANCE) {
    digitalWrite(activeBuzzerPin, LOW);
  }
  
  if (distance != last_distance) {
    lcd.clear();
  	lcd.home();
    
    lcd.print(DISTANCE);
  	lcd.print(distance, 1);
    lcd.print(UNIT);

    if (distance <= MINIMAL_DISTANCE) {
      lcd.setCursor(0, 1);
      
      lcd.print(ATTENTION);
    }
  }
}
