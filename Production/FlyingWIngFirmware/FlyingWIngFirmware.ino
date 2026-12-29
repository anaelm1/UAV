// Board: ESP32C3 Dev Module, "USB CDC On Boot: Enabled", ESP32 core 3.x
// Library: RF24 by TMRh20. Serial Monitor: 115200 baud.
#include <Wire.h>
#include <SPI.h>
#include <RF24.h>

const int SDA_PIN = 0, SCL_PIN = 1;
const int SCK_PIN = 4, MISO_PIN = 5, MOSI_PIN = 6, CSN_PIN = 7, CE_PIN = 21;
const int LEFT_PIN = 3, RIGHT_PIN = 20, ESC_PIN = 10;

const int LEFT_DIR = 1, RIGHT_DIR = -1;  // flip if an elevon moves opposite
const int FWD_AXIS = 0, RIGHT_AXIS = 1;  // IMU axes: 0 = X, 1 = Y
const int FWD_SIGN = 1, RIGHT_SIGN = 1;  // flip if pitch or roll reads backwards

const int TRAVEL_US = 200;   // servo travel each way
const int MOTOR_US = 1150;   // gentle motor test

RF24 radio(CE_PIN, CSN_PIN);
char mode = 'x';
unsigned long modeStart = 0, lastPrint = 0;

void pulse(int pin, int us) { ledcWrite(pin, (uint32_t)us * 16384 / 20000); }

// positive = trailing edge UP
void elevons(float left, float right) {
  pulse(LEFT_PIN,  1500 + LEFT_DIR  * constrain(left,  -1.0f, 1.0f) * TRAVEL_US);
  pulse(RIGHT_PIN, 1500 + RIGHT_DIR * constrain(right, -1.0f, 1.0f) * TRAVEL_US);
}

void stopAll() {
  pulse(ESC_PIN, 1000);
  elevons(0, 0);
  mode = 'x';
}

bool readAccel(float a[3]) {
  Wire.beginTransmission(0x68);
  Wire.write(0x3B);
  if (Wire.endTransmission(false) != 0) return false;
  if (Wire.requestFrom(0x68, 6) != 6) return false;
  for (int i = 0; i < 3; i++) {
    int16_t raw = Wire.read() << 8;
    raw |= Wire.read();
    a[i] = raw / 16384.0;
  }
  return true;
}

// degrees: pitch + = nose up, roll + = right wing down
bool readAngles(float &pitch, float &roll) {
  float a[3];
  if (!readAccel(a)) return false;
  pitch = atan2(FWD_SIGN * a[FWD_AXIS], a[2]) * 57.3;
  roll  = atan2(-RIGHT_SIGN * a[RIGHT_AXIS], a[2]) * 57.3;
  return true;
}

void radioCheck() {
  if (radio.begin(&SPI) && radio.isChipConnected()) {
    radio.setPALevel(RF24_PA_LOW);
    radio.stopListening();
    Serial.println("Radio: PASS (chip answers; range NOT tested)");
  } else {
    Serial.println("Radio: FAIL (check wiring, 3.3V and capacitors)");
  }
}

void menu() {
  Serial.println("\n s = servo test    i = IMU readings   t = tilt-to-elevon test");
  Serial.println(" r = radio check   m = motor test     x = STOP");
}

void setup() {
  ledcAttach(ESC_PIN, 50, 14);
  pulse(ESC_PIN, 1000);        // zero throttle first
  ledcAttach(LEFT_PIN, 50, 14);
  ledcAttach(RIGHT_PIN, 50, 14);
  elevons(0, 0);

  Serial.begin(115200);
  delay(2000);

  Wire.begin(SDA_PIN, SCL_PIN);
  Wire.beginTransmission(0x68);
  Wire.write(0x6B);            // wake the MPU-6050
  Wire.write(0);
  Serial.println(Wire.endTransmission() == 0 ? "IMU: PASS" : "IMU: FAIL");

  SPI.begin(SCK_PIN, MISO_PIN, MOSI_PIN, CSN_PIN);
  radioCheck();
  menu();
}

void loop() {
  if (Serial.available()) {
    char c = Serial.read();
    if (c == '\n' || c == '\r' || c == ' ') return;

    if (mode == 'c') {                      // waiting for motor confirmation
      if (c == 'Y') { mode = 'm'; modeStart = millis(); Serial.println("Motor running for 3 s. Send x to stop."); }
      else { stopAll(); Serial.println("Motor test cancelled."); }
      return;
    }

    stopAll();
    if (c == 's' || c == 'i' || c == 't') { mode = c; modeStart = millis(); }
    else if (c == 'r') radioCheck();
    else if (c == 'm') { mode = 'c'; Serial.println("PROP OFF? Motor held down? Send capital Y to spin."); }
    else if (c == 'x') Serial.println("Stopped.");
    else menu();
  }

  if (mode == 's') {                        // 2 s per step
    int step = ((millis() - modeStart) / 2000) % 4;
    if (step == 0) elevons(1, 1);
    if (step == 1) elevons(-1, -1);
    if (step == 2) elevons(-1, 1);          // roll right
    if (step == 3) elevons(1, -1);          // roll left
    static int lastStep = -1;
    const char *names[] = {"BOTH UP", "BOTH DOWN", "ROLL RIGHT: right up, left down", "ROLL LEFT: left up, right down"};
    if (step != lastStep) { Serial.println(names[step]); lastStep = step; }
  }

  if (mode == 'i' || mode == 't') {
    float pitch, roll;
    if (!readAngles(pitch, roll)) { Serial.println("IMU read failed"); stopAll(); return; }
    if (mode == 't') {
      float p = -pitch / 30.0, r = -roll / 30.0;  // oppose the tilt
      elevons(p - r, p + r);
    }
    if (millis() - lastPrint > 300) {
      lastPrint = millis();
      Serial.printf("pitch %6.1f   roll %6.1f\n", pitch, roll);
    }
  }

  if (mode == 'm') {
    pulse(ESC_PIN, MOTOR_US);
    if (millis() - modeStart > 3000) { stopAll(); Serial.println("Motor stopped."); }
  }
  delay(10);
}
