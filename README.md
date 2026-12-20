# Arduino va Python mashqlari

## LED yorqinligini boshqarish

[Fade_LED](Fade_LED/Fade_LED.ino) misolida Arduino Uno 9-pindagi PWM signali yordamida LED yorqinligini asta-sekin oshiradi va pasaytiradi.

1. Arduino Uno quvvatini uzing. 9-pinni 330 Ω rezistor orqali LED anodiga ulang. Katodni GND ga ulang.
2. Platani USB orqali kompyuterga ulang. Arduino IDE dasturida [Fade_LED.ino](Fade_LED/Fade_LED.ino) faylini oching.
3. **Arduino Uno** va mos portni tanlang. **Verify** tugmasi bilan tekshiring, keyin **Upload** tugmasini bosing.

LED yorqinligi har 3 millisekundda 5 birlikka o‘zgaradi. Bir to‘liq sikl taxminan 0,31 soniya davom etadi. Sekinroq kuzatish uchun `stepDelayMs` qiymatini 30 ga oshiring.

### Arduino CLI bilan tekshirish

Repozitoriy papkasida quyidagi buyruqlarni bajaring. Kompilyatsiya uchun platani ulash shart emas.

```sh
arduino-cli core update-index
arduino-cli core install arduino:avr
arduino-cli compile --fqbn arduino:avr:uno Fade_LED
```

## Python va mashinaviy o‘rganish

- [K-means](05-ML-15-k-means.ipynb) — sun’iy ma’lumotlarni to‘rtta guruhga ajratish va grafikda ko‘rsatish.
- [Chiziqli regressiya](05-ml-07-LinerRegression-amaliyot.ipynb) — uy narxini bashorat qilish va model xatosini baholash.
