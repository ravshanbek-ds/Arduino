// PWM bilan LED yorqinligini asta-sekin o'zgartirish.
// Arduino Uno uchun 9-pin PWM signalini qo'llab-quvvatlaydi.
const int ledPin = 9;
const int stepSize = 5;
const unsigned long stepDelayMs = 3;

void setup() {
  pinMode(ledPin, OUTPUT);
}

void loop() {
  // Yorqinlikni 0 dan 255 gacha oshiramiz.
  for (int brightness = 0; brightness <= 255; brightness += stepSize) {
    analogWrite(ledPin, brightness);
    delay(stepDelayMs);
  }

  // Eng yuqori va eng past qiymatni ketma-ket takrorlamaymiz.
  for (int brightness = 255 - stepSize; brightness > 0; brightness -= stepSize) {
    analogWrite(ledPin, brightness);
    delay(stepDelayMs);
  }
}
