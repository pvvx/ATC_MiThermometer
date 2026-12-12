#ifndef _DEVICE_TH03_ZBPS
#define _DEVICE_TH03_ZBPS

/*
TLSR8656F512ET32 (TLSR825x)

GPIO_PA0 - SDA, used I2C Sensor (GXHTV4 = SHT4x clone)
GPIO_PA1 - SCL, used I2C LCD (VKL060)
GPIO_PA7 - SWS
GPIO_PB0 - Sensor power ("1") + VBAT ADC
GPIO_PC0 - DO NOT DRIVE (TheMysticle: driving or configuring it as I/O crashes the board)
GPIO_PC1 - DO NOT DRIVE (same as PC0)
GPIO_PD3 - KEY (to GND)
GPIO_PD4 - SCL, used I2C Sensor
GPIO_PD7 - SDA, used I2C LCD

P2 header (top to bottom): GND, SWS, +3.3V

LCD: VKL060 (BL55028 compatible commands), I2C addr 0x3E, display RAM starts at 0x0B.
Segment map is the same as TH03.
*/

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
)

#define MODEL_STR  		"TH03-ZBPS" // ndef -> "DIY"
#define MANUFACT_STR	"Tuya" // ndef -> "DIY"
//#define SOFTWARE_STR	"?" // ndef -> 'V','0'+(VERSION>>4),'.','0'+(VERSION&0x0f)
//#define FIRMWARE_STR	"?" // ndef -> "github.com/pvvx"
//#define HARDWARE_STR	"?" // ndef -> 'V','0'+(BOARD_TYPE / 10),'.','0'+(BOARD_TYPE % 10)
//#define SERIAL_STR	"?" // ndef -> Set my_SerialStr "$SOC_ID_Rev-$FLASH_JEDEC-$FLASH_UID"

#define USE_EPD				0 // min update time ms

#define USE_SENSOR_CHT8305		0
#define USE_SENSOR_CHT8215		0
#define USE_SENSOR_AHT20_30		0
#define USE_SENSOR_SHT4X		1
#define USE_SENSOR_SHTC3		0
#define USE_SENSOR_SHT30		0

#define SHL_ADC_VBAT		B0P  // "B0P" in adc.h
#define GPIO_VBAT			GPIO_PB0 // missing pin on case TLSR8253F512ET32
#define PB0_INPUT_ENABLE	1
#define PB0_DATA_OUT		1
#define PB0_OUTPUT_ENABLE	1
#define PB0_FUNC			AS_GPIO

// I2C Sensor
#define I2C_MAX_SPEED 		400000 // 400 kHz
#define I2C_SCL 			GPIO_PD4
#define PD4_FUNC			AS_GPIO
#define PD4_INPUT_ENABLE	1
#define PD4_OUTPUT_ENABLE	0
#define PD4_DATA_OUT		0
#define PULL_WAKEUP_SRC_PD4	PM_PIN_PULLUP_10K
#define I2C_SDA 			GPIO_PA0
#define PA0_FUNC			AS_GPIO
#define PA0_INPUT_ENABLE	1
#define PA0_OUTPUT_ENABLE	0
#define PA0_DATA_OUT		0
#define PULL_WAKEUP_SRC_PA0	PM_PIN_PULLUP_10K

// I2C LCD
#define I2C_SCL_LCD			GPIO_PA1
#define I2C_SDA_LCD			GPIO_PD7
#define PA1_INPUT_ENABLE	1
#define PA1_DATA_OUT		0
#define PA1_OUTPUT_ENABLE	0
#define PA1_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PA1	PM_PIN_PULLUP_10K
#define PD7_INPUT_ENABLE	1
#define PD7_DATA_OUT		0
#define PD7_OUTPUT_ENABLE	0
#define PD7_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PD7	PM_PIN_PULLUP_10K

#define GPIO_TRG			GPIO_PB1
#define PB1_INPUT_ENABLE	1
#define PB1_DATA_OUT		0
#define PB1_OUTPUT_ENABLE	0
#define PB1_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PB1	PM_PIN_PULLDOWN_100K

#if (DEV_SERVICES & SERVICE_KEY)
// PD3 - key
#define GPIO_KEY2			GPIO_PD3	// key "Connect"
#define PD3_INPUT_ENABLE	1
#define PD3_DATA_OUT		0
#define PD3_OUTPUT_ENABLE	0
#define PD3_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PD3 PM_PIN_PULLUP_1M

#define RDS1_PULLUP			PM_PIN_PULLUP_1M
#define GPIO_RDS1 			GPIO_PB7	// Reed Switch, Input
#define PB7_INPUT_ENABLE	1
#define PB7_DATA_OUT		0
#define PB7_OUTPUT_ENABLE	0
#define PB7_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PB7 RDS1_PULLUP
#else
#error "SERVICE_KEY"
#endif

#endif // _DEVICE_TH03_ZBPS
