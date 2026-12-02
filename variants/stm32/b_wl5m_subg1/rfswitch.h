// STM32WL5MOC internal RF switch, from HAL_RADIO_SetSwitchConfig() in STM32CubeWL stm32wlxx_hal.c:
//   OFF    : PC3=0 PC4=0 PC5=0
//   RX     : PC3=1 PC4=1 PC5=1
//   RFO_LP : PC3=1 PC4=1 PC5=0
//   RFO_HP : PC3=1 PC4=0 PC5=1
static const RADIOLIB_PIN_TYPE rfswitch_pins[5] = {PC3, PC4, PC5, RADIOLIB_NC, RADIOLIB_NC};

static const Module::RfSwitchMode_t rfswitch_table[5] = {
    {STM32WLx::MODE_IDLE, {LOW, LOW, LOW}},
    {STM32WLx::MODE_RX, {HIGH, HIGH, HIGH}},
    {STM32WLx::MODE_TX_LP, {HIGH, HIGH, LOW}},
    {STM32WLx::MODE_TX_HP, {HIGH, LOW, HIGH}},
    END_OF_MODE_TABLE,
};
