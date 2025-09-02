#define BLYNK_TEMPLATE_ID "TMPL3Gdbjq2Pu"
#define BLYNK_TEMPLATE_NAME "Home Automation "
#define BLYNK_AUTH_TOKEN "BSyQcccGRMZSZE9hSzU9nAxHjkCNh6Rp"
#include <ESP8266WiFi.h>
#include <BlynkSimpleEsp8266.h>

char ssid[] = "Realme 8 5g";
char pass[] = "swaraj0227";

#define RELAY1 D1
#define RELAY2 D2

void setup()
{
  Serial.begin(9600);
  Blynk.begin(BLYNK_AUTH_TOKEN, ssid, pass);
  pinMode(RELAY1, OUTPUT);
  pinMode(RELAY2, OUTPUT);
  digitalWrite(RELAY1, HIGH);  
  digitalWrite(RELAY2, HIGH);
}

BLYNK_WRITE(V1)
{
  int val = param.asInt();
  digitalWrite(RELAY1, val == 1 ? LOW : HIGH);
}

BLYNK_WRITE(V2)
{
  int val = param.asInt();
  digitalWrite(RELAY2, val == 1 ? LOW : HIGH);
}

void loop()
{
  Blynk.run();
}
