ARDUINO CONTROL CENTER - KURULUM

1) Arduino IDE'yi aç.
2) HC-SR04 bağlantılarını kontrol et:
   VCC -> 5V
   GND -> GND
   TRIG -> D9
   ECHO -> D10
3) Arduino Uno R3 kartını USB ile bilgisayara bağla.
4) Arduino IDE'de arduino_hcsr04.ino dosyasını aç.
5) Araçlar > Kart > Arduino Uno seç.
6) Araçlar > Port bölümünden Arduino'nun COM portunu seç.
7) Yükle düğmesine bas. Yükleme tamamlanınca Arduino IDE'nin Seri Monitörünü kapat.
8) Bu klasörde terminal/Komut İstemi aç ve şu komutu çalıştır:
      python -m http.server 8000
   Python kurulu değilse VS Code Live Server gibi localhost üzerinde çalışan bir sunucu kullan.
9) Chrome veya Edge'de şu adresi aç:
      http://localhost:8000
10) "Arduino'ya bağlan" düğmesine bas ve Arduino'nun COM portunu seç.

ÖNEMLİ:
- Web Serial için güncel Chrome veya Edge kullan.
- Seri Monitör açıkken web sitesi aynı porta bağlanamaz; Seri Monitörü kapat.
- D9/D10 kabloları kodla aynı olmalı.
- HC-SR04'ü yalnızca 5V ile besle.
- Bu sürüm yalnızca mesafe okur; LED kontrolü henüz eklenmedi.
