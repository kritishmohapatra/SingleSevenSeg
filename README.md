# SingleSevenSeg

An Arduino library for controlling a single-digit 7-segment display.
Ported from [micropython-sevenseg](https://pypi.org/project/micropython-sevenseg/) by Kritish Mohapatra.

## Features
- Supports Common Anode and Common Cathode displays
- Optional decimal point (DP) control
- Works with all Arduino-compatible boards (Uno, Nano, ESP32, ESP8266, Pico, etc.)
- Simple API — just `show()`, `clear()`, `dot()`

## Installation
1. Download this repo as ZIP
2. Arduino IDE → Sketch → Include Library → Add .ZIP Library
3. Select the ZIP

## Wiring (Common Cathode)
| Segment | Arduino Pin |
|---------|-------------|
| a       | 2           |
| b       | 3           |
| c       | 4           |
| d       | 5           |
| e       | 6           |
| f       | 7           |
| g       | 8           |
| DP      | 9 (optional)|
| COM     | GND         |

For Common Anode: connect COM to 5V and pass `true` as second argument.

## Usage
```cpp
#include "SingleSevenSeg.h"

uint8_t segPins[7] = {2, 3, 4, 5, 6, 7, 8};
SingleSevenSeg display(segPins, false, 9);

void setup() {}

void loop() {
    for (uint8_t i = 0; i <= 9; i++) {
        display.show(i);
        delay(1000);
    }
    display.clear();
}
```

## API
| Method | Description |
|--------|-------------|
| `SingleSevenSeg(pins, commonAnode, dpPin)` | Constructor. dpPin = -1 if unused |
| `show(num)` | Display digit 0–9 |
| `clear()` | Turn off all segments |
| `dot(on)` | Control decimal point |

## License
MIT License © 2026 Kritish Mohapatra