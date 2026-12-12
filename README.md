# ESP32 / ESP8266 Moisture Sensor — Auto Irrigation

A low-cost **auto-irrigation controller**: reads soil-moisture on an analog pin and drives a relay (pump) when the soil gets dry.

![ESP32](https://img.shields.io/badge/ESP8266-NodeMCU-E7352C?style=flat-square&logo=espressif&logoColor=white)
![PlatformIO](https://img.shields.io/badge/PlatformIO-Arduino-orange?style=flat-square&logo=platformio&logoColor=white)

## How it works
- Analog moisture sensor → `A0`
- Relay → `GPIO4` (pump)
- `moistureValue < 2000` → pump ON, else OFF
- Serial monitor reports moisture + relay state every second

## Wiring
![Wiring](docs/wiring.png)

| Sensor/Relay | Board |
|---|---|
| Moisture AO | A0 |
| Moisture VCC/GND | 3V3/GND |
| Relay IN | GPIO4 (D2) |
| Relay VCC/GND | 5V/GND |

## Build & Flash
```bash
pio run -t upload
pio device monitor
```

## Tuning
Adjust the `2000` threshold to your soil/sensor; calibrate by watching dry vs wet readings.

## Roadmap
- [ ] Wi-Fi MQTT telemetry
- [ ] Capacitive sensor support
- [ ] Configurable thresholds via app

## Author
**Jude Victor A.** — [LinkedIn](https://www.linkedin.com/in/jude-victor1609) · [Portfolio](https://judeportfolio-sigma.vercel.app)
