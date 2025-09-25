#include <ESP8266WiFi.h>
#include <ESP8266WebServer.h>
#include "webcode.h"
#include <Wire.h>
// #include <LiquidCrystal_I2C.h>

const char *ssid = "OPPO A53";
const char *password = "f9vewxf8";
const int irSensorPin1 = D2; // Replace with your actual pin number
const int irSensorPin2 = D0; // Replace with your actual pin number
const int irSensorPin3 = D6; // Replace with your actual pin number

ESP8266WebServer server(80);
// bool ledStatus = false;
void webpagecode(){
  server.send(200, "text/html", webcode);
}
void setup() {
  Serial.begin(9600);
  pinMode(irSensorPin1, INPUT);
  pinMode(irSensorPin2, INPUT);
  pinMode(irSensorPin3, INPUT);

  WiFi.begin(ssid, password);
  while (WiFi.status() != WL_CONNECTED) {
    delay(1000);
    Serial.println("...");
  }
  Serial.println("Connected to WiFi");
  Serial.println("");
  Serial.print("Connected to ");
  Serial.println(ssid);
  Serial.print("IP address: ");
  Serial.println(WiFi.localIP());

  server.on("/", webpagecode);
  // server.on("/", HTTP_GET, handleRoot);
  server.on("/status", HTTP_GET, handleStatus);
  // server.on("/toggleLED", HTTP_GET, handleToggleLED);
  server.begin();
}

void loop() {
  server.handleClient();
  // if(isSensorEnabled){
  int sensorValue1 = digitalRead(irSensorPin1); 
  int sensorValue2 = digitalRead(irSensorPin2);
  int sensorValue3 = digitalRead(irSensorPin3);
  
  updateSensorStatus(sensorValue1, sensorValue2, sensorValue3);
  delay(100); // Adjust delay as needed
  // }
}

void handleStatus() {
  int sensorValue1 = digitalRead(irSensorPin1);
  int sensorValue2 = digitalRead(irSensorPin2);
  int sensorValue3 = digitalRead(irSensorPin3);

  String status = "Slot1:  " + getStatusText(sensorValue1) + "<br>";
  status += "Slot2:  " + getStatusText(sensorValue2) + "<br>";
  status += "Slot3:  " + getStatusText(sensorValue3);
  server.send(200, "text/plain", status);
}

void updateSensorStatus(int sensorValue1, int sensorValue2, int sensorValue3 ) {
    String status = "Slot1:  " + getStatusText(sensorValue1) + "<br>";
  status += "Slot2:  " + getStatusText(sensorValue2) + "<br>";
  status += "Slot3:  " + getStatusText(sensorValue3);
  server.send(200, "text/plain", status);
}

String getStatusText(int sensorValue) {
  // Use logical AND to determine if the parking space is occupied
  if (sensorValue == LOW) {
    return "Occupied";
  } else {
    return "Empty";
  }
}






