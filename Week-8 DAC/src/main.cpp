// Week 7
// Name: Sarah Imran
// Reg no: 24-NTU-CS-FL-1091

#include <Arduino.h>

#define DAC_PIN 25
#define PWM_PIN 16

// PWM Settings (Core v2.x ke liye channel define karna zaroori hai)
#define PWM_CHANNEL 0
#define PWM_FREQ 5000
#define PWM_RES 8

void setup()
{
  Serial.begin(115200);

  // ESP32 Core v2.x ka tareeqa (PlatformIO default)
  ledcSetup(PWM_CHANNEL, PWM_FREQ, PWM_RES);
  ledcAttachPin(PWM_PIN, PWM_CHANNEL);
}

void loop()
{
  // DAC output code 128
  dacWrite(DAC_PIN, 128);

  // PWM duty value 128 (yahan PWM_CHANNEL pass hoga, PWM_PIN nahi)
  ledcWrite(PWM_CHANNEL, 128);

  Serial.println("DAC=128 | PWM duty=128");

  delay(1000);
}