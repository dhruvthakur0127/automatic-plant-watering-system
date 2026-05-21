/*
 * ============================================================
 *  Automatic Plant Watering System
 * ============================================================
 *  Author  : Dhruv Thakur
 *  College : Birla Vishvakarma Mahavidyalaya (BVM)
 *
 *  Hardware:
 *    - Arduino Uno R3
 *    - Soil Moisture Sensor     (Analog Out → A0)
 *    - Relay SPDT               (Signal     → Pin 7)
 *    - Red LED via 330Ω resistor(Anode      → Pin 8)
 *    - DC Motor / Water Pump    (via Relay output)
 *
 *  How it works:
 *    The soil moisture sensor returns an analog value (0–1023).
 *    Lower value  → wetter soil
 *    Higher value → drier soil
 *
 *    When the reading drops below THRESHOLD (soil is dry):
 *      → Relay turns ON  (pump starts watering)
 *      → LED turns ON    (visual alert)
 *    When moisture is sufficient:
 *      → Relay turns OFF (pump stops)
 *      → LED turns OFF
 *
 *  Tinkercad Simulation:
 *    https://www.tinkercad.com/things/6tUNA5HXnuT-mighty-maimu
 * ============================================================
 */

// ── Pin Definitions ───────────────────────────────────────────
const int MOISTURE_PIN = A0;   // Soil moisture sensor analog output
const int RELAY_PIN    = 7;    // Relay control signal
const int LED_PIN      = 8;    // Status LED

// ── Configuration ─────────────────────────────────────────────
const int THRESHOLD    = 100;  // Moisture threshold (tune to your sensor)
                                // Below this value → soil is DRY → pump ON
                                // Tip: read dry/wet values via Serial Monitor
                                //      and set threshold in between.

// ── Setup ─────────────────────────────────────────────────────
void setup() {
    pinMode(MOISTURE_PIN, INPUT);
    pinMode(RELAY_PIN, OUTPUT);
    pinMode(LED_PIN, OUTPUT);

    // Start with pump and LED OFF
    digitalWrite(RELAY_PIN, LOW);
    digitalWrite(LED_PIN, LOW);

    Serial.begin(9600);
    Serial.println(F("Automatic Plant Watering System"));
    Serial.println(F("--------------------------------"));
    Serial.print(F("Moisture threshold: "));
    Serial.println(THRESHOLD);
    Serial.println(F("Reading soil moisture..."));
}

// ── Main Loop ─────────────────────────────────────────────────
void loop() {
    int soilValue = analogRead(MOISTURE_PIN);

    // Print sensor reading to Serial Monitor
    Serial.print(F("Soil Moisture Value: "));
    Serial.print(soilValue);

    if (soilValue < THRESHOLD) {
        // Soil is DRY → activate pump and LED
        digitalWrite(RELAY_PIN, HIGH);
        digitalWrite(LED_PIN, HIGH);
        Serial.println(F("  → Soil DRY  | Pump: ON  | LED: ON"));
    } else {
        // Soil is WET → deactivate pump and LED
        digitalWrite(RELAY_PIN, LOW);
        digitalWrite(LED_PIN, LOW);
        Serial.println(F("  → Soil WET  | Pump: OFF | LED: OFF"));
    }

    delay(10); // Short delay for simulation stability
               // Increase to 1000–5000 ms for real hardware use
}
