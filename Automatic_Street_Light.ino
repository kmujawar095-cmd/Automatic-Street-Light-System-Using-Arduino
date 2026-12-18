/*
  Project: Automatic Street Light System Using LDR and Arduino
  Task: Non-blocking loop using millis()

  Connections:
  LDR divider: 5V -> LDR -> A0 -> 10k resistor -> GND
  LED: D9 -> 220 ohm resistor -> LED anode (+)
       LED cathode (-) -> GND

  With this divider arrangement, the analog reading increases
  as the environment gets brighter. The LED turns ON below
  DARK_THRESHOLD and OFF at or above the threshold.
*/

const byte LDR_PIN = A0;
const byte LED_PIN = 9;

const int DARK_THRESHOLD = 400;

const unsigned long SENSOR_INTERVAL = 100UL;
const unsigned long STATUS_INTERVAL = 1000UL;

unsigned long previousSensorTime = 0;
unsigned long previousStatusTime = 0;

int ldrValue = 0;
bool streetLightOn = false;

void setup() {
  pinMode(LED_PIN, OUTPUT);
  digitalWrite(LED_PIN, LOW);

  Serial.begin(9600);
  Serial.println(F("Automatic Street Light System Started"));
}

void loop() {
  const unsigned long currentTime = millis();

  // Operation 1: Read the LDR and update the LED every 100 ms.
  if (currentTime - previousSensorTime >= SENSOR_INTERVAL) {
    previousSensorTime = currentTime;

    ldrValue = analogRead(LDR_PIN);
    streetLightOn = (ldrValue < DARK_THRESHOLD);

    digitalWrite(LED_PIN, streetLightOn ? HIGH : LOW);
  }

  // Operation 2: Report the latest status every 1000 ms.
  if (currentTime - previousStatusTime >= STATUS_INTERVAL) {
    previousStatusTime = currentTime;

    Serial.print(F("LDR Value: "));
    Serial.print(ldrValue);
    Serial.print(F(" | Street Light: "));
    Serial.println(streetLightOn ? F("ON") : F("OFF"));
  }

  // No delay(): the loop remains free to perform other tasks.
}
