// Hexagonal PCB DHT11 Sensor Data Reading
#include <DHT.h>

#define DHTPIN 18       // GPIO pin where DHT11 is connected
#define DHTTYPE DHT11  // DHT11 sensor type
#define LEDPIN 26      // GPIO pin where LED is connected

DHT dht(DHTPIN, DHTTYPE);

void setup() {
    Serial.begin(115200);
    dht.begin();
    pinMode(LEDPIN, OUTPUT);
}

void loop() {
    float temperature = dht.readTemperature(); // Read temperature in Celsius
    
    if (isnan(temperature)) {
        Serial.println("Failed to read from DHT sensor!");
        return;
    }
    
    Serial.print("Temperature: ");
    Serial.print(temperature);
    Serial.println(" *C");
    
    if (temperature < 30.00) {
        digitalWrite(LEDPIN, HIGH);  // Turn LED on
    } else {
        digitalWrite(LEDPIN, LOW);   // Turn LED off
    }
    
   delay(2000); // Wait for 2 seconds before next reading
}
