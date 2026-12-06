#include <Arduino.h>

// Sesuaikan pin LED bawaan board kamu (umumnya GPIO 2, 48, atau 38 pada board RGB)
#define LED_PIN 2

void setup() {
    Serial.begin(115200);
    delay(1000);

    pinMode(LED_PIN, OUTPUT);

    Serial.println("=== ESP32-S3 N16R8 Base Boot ===");
    Serial.printf("Flash Size: %u bytes (%.2f MB)\n", ESP.getFlashChipSize(), ESP.getFlashChipSize() / 1048576.0);

    if (psramFound()) {
        Serial.printf("PSRAM Found! Total PSRAM: %u bytes (%.2f MB)\n", ESP.getPsramSize(), ESP.getPsramSize() / 1048576.0);
        Serial.printf("Free PSRAM: %u bytes\n", ESP.getFreePsram());
    } else {
        Serial.println("PSRAM NOT found! Cek pengaturan PSRAM di IDE.");
    }
}

void loop() {
    digitalWrite(LED_PIN, HIGH);
    Serial.println("LED ON");
    delay(1000);

    digitalWrite(LED_PIN, LOW);
    Serial.println("LED OFF");
    delay(1000);
}
