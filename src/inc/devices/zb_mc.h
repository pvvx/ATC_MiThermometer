#ifndef _DEVICE_ZB_MC
#define _DEVICE_ZB_MC

/*
ZTU Tuya module
GPIO_A7 - SWS
GPIO_B1 - TX
GPIO_B4 - LED, On: "1"
GPIO_C0 - SCL
GPIO_C3 - ALERT
GPIO_B7 - RX
GPIO_D3 - KEY, On: "0"
GPIO_D7 - SDA
*/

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

#define MODEL_STR  		"ZBEACON-MC" // ndef -> "DIY"
#define MANUFACT_STR	"Tuya" // ndef -> "DIY"
//#define SOFTWARE_STR	"?" // ndef -> 'V','0'+(VERSION>>4),'.','0'+(VERSION&0x0f)
//#define FIRMWARE_STR	"?" // ndef -> "github.com/pvvx"
//#define HARDWARE_STR	"?" // ndef -> 'V','0'+(BOARD_TYPE / 10),'.','0'+(BOARD_TYPE % 10)
//#define SERIAL_STR	"?" // ndef -> Set my_SerialStr "$SOC_ID_Rev-$FLASH_JEDEC-$FLASH_UID"

#define USE_EPD           		0 // min update time ms

#define USE_SENSOR_CHT8305      1
#define USE_SENSOR_CHT8215      0
#define USE_SENSOR_AHT20_30     0
#define USE_SENSOR_SHT4X        0
#define USE_SENSOR_SHTC3        0
#define USE_SENSOR_SHT30        0

#define SHL_ADC_VBAT        B0P  // "B0P" in adc.h
#define GPIO_VBAT           GPIO_PB0 // missing pin on TLSR8253F512ET32
#define PB0_INPUT_ENABLE    1
#define PB0_DATA_OUT        1
#define PB0_OUTPUT_ENABLE   1
#define PB0_FUNC            AS_GPIO

#define I2C_MAX_SPEED       100000 // 700 kHz
#define I2C_SCL 			GPIO_PC0
#define PC0_FUNC			AS_GPIO
#define PC0_INPUT_ENABLE	1
#define PC0_OUTPUT_ENABLE	0
#define PC0_DATA_OUT		0
#define PULL_WAKEUP_SRC_PC0	PM_PIN_PULLUP_10K // Board has hardware pull-ups

#define I2C_SDA 			GPIO_PD7
#define PD7_FUNC			AS_GPIO
#define PD7_INPUT_ENABLE	1
#define PD7_OUTPUT_ENABLE	0
#define PD7_DATA_OUT		0
#define PULL_WAKEUP_SRC_PD7	PM_PIN_PULLUP_10K // Board has hardware pull-ups

#define GPIO_KEY2           GPIO_PD3
#define PD3_FUNC			AS_GPIO
#define PD3_OUTPUT_ENABLE	0
#define PD3_INPUT_ENABLE	1
#define	PULL_WAKEUP_SRC_PD3	PM_PIN_PULLUP_10K

#define LED_ON              1
#define LED_OFF				0
#define GPIO_LED			GPIO_PB4
#define PB4_FUNC	  		AS_GPIO
#define PB4_OUTPUT_ENABLE	1
#define PB4_INPUT_ENABLE	1
#define PB4_DATA_OUT		LED_OFF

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

#endif // _DEVICE_ZB_MC
