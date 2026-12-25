#include <Wire.h>
#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x27, 16, 2);

const int buzzerPin = 8;
const int leds[] = {9, 10, 11}; // Ab sirf 3 LEDs hain
const int numLeds = 3;
int ledIndex = 0;

// Musical Notes Frequencies
#define NOTE_B3  247
#define NOTE_C4  262
#define NOTE_D4  294
#define NOTE_E4  330
#define NOTE_F4  349
#define NOTE_G4  392
#define NOTE_A4  440
#define NOTE_AS4 466
#define NOTE_B4  494
#define NOTE_C5  523
#define NOTE_D5  587
#define NOTE_E5  659
#define NOTE_F5  698
#define NOTE_G5  784

// --- JINGLE BELLS ---
int jingleMelody[] = {
  NOTE_E4, NOTE_E4, NOTE_E4,
  NOTE_E4, NOTE_E4, NOTE_E4,
  NOTE_E4, NOTE_G4, NOTE_C4, NOTE_D4, NOTE_E4,
  NOTE_F4, NOTE_F4, NOTE_F4, NOTE_F4,
  NOTE_F4, NOTE_E4, NOTE_E4, NOTE_E4, NOTE_E4,
  NOTE_E4, NOTE_D4, NOTE_D4, NOTE_E4, NOTE_D4, NOTE_G4
};

int jingleDurations[] = {
  8, 8, 4,
  8, 8, 4,
  8, 8, 8, 8, 2,
  8, 8, 8, 8,
  8, 8, 8, 16, 16,
  8, 8, 8, 8, 4, 4
};

// --- WE WISH YOU A MERRY CHRISTMAS ---
int wishMelody[] = {
  NOTE_B3,
  NOTE_E4, NOTE_E4, NOTE_F4, NOTE_E4, NOTE_D4,
  NOTE_C4, NOTE_C4, NOTE_C4,
  NOTE_F4, NOTE_F4, NOTE_G4, NOTE_F4, NOTE_E4,
  NOTE_D4, NOTE_D4, NOTE_D4,
  NOTE_G4, NOTE_G4, NOTE_A4, NOTE_G4, NOTE_F4,
  NOTE_E4, NOTE_C4, NOTE_C4, NOTE_C4,
  NOTE_D4, NOTE_G4, NOTE_E4, NOTE_F4
};

int wishDurations[] = {
  4,
  4, 8, 8, 8, 8,
  4, 4, 4,
  4, 8, 8, 8, 8,
  4, 4, 4,
  4, 8, 8, 8, 8,
  4, 4, 8, 8,
  4, 4, 4, 2
};

void setup() {
  pinMode(buzzerPin, OUTPUT);
  for (int i = 0; i < numLeds; i++) {
    pinMode(leds[i], OUTPUT);
  }

  lcd.init();
  lcd.backlight();
  
  lcd.setCursor(0, 0);
  lcd.print("Merry Christmas!");
  lcd.setCursor(0, 1);
  lcd.print("  Arduino Music ");
  delay(2500);
}

void loop() {
  // Song 1: Jingle Bells
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Now Playing:");
  lcd.setCursor(0, 1);
  lcd.print(" Jingle Bells!  ");
  playSong(jingleMelody, jingleDurations, sizeof(jingleMelody) / sizeof(jingleMelody[0]));
  
  delay(1500);

  // Song 2: We Wish You a Merry Christmas
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("We Wish You A");
  lcd.setCursor(0, 1);
  lcd.print("Merry Christmas!");
  playSong(wishMelody, wishDurations, sizeof(wishMelody) / sizeof(wishMelody[0]));
  
  delay(2000);
}

void playSong(int melody[], int durations[], int length) {
  for (int i = 0; i < length; i++) {
    int noteDuration = 1000 / durations[i];
    
    // LED chalu karo
    digitalWrite(leds[ledIndex], HIGH);
    
    // Note play karo
    tone(buzzerPin, melody[i], noteDuration);
    
    int pauseBetweenNotes = noteDuration * 1.30;
    delay(pauseBetweenNotes);
    
    // Sound aur LED band karo
    noTone(buzzerPin);
    digitalWrite(leds[ledIndex], LOW);
    
    // 3 LEDs ke beech cycle karo (0, 1, 2)
    ledIndex = (ledIndex + 1) % numLeds;
  }
}