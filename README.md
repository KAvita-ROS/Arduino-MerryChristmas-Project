# Arduino Christmas Music Player 🎄🎶

I built this mainly to practice working with I2C LCDs, basic LED sequencing, and generating tones with a buzzer.

## What I Used (Components)
* 1x Arduino Uno
* 1x Passive Buzzer *(make sure it's passive, active buzzers only make one beep sound)*
* 3x LEDs (I used Red, Green, and Yellow for the Christmas vibe)
* 3x 220Ω Resistors
* 1x 16x2 LCD Display with an I2C module
* Breadboard & Jumper Wires

## Circuit Connections

Here is how everything is wired up to the Arduino Uno:

### 1. Passive Buzzer
* **Positive (+ / Long leg):** Pin `D8`
* **Negative (- / Short leg):** `GND`

### 2. LEDs
* **LED 1 (+):** Pin `D9` (through a 220Ω resistor)
* **LED 2 (+):** Pin `D10` (through a 220Ω resistor)
* **LED 3 (+):** Pin `D11` (through a 220Ω resistor)
* **All LEDs (- / Short leg):** `GND`

### 3. 16x2 I2C LCD
* **VCC:** `5V`
* **GND:** `GND`
* **SDA:** Pin `A4`
* **SCL:** Pin `A5`

## How to Run It
1. Wire up the components on your breadboard using the pinout above.
2. Open the Arduino IDE and install the **LiquidCrystal I2C** library by Frank de Brabander from the Library Manager (`Sketch` -> `Include Library` -> `Manage Libraries`).
3. Open the `.ino` file from this repo.
4. Select your board (`Arduino Uno`) and the right COM port, then hit **Upload**.



https://github.com/user-attachments/assets/9e3b725d-71e3-4134-b4c7-b1e7a16adc04


