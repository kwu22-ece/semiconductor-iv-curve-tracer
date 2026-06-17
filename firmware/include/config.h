#ifndef CONFIG_H
#define CONFIG_H

#include <stdint.h>

// Update these values after selecting the target microcontroller and ADC setup.
static constexpr uint32_t SERIAL_BAUD_RATE = 115200;
static constexpr float ADC_REFERENCE_VOLTS = 3.3f;
static constexpr float ADC_MAX_COUNTS = 4095.0f;

static constexpr uint8_t DEVICE_VOLTAGE_ADC_CHANNEL = 0;
static constexpr uint8_t SENSE_VOLTAGE_ADC_CHANNEL = 1;

static constexpr float CURRENT_SENSE_RESISTOR_OHMS = 100.0f;

// Placeholder calibration constants. Replace after calibration.
static constexpr float DEVICE_VOLTAGE_OFFSET_VOLTS = 0.0f;
static constexpr float DEVICE_VOLTAGE_GAIN = 1.0f;
static constexpr float SENSE_VOLTAGE_OFFSET_VOLTS = 0.0f;
static constexpr float SENSE_VOLTAGE_GAIN = 1.0f;

// Conservative starter sweep settings for low-power experiments.
static constexpr float SWEEP_START_VOLTS = 0.0f;
static constexpr float SWEEP_STOP_VOLTS = 1.0f;
static constexpr float SWEEP_STEP_VOLTS = 0.05f;
static constexpr uint32_t SETTLING_TIME_MS = 20;
static constexpr uint32_t SWEEP_REPEAT_DELAY_MS = 2000;

#endif
