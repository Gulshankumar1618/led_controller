#define BLYNK_PRINT Serial
#include <WiFi.h>
#include <BlynkSimpleEsp32.h>
// Blynk Credentials
char auth[] = "YOUR_BLYNK_AUTH_TOKEN";
char ssid[] = "YOUR_WIFI_NAME";
char pass[] = "YOUR_WIFI_PASSWORD";
// LED Pins
#define LED1 23
#define LED2 22
#define LED3 21
// Blynk Virtual Pins
BLYNK_WRITE(V0) // Button 1
{
int value = param.asInt();
digitalWrite(LED1, value);
}
BLYNK_WRITE(V1) // Button 2
{
int value = param.asInt();
digitalWrite(LED2, value);
}
BLYNK_WRITE(V2) // Button 3
{
int value = param.asInt();
digitalWrite(LED3, value);
}
void setup()
{
Serial.begin(115200);
pinMode(LED1, OUTPUT);
pinMode(LED2, OUTPUT);
pinMode(LED3, OUTPUT);
// Connect to Blynk Cloud
Blynk.begin(auth, ssid, pass);
}
void loop()
{
Blynk.run();
}
