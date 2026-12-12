#ifndef _DEVICE_MJWSD05MMC
#define _DEVICE_MJWSD05MMC

/* Original Flash markup:
  0x00000 Old Firmware bin
  0x40000 OTA New bin storage Area
  0x66000 Logger, saving measurements ?
  0x74000 Pair & Security info (CFG_ADR_BIND)
  0x76000 MAC address (CFG_ADR_MAC)
  0x77000 Customize freq_offset adjust cap value (CUST_CAP_INFO_ADDR)
  0x78000 Mijia key-code
  0x7D000 Ver+SerialStr: "V2.3F2.0-CFMK-LB-TMDZ---"
  0x7E000 ? 5A 07 00 02 CE 0C 5A 07 00 02 CB 0C 5A 07 00 02 CD 0C
  0x80000 End Flash (FLASH_SIZE)
 */

//#define USE_SYNC_SCAN 2 // https://github.com/pvvx/ATC_MiThermometer/pull/793

#ifndef USE_SYNC_SCAN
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
		| SERVICE_HARD_CLOCK \
		| SERVICE_TH_TRG \
		| SERVICE_MI_KEYS \
)
#else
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
		| SERVICE_HARD_CLOCK \
		| SERVICE_TH_TRG \
		| SERVICE_MI_KEYS \
		| SERVICE_SCANTIM \
)
#endif

#define MODEL_STR  		"MJWSD05MMC" // ndef -> "DIY"
#define MANUFACT_STR	"miaomiaoce.com" // ndef -> "DIY"
//#define SOFTWARE_STR	"?" // ndef -> 'V','0'+(VERSION>>4),'.','0'+(VERSION&0x0f)
//#define FIRMWARE_STR	"?" // ndef -> "github.com/pvvx"
//#define HARDWARE_STR	"?" // ndef -> 'V','0'+(BOARD_TYPE / 10),'.','0'+(BOARD_TYPE % 10)
//#define SERIAL_STR	"?" // ndef -> Set my_SerialStr "$SOC_ID_Rev-$FLASH_JEDEC-$FLASH_UID"

#define MI_HW_VER_FADDR 0x7D000 // Mi HW version
// ### TLSR8250F512ET32
// GPIO_PA0 - UART_RX
// GPIO_PA1
// GPIO_PA7 - SWS

// GPIO_PB1
// GPIO_PB4
// GPIO_PB5 - R5 -> +BAT
// GPIO_PB6 - key1 (KEY2)
// GPIO_PB7 - R10 -> /INT AT85163T

// GPIO_PC0 - SDA, used I2C
// GPIO_PC1 - SCL, used I2C
// GPIO_PC2
// GPIO_PC3
// GPIO_PC4 - key2 (RDS)

// GPIO_PD2
// GPIO_PD3
// GPIO_PD4
// GPIO_PD7 - UART_TX

// scan i2c: 0x7c, 0x88, 0xa2
#define USE_RC_VBAT			1
#define USE_EPD				0 // min update time ms
#define USE_RTC_PCF85163	1

#define USE_SENSOR_CHT8305		0
#define USE_SENSOR_CHT8215		0
#define USE_SENSOR_AHT20_30		0
#define USE_SENSOR_SHT4X		1
#define USE_SENSOR_SHTC3		0
#define USE_SENSOR_SHT30		0

#if  	USE_RC_VBAT // Vbat (+V-R/RC-GND)
#define SHL_ADC_VBAT		B5P  // "B5P" in adc.h
#define GPIO_VBAT			GPIO_PB5 // R5 -> +Vbat
#define ADC_BAT_VREF_MV		1686
#else
#define GPIO_VBAT			GPIO_PB0 // missing pin on case TLSR825x
#define SHL_ADC_VBAT		B0P  // "B0P" in adc.h
#define PB0_INPUT_ENABLE	1
#define PB0_DATA_OUT		1
#define PB0_OUTPUT_ENABLE	1
#define PB0_FUNC			AS_GPIO
#endif

#define I2C_MAX_SPEED 		400000 // 400 kHz
#define I2C_SCL 			GPIO_PC1
#define I2C_SDA 			GPIO_PC0
#define I2C_GROUP 			I2C_GPIO_GROUP_C0C1
#define PULL_WAKEUP_SRC_PC0	PM_PIN_PULLUP_10K
#define PULL_WAKEUP_SRC_PC1	PM_PIN_PULLUP_10K
#define PC0_INPUT_ENABLE	1
#define PC1_INPUT_ENABLE	1

#define PULL_WAKEUP_SRC_PD7	PM_PIN_PULLUP_1M // UART TX

#define GPIO_TRG			GPIO_PA0	// none
#define PA0_INPUT_ENABLE	1
#define PA0_DATA_OUT		0
#define PA0_OUTPUT_ENABLE	0
#define PA0_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PA0	PM_PIN_PULLDOWN_100K

#define GPIO_KEY1			GPIO_PC4
#define RDS1_PULLUP			PM_PIN_PULLUP_1M
#define GPIO_RDS1			GPIO_PC4
#define PC4_INPUT_ENABLE	1
#define PC4_DATA_OUT		0
#define PC4_OUTPUT_ENABLE	0
#define PC4_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PC4	RDS1_PULLUP

#define GPIO_KEY2			GPIO_PB6
#define PB6_INPUT_ENABLE	1
#define PB6_DATA_OUT		0
#define PB6_OUTPUT_ENABLE	0
#define PB6_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PB6	PM_PIN_PULLUP_10K

#endif // _DEVICE_MJWSD05MMC
