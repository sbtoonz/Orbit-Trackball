#pragma once
// Seeed XIAO ESP32-S3 standard 113991114. Raw GPIO numbers, no library pin aliases.
// Map only. Both USB and BLE use this harness. Optional battery slider grounds EN. No GPIO is needed.
namespace OrbitS3 {
constexpr int switches[6] = {1,2,4,5,6,9}; // D0,D1,D3,D4,D5,D10. Active low.
constexpr int encoderA = 44; // D7, disconnect UART0 RX
constexpr int encoderB = 7;  // D8
constexpr int sdio = 8;      // D9, change direction for half-duplex reads
constexpr int ncs = 3;       // D2, external 10k to 3V3 at reset, JTAG strap
constexpr int sclk = 43;     // D6, disable UART0 logging BEFORE clock use
// Set ncs high before clock initialization. Do not use default SPI pin mapping.
// J1 pin 6 MOTION left open, use polling. Confirm J1 pin 7 reset pull-up.
// GPIO19 and GPIO20 dedicated to USB. This file does not initialize pins.
}
