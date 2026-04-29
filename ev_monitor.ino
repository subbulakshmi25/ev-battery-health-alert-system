#include "DHT.h"
#define DHTPIN 14
#define DHTTYPE DHT22
#define LEDPIN 5
#define POTENTIOMETER 34
#define BUZZER 4

DHT dht(DHTPIN,DHTTYPE);
void setup() {
  Serial.begin(115200);
  dht.begin();
  pinMode(LEDPIN, OUTPUT);
  pinMode(BUZZER, OUTPUT);
}

void loop() {
  int sensorvalue=analogRead(POTENTIOMETER);
  float voltage=sensorvalue*(3.3/4095.0);
  float temp=dht.readTemperature();
  int batterypercent=map (sensorvalue,0,4095,0,100);

  if(isnan(temp)){
    Serial.println("sensor error");
    return;
  }Serial.println("--------SYSTEM STATUS--------");
  Serial.print("voltage:");
  Serial.print(voltage);
  Serial.println("V");

  Serial.print("battery:");
  Serial.print(batterypercent);
  Serial.println("%");

  Serial.print("temperature:");
  Serial.print(temp);
  Serial.println("c");
  if(batterypercent < 20 || temp > 40){
    digitalWrite(LEDPIN,HIGH);
    tone(BUZZER,1000);
    Serial.println("warning");

  }else{
    digitalWrite(LEDPIN,LOW);
    noTone(BUZZER);
    Serial.println("System normal");
  }
  Serial.println("----------------------------\n");
  delay(2000);

}
