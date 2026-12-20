#pragma once
// Alternative pin plan ONLY for the photographed HW-747 V0.0.2.
// Select this header IN PLACE OF OrbitS3Pins.h. Raw ESP32-S3 GPIO numbers.
// Check the actual silkscreen, onboard loads and continuity before wiring.
namespace OrbitS3 {
constexpr int switches[6]={1,2,4,5,6,9};
constexpr int encoderA=12, encoderB=13;
constexpr int sdio=8, ncs=10, sclk=11;
// SDIO is bidirectional. Keep CS high through boot. Poll the sensor.
// USB D-/D+ reserve GPIO19 and GPIO20. Do not apply 5V to any GPIO.
}
