#ifndef DENEYAP_H
#define DENEYAP_H

#include <Arduino.h>

/*
 * DeneyapKart-Compat - Deneyap Kart v2 (USB Type-C, ESP32-S3)
 *
 * Pin numbers are taken from the official variant file:
 *   espressif/arduino-esp32 -> variants/deneyapkartv2/pins_arduino.h
 *
 * - If the official "Deneyap Kart v2" board is selected (ARDUINO_DYDKV2),
 *   the variant already provides every pin, so nothing is redefined here.
 * - On a generic ESP32-S3 board, the Deneyap Kart v2 pin names are provided
 *   as macros so sketches using "deneyap.h" compile without changes.
 */

#if !defined(ARDUINO_DYDKV2)

#if !defined(CONFIG_IDF_TARGET_ESP32S3)
#error "DeneyapKart-Compat: Deneyap Kart v2 is ESP32-S3 based. Please select an ESP32-S3 board (or Deneyap Kart v2)."
#endif

// ---------------------------------------------------------------------------
// Onboard peripherals
// ---------------------------------------------------------------------------
// Addressable (WS2812 type) RGB LED. Drive it with neopixelWrite(RGBLED, r, g, b).
// Note: the official variant maps RGBLED to a virtual pin (SOC_GPIO_PIN_COUNT + 46);
// on a generic ESP32-S3 core the raw GPIO number is used instead.
#ifndef RGBLED
#define RGBLED 46
#endif

// General purpose button (BUT), active LOW
#ifndef GPKEY
#define GPKEY 0
#endif
#ifndef KEY_BUILTIN
#define KEY_BUILTIN GPKEY
#endif
#ifndef BUILTIN_KEY
#define BUILTIN_KEY GPKEY
#endif

// Li-Po battery voltage measurement
#ifndef BAT
#define BAT 3
#endif
#ifndef BAT_VOLT_PIN
#define BAT_VOLT_PIN BAT
#endif

// ---------------------------------------------------------------------------
// UART / I2C / SPI
// ---------------------------------------------------------------------------
#ifndef TX
#define TX 43
#endif
#ifndef RX
#define RX 44
#endif
#ifndef TX1
#define TX1 TX
#endif
#ifndef RX1
#define RX1 RX
#endif

#ifndef SDA
#define SDA 47
#endif
#ifndef SCL
#define SCL 21
#endif

#ifndef SS
#define SS 42
#endif
#ifndef MOSI
#define MOSI 39
#endif
#ifndef MISO
#define MISO 40
#endif
#ifndef SCK
#define SCK 41
#endif

// ---------------------------------------------------------------------------
// Analog pins (A0 - A17)
// ---------------------------------------------------------------------------
#ifndef A0
#define A0 4
#endif
#ifndef A1
#define A1 5
#endif
#ifndef A2
#define A2 6
#endif
#ifndef A3
#define A3 7
#endif
#ifndef A4
#define A4 15
#endif
#ifndef A5
#define A5 16
#endif
#ifndef A6
#define A6 17
#endif
#ifndef A7
#define A7 18
#endif
#ifndef A8
#define A8 8
#endif
#ifndef A9
#define A9 9
#endif
#ifndef A10
#define A10 10
#endif
#ifndef A11
#define A11 11
#endif
#ifndef A12
#define A12 2
#endif
#ifndef A13
#define A13 1
#endif
#ifndef A14
#define A14 3
#endif
#ifndef A15
#define A15 12
#endif
#ifndef A16
#define A16 13
#endif
#ifndef A17
#define A17 14
#endif

// ---------------------------------------------------------------------------
// Digital pins (D0 - D29)
// ---------------------------------------------------------------------------
#ifndef D0
#define D0 1
#endif
#ifndef D1
#define D1 2
#endif
#ifndef D2
#define D2 43
#endif
#ifndef D3
#define D3 44
#endif
#ifndef D4
#define D4 42
#endif
#ifndef D5
#define D5 41
#endif
#ifndef D6
#define D6 40
#endif
#ifndef D7
#define D7 39
#endif
#ifndef D8
#define D8 38
#endif
#ifndef D9
#define D9 48
#endif
#ifndef D10
#define D10 47
#endif
#ifndef D11
#define D11 21
#endif
#ifndef D12
#define D12 11
#endif
#ifndef D13
#define D13 10
#endif
#ifndef D14
#define D14 9
#endif
#ifndef D15
#define D15 8
#endif
#ifndef D16
#define D16 18
#endif
#ifndef D17
#define D17 17
#endif
#ifndef D18
#define D18 16
#endif
#ifndef D19
#define D19 15
#endif
#ifndef D20
#define D20 7
#endif
#ifndef D21
#define D21 6
#endif
#ifndef D22
#define D22 5
#endif
#ifndef D23
#define D23 4
#endif
#ifndef D24
#define D24 46
#endif
#ifndef D25
#define D25 0
#endif
#ifndef D26
#define D26 3
#endif
#ifndef D27
#define D27 12
#endif
#ifndef D28
#define D28 13
#endif
#ifndef D29
#define D29 14
#endif

// ---------------------------------------------------------------------------
// Camera connector
// ---------------------------------------------------------------------------
#ifndef CAMSD
#define CAMSD 4
#endif
#ifndef CAMSC
#define CAMSC 5
#endif
#ifndef CAMD2
#define CAMD2 41
#endif
#ifndef CAMD3
#define CAMD3 2
#endif
#ifndef CAMD4
#define CAMD4 1
#endif
#ifndef CAMD5
#define CAMD5 42
#endif
#ifndef CAMD6
#define CAMD6 40
#endif
#ifndef CAMD7
#define CAMD7 38
#endif
#ifndef CAMD8
#define CAMD8 17
#endif
#ifndef CAMD9
#define CAMD9 15
#endif
#ifndef CAMPC
#define CAMPC 39
#endif
#ifndef CAMXC
#define CAMXC 16
#endif
#ifndef CAMH
#define CAMH 7
#endif
#ifndef CAMV
#define CAMV 6
#endif

// ---------------------------------------------------------------------------
// MicroSD card (SD/MMC)
// ---------------------------------------------------------------------------
#ifndef SDCM
#define SDCM 12
#endif
#ifndef SDCK
#define SDCK 13
#endif
#ifndef SDDA
#define SDDA 14
#endif

// Touch pins (T0 - T13) are intentionally not defined as macros:
// short names like T0/T1 would break C++ templates in other headers.
// Use the matching GPIO numbers or A-pins (e.g. touchRead(A0)) instead.

#endif // !defined(ARDUINO_DYDKV2)

#endif // DENEYAP_H
