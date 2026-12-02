#include <Arduino.h>
#include <Wire.h>
#include <DHT20.h>

DHT20 dht;

void setup() {
  Serial.begin(115200);
  delay(500);

  Wire.begin(21, 22); // SDA = GPIO 21, SCL = GPIO 22
  if (!dht.begin()) {
    Serial.println("DHT20 not found on I2C (0x38). Check wiring.");
  } else {
    Serial.println("DHT20 ready.");
  }
  delay(1000);
}

void loop() {
  int status = dht.read();
  if (status == DHT20_OK) {
    Serial.printf("Temp: %.1f C | Humidity: %.1f %%\n",
                  dht.getTemperature(),
                  dht.getHumidity());
  } else {
    Serial.printf("DHT20 read error: %d\n", status);
  }
  delay(2000);
}
