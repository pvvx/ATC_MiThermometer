#ifndef _DEVICE_TNK01
#define _DEVICE_TNK01

// TLSR8253F512ET32 (TB-03F module)
// GPIO_PA0 - free
// GPIO_PA1 - free, used TRG
// GPIO_PA7 - SWS, used KEY
// GPIO_PB1 - free
// GPIO_PB4 - LED E
// GPIO_PB5 - LED W
// GPIO_PB6 - free (ADC2?)
// GPIO_PB7 - free
// GPIO_PC0 - SDA, used I2C AHT25
// GPIO_PC1 - SCL, used I2C AHT25
// GPIO_PC2 - LED B, used OUT HX710B
// GPIO_PC3 - LED R, used SCK HX710B
// GPIO_PC4 - LED G
// GPIO_PD2 - free
// GPIO_PD3 - free, used RDS1 Upper level sensor
// GPIO_PD4 - free, used RDS2 Lower level sensor
// GPIO_PD7 - free

#define DEV_SERVICES ( SERVICE_OTA\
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
		| SERVICE_PRESSURE \
)

#define MODEL_STR  		"TNK01" // ndef -> "DIY"
#define MANUFACT_STR	"DIY.home" // ndef -> "DIY"
//#define SOFTWARE_STR	"?" // ndef -> 'V','0'+(VERSION>>4),'.','0'+(VERSION&0x0f)
//#define FIRMWARE_STR	"?" // ndef -> "github.com/pvvx"
//#define HARDWARE_STR	"?" // ndef -> 'V','0'+(BOARD_TYPE / 10),'.','0'+(BOARD_TYPE % 10)
//#define SERIAL_STR	"?" // ndef -> Set my_SerialStr "$SOC_ID_Rev-$FLASH_JEDEC-$FLASH_UID"


#define USE_EPD					0 // min update time ms
#if (DEV_SERVICES & SERVICE_THS)
#define USE_SENSOR_CHT8305		0
#define USE_SENSOR_CHT8215		0
#define USE_SENSOR_AHT20_30		1
#define USE_SENSOR_SHT4X		1
#define USE_SENSOR_SHTC3		0
#define USE_SENSOR_SHT30		0
#endif

#define USE_CUSTOM_BEACON	0
#define USE_BTHOME_BEACON	1 	// = 1 BTHome v2 https://bthome.io/
#define USE_MIHOME_BEACON	0 	// = 1 Compatible with MiHome beacon
#define USE_ATC_BEACON		0

#define SHL_ADC_VBAT		B0P  // "B0P" in adc.h
#define GPIO_VBAT			GPIO_PB0 // missing pin on case TLSR8251F512ET24
#define PB0_INPUT_ENABLE	1
#define PB0_DATA_OUT		1
#define PB0_OUTPUT_ENABLE	1
#define PB0_FUNC			AS_GPIO

#define I2C_MAX_SPEED 		200000 // 200 kHz
#define I2C_SCL 			GPIO_PC1
#define I2C_SDA 			GPIO_PC0
#define I2C_GROUP 			I2C_GPIO_GROUP_C0C1
#define PULL_WAKEUP_SRC_PC0	PM_PIN_PULLUP_10K
#define PULL_WAKEUP_SRC_PC1	PM_PIN_PULLUP_10K
#define PC0_INPUT_ENABLE	1
#define PC1_INPUT_ENABLE	1

#define GPIO_KEY2			GPIO_PA7
#define PA7_INPUT_ENABLE	1
#define PA7_DATA_OUT		0
#define PA7_OUTPUT_ENABLE	0
#define PA7_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PA7	PM_PIN_PULLUP_10K

#define GPIO_LED			GPIO_PB4 // (LED E)
#define PB4_INPUT_ENABLE	1
#define PB4_DATA_OUT		1
#define PB4_OUTPUT_ENABLE	0
#define PB4_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PB4	PM_PIN_PULLDOWN_100K

#define GPIO_TRG			GPIO_PA1
#define PA1_INPUT_ENABLE	1
#define PA1_DATA_OUT		0
#define PA1_OUTPUT_ENABLE	0
#define PA1_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PA1	PM_PIN_PULLDOWN_100K

#define RDS1_PULLUP			PM_PIN_PULLUP_10K
#define GPIO_RDS1			GPIO_PD3	// Reed Switch "Full", input
#define PD3_INPUT_ENABLE	1
#define PD3_DATA_OUT		0
#define PD3_OUTPUT_ENABLE	0
#define PD3_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PD3	RDS1_PULLUP

#define RDS2_PULLUP			PM_PIN_PULLUP_10K
#define GPIO_RDS2			GPIO_PD4	// Reed Switch "Low", input
#define PD4_INPUT_ENABLE	1
#define PD4_DATA_OUT		0
#define PD4_OUTPUT_ENABLE	0
#define PD4_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PD4 RDS2_PULLUP

#define USE_SENSOR_HX71X	1

#define GPIO_HX71X_SCK		GPIO_PC3
#define PC3_INPUT_ENABLE	1
#define PC3_DATA_OUT		0
#define PC3_OUTPUT_ENABLE	0
#define PC3_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PC3 PM_PIN_PULLUP_10K

#define GPIO_HX71X_DOUT  	GPIO_PC2
#define PC2_INPUT_ENABLE	1
#define PC2_DATA_OUT		0
#define PC2_OUTPUT_ENABLE	0
#define PC2_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PC2 PM_PIN_PULLUP_10K

#endif // _DEVICE_TNK01
