#include <Arduino.h>

// Sesuaikan pin LED bawaan board kamu (umumnya GPIO 2, 48, atau 38 pada board RGB)
#define LED_PIN 2

void set.begin(115200);
    delay(1000);

    pinMode(LED_PIN, OUTPUT);

    Serial.println("=== ESP32-S3 N16R8 Base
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
