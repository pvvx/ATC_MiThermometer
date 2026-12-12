#ifndef _DEVICE_MJWSD06MMC
#define _DEVICE_MJWSD06MMC

/* Original Flash markup:
  0x00000 Old Firmware bin
  0x20000 OTA New bin storage Area
  0x74000 Pair & Security info (CFG_ADR_BIND)?
  0x76000 MAC address (CFG_ADR_MAC)
  0x77000 Customize freq_offset adjust cap value (CUST_CAP_INFO_ADDR)
  0x78000 Mijia key-code (blt.3.1ks7k7p8ocg00, bindkey, ...)
  0x7D000 SerialStr: "V1.3F3.0-4-FY-LB-S-G-TM-"
  0x80000 End Flash (FLASH_SIZE)
 */
//#define MI_HW_VER_FADDR 0x7D000 // Mi HW version
// TLSR8251F512ET24
// GPIO_PA5 - DM, free, pcb mark "A5" (KEY)
// GPIO_PA6 - DP, free, pcb mark "A6" (RDS)
// GPIO_PA7 - SWS, free, pcb mark "S" (debug TX)
// GPIO_PB6 - free, pcb mark "PB6"
// GPIO_PB7 - free, pcb mark "R" (Reed Switch, input)
// GPIO_PC2 - SDA, used I2C, pcb mark "SDA"
// GPIO_PC3 - SCL, used I2C, pcb mark "SCK"
// GPIO_PC4 - Vbat (+V-R/RC-GND)
// GPIO_PD2 - KEY to GND
// GPIO_PD7 - free, pcb mark "T" (Trigger, output)
#define DEV_SERVICES ( SERVICE_OTA \
		| SERVICE_OTA_EXT \
		| SERVICE_PINCODE \
		| SERVICE_BINDKEY \
		| SERVICE_HISTORY \
		| SERVICE_SCREEN \
		| SERVICE_LE_LR \
		| SERVICE_THS \
		| SERVICE_KEY \
		| SERVICE_RDS \
		| SERVICE_TIME_ADJUST \
		| SERVICE_TH_TRG \
		| SERVICE_MI_KEYS \
)

#define MODEL_STR  		"MJWSD06MMC" // ndef -> "DIY"
#define MANUFACT_STR	"miaomiaoce.com" // ndef -> "DIY"
//#define SOFTWARE_STR	"?" // ndef -> 'V','0'+(VERSION>>4),'.','0'+(VERSION&0x0f)
//#define FIRMWARE_STR	"?" // ndef -> "github.com/pvvx"
//#define HARDWARE_STR	"?" // ndef -> 'V','0'+(BOARD_TYPE / 10),'.','0'+(BOARD_TYPE % 10)
//#define SERIAL_STR	"?" // ndef -> Set my_SerialStr "$SOC_ID_Rev-$FLASH_JEDEC-$FLASH_UID"

#define USE_EPD				0 // min update time ms
#define USE_RC_VBAT			0

#define USE_SENSOR_CHT8305		0
#define USE_SENSOR_CHT8215		0
#define USE_SENSOR_AHT20_30		0
#define USE_SENSOR_SHT4X		1
#define USE_SENSOR_SHTC3		0
#define USE_SENSOR_SHT30		0

#if 	USE_RC_VBAT // Vbat (+V-R/RC-GND)
#define GPIO_VBAT			GPIO_PC4 // Vbat (+V-R/RC-GND)
#define SHL_ADC_VBAT		C4P // "C4P" in adc.h
#define ADC_BAT_VREF_MV		1686
#else
#define GPIO_VBAT			GPIO_PB0 // missing pin on case TLSR825x
#define SHL_ADC_VBAT		B0P  // "B0P" in adc.h
#define PB0_INPUT_ENABLE	1
#define PB0_DATA_OUT		1
#define PB0_OUTPUT_ENABLE	1
#define PB0_FUNC			AS_GPIO
#endif

#define I2C_MAX_SPEED 		400000 // 400 kHz (LCD AIP31620)
#define I2C_SDA 			GPIO_PC2
#define I2C_SCL 			GPIO_PC3
#define I2C_GROUP 			I2C_GPIO_GROUP_C2C3
#define PULL_WAKEUP_SRC_PC2	PM_PIN_PULLUP_10K
#define PULL_WAKEUP_SRC_PC3	PM_PIN_PULLUP_10K
#define PC2_INPUT_ENABLE	1
#define PC3_INPUT_ENABLE	1

#define GPIO_TRG			GPIO_PD7	// Trigger, output
#define PD7_INPUT_ENABLE	1
#define PD7_DATA_OUT		0
#define PD7_OUTPUT_ENABLE	0
#define PD7_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PD7	PM_PIN_PULLDOWN_100K

#define GPIO_KEY2			GPIO_PD2	// key "Connect", input
#define PD2_INPUT_ENABLE	1
#define PD2_DATA_OUT		0
#define PD2_OUTPUT_ENABLE	0
#define PD2_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PD2 PM_PIN_PULLUP_1M

#define RDS1_PULLUP			PM_PIN_PULLUP_1M
#define GPIO_RDS1			GPIO_PB7	// Reed Switch, input
#define PB7_INPUT_ENABLE	1
#define PB7_DATA_OUT		0
#define PB7_OUTPUT_ENABLE	0
#define PB7_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PB7 RDS1_PULLUP

#endif // _DEVICE_MJWSD06MMC
