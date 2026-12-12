#ifndef _DEVICE_LYWSD03MMC
#define _DEVICE_LYWSD03MMC

/* Original Flash markup:
  0x00000 Old Firmware bin
  0x20000 OTA New bin storage Area
  0x55000 SerialStr: "B1.5F2.0-CFMK-LB-JHBD---"
  0x74000 Pair & Security info (CFG_ADR_BIND)?
  0x76000 MAC address (CFG_ADR_MAC)
  0x77000 Customize freq_offset adjust cap value (CUST_CAP_INFO_ADDR)
  0x78000 Mijia key-code
  0x80000 End Flash (FLASH_SIZE)
 */
#define MI_HW_VER_FADDR 0x55000 // Mi HW version (DEVICE_LYWSD03MMC)

// TLSR8251F512ET24
// GPIO_PA5 - DM, free, pcb mark "reset" (KEY)
// GPIO_PA6 - DP, free, pcb mark "P8" (RDS)
// GPIO_PA7 - SWS, free, pcb mark "P14", (debug TX)
// GPIO_PB6 - used LCD, set "1"
// GPIO_PB7 - free [B1.4, ..], SPI-CLK LCD [B1.6], pcb mark "P11" (TRG2)
// GPIO_PC2 - SDA, used I2C, pcb mark "P12"
// GPIO_PC3 - SCL, used I2C, pcb mark "P15"
// GPIO_PC4 - free, pcb mark "P9" (TRG)
// GPIO_PD2 - CS/PWM, free
// GPIO_PD7 - free [B1.4, ..], UART-TX/SPI-CLK LCD [B1.6], pcb mark "P7"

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
		| SERVICE_SCANTIM \
		| SERVICE_MI_KEYS \
)

#define MODEL_STR  		"LYWSD03MMC" // ndef -> "DIY"
#define MANUFACT_STR	"miaomiaoce.com" // ndef -> "DIY"
//#define SOFTWARE_STR	"?" // ndef -> 'V','0'+(VERSION>>4),'.','0'+(VERSION&0x0f)
//#define FIRMWARE_STR	"?" // ndef -> "github.com/pvvx"
//#define HARDWARE_STR	"?" // ndef -> "Bx.x"
//#define SERIAL_STR	"?" // ndef -> Set my_SerialStr "$SOC_ID_Rev-$FLASH_JEDEC-$FLASH_UID"

#define USE_EPD				0 // min update time ms

#define USE_SENSOR_CHT8305		0
#define USE_SENSOR_CHT8215		0
#define USE_SENSOR_AHT20_30		0
#define USE_SENSOR_SHT4X		1
#define USE_SENSOR_SHTC3		1
#define USE_SENSOR_SHT30		1

#define SHL_ADC_VBAT		B0P  // "B0P" in adc.h
#define GPIO_VBAT			GPIO_PB0 // missing pin on case TLSR8251F512ET24
#define PB0_INPUT_ENABLE	1
#define PB0_DATA_OUT		1
#define PB0_OUTPUT_ENABLE	1
#define PB0_FUNC			AS_GPIO

#define I2C_MAX_SPEED 		700000 // 700 kHz
#define I2C_SCL 			GPIO_PC2
#define I2C_SDA 			GPIO_PC3
#define I2C_GROUP 			I2C_GPIO_GROUP_C2C3
#define PULL_WAKEUP_SRC_PC2	PM_PIN_PULLUP_10K
#define PULL_WAKEUP_SRC_PC3	PM_PIN_PULLUP_10K
#define PC2_INPUT_ENABLE	1
#define PC3_INPUT_ENABLE	1

#if (DEV_SERVICES & SERVICE_TH_TRG)

#define GPIO_TRG			GPIO_PC4	// Trigger1, output, pcb mark "P9"
#define PC4_INPUT_ENABLE	1
#define PC4_DATA_OUT		0
#define PC4_OUTPUT_ENABLE	0
#define PC4_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PC4	PM_PIN_PULLDOWN_100K

#if 0 // =1 - Enabling separate outputs for temperature and humidity
#define GPIO_TRG2			GPIO_PB7	// Trigger2, output, pcb mark "B1"
#define PB7_INPUT_ENABLE	1
#define PB7_DATA_OUT		0
#define PB7_OUTPUT_ENABLE	0
#define PB7_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PB7	PM_PIN_PULLDOWN_100K
#endif

#else // (DEV_SERVICES & SERVICE_TH_TRG)

#if DIY_ADC_TO_TH // Special version: Temperature 0..36 = ADC pin PB7 input 0..3.6В, pcb mark "B1"

#define CHL_ADC1 			8	// B7P
#define GPIO_ADC1 			GPIO_PB7	// ADC input, pcb mark "B1"
#define PB7_OUTPUT_ENABLE	0
#define PB7_FUNC			AS_ADC

#define CHL_ADC2 			9	// C4P
#define GPIO_ADC2 			GPIO_PC4	// ADC input, pcb mark "P9"
#define PC4_OUTPUT_ENABLE	0
#define PC4_DATA_STRENGTH	0
#define PC4_FUNC			AS_GPIO

#endif

#endif // (DEV_SERVICES & SERVICE_TH_TRG)

#define GPIO_KEY2			GPIO_PA5	// key "Connect", input, pcb mark "reset"
#define PA5_INPUT_ENABLE	1
#define PA5_DATA_OUT		0
#define PA5_OUTPUT_ENABLE	0
#define PA5_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PA5 PM_PIN_PULLUP_1M

#define RDS1_PULLUP			PM_PIN_PULLUP_1M
#define GPIO_RDS1			GPIO_PA6	// Reed Switch, input, pcb mark "P8"
#define PA6_INPUT_ENABLE	1
#define PA6_DATA_OUT		0
#define PA6_OUTPUT_ENABLE	0
#define PA6_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PA6 RDS1_PULLUP

#define GPIO_LCD_URX 		UART_TX_PD7  // UART RX LCD old B1.6
#define GPIO_LCD_CLK 		GPIO_PD7  	 // SPI-CLK LCD new B1.6
#define GPIO_LCD_UTX 		UART_RX_PB7  // UART TX LCD old B1.6
#define GPIO_LCD_SDI 		GPIO_PB7  	 // SPI-SDI LCD new B1.6

#define PD7_INPUT_ENABLE	1
#define PD7_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PD7 PM_PIN_PULLUP_1M

#define PB7_INPUT_ENABLE	1
#define PB7_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PB7 PM_PIN_PULLUP_1M

#define PULL_WAKEUP_SRC_PB6 PM_PIN_PULLUP_10K // LCD on low temp needs this, its an unknown pin going to the LCD controller chip

#endif // _DEVICE_LYWSD03MMC
