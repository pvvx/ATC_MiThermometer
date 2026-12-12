#ifndef _DEVICE_ZBEACON2TH01_SHTC3
#define _DEVICE_ZBEACON2TH01_SHTC3

// TLSR8656F512ET32
// ZBEACON-TH01 v2.0 PCB variant, also sold as TS0201_TZ3000_rdhukkmi
// (https://github.com/pvvx/ZigbeeTLc/issues/211)
// Differences from DEVICE_ZBEACON2TH01: SHTC3 sensor, SDA/SCL swapped, no TX pad
// GPIO_A0 - SCL
// GPIO_D4 - SDA
// GPIO_B6 - LED
// GPIO_B7 - KEY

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

#define MODEL_STR  		"ZBTH01-SHTC3" // ndef -> "DIY"
#define MANUFACT_STR	"Sonoff" // ndef -> "DIY"
//#define SOFTWARE_STR	"?" // ndef -> 'V','0'+(VERSION>>4),'.','0'+(VERSION&0x0f)
//#define FIRMWARE_STR	"?" // ndef -> "github.com/pvvx"
//#define HARDWARE_STR	"?" // ndef -> 'V','0'+(BOARD_TYPE / 10),'.','0'+(BOARD_TYPE % 10)
//#define SERIAL_STR	"?" // ndef -> Set my_SerialStr "$SOC_ID_Rev-$FLASH_JEDEC-$FLASH_UID"

#define USE_EPD                 0

#define USE_SENSOR_CHT8305      0
#define USE_SENSOR_CHT8215      0
#define USE_SENSOR_AHT20_30     0
#define USE_SENSOR_SHT4X        0
#define USE_SENSOR_SHTC3        1
#define USE_SENSOR_SHT30        0

#define SHL_ADC_VBAT            B0P
#define GPIO_VBAT               GPIO_PB0
#define PB0_INPUT_ENABLE        1
#define PB0_DATA_OUT            1
#define PB0_OUTPUT_ENABLE       1
#define PB0_FUNC                AS_GPIO

#define I2C_MAX_SPEED           200000
#define I2C_SCL                 GPIO_PA0
#define PA0_INPUT_ENABLE        1
#define PA0_DATA_OUT            0
#define PA0_OUTPUT_ENABLE       0
#define PULL_WAKEUP_SRC_PA0     PM_PIN_PULLUP_10K
#define PA0_FUNC            	AS_GPIO

#define I2C_SDA                 GPIO_PD4
#define PD4_INPUT_ENABLE        1
#define PD4_DATA_OUT            0
#define PD4_OUTPUT_ENABLE       0
#define PULL_WAKEUP_SRC_PD4     PM_PIN_PULLUP_10K
#define PD4_FUNC            	AS_GPIO

#define GPIO_KEY2               GPIO_PB7
#define PB7_INPUT_ENABLE        1
#define PB7_DATA_OUT            0
#define PB7_OUTPUT_ENABLE       0
#define PB7_FUNC                AS_GPIO
#define PULL_WAKEUP_SRC_PB7     PM_PIN_PULLUP_10K

#define GPIO_LED                GPIO_PB6
#define LED_ON                  1
#define PB6_INPUT_ENABLE        1
#define PB6_DATA_OUT            1
#define PB6_OUTPUT_ENABLE       0
#define PB6_FUNC                AS_GPIO

#define GPIO_TRG                GPIO_PB1 // no pad on this PCB
#define PB1_INPUT_ENABLE        1
#define PB1_DATA_OUT            0
#define PB1_OUTPUT_ENABLE       0
#define PB1_FUNC                AS_GPIO
#define PULL_WAKEUP_SRC_PB1     PM_PIN_PULLDOWN_100K

#define RDS1_PULLUP             PM_PIN_PULLUP_1M
#define GPIO_RDS1               GPIO_PC0
#define PC0_INPUT_ENABLE        1
#define PC0_DATA_OUT            0
#define PC0_OUTPUT_ENABLE       0
#define PC0_FUNC                AS_GPIO
#define PULL_WAKEUP_SRC_PC0     RDS1_PULLUP

#endif // _DEVICE_ZBEACON2TH01_SHTC3
