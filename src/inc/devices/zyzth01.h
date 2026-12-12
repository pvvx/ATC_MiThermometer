#ifndef _DEVICE_ZYZTH01
#define _DEVICE_ZYZTH01

// TLSR8258
// GPIO_PA0 - free "RXD2" (Reed Switch, input)
// GPIO_PA1 - free "TXD2"
// GPIO_PA7 - SWS, (debug TX)
// GPIO_PB1 - free "TXD1"
// GPIO_PB4 - KEY
// GPIO_PB5 - free "P34" (R1 to VCC)
// GPIO_PB6 - free
// GPIO_PB7 - free "RXD1"
// GPIO_PC0 - free "PC0"
// GPIO_PC1 - free
// GPIO_PC2 - free "LED"
// GPIO_PC3 - SCL  "SCL"
// GPIO_PC4 - +BAT R11/R13
// GPIO_PD2 - SDA  "SDA"
// GPIO_PD3 - free
// GPIO_PD4 - free
// GPIO_PD7 - free
#define DEV_SERVICES ( SERVICE_OTA\
		| SERVICE_OTA_EXT \
		| SERVICE_PINCODE \
		| SERVICE_BINDKEY \
		| SERVICE_HISTORY \
		| SERVICE_SCREEN \
		| SERVICE_LE_LR \
		| SERVICE_THS \
		| SERVICE_RDS \
		| SERVICE_KEY \
		| SERVICE_TIME_ADJUST \
		| SERVICE_TH_TRG \
		| SERVICE_LED \
)

#define MODEL_STR  		"ZYZTH01" // ndef -> "DIY"
#define MANUFACT_STR	"Tuya" // ndef -> "DIY"
//#define SOFTWARE_STR	"?" // ndef -> 'V','0'+(VERSION>>4),'.','0'+(VERSION&0x0f)
//#define FIRMWARE_STR	"?" // ndef -> "github.com/pvvx"
//#define HARDWARE_STR	"?" // ndef -> 'V','0'+(BOARD_TYPE / 10),'.','0'+(BOARD_TYPE % 10)
//#define SERIAL_STR	"?" // ndef -> Set my_SerialStr "$SOC_ID_Rev-$FLASH_JEDEC-$FLASH_UID"

#define USE_EPD				0 // min update time ms

#define USE_SENSOR_CHT8305		1
#define USE_SENSOR_CHT8215		0
#define USE_SENSOR_AHT20_30		1
#define USE_SENSOR_SHT4X		1
#define USE_SENSOR_SHTC3		1
#define USE_SENSOR_SHT30		1

#define SHL_ADC_VBAT		B0P  // "B0P" in adc.h
#define GPIO_VBAT			GPIO_PB0 // missing pin on case TLSR8251F512ET24
#define PB0_INPUT_ENABLE	1
#define PB0_DATA_OUT		1
#define PB0_OUTPUT_ENABLE	1
#define PB0_FUNC			AS_GPIO

#define I2C_MAX_SPEED 		200000 // 700 kHz
#define I2C_SCL 			GPIO_PC3
#define PC3_INPUT_ENABLE	1
#define PC3_DATA_OUT		0
#define PC3_OUTPUT_ENABLE	0
//#define PULL_WAKEUP_SRC_PC3	PM_PIN_PULLUP_10K
#define I2C_SDA 			GPIO_PD2
#define PD2_INPUT_ENABLE	1
#define PD2_DATA_OUT		0
#define PD2_OUTPUT_ENABLE	0
//#define PULL_WAKEUP_SRC_PD2	PM_PIN_PULLUP_10K

#define GPIO_KEY2			GPIO_PB4
#define PB4_INPUT_ENABLE	1
#define PB4_DATA_OUT		0
#define PB4_OUTPUT_ENABLE	0
#define PB4_FUNC			AS_GPIO
//#define PULL_WAKEUP_SRC_PB4	PM_PIN_PULLUP_1M

#define GPIO_LED			GPIO_PC2
#define PC2_INPUT_ENABLE	1
#define PC2_DATA_OUT		1
#define PC2_OUTPUT_ENABLE	0
#define PC2_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PC2	PM_PIN_PULLDOWN_100K

#define GPIO_TRG			GPIO_PA1	// mark "TXD2"
#define PA1_INPUT_ENABLE	1
#define PA1_DATA_OUT		0
#define PA1_OUTPUT_ENABLE	0
#define PA1_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PA1	PM_PIN_PULLDOWN_100K

#define RDS1_PULLUP			PM_PIN_PULLUP_1M
#define GPIO_RDS1 			GPIO_PA0	// mark "RXD2",  Reed Switch
#define PA0_INPUT_ENABLE	1
#define PA0_DATA_OUT		0
#define PA0_OUTPUT_ENABLE	0
#define PA0_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PA0 RDS1_PULLUP

#endif // _DEVICE_ZYZTH01
