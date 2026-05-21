# Circuit Wiring Reference

## Soil Moisture Sensor

```
Soil Sensor       Arduino Uno
-----------       -----------
VCC       ──────► 5V
GND       ──────► GND
AO        ──────► A0
```

> The sensor outputs an analog value (0–1023).
> **Dry soil** → higher value | **Wet soil** → lower value

---

## Relay SPDT (K1)

```
Relay             Arduino Uno
-----             -----------
VCC       ──────► 5V
GND       ──────► GND
IN        ──────► Pin 7
```

DC Motor connections:
```
Relay COM ──────► Power Supply (+)
Relay NO  ──────► DC Motor (+)
DC Motor (-) ───► Power Supply (-)
```

> **NO** = Normally Open. Motor circuit closes when relay is triggered HIGH.

---

## Red LED (D1) + 330Ω Resistor (R1)

```
Pin 8 ──► [330Ω Resistor] ──► LED Anode (+) ──► LED Cathode (-) ──► GND
```

> LED lights up when the pump is running (Pin 8 HIGH).

---

## Power

- Arduino powered via **USB** or **5V barrel jack**
- DC Motor powered via **external 5V supply** (share GND with Arduino)
- Coin Cell (BAT1) powers the relay coil independently if needed

---

## Threshold Calibration

To find the right threshold for your sensor:
1. Upload the sketch and open the **Serial Monitor** at 9600 baud
2. Insert the sensor in **dry soil** → note the reading (e.g. 800)
3. Water the soil → note the wet reading (e.g. 300)
4. Set `THRESHOLD` in the sketch to a value between the two (e.g. 500)
