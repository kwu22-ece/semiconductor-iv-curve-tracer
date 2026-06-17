#include "config.h"

#include <stdint.h>

struct Measurement {
  float setpoint_volts;
  float device_volts;
  float sense_volts;
  float current_amps;
};

static void serial_begin(uint32_t baud_rate) {
  (void)baud_rate;
  // TODO: Replace with platform serial initialization.
}

static void serial_print_header() {
  // TODO: Replace with Serial.println or platform-specific output.
  // CSV columns: setpoint_volts,device_volts,sense_volts,current_amps
}

static void serial_print_measurement(const Measurement& measurement) {
  (void)measurement;
  // TODO: Print one CSV row with engineering units.
}

static void delay_ms(uint32_t milliseconds) {
  (void)milliseconds;
  // TODO: Replace with platform delay function.
}

static void configure_adc() {
  // TODO: Configure ADC resolution, reference voltage, and input pins.
}

static void configure_sweep_output() {
  // TODO: Configure DAC output or PWM-plus-filter sweep output.
}

static uint16_t read_adc_counts(uint8_t channel) {
  (void)channel;
  // TODO: Replace with real ADC read.
  return 0;
}

static float adc_counts_to_volts(uint16_t counts) {
  return (static_cast<float>(counts) / ADC_MAX_COUNTS) * ADC_REFERENCE_VOLTS;
}

static void set_sweep_voltage(float volts) {
  (void)volts;
  // TODO: Convert requested sweep voltage to DAC code or PWM duty cycle.
}

static Measurement take_measurement(float setpoint_volts) {
  const uint16_t device_counts = read_adc_counts(DEVICE_VOLTAGE_ADC_CHANNEL);
  const uint16_t sense_counts = read_adc_counts(SENSE_VOLTAGE_ADC_CHANNEL);

  const float raw_device_volts = adc_counts_to_volts(device_counts);
  const float raw_sense_volts = adc_counts_to_volts(sense_counts);

  Measurement measurement{};
  measurement.setpoint_volts = setpoint_volts;
  measurement.device_volts = (raw_device_volts - DEVICE_VOLTAGE_OFFSET_VOLTS) * DEVICE_VOLTAGE_GAIN;
  measurement.sense_volts = (raw_sense_volts - SENSE_VOLTAGE_OFFSET_VOLTS) * SENSE_VOLTAGE_GAIN;
  measurement.current_amps = measurement.sense_volts / CURRENT_SENSE_RESISTOR_OHMS;
  return measurement;
}

void setup() {
  serial_begin(SERIAL_BAUD_RATE);
  configure_adc();
  configure_sweep_output();
  serial_print_header();
}

void loop() {
  for (float setpoint = SWEEP_START_VOLTS; setpoint <= SWEEP_STOP_VOLTS; setpoint += SWEEP_STEP_VOLTS) {
    set_sweep_voltage(setpoint);
    delay_ms(SETTLING_TIME_MS);

    const Measurement measurement = take_measurement(setpoint);
    serial_print_measurement(measurement);
  }

  set_sweep_voltage(0.0f);
  delay_ms(SWEEP_REPEAT_DELAY_MS);
}
