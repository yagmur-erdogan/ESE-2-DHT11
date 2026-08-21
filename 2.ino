#include <SimpleDHT.h>

SimpleDHT11 dht11(8);

int kirmiziLed = 2;
int yesilLed = 3;

void setup() {
  Serial.begin(9600);
  pinMode(kirmiziLed, OUTPUT);
  pinMode(yesilLed, OUTPUT);
}

void loop() {
  byte sicaklik = 0;
  byte nem = 0;

  // veri okuma
  dht11.read(&sicaklik, &nem, NULL);

  //yazdırma
  Serial.print("Sicaklik: ");
  Serial.print(sicaklik);
  Serial.print(" C - Nem: %");
  Serial.println(nem);

  // sıcaklık kontrolü
  if (sicaklik > 25) {
    digitalWrite(kirmiziLed, HIGH);
    digitalWrite(yesilLed, LOW);
  } else {
    digitalWrite(kirmiziLed, LOW);
    digitalWrite(yesilLed, HIGH);
  }

  delay(1500); 
}