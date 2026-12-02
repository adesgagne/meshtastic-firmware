/*
ST B-WL5M-SUBG1 connectivity expansion board (STM32WL5MOC SiP)
https://www.st.com/en/evaluation-tools/b-wl5m-subg1.html
Pins from STM32CubeWL Drivers/BSP/B-WL5M-SUBG and the HAL_RADIO_* block in stm32wlxx_hal.c
*/

#ifndef _VARIANT_B_WL5M_SUBG1_
#define _VARIANT_B_WL5M_SUBG1_

#define USE_STM32WLx

// LEDs (active high)
#define LED_POWER PB15 // LED1
#define LED_STATE_ON 1
#define LED_LORA PB9          // LED2
#define LED_NOTIFICATION PB11 // LED3

// User button 1 (WKUP1-capable)
#define BUTTON_PIN PA0
#define BUTTON_NEED_PULLUP

// Console: LPUART1 on PA2/PA3 (stm32duino generic default, CubeWL COM1)
// Serial2 for the Serial module: USART1
#define PIN_SERIAL2_TX PB6
#define PIN_SERIAL2_RX PB7

// I2C2 sensor bus
#define PIN_WIRE_SDA PA11
#define PIN_WIRE_SCL PA12

// Internal VBAT ADC channel
#define BATTERY_PIN AVBAT
#define ADC_MULTIPLIER (1.01f * 3)

// The SiP integrates a 32.768 kHz crystal; CubeWL uses low drive
#define HAS_LSE 1
#define STM32WL_LSE_DRIVE RCC_LSEDRIVE_LOW

// The SiP integrates a 32 MHz TCXO powered from DIO3 (CubeWL radio_conf.h: TCXO_CTRL_1_7V)
#define SX126X_DIO3_TCXO_VOLTAGE 1.7

#endif
