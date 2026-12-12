#ifndef _DEVICE_ZBEACON_TH01
#define _DEVICE_ZBEACON_TH01

// TLSR8250F512ET32 512K Flash (BT3L Tuya module)
// GPIO_B4 - SCL
// GPIO_A0 - SDA
// GPIO_C3 - LED
// GPIO_B5 - KEY

#define DEV_SERVICES ( SERVICE_OTA \
        | SERVICE_OTA_EXT \
        | SERVICE_PINCODE \
        | SERVICE_BINDKEY \
        | SERVICE_HISTORY \
        | SERVICE_LE_LR \
        | SERVICE_THS \
        | SERVICE_RDS \
        | SERVICE_KEY \
        | SERVICE_TIME_ADJUST \
        | SERVICE_TH_TRG \
        | SERVICE_LED \
)

#define MODEL_STR  		"ZBEACON-TH01" // ndef -> "DIY"
#define MANUFACT_STR	"Tuya" // ndef -> "DIY"
//#define SOFTWARE_STR	"?" // ndef -> 'V','0'+(VERSION>>4),'.','0'+(VERSION&0x0f)
//#define FIRMWARE_STR	"?" // ndef -> "github.com/pvvx"
//#define HARDWARE_STR	"?" // ndef -> 'V','0'+(BOARD_TYPE / 10),'.','0'+(BOARD_TYPE % 10)
//#define SERIAL_STR	"?" // ndef -> Set my_SerialStr "$SOC_ID_Rev-$FLASH_JEDEC-$FLASH_UID"

#define USE_EPD            		0 // min update time ms

#define USE_SENSOR_CHT8305      1
#define USE_SENSOR_CHT8215      0
#define USE_SENSOR_AHT20_30     1
#define USE_SENSOR_SHT4X        1
#define USE_SENSOR_SHTC3        0
#define USE_SENSOR_SHT30        1

#define SHL_ADC_VBAT        B0P  // "B0P" in adc.h
#define GPIO_VBAT           GPIO_PB0 // missing pin on TLSR8253F512ET32
#define PB0_INPUT_ENABLE    1
#define PB0_DATA_OUT        1
#define PB0_OUTPUT_ENABLE   1
#define PB0_FUNC            AS_GPIO

#define I2C_MAX_SPEED       200000 // 700 kHz
#define I2C_SCL             GPIO_PB4
#define PB4_INPUT_ENABLE    1
#define PB4_DATA_OUT        0
#define PB4_OUTPUT_ENABLE   0
#define PULL_WAKEUP_SRC_PB4 PM_PIN_PULLUP_10K

#define I2C_SDA             GPIO_PA0
#define PA0_INPUT_ENABLE    1
#define PA0_DATA_OUT        0
#define PA0_OUTPUT_ENABLE   0
#define PULL_WAKEUP_SRC_PA0 PM_PIN_PULLUP_10K

#define GPIO_KEY2           GPIO_PB5
#define PB5_INPUT_ENABLE    1
#define PB5_DATA_OUT        0
#define PB5_OUTPUT_ENABLE   0
#define PB5_FUNC            AS_GPIO
#define PULL_WAKEUP_SRC_PB5 PM_PIN_PULLUP_10K

#define GPIO_LED            GPIO_PC3
#define LED_ON              1
#define PC3_INPUT_ENABLE    1
#define PC3_DATA_OUT        1
#define PC3_OUTPUT_ENABLE   0
#define PC3_FUNC            AS_GPIO

#define GPIO_TRG            GPIO_PB1
#define PB1_INPUT_ENABLE    1
#define PB1_DATA_OUT        0
#define PB1_OUTPUT_ENABLE   0
#define PB1_FUNC            AS_GPIO
#define PULL_WAKEUP_SRC_PB1 PM_PIN_PULLDOWN_100K

#define RDS1_PULLUP         PM_PIN_PULLUP_1M
#define GPIO_RDS1           GPIO_PB7
#define PB7_INPUT_ENABLE    1
#define PB7_DATA_OUT        0
#define PB7_OUTPUT_ENABLE   0
#define PB7_FUNC            AS_GPIO
#define PULL_WAKEUP_SRC_PB7 RDS1_PULLUP

#endif // _DEVICE_ZBEACON_TH01
