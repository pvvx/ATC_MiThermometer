#ifndef _DEVICE_CGDK2
#define _DEVICE_CGDK2

// TLSR8253F512ET32
// GPIO_PA0 - free, UART_RX, pcb mark "TP3", (Reed Switch, input)
// GPIO_PA1 - free
// GPIO_PA7 - SWS, free, (debug TX), pcb mark "TP17"
// GPIO_PB1 - free, UART_TX, pcb mark "TP1", (TRG)
// GPIO_PB4 - free
// GPIO_PB5 - free
// GPIO_PB6 - free, (ADC2)
// GPIO_PB7 - free, (ADC1)
// GPIO_PC0 - SDA, used I2C
// GPIO_PC1 - SCL, used I2C
// GPIO_PC2 - free
// GPIO_PC3 - free
// GPIO_PC4 - used KEY
// GPIO_PD2 - free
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
		| SERVICE_TIME_ADJUST \
		| SERVICE_TH_TRG \
		| SERVICE_MI_KEYS \
)

#define MODEL_STR  		"CGDK2" // ndef -> "DIY"
#define MANUFACT_STR	"Qingping Technology (Beijing) Co., Ltd." // ndef -> "DIY"
//#define SOFTWARE_STR	"?" // ndef -> 'V','0'+(VERSION>>4),'.','0'+(VERSION&0x0f)
//#define FIRMWARE_STR	"?" // ndef -> "github.com/pvvx"
//#define HARDWARE_STR	"?" // ndef -> 'V','0'+(BOARD_TYPE / 10),'.','0'+(BOARD_TYPE % 10)
//#define SERIAL_STR	"?" // ndef -> Set my_SerialStr "$SOC_ID_Rev-$FLASH_JEDEC-$FLASH_UID"

#define USE_EPD				0 // min update time ms

#define USE_SENSOR_CHT8305		0
#define USE_SENSOR_CHT8215		0
#define USE_SENSOR_AHT20_30		0
#define USE_SENSOR_SHT4X		1
#define USE_SENSOR_SHTC3		1
#define USE_SENSOR_SHT30		1

#define SHL_ADC_VBAT		B0P  // "B0P" in adc.h
#define GPIO_VBAT			GPIO_PB0 // missing pin on case TLSR8253F512ET32
#define PB0_INPUT_ENABLE	1
#define PB0_DATA_OUT		1
#define PB0_OUTPUT_ENABLE	1
#define PB0_FUNC			AS_GPIO

#define I2C_MAX_SPEED 		700000 // 700 kHz
#define I2C_SCL 			GPIO_PC1
#define I2C_SDA 			GPIO_PC0
#define I2C_GROUP 			I2C_GPIO_GROUP_C0C1
#define PULL_WAKEUP_SRC_PC0	PM_PIN_PULLUP_10K
#define PULL_WAKEUP_SRC_PC1	PM_PIN_PULLUP_10K
#define PC0_INPUT_ENABLE	1
#define PC1_INPUT_ENABLE	1

#define GPIO_TRG			GPIO_PB1
#define PB1_INPUT_ENABLE	1
#define PB1_DATA_OUT		0
#define PB1_OUTPUT_ENABLE	0
#define PB1_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PB1	PM_PIN_PULLDOWN_100K

#if (DEV_SERVICES & SERVICE_KEY)
// PC4 - key
#define GPIO_KEY2			GPIO_PC4	// key "Connect"
#define PC4_INPUT_ENABLE	1
#define PC4_DATA_OUT		0
#define PC4_OUTPUT_ENABLE	0
#define PC4_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PC4 PM_PIN_PULLUP_1M

#define RDS1_PULLUP			PM_PIN_PULLUP_1M
#define GPIO_RDS1 			GPIO_PA0	// Reed Switch, Input
#define PA0_INPUT_ENABLE	1
#define PA0_DATA_OUT		0
#define PA0_OUTPUT_ENABLE	0
#define PA0_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PA0 RDS1_PULLUP
#else
#define RDS1_PULLUP			PM_PIN_PULLUP_1M
#define GPIO_RDS1 			GPIO_PC4	// Reed Switch, Input
#define PC4_INPUT_ENABLE	1
#define PC4_DATA_OUT		0
#define PC4_OUTPUT_ENABLE	0
#define PC4_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PC4 RDS1_PULLUP
#endif

#if DIY_ADC_TO_TH // Special version: Temperature 0..36 = ADC pin PB7 input 0..3.6В
#define CHL_ADC1 			8	// B7P
#define GPIO_ADC1 			GPIO_PB7	// ADC1 input
#define PB7_OUTPUT_ENABLE	0
#define PB7_FUNC			AS_ADC
#endif

#if DIY_ADC_TO_TH // Special version: Humidity 0..36 = ADC pin PB6 input 0..3.6В
#define CHL_ADC2 			7	// B6P
#define GPIO_ADC2 			GPIO_PB6	// ADC2 input
#define PB6_OUTPUT_ENABLE	0
#define PB6_DATA_STRENGTH	0
#define PB6_FUNC			AS_GPIO
#endif

#endif // _DEVICE_CGDK2
