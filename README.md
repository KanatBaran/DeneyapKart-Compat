# DeneyapKart Compat

Lightweight compatibility library that allows Arduino sketches written for **Deneyap Kart v2 (USB Type-C, ESP32-S3)** with `#include "deneyap.h"` to compile without changes using the standard `esp32` core (Wokwi, Arduino IDE, PlatformIO).

> Currently only **Deneyap Kart v2** is supported. Other Deneyap boards (1A, 1A v2, Mini, G) are out of scope for this release.

## Pinout Table

### Onboard peripherals and communication

| Macro | GPIO | Description |
| --- | --- | --- |
| `RGBLED` | 46 | Addressable RGB LED (`D24`) |
| `GPKEY` | 0 | General-purpose button (`D25`), active LOW |
| `BAT` | 3 | Li-Po battery voltage measurement (`D26` / `A14`) |
| `TX` / `RX` | 43 / 44 | UART (`D2` / `D3`) |
| `SDA` / `SCL` | 47 / 21 | I2C (`D10` / `D11`) |
| `SS` / `MOSI` / `MISO` / `SCK` | 42 / 39 / 40 / 41 | SPI (`D4` / `D7` / `D6` / `D5`) |
| `SDCM` / `SDCK` / `SDDA` | 12 / 13 / 14 | MicroSD (SD/MMC) |

### Digital pins

| Macro | GPIO | Macro | GPIO | Macro | GPIO |
| --- | --- | --- | --- | --- | --- |
| `D0` | 1 | `D10` | 47 | `D20` | 7 |
| `D1` | 2 | `D11` | 21 | `D21` | 6 |
| `D2` | 43 | `D12` | 11 | `D22` | 5 |
| `D3` | 44 | `D13` | 10 | `D23` | 4 |
| `D4` | 42 | `D14` | 9 | `D24` | 46 |
| `D5` | 41 | `D15` | 8 | `D25` | 0 |
| `D6` | 40 | `D16` | 18 | `D26` | 3 |
| `D7` | 39 | `D17` | 17 | `D27` | 12 |
| `D8` | 38 | `D18` | 16 | `D28` | 13 |
| `D9` | 48 | `D19` | 15 | `D29` | 14 |

### Analog pins

| Macro | GPIO | Macro | GPIO | Macro | GPIO |
| --- | --- | --- | --- | --- | --- |
| `A0` | 4 | `A6` | 17 | `A12` | 2 |
| `A1` | 5 | `A7` | 18 | `A13` | 1 |
| `A2` | 6 | `A8` | 8 | `A14` | 3 |
| `A3` | 7 | `A9` | 9 | `A15` | 12 |
| `A4` | 15 | `A10` | 10 | `A16` | 13 |
| `A5` | 16 | `A11` | 11 | `A17` | 14 |
