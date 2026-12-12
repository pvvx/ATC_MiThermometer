#ifndef _DEVICE_ZG303Z
#define _DEVICE_ZG303Z

// TLSR8258, Flash: 1MB

// GPIO_PA0 - LED
// GPIO_PA7 - J1 pin3, SWS
// GPIO_PB1 - J1 pin4, TX
// GPIO_PB4 - PWM
// GPIO_PB5 - RH_IN
// GPIO_PB7 - J1 pin5, RX
// GPIO_PC0 - I2C_SDA
// GPIO_PC1 - I2C_SCK
// GPIO_PD4 - KEY

#define DEV_SERVICES ( SERVICE_OTA\
		| SERVICE_OTA_EXT \
		| SERVICE_PINCODE \
		| SERVICE_BINDKEY \
		| SERVICE_HISTORY \
		| SERVICE_LE_LR \
		| SERVICE_KEY \
		| SERVICE_TIME_ADJUST \
		| SERVICE_THS \
		| SERVICE_TH_TRG \
		| SERVICE_LED \
		| SERVICE_PLM \
		| SERVICE_RDS \
)

#define MODEL_STR  		"ZG-303Z" // ndef -> "DIY"
#define MANUFACT_STR	"HOBEIAN" // ndef -> "DIY"
//#define SOFTWARE_STR	"?" // ndef -> 'V','0'+(VERSION>>4),'.','0'+(VERSION&0x0f)
//#define FIRMWARE_STR	"?" // ndef -> "github.com/pvvx"
//#define HARDWARE_STR	"?" // ndef -> 'V','0'+(BOARD_TYPE / 10),'.','0'+(BOARD_TYPE % 10)
//#define SERIAL_STR	"?" // ndef -> Set my_SerialStr "$SOC_ID_Rev-$FLASH_JEDEC-$FLASH_UID"

#define USE_EPD					0 // min update time ms

#define USE_SENSOR_CHT8305		0
#define USE_SENSOR_CHT8215		1
#define USE_SENSOR_AHT20_30		1
#define USE_SENSOR_SHT4X		1
#define USE_SENSOR_SHTC3		0
#define USE_SENSOR_SHT30		1

#define I2C_MAX_SPEED 		400000 // 400 kHz (LCD AIP31620)
#define I2C_SDA 			GPIO_PC0
#define I2C_SCL 			GPIO_PC1
#define I2C_GROUP 			I2C_GPIO_GROUP_C0C1
#define PULL_WAKEUP_SRC_PC0	PM_PIN_PULLUP_10K
#define PULL_WAKEUP_SRC_PC1	PM_PIN_PULLUP_10K
#define PC0_INPUT_ENABLE	1
#define PC1_INPUT_ENABLE	1

#define SENSOR_SLEEP_MEASURE	1

#define SHL_ADC_VBAT		B0P  // "B0P" in adc.h
#define GPIO_VBAT			GPIO_PB0 // missing pin on case TLSR8251F512ET24
#define PB0_INPUT_ENABLE	1
#define PB0_DATA_OUT		1
#define PB0_OUTPUT_ENABLE	1
#define PB0_FUNC			AS_GPIO

#define GPIO_KEY2			GPIO_PD4
#define PD4_INPUT_ENABLE	1
#define PD4_DATA_OUT		0
#define PD4_OUTPUT_ENABLE	0
#define PD4_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PD4	PM_PIN_PULLUP_10K

#define GPIO_LED			GPIO_PA0
#define LED_ON				0
#define PA0_INPUT_ENABLE	1
#define PA0_DATA_OUT		1
#define PA0_OUTPUT_ENABLE	0
#define PA0_FUNC			AS_GPIO
//#define PULL_WAKEUP_SRC_PA0	PM_PIN_PULLUP_1M

#define GPIO_TRG			GPIO_PB1
#define PB1_INPUT_ENABLE	1
#define PB1_DATA_OUT		0
#define PB1_OUTPUT_ENABLE	0
#define PB1_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PB1	PM_PIN_PULLDOWN_100K

#define RDS1_PULLUP			PM_PIN_PULLUP_10K
#define GPIO_RDS1 			GPIO_PB7
#define PB7_INPUT_ENABLE	1
#define PB7_DATA_OUT		0
#define PB7_OUTPUT_ENABLE	0
#define PB7_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PB7 RDS1_PULLUP

#define USE_SENSOR_PWMRH	2
// PWM
#define PWM_PIN			GPIO_PB4
#define AS_PWMx			AS_PWM4
#define PWM_ID			PWM4_ID
// ADC
#define GPIO_RHI		GPIO_PB5
#define CHNL_RHI		6 //B5P

#define USE_AVERAGE_BATTERY 1  // =0 - Off, =1 - On
#define USE_AVERAGE_TH_SHL  2  // 1<<2 = 4, 1<<3 = 8, ...

#endif // _DEVICE_ZG303Z
