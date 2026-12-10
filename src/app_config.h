#ifndef _APP_CONFIG_H_
#define _APP_CONFIG_H_


#if defined(__cplusplus)
extern "C" {
#endif

#define VERSION 0x59	 // BCD format (0x34 -> '3.4')
#define EEP_SUP_VER 0x09 // EEP data minimum supported version

// DevID:
#ifndef DEVICE_CGG1_ver
#define DEVICE_CGG1_ver		0 // =2022 - CGG1-M version 2022, or = 0 - CGG1-M version 2020,2021
#endif

#define DEVICE_MHO_C401		1	// E-Ink display MHO-C401 2020
#if DEVICE_CGG1_ver == 0
#define DEVICE_CGG1 		2  // E-Ink display Old CGG1-M "Qingping Temp & RH Monitor"
#else
#define DEVICE_CGG1 		7  // E-Ink display New CGG1-M "Qingping Temp & RH Monitor"
#endif
#define DEVICE_CGDK2 		6  // LCD display "Qingping Temp & RH Monitor Lite"
#define DEVICE_MHO_C401N	8	// E-Ink display MHO-C401 2022
#define DEVICE_MJWSD05MMC	9  // LCD (ch) display MJWSD05MMC
#define DEVICE_LYWSD03MMC	10	// LCD display LYWSD03MMC
// HW_VER_LYWSD03MMC_B14 = 0
// HW_VER_LYWSD03MMC_B19 = 3
// HW_VER_LYWSD03MMC_B16 = 4
// HW_VER_LYWSD03MMC_B17 = 5
// HW_VER_LYWSD03MMC_B15 = 10
// HW_VER_LYWSD03MMC_B16 = 14 (new 2025)
#define DEVICE_MHO_C122		11	// LCD display MHO_C122
#define DEVICE_MJWSD05MMC_EN	12  // LCD (en) display MJWSD05MMC
#define DEVICE_MJWSD06MMC	13  // LCD display MJWSD06MMC
//---
#define DEVICE_TB03F  		16	// DIY, TB-03F-Kit module + INA226 or MY18B20
#define DEVICE_TS0201   	17	// ZigBee TS0201, analog: IH-K009
#define DEVICE_TNK01		18	// DIY, PB-03F module, Water tank controller
//#define DEVICE_THB2		19	// PHY62x2 BLE https://github.com/pvvx/THB2
//#define DEVICE_BTH01		20	// PHY62x2 BLE https://github.com/pvvx/THB2
//#define DEVICE_TH05		21	// PHY62x2 BLE LCD https://github.com/pvvx/THB2
#define DEVICE_TH03Z   		22	// ZigBee TH03Z
//#define BOARD_THB1		23 // THB1 https://github.com/pvvx/THB2
//#define BOARD_TH05D		24 // TH05_V1.3 https://github.com/pvvx/THB2
//#define BOARD_TH05F		25 // TH05Y_V1.2 https://github.com/pvvx/THB2
//#define BOARD_THB3		26 // https://github.com/pvvx/THB2
#define DEVICE_ZTH01   		27	// ZigBee ZTH01
#define DEVICE_ZTH02   		28	// ZigBee ZTH02
#define DEVICE_PLM1 		29  // Tuya BLE Plant monitor ECF-SGS01-A rev1.3 (BT3L Tuya module)
#define DEVICE_ZTH03 		30  // Tuya TH03 Zigbee LCD
#define DEVICE_LKTMZL02		31  // Tuya LKTMZL02 Zigbee LCD 2xAAA
//#define DEVICE_KEY2		32  // KEY2 https://github.com/pvvx/THB2
#define DEVICE_ZTH05Z		33  // Tuya ZTH05ZTUv12 Zigbee LCD, AHT30, CR2032
//#define DEVICE_THB2X		34  // PHY62x2 BLE, https://github.com/pvvx/THB2/discussions/82
#define DEVICE_CB3S			35  // development is not completed! TS0041_TZ3000_fa9mlvja, Tuya ZigBee "Smart Button"
#define DEVICE_HS09			36  // development is not completed! TS0201_TZ3000_1twfmkcc: Tuya ZigBee "Smart Humidity Sensor"
#define DEVICE_ZYZTH02		37  // Tuya ZY-ZTH02 Zigbee, 2 x AAA, SHT30/CHT832x
#define DEVICE_ZYZTH01		38  // Tuya ZY-ZTH02Pro Zigbee LCD, 2 x AAA, SHT30/CHT832x
#define DEVICE_ZG_227Z		39  // Tuya ZG-227Z, CR2450, AHT20
//#define DEVICE_TS0202_PIR1	40 // Tuya TS0202_TZ3000_6ygjfyll PIR
//#define DEVICE_TS0202_PIR2	41 // Tuya TS0202_TZ3040_bb6xaihh PIR
//#define DEVICE_HDP16		42 // MiniTag-F2-YY-v2 https://www.ednchina.com/technews/26425.html
//#define DEVICE_TN_6ATAG3	43 // TN-6ATAG3-V01, key
#define DEVICE_ZG303Z		44  // ZG-303Z Plant monitor, 2xAAA, AHT20
#define DEVICE_ZBEACON_TH01	45  // Tuya ZBEACON-TH01, 2xAAA , SHT4X
#define DEVICE_ZB_MC		46  // ZigBee-MC, 2xAAA, CHT8305
#define DEVICE_ZBEACON2TH01	47  // Tuya ZBEACON-TH01 v2.0, 2xAAA , SHT4X/G40
//#define DEVICE_RSH_HS03	48  // Tuya ZigBee Temperature/Humidity Sensor "TY0201_TZ3000_bjawzodf", PCB designator "RSH-HS03-V2.0-241018"
#define DEVICE_LYWSD02MMC	49  // EInk display, Clock
//#define DEVICE_ZG204ZL		50  // HOBEIAN ZG-204ZL PIR + LUX sensor
#define DEVICE_ZG204ZV		51  // HOBEIAN-ZG-204ZV T&H + LUX + Radar Sensor
#define DEVICE_TS0201_WING	52  // TS0201_TZ3000_dnpd6ayp, Tuya Zigbee "Temp & Humidity Sensor", Wing TS0201 2xAAA
//#define DEVICE_ZG204ZL	50  // ZigBee only, HOBEIAN ZG-204ZL PIR + LUX sensor
#define DEVICE_ZG204ZV		51  // HOBEIAN-ZG-204ZV T&H + LUX + Radar Sensor
#define DEVICE_TS0201_WING	52  // TS0201_TZ3000_dnpd6ayp, Tuya Zigbee "Temp & Humidity Sensor", Wing TS0201 2xAAA
//#define DEVICE_ZG223Z			53 // ZigBee only, HOBEIAN ZG223Z, Zigbee "Raindrop Detection Senser" + Lx, CR123A
//#define DEVICE_DIY_SCD41		54 // reserved: BLE, DIY module TB03F + SCD41, Li(ion, pol,...) battery >= 800 mAh
//#define DEVICE_ZG204ZV1		55 // ZigBee only, HOBEIAN-ZG-204ZV T&H + LUX + Radar Sensor XBR818
//#define DEVICE_ZG204ZV2_TH	56 // ZigBee only, HOBEIAN-ZG-204ZV T&H + LUX + Radar Sensor XBR818 (HOBEIAN GPIO)
//#define DEVICE_ZG204ZV2		57 // ZigBee only, HOBEIAN-ZG-204ZV without T&H, LUX + Radar Sensor XBR818
#define DEVICE_ZBEACON2TH01_SHTC3	58  // ZBEACON-TH01 v2.0 PCB variant: SHTC3, SDA/SCL swapped, no TX pad (TS0201_TZ3000_rdhukkmi)
#define DEVICE_TH03_ZBPS		59 // Tuya TH03 Zigbee LCD, PCB TH03_ZBPS1.0, TLSR8656, LCD VKL060, GXHTV4 (SHT4x)
//#define DEVICE_ZG204ZS		60 // ZigBee only, HOBEIAN/Tuya ZG-204ZS / ZG-204ZM PIR + mmWave Radar RC2417 + LUX
//#define DEVICE_KCTW1Z			61 // Tuya KCTW1Z / Moes ZSS-KB-TH, ZigBee LCD, SHT40, CR2032
#define DEVICE_MJWSD07MMC		62 // Xiaomi Bloetooth Temp & Humidity & CO2 BLE Sensor
//#define DEVICE_TS0202_PIR3	63 // TS0202_TZ3000_6ygjfyll, PIR BS-612, CR2450
//#define DEVICE_ZG204Z			64 // HOBEIAN ZG-204Z PIR, CR2450 (PCB ZG-204ZL-3.0 without lux)
//65..69 Temporarily reserved
//#define DEVICE_ZG205Z			70 // HOBEIAN ZG-205Z/A (router), https://github.com/nielstron/zg205z-firmware, https://github.com/pvvx/pvvx.github.io/issues/48
//#define DEVICE_ZG204ZS_V52	71 // ZigBee only, ZG-204ZS / ZG-204ZM PCB with radar UART PD7/PA0, LED PB4, button PD3 (https://github.com/pvvx/pvvx.github.io/issues/50)
//#define DEVICE_NEXT			72 // ?

#ifndef DEVICE_TYPE
#define DEVICE_TYPE			DEVICE_TB03F // DEVICE_LYWSD03MMC
#endif

// supported services by the device (bits)
#define SERVICE_OTA			0x00000001	// OTA all enable!
#define SERVICE_OTA_EXT		0x00000002	// Compatible BigOTA/ZigbeeOTA
#define SERVICE_PINCODE 	0x00000004	// support pin-code
#define SERVICE_BINDKEY 	0x00000008	// support encryption beacon (bindkey)
#define SERVICE_HISTORY 	0x00000010	// flash logger enable
#define SERVICE_SCREEN		0x00000020	// screen
#define SERVICE_LE_LR		0x00000040	// support extension advertise + LE Long Range
#define SERVICE_THS			0x00000080	// T & H sensor
#define SERVICE_RDS			0x00000100	// wake up when the reed switch + pulse counter
#define SERVICE_KEY			0x00000200	// key "connect"
#define SERVICE_OUTS		0x00000400	// GPIO output
#define SERVICE_INS			0x00000800	// GPIO input
#define SERVICE_TIME_ADJUST 0x00001000	// time correction enabled
#define SERVICE_HARD_CLOCK	0x00002000	// RTC enabled
#define SERVICE_TH_TRG		0x00004000	// use TH trigger out
#define SERVICE_LED			0x00008000	// use led
#define SERVICE_MI_KEYS		0x00010000	// use mi keys
#define SERVICE_PRESSURE	0x00020000	// pressure sensor
#define SERVICE_18B20		0x00040000	// use sensor(s) MY18B20
#define SERVICE_IUS			0x00080000	// use I and U sensor (INA226)
#define SERVICE_PLM			0x00100000	// use PWM-RH and NTC
#define SERVICE_BUTTON		0x00200000	// брелок-кнопка
#define SERVICE_FINDMY		0x00400000	// FindMy
#define SERVICE_SCANTIM		0x00800000	// Scan Time (develop, test only!)
#define SERVICE_ZIGBEE		0x01000000	// BZ-version
#define SERVICE_PIR			0x02000000	// use PIR sensor
#define SERVICE_ILLUMI		0x04000000	// use illuminance sensor
#define SERVICE_CO2			0x08000000	// use co2 sensor
#define SERVICE_EXTENDED	0x80000000  //


/* minimal DEV_SERVICES:
#define DEV_SERVICES ( SERVICE_OTA \ // OTA enable
		| SERVICE_OTA_EXT \ // Compatible BigOTA/ZigbeeOTA
		| SERVICE_THS )  // T & H sensor
*/

#if DEVICE_TYPE == DEVICE_MHO_C401
// TLSR8251F512ET24
// GPIO_PA5 - used EPD_SHD
// GPIO_PA6 - used EPD_RST
// GPIO_PA7 - SWS, free, (debug TX)
// GPIO_PB6 - used KEY, pcb mark "P5"
// GPIO_PB7 - used EPD_SDA
// GPIO_PC2 - SDA, used I2C
// GPIO_PC3 - SCL, used I2C
// GPIO_PC4 - used EPD_SHD
// GPIO_PD2 - used EPD_CSB
// GPIO_PD7 - used EPD_SCL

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

#define USE_EPD			(600/50 - 1) // min update time x50 ms
#define MI_HW_VER_FADDR 0x55000 // Mi HW version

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

#define EPD_SHD				GPIO_PC4 // should be high
#define PULL_WAKEUP_SRC_PC4 PM_PIN_PULLUP_10K

#define EPD_BUSY			GPIO_PA5
#define PULL_WAKEUP_SRC_PA5 PM_PIN_PULLUP_1M
#define PA5_INPUT_ENABLE	1
#define PA5_FUNC			AS_GPIO

#define EPD_RST				GPIO_PA6
#define PULL_WAKEUP_SRC_PA6 PM_PIN_PULLUP_1M
#define PA6_INPUT_ENABLE	1
#define PA6_DATA_OUT		1
#define PA6_OUTPUT_ENABLE	1
#define PA6_FUNC			AS_GPIO

#define EPD_CSB				GPIO_PD2
#define PULL_WAKEUP_SRC_PD2 PM_PIN_PULLUP_1M
#define PD2_INPUT_ENABLE	1
#define PD2_DATA_OUT		1
#define PD2_OUTPUT_ENABLE	1
#define PD2_FUNC			AS_GPIO

#define EPD_SDA				GPIO_PB7
#define PULL_WAKEUP_SRC_PB7 PM_PIN_PULLDOWN_100K // PM_PIN_PULLUP_1M
#define PB7_INPUT_ENABLE	1
#define PB7_DATA_OUT		1
#define PB7_OUTPUT_ENABLE	1
#define PB7_FUNC			AS_GPIO

#define EPD_SCL				GPIO_PD7
#define PULL_WAKEUP_SRC_PD7 PM_PIN_PULLDOWN_100K // PM_PIN_PULLUP_1M
#define PD7_INPUT_ENABLE	1
#define PD7_DATA_OUT		0
#define PD7_OUTPUT_ENABLE	1
#define PD7_FUNC			AS_GPIO

#define GPIO_TRG			GPIO_PA0	// none
#define PA0_INPUT_ENABLE	1
#define PA0_DATA_OUT		0
#define PA0_OUTPUT_ENABLE	0
#define PA0_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PA0	PM_PIN_PULLDOWN_100K

#define RDS1_PULLUP			PM_PIN_PULLUP_1M
#if (DEV_SERVICES & SERVICE_KEY)
#define GPIO_KEY2 			GPIO_PB6	// input, pcb mark "P5"
#else
#define GPIO_RDS1 			GPIO_PB6	// Reed Switch, input, pcb mark "P5"
#endif
#define PB6_INPUT_ENABLE	1
#define PB6_DATA_OUT		0
#define PB6_OUTPUT_ENABLE	0
#define PB6_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PB6 RDS1_PULLUP

#elif DEVICE_TYPE == DEVICE_MHO_C401N

// TLSR8251F512ET24
// GPIO_PA5 - used EPD_BUSY
// GPIO_PA6 - used EPD_CSB
// GPIO_PA7 - SWS, free, (debug TX)
// GPIO_PB6 - used KEY, pcb mark "P5"
// GPIO_PB7 - used EPD_RST2
// GPIO_PC2 - SDA, used I2C
// GPIO_PC3 - SCL, used I2C
// GPIO_PC4 - used EPD_SCL
// GPIO_PD2 - used EPD_SDA
// GPIO_PD7 - used EPD_RST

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

#define USE_EPD			(600/50 - 1) // min update time ms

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

#define EPD_RST2			GPIO_PB7 // should be high
#define PULL_WAKEUP_SRC_PB7 PM_PIN_PULLUP_1M

#define EPD_RST 			GPIO_PD7 // should be high
#define PULL_WAKEUP_SRC_PD7 PM_PIN_PULLUP_1M
#define PD7_INPUT_ENABLE	1
#define PD7_DATA_OUT		1
#define PD7_OUTPUT_ENABLE	1
#define PD7_FUNC			AS_GPIO

#define EPD_BUSY			GPIO_PA5
#define PULL_WAKEUP_SRC_PA5 PM_PIN_PULLUP_1M
#define PA5_INPUT_ENABLE	1
#define PA5_FUNC			AS_GPIO

#define EPD_CSB				GPIO_PA6
#define PULL_WAKEUP_SRC_PA6 PM_PIN_PULLUP_1M
#define PA6_INPUT_ENABLE	1
#define PA6_DATA_OUT		1
#define PA6_OUTPUT_ENABLE	1
#define PA6_FUNC			AS_GPIO

#define EPD_SDA				GPIO_PD2
#define PULL_WAKEUP_SRC_PD2 PM_PIN_PULLDOWN_100K
#define PD2_INPUT_ENABLE	1
#define PD2_DATA_OUT		1
#define PD2_OUTPUT_ENABLE	1
#define PD2_FUNC			AS_GPIO

#define EPD_SCL				GPIO_PC4
#define PULL_WAKEUP_SRC_PC4 PM_PIN_PULLDOWN_100K // PM_PIN_PULLUP_1M
#define PC4_INPUT_ENABLE	1
#define PC4_DATA_OUT		0
#define PC4_OUTPUT_ENABLE	1
#define PC4_FUNC			AS_GPIO

#define GPIO_TRG			GPIO_PA0	// none
#define PA0_INPUT_ENABLE	1
#define PA0_DATA_OUT		0
#define PA0_OUTPUT_ENABLE	0
#define PA0_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PA0	PM_PIN_PULLDOWN_100K

#define RDS1_PULLUP			PM_PIN_PULLUP_1M
#if (DEV_SERVICES & SERVICE_KEY)
#define GPIO_KEY2 			GPIO_PB6	// key "Connect", input, pcb mark "P5"
#else
#define GPIO_RDS1 			GPIO_PB6	// Reed Switch, input, pcb mark "P5"
#endif
#define PB6_INPUT_ENABLE	1
#define PB6_DATA_OUT		0
#define PB6_OUTPUT_ENABLE	0
#define PB6_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PB6 RDS1_PULLUP

#elif DEVICE_TYPE == DEVICE_CGG1

// TLSR8253F512ET32
// GPIO_PA0 - used EPD_RST
// GPIO_PA1 - used EPD_SHD
// GPIO_PA7 - SWS, free, (debug TX)
// GPIO_PB1 - free
// GPIO_PB4 - free
// GPIO_PB5 - free (ADC1)
// GPIO_PB6 - free (ADC2)
// GPIO_PB7 - used EPD_SDA
// GPIO_PC0 - SDA, used I2C
// GPIO_PC1 - SCL, used I2C
// GPIO_PC2 - TX, free, (Trigger, Output)
// GPIO_PC3 - RX, free, (RDS)
// GPIO_PC4 - used KEY
// GPIO_PD2 - used EPD_CSB
// GPIO_PD3 - free
// GPIO_PD4 - used EPD_BUSY
// GPIO_PD7 - used EPD_SCL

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

#define USE_EPD			(550/50 - 1) // min update time ms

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
#define I2C_SCL 			GPIO_PC0
#define I2C_SDA 			GPIO_PC1
#define I2C_GROUP 			I2C_GPIO_GROUP_C0C1
#define PULL_WAKEUP_SRC_PC0	PM_PIN_PULLUP_10K
#define PULL_WAKEUP_SRC_PC1	PM_PIN_PULLUP_10K
#define PC0_INPUT_ENABLE	1
#define PC1_INPUT_ENABLE	1


#define EPD_SHD				GPIO_PA1 // should be high
#define PULL_WAKEUP_SRC_PA1 PM_PIN_PULLUP_10K

#define EPD_BUSY			GPIO_PD4
#define PULL_WAKEUP_SRC_PD4 PM_PIN_PULLUP_1M
#define PD4_INPUT_ENABLE	1
#define PD4_FUNC			AS_GPIO

#define EPD_RST				GPIO_PA0
#define PULL_WAKEUP_SRC_PA0 PM_PIN_PULLUP_1M
#define PA0_INPUT_ENABLE	1
#define PA0_DATA_OUT		1
#define PA0_OUTPUT_ENABLE	1
#define PA0_FUNC			AS_GPIO

#define EPD_CSB				GPIO_PD2
#define PULL_WAKEUP_SRC_PD2 PM_PIN_PULLUP_1M
#define PD2_INPUT_ENABLE	1
#define PD2_DATA_OUT		1
#define PD2_OUTPUT_ENABLE	1
#define PD2_FUNC			AS_GPIO

#define EPD_SDA				GPIO_PB7
#define PULL_WAKEUP_SRC_PB7 PM_PIN_PULLDOWN_100K // PM_PIN_PULLUP_1M
#define PB7_INPUT_ENABLE	1
#define PB7_DATA_OUT		1
#define PB7_OUTPUT_ENABLE	1
#define PB7_FUNC			AS_GPIO

#define EPD_SCL				GPIO_PD7
#define PULL_WAKEUP_SRC_PD7 PM_PIN_PULLDOWN_100K // PM_PIN_PULLUP_1M
#define PD7_INPUT_ENABLE	1
#define PD7_DATA_OUT		0
#define PD7_OUTPUT_ENABLE	1
#define PD7_FUNC			AS_GPIO

#if (DEV_SERVICES & SERVICE_KEY)

// PC4 - key
#define GPIO_KEY2			GPIO_PC4
#define PC4_INPUT_ENABLE	1
#define PC4_DATA_OUT		0
#define PC4_OUTPUT_ENABLE	0
#define PC4_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PC4 PM_PIN_PULLUP_1M

#define RDS1_PULLUP			PM_PIN_PULLUP_1M
#define GPIO_RDS1 			GPIO_PC3	// Reed Switch, Input
#define PC3_INPUT_ENABLE	1
#define PC3_DATA_OUT		0
#define PC3_OUTPUT_ENABLE	0
#define PC3_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PC3 RDS1_PULLUP

#else

#define RDS1_PULLUP			PM_PIN_PULLUP_1M
#define GPIO_RDS1 			GPIO_PC4	// Reed Switch, Input
#define PC4_INPUT_ENABLE	1
#define PC4_DATA_OUT		0
#define PC4_OUTPUT_ENABLE	0
#define PC4_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PC4 RDS1_PULLUP

#endif

#define GPIO_TRG			GPIO_PC2
#define PC2_INPUT_ENABLE	1
#define PC2_DATA_OUT		0
#define PC2_OUTPUT_ENABLE	0
#define PC2_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PC2	PM_PIN_PULLDOWN_100K

#elif DEVICE_TYPE == DEVICE_LYWSD03MMC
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

#elif DEVICE_TYPE == DEVICE_CGDK2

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

#elif (DEVICE_TYPE == DEVICE_MJWSD05MMC) || (DEVICE_TYPE == DEVICE_MJWSD05MMC_EN)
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

#elif DEVICE_TYPE == DEVICE_MHO_C122
// TLSR8251F512ET24
// GPIO_PA5 - DM, free, (TRG)
// GPIO_PA6 - DP, free, (RDS)
// GPIO_PA7 - SWS, free, (debug TX)
// GPIO_PB6 - used LCD, set "1"
// GPIO_PB7 - free, (ADC1)
// GPIO_PC2 - SDA, used I2C
// GPIO_PC3 - SCL, used I2C
// GPIO_PC4 - free
// GPIO_PD2 - CS/PWM, free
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

#define GPIO_TRG			GPIO_PA5	// Trigger, output, pcb mark "reset"
#define PA5_INPUT_ENABLE	1
#define PA5_DATA_OUT		0
#define PA5_OUTPUT_ENABLE	0
#define PA5_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PA5	PM_PIN_PULLDOWN_100K

#define RDS1_PULLUP			PM_PIN_PULLUP_1M
#define GPIO_RDS1 			GPIO_PA6	// Reed Switch, input, pcb mark "P8"
#define PA6_INPUT_ENABLE	1
#define PA6_DATA_OUT		0
#define PA6_OUTPUT_ENABLE	0
#define PA6_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PA6 RDS1_PULLUP

#define PULL_WAKEUP_SRC_PD7	PM_PIN_PULLUP_1M // UART TX (B1.6)
//#define PD7_INPUT_ENABLE	1
//#define PD7_FUNC			AS_UART

#define PULL_WAKEUP_SRC_PB6 PM_PIN_PULLUP_10K // LCD on low temp needs this, its an unknown pin going to the LCD controller chip

#if DIY_ADC_TO_TH // Special version: Temperature 0..36 = ADC pin PB7 input 0..3.6В, pcb mark "B1"
#define CHL_ADC1 			8	// B7P
#define GPIO_ADC1 			GPIO_PB7	// ADC input, pcb mark "B1"
#define PB7_OUTPUT_ENABLE	0
#define PB7_FUNC			AS_ADC
#endif

#if DIY_ADC_TO_TH // Special version: Humidity 0..36 = ADC pin PC4 input 0..3.6В, pcb mark "P9"
#define CHL_ADC2 			9	// C4P
#define GPIO_ADC2 			GPIO_PC4	// ADC input, pcb mark "P9"
#define PC4_OUTPUT_ENABLE	0
#define PC4_DATA_STRENGTH	0
#define PC4_FUNC			AS_GPIO
#endif


#elif DEVICE_TYPE == DEVICE_TS0201

#ifndef USE_SENSOR_MY18B20
#define USE_SENSOR_MY18B20	0
#endif
#ifndef USE_SENSOR_BME280
#define USE_SENSOR_BME280	0
#endif
#ifndef USE_SENSOR_BMP280
#define USE_SENSOR_BMP280	0
#endif

// TLSR825x 1M Flash (ZTU)
// GPIO_PA7 - SWS, free, (debug TX)
// GPIO_PB1 - TX
// GPIO_PB4 - LED (to GND)
// GPIO_PB7 - RX
// GPIO_PC0 - KEY (to GND)
// GPIO_PC2 - SDA, used I2C
// GPIO_PC3 - SCL, used I2C
// GPIO_PD2 - * MY18B20 1
// GPIO_PD4 - * MY18B20 2
// GPIO_PD7 - ALERT (CHT8305)
#if USE_SENSOR_MY18B20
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
		| SERVICE_18B20 \
)
#elif (USE_SENSOR_BME280 || USE_SENSOR_BMP280)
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
#else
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
)
#endif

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

#define I2C_MAX_SPEED 		200000 // 200 kHz
#define I2C_SCL 	GPIO_PC3
#define I2C_SDA 	GPIO_PC2
#define I2C_GROUP 	I2C_GPIO_GROUP_C2C3
#define PULL_WAKEUP_SRC_PC2	PM_PIN_PULLUP_10K
#define PULL_WAKEUP_SRC_PC3	PM_PIN_PULLUP_10K
#define PC2_INPUT_ENABLE	1
#define PC3_INPUT_ENABLE	1

#define GPIO_KEY2			GPIO_PC0
#define PC0_INPUT_ENABLE	1
#define PC0_DATA_OUT		0
#define PC0_OUTPUT_ENABLE	0
#define PC0_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PC0	PM_PIN_PULLUP_10K

#define GPIO_LED			GPIO_PB4
#define PB4_INPUT_ENABLE	1
#define PB4_DATA_OUT		1
#define PB4_OUTPUT_ENABLE	0
#define PB4_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PB4	PM_PIN_PULLDOWN_100K

#define GPIO_TRG			GPIO_PB1	// mark "TX"
#define PB1_INPUT_ENABLE	1
#define PB1_DATA_OUT		0
#define PB1_OUTPUT_ENABLE	0
#define PB1_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PB1	PM_PIN_PULLDOWN_100K

#define RDS1_PULLUP			PM_PIN_PULLUP_1M
#define GPIO_RDS1 			GPIO_PB7	// mark "RX",  Reed Switch
#define PB7_INPUT_ENABLE	1
#define PB7_DATA_OUT		0
#define PB7_OUTPUT_ENABLE	0
#define PB7_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PB7 RDS1_PULLUP

#if USE_SENSOR_MY18B20

#define GPIO_ONEWIRE1		GPIO_PD2
#define PD2_INPUT_ENABLE	1
#define PD2_DATA_OUT		0
#define PD2_OUTPUT_ENABLE	0
#define PD2_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PDD2	PM_PIN_PULLDOWN_100K

#if USE_SENSOR_MY18B20 == 2
#define GPIO_ONEWIRE2		GPIO_PD4
#define PD4_INPUT_ENABLE	1
#define PD4_DATA_OUT		0
#define PD4_OUTPUT_ENABLE	0
#define PD4_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PD4	PM_PIN_PULLDOWN_100K
#endif
#endif

#elif DEVICE_TYPE == DEVICE_TH03Z

// GPIO_PB1 - TX
// GPIO_PB4 - LED
// GPIO_PB7 - RX
// GPIO_PC0 - KEY
// GPIO_PC2 - SDA
// GPIO_PC3 - SCL
// GPIO_PD7 - Alert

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
)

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
#define I2C_SCL 	GPIO_PC3
#define I2C_SDA 	GPIO_PC2
#define I2C_GROUP 	I2C_GPIO_GROUP_C2C3
#define PULL_WAKEUP_SRC_PC2	PM_PIN_PULLUP_10K
#define PULL_WAKEUP_SRC_PC3	PM_PIN_PULLUP_10K
#define PC2_INPUT_ENABLE	1
#define PC3_INPUT_ENABLE	1

#define GPIO_KEY2			GPIO_PB5
#define PB5_INPUT_ENABLE	1
#define PB5_DATA_OUT		0
#define PB5_OUTPUT_ENABLE	0
#define PB5_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PB5	PM_PIN_PULLUP_10K

#define GPIO_LED			GPIO_PB4
#define PB4_INPUT_ENABLE	1
#define PB4_DATA_OUT		1
#define PB4_OUTPUT_ENABLE	0
#define PB4_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PB4	PM_PIN_PULLDOWN_100K

#define GPIO_TRG			GPIO_PB1	// mark "TX"
#define PB1_INPUT_ENABLE	1
#define PB1_DATA_OUT		0
#define PB1_OUTPUT_ENABLE	0
#define PB1_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PB1	PM_PIN_PULLDOWN_100K

#define RDS1_PULLUP			PM_PIN_PULLUP_1M
#define GPIO_RDS1 			GPIO_PB7	// mark "RX",  Reed Switch
#define PB7_INPUT_ENABLE	1
#define PB7_DATA_OUT		0
#define PB7_OUTPUT_ENABLE	0
#define PB7_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PB7 RDS1_PULLUP

#elif (DEVICE_TYPE == DEVICE_ZTH01) || (DEVICE_TYPE == DEVICE_ZTH02)

// GPIO_PB1 - TX
// GPIO_PB4 - KEY
// GPIO_PB5 - LED
// GPIO_PB7 - RX
// GPIO_PC2 - SDA
// GPIO_PC3 - SCL
// GPIO_PD2 - * MY18B20 1
// GPIO_PD4 - * MY18B20 2

#ifndef USE_SENSOR_MY18B20
#define USE_SENSOR_MY18B20	0
#endif

#if USE_SENSOR_MY18B20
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
		| SERVICE_18B20 \
)
#else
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
)
#endif

#define USE_EPD				0 // min update time ms

#define USE_SENSOR_CHT8305		1
#define USE_SENSOR_CHT8215		1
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
#define I2C_SDA 			GPIO_PC2
#define I2C_GROUP 			I2C_GPIO_GROUP_C2C3
#define PULL_WAKEUP_SRC_PC2	PM_PIN_PULLUP_10K
#define PULL_WAKEUP_SRC_PC3	PM_PIN_PULLUP_10K
#define PC2_INPUT_ENABLE	1
#define PC3_INPUT_ENABLE	1

#define GPIO_KEY2			GPIO_PB4
#define PB4_INPUT_ENABLE	1
#define PB4_DATA_OUT		0
#define PB4_OUTPUT_ENABLE	0
#define PB4_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PB4	PM_PIN_PULLUP_1M

#define GPIO_LED			GPIO_PB5
#define PB5_INPUT_ENABLE	1
#define PB5_DATA_OUT		1
#define PB5_OUTPUT_ENABLE	0
#define PB5_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PB5	PM_PIN_PULLDOWN_100K

#define GPIO_TRG			GPIO_PB1	// mark "TX"
#define PB1_INPUT_ENABLE	1
#define PB1_DATA_OUT		0
#define PB1_OUTPUT_ENABLE	0
#define PB1_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PB1	PM_PIN_PULLDOWN_100K

#define RDS1_PULLUP			PM_PIN_PULLUP_1M
#define GPIO_RDS1 			GPIO_PB7	// mark "RX",  Reed Switch
#define PB7_INPUT_ENABLE	1
#define PB7_DATA_OUT		0
#define PB7_OUTPUT_ENABLE	0
#define PB7_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PB7 RDS1_PULLUP

#if USE_SENSOR_MY18B20

#define GPIO_ONEWIRE1		GPIO_PD2
#define PD2_INPUT_ENABLE	1
#define PD2_DATA_OUT		0
#define PD2_OUTPUT_ENABLE	0
#define PD2_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PDD2	PM_PIN_PULLDOWN_100K

#if USE_SENSOR_MY18B20 == 2
#define GPIO_ONEWIRE2		GPIO_PD4
#define PD4_INPUT_ENABLE	1
#define PD4_DATA_OUT		0
#define PD4_OUTPUT_ENABLE	0
#define PD4_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PD4	PM_PIN_PULLDOWN_100K
#endif
#endif

#elif DEVICE_TYPE == DEVICE_TNK01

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

#elif DEVICE_TYPE == DEVICE_PLM1

#define DEV_SERVICES ( SERVICE_OTA\
		| SERVICE_OTA_EXT \
		| SERVICE_PINCODE \
		| SERVICE_BINDKEY \
		| SERVICE_HISTORY \
		| SERVICE_LE_LR \
		| SERVICE_KEY \
		| SERVICE_TIME_ADJUST \
		| SERVICE_LED \
		| SERVICE_PLM \
)
//| SERVICE_RDS
//| SERVICE_TH_TRG

#define USE_EPD				0 // min update time ms

#define USE_SENSOR_CHT8305		0
#define USE_SENSOR_CHT8215		0
#define USE_SENSOR_AHT20_30		0
#define USE_SENSOR_SHT4X		0
#define USE_SENSOR_SHTC3		0
#define USE_SENSOR_SHT30		0

#define SENSOR_SLEEP_MEASURE	0

#define SHL_ADC_VBAT		B0P  // "B0P" in adc.h
#define GPIO_VBAT			GPIO_PB0 // missing pin on case TLSR8251F512ET24
#define PB0_INPUT_ENABLE	1
#define PB0_DATA_OUT		1
#define PB0_OUTPUT_ENABLE	1
#define PB0_FUNC			AS_GPIO

#ifdef TEST_PLM1  // My PLM

#define GPIO_KEY2			GPIO_PD4
#define PD4_INPUT_ENABLE	1
#define PD4_DATA_OUT		0
#define PD4_OUTPUT_ENABLE	0
#define PD4_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PD4	PM_PIN_PULLUP_10K

#define GPIO_LED			GPIO_PD2
#define LED_ON				0
#define PD2_INPUT_ENABLE	1
#define PD2_DATA_OUT		1
#define PD2_OUTPUT_ENABLE	0
#define PD2_FUNC			AS_GPIO

#define GPIO_TRG			GPIO_PC3
#define PC3_INPUT_ENABLE	1
#define PC3_DATA_OUT		0
#define PC3_OUTPUT_ENABLE	0
#define PC3_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PC3	PM_PIN_PULLDOWN_100K

#define RDS1_PULLUP			PM_PIN_PULLUP_10K
#define GPIO_RDS1 			GPIO_PD7
#define PD7_INPUT_ENABLE	1
#define PD7_DATA_OUT		0
#define PD7_OUTPUT_ENABLE	0
#define PD7_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PD7 RDS1_PULLUP

#define USE_SENSOR_PWMRH	1
// PWM
#define PWM_PIN			GPIO_PC1
#define AS_PWMx			AS_PWM0
#define PWM_ID			PWM0_ID
#define PC1_INPUT_ENABLE	1
#define PC1_DATA_OUT		0
#define PC1_OUTPUT_ENABLE	0
#define PC1_FUNC			AS_GPIO
//#define PULL_WAKEUP_SRC_PC1	PM_PIN_PULLUP_1M
// ADC
#define GPIO_RHI		GPIO_PB5
#define CHNL_RHI		6 //B5P
#define PB5_DATA_OUT		0
#define PB5_OUTPUT_ENABLE	0
//#define PULL_WAKEUP_SRC_PB5	PM_PIN_PULLUP_1M
#define PB5_DATA_STRENGTH	0

#define USE_SENSOR_NTC	1

#define GPIO_NTC_IN		GPIO_PB4
#define CHNL_NTC		5 //B4P
#define GPIO_NTC_OFF	GPIO_PB1
#define PB1_INPUT_ENABLE	1
#define PB1_DATA_OUT		0
#define PB1_OUTPUT_ENABLE	0
#define PB1_FUNC			AS_GPIO

#else

// TLSR8250F512ET32 (BT3L Tuya module ECF-SGS01-A rev1.3)

// GPIO_PB1 - NTC_OFF
// GPIO_PB4 - PWM
// GPIO_PB5 - RH_IN
// GPIO_PB7 - NTC_IN
// GPIO_PA0 - KEY
// GPIO_PC0 - LED

#define GPIO_KEY2			GPIO_PA0
#define PA0_INPUT_ENABLE	1
#define PA0_DATA_OUT		0
#define PA0_OUTPUT_ENABLE	0
#define PA0_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PA0	PM_PIN_PULLUP_10K

#define GPIO_LED			GPIO_PC0
#define LED_ON				0
#define PC0_INPUT_ENABLE	1
#define PC0_DATA_OUT		1
#define PC0_OUTPUT_ENABLE	0
#define PC0_FUNC			AS_GPIO
//#define PULL_WAKEUP_SRC_PC0	PM_PIN_PULLUP_1M

#define GPIO_TRG			GPIO_PD2
#define PD2_INPUT_ENABLE	1
#define PD2_DATA_OUT		0
#define PD2_OUTPUT_ENABLE	0
#define PD2_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PD2	PM_PIN_PULLDOWN_100K

#define RDS1_PULLUP			PM_PIN_PULLUP_10K
#define GPIO_RDS1 			GPIO_PD7
#define PD7_INPUT_ENABLE	1
#define PD7_DATA_OUT		0
#define PD7_OUTPUT_ENABLE	0
#define PD7_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PD7 RDS1_PULLUP

#define USE_SENSOR_PWMRH	1
// PWM
#define PWM_PIN			GPIO_PB4
#define AS_PWMx			AS_PWM4
#define PWM_ID			PWM4_ID
// ADC
#define GPIO_RHI		GPIO_PB5
#define CHNL_RHI		6 //B5P

#define USE_SENSOR_NTC	1

#define GPIO_NTC_IN		GPIO_PB7
#define CHNL_NTC		8 //B7P
#define GPIO_NTC_OFF	GPIO_PB1
#define PB1_INPUT_ENABLE	1
#define PB1_DATA_OUT		0
#define PB1_OUTPUT_ENABLE	0
#define PB1_FUNC			AS_GPIO

#endif

#define USE_AVERAGE_BATTERY 1  // =0 - Off, =1 - On
#define USE_AVERAGE_TH_SHL  2  // 1<<2 = 4, 1<<3 = 8, ...


#elif DEVICE_TYPE == DEVICE_TB03F

// TLSR8253F512ET32 (TB-03F module)
// GPIO_PA0 - free
// GPIO_PA1 - free, used TRG
// GPIO_PA7 - SWS, used KEY
// GPIO_PB1 - free
// GPIO_PB4 - LED E [SDM0+]
// GPIO_PB5 - LED W [SDM0-]
// GPIO_PB6 - free, 1-wire "1" MY18B20 [SDM1+]
// GPIO_PB7 - free, 1-wire "2" MY18B20 [SDM1-]
// GPIO_PC0 - SDA, used I2C
// GPIO_PC1 - SCL, used I2C
// GPIO_PC2 - LED B
// GPIO_PC3 - LED R
// GPIO_PC4 - LED G
// GPIO_PD2 - free, cooler on/off
// GPIO_PD3 - free, used RDS1 Upper level sensor
// GPIO_PD4 - free, used RDS2 Lower level sensor
// GPIO_PD7 - free
#ifndef USE_SENSOR_MY18B20
#define USE_SENSOR_MY18B20		0 // 0 - Off, 1 - 1 sensor, 2 - 2 sensors
#endif
#ifndef USE_SENSOR_INA226
#define USE_SENSOR_INA226		0
#endif
#ifndef USE_SENSOR_INA3221
#define USE_SENSOR_INA3221		0
#endif
#ifndef USE_SENSOR_ENS160
#define USE_SENSOR_ENS160		0
#endif
#ifndef USE_SENSOR_SCD41
#define USE_SENSOR_SCD41		0
#endif
#ifndef USE_SENSOR_BME280
#define USE_SENSOR_BME280		0
#endif
#ifndef USE_SENSOR_BMP280
#define USE_SENSOR_BMP280		0
#endif

#define USE_SDM_OUT	0 // Enable Sigma-Delta Modulation DAC, Set work only if use SCD41/ENS160

#if USE_SDM_OUT
//#define GPIO_SDM_P0 GPIO_PB4		// SDM-DAC0 Out P
//#define GPIO_SDM_N0 GPIO_PB5		// SDM-DAC0 Out N
#define GPIO_SDM_P1 GPIO_PB6		// SDM-DAC1 Out P
#define PB6_DATA_OUT		0
#define PB6_OUTPUT_ENABLE	1
#define PB6_FUNC			AS_GPIO

#define GPIO_SDM_N1 GPIO_PB7		// SDM-DAC1 Out N
#define PB7_DATA_OUT		1
#define PB7_OUTPUT_ENABLE	1
#define PB7_FUNC			AS_GPIO
#endif

#if USE_SENSOR_MY18B20
#define DEV_SERVICES ( SERVICE_OTA\
		| SERVICE_OTA_EXT \
		| SERVICE_PINCODE \
		| SERVICE_BINDKEY \
		| SERVICE_HISTORY \
		| SERVICE_LE_LR \
 		| SERVICE_THS \
		| SERVICE_TH_TRG \
		| SERVICE_RDS \
		| SERVICE_KEY \
		| SERVICE_TIME_ADJUST \
		| SERVICE_LED \
		| SERVICE_18B20 \
)

//#define SENSOR_SLEEP_MEASURE	0

#elif USE_SENSOR_ENS160 || USE_SENSOR_SCD41

#define DEV_SERVICES ( SERVICE_OTA\
		| SERVICE_OTA_EXT \
		| SERVICE_PINCODE \
		| SERVICE_BINDKEY \
		| SERVICE_HISTORY \
		| SERVICE_LE_LR \
		| SERVICE_THS \
		| SERVICE_TH_TRG \
		| SERVICE_KEY \
		| SERVICE_CO2 \
		| SERVICE_TIME_ADJUST \
		| SERVICE_LED \
)

#define SENSOR_SLEEP_MEASURE 	0

#define GPIO_ENS160_INT		GPIO_PD4
#define PD4_INPUT_ENABLE	1
#define PD4_DATA_OUT		0
#define PD4_OUTPUT_ENABLE	0
#define PD4_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PD4 PM_PIN_PULLUP_10K

#define GPIO_COOLER			GPIO_PD3
#define PD3_INPUT_ENABLE	1
#define PD3_DATA_OUT		0
#define PD3_OUTPUT_ENABLE	0
#define PD3_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PD3 PM_PIN_PULLDOWN_100K

#elif USE_SENSOR_INA226 || USE_SENSOR_INA3221

#define SENSOR_SLEEP_MEASURE 	0
#define DEV_SERVICES ( SERVICE_OTA\
		| SERVICE_OTA_EXT \
		| SERVICE_PINCODE \
		| SERVICE_BINDKEY \
		| SERVICE_HISTORY \
		| SERVICE_LE_LR \
		| SERVICE_TH_TRG \
		| SERVICE_KEY \
		| SERVICE_TIME_ADJUST \
		| SERVICE_LED \
		| SERVICE_IUS \
)

#elif (USE_SENSOR_BME280 || USE_SENSOR_BMP280)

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

#else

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
)
#endif

#define USE_EPD					0 // min update time ms

#if (DEV_SERVICES & SERVICE_THS)
#define USE_SENSOR_CHT8305		1
#define USE_SENSOR_CHT8215		1
#define USE_SENSOR_AHT20_30		1
#define USE_SENSOR_SHT4X		1
#define USE_SENSOR_SHTC3		0	// = 0!
#define USE_SENSOR_SHT30		1
#endif

#define USE_CUSTOM_BEACON	0	// = 0!
#define USE_BTHOME_BEACON	1 	// = 1 BTHome v2 https://bthome.io/
#define USE_MIHOME_BEACON	0 	// = 0!
#define USE_ATC_BEACON		0	// = 0!

#define SHL_ADC_VBAT		B0P  // "B0P" in adc.h
#define GPIO_VBAT			GPIO_PB0 // missing pin on case TLSR8251F512ET24
#define PB0_INPUT_ENABLE	1
#define PB0_DATA_OUT		1
#define PB0_OUTPUT_ENABLE	1
#define PB0_FUNC			AS_GPIO

#define I2C_SCL 			GPIO_PC1
#define I2C_SDA 			GPIO_PC0
#define I2C_GROUP 			I2C_GPIO_GROUP_C0C1
#define PULL_WAKEUP_SRC_PC0	PM_PIN_PULLUP_10K
#define PULL_WAKEUP_SRC_PC1	PM_PIN_PULLUP_10K
#define PC0_INPUT_ENABLE	1
#define PC1_INPUT_ENABLE	1

#if 1 // =1 if Debug SWire
#define GPIO_KEY2			GPIO_PA0
#define PA0_INPUT_ENABLE	1
#define PA0_DATA_OUT		0
#define PA0_OUTPUT_ENABLE	0
#define PA0_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PA0	PM_PIN_PULLUP_10K
#else
#define GPIO_KEY2			GPIO_PA7
#define PA7_INPUT_ENABLE	1
#define PA7_DATA_OUT		0
#define PA7_OUTPUT_ENABLE	0
#define PA7_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PA7	PM_PIN_PULLUP_10K
#endif

#define GPIO_LED			GPIO_PB4 // (LED E)
#define PB4_INPUT_ENABLE	1
#define PB4_DATA_OUT		1
#define PB4_OUTPUT_ENABLE	0
#define PB4_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PB4	PM_PIN_PULLDOWN_100K

#if USE_SENSOR_INA3221
#define GPIO_TRG			GPIO_PC2
#define PC2_INPUT_ENABLE	1
#define PC2_DATA_OUT		0
#define PC2_OUTPUT_ENABLE	0
#define PC2_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PC2	PM_PIN_PULLDOWN_100K

#define GPIO_TRG2			GPIO_PA1
#define PA1_INPUT_ENABLE	1
#define PA1_DATA_OUT		0
#define PA1_OUTPUT_ENABLE	0
#define PA1_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PA1	PM_PIN_PULLDOWN_100K
#else
#define GPIO_TRG			GPIO_PA1
#define PA1_INPUT_ENABLE	1
#define PA1_DATA_OUT		0
#define PA1_OUTPUT_ENABLE	0
#define PA1_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PA1	PM_PIN_PULLDOWN_100K
#endif

#if (DEV_SERVICES & SERVICE_RDS)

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

#endif

#if USE_SENSOR_MY18B20

#if USE_SDM_OUT
#error "USE_SENSOR_MY18B20 & USE_SDM_OUT!"
#endif

#define GPIO_ONEWIRE1		GPIO_PB6
#define PB6_INPUT_ENABLE	1
#define PB6_DATA_OUT		0
#define PB6_OUTPUT_ENABLE	0
#define PB6_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PB6	PM_PIN_PULLDOWN_100K

#if USE_SENSOR_MY18B20 == 2
#define GPIO_ONEWIRE2		GPIO_PB7
#define PB7_INPUT_ENABLE	1
#define PB7_DATA_OUT		0
#define PB7_OUTPUT_ENABLE	0
#define PB7_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PB7	PM_PIN_PULLDOWN_100K
#endif

#endif // USE_SENSOR_MY18B20

#define USE_FLASH_SERIAL_UID	1

#elif DEVICE_TYPE == DEVICE_ZTH03

// TLSR8258
// GPIO_PA0 - free (Reed Switch, input)
// GPIO_PA1 - free
// GPIO_PA7 - SWS, (debug TX)
// GPIO_PB1 - SCL, used I2C LCD
// GPIO_PB4 - free, (TRG)
// GPIO_PB5 - free
// GPIO_PB6 - free
// GPIO_PB7 - SDA, used I2C LCD
// GPIO_PC0 - LED
// GPIO_PC1 - free
// GPIO_PC2 - SDA, used I2C Sensor
// GPIO_PC3 - SCL, used I2C Sensor
// GPIO_PC4 - free
// GPIO_PD2 - free
// GPIO_PD3 - free
// GPIO_PD4 - used KEY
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

#define USE_EPD				0 // min update time ms

#define USE_SENSOR_CHT8305		0
#define USE_SENSOR_CHT8215		0
#define USE_SENSOR_AHT20_30		1
#define USE_SENSOR_SHT4X		0
#define USE_SENSOR_SHTC3		0
#define USE_SENSOR_SHT30		0

#define SHL_ADC_VBAT		B0P  // "B0P" in adc.h
#define GPIO_VBAT			GPIO_PB0 // missing pin on case TLSR8253F512ET32
#define PB0_INPUT_ENABLE	1
#define PB0_DATA_OUT		1
#define PB0_OUTPUT_ENABLE	1
#define PB0_FUNC			AS_GPIO

// I2C Sensor
#define I2C_MAX_SPEED 		700000 // 700 kHz
#define I2C_SCL 			GPIO_PC2
#define I2C_SDA 			GPIO_PC3
#define I2C_GROUP 			I2C_GPIO_GROUP_C2C3
#define PULL_WAKEUP_SRC_PC2	PM_PIN_PULLUP_10K
#define PULL_WAKEUP_SRC_PC3	PM_PIN_PULLUP_10K
#define PC2_INPUT_ENABLE	1
#define PC3_INPUT_ENABLE	1

// I2C LCD
#define I2C_SCL_LCD			GPIO_PB1
#define I2C_SDA_LCD			GPIO_PB7
#define PB1_INPUT_ENABLE	1
#define PB1_DATA_OUT		0
#define PB1_OUTPUT_ENABLE	0
#define PB1_FUNC			AS_GPIO
#define PB7_INPUT_ENABLE	1
#define PB7_DATA_OUT		0
#define PB7_OUTPUT_ENABLE	0
#define PB7_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PB1	PM_PIN_PULLUP_10K
#define PULL_WAKEUP_SRC_PB7	PM_PIN_PULLUP_10K

#define GPIO_TRG			GPIO_PB4
#define PB4_INPUT_ENABLE	1
#define PB4_DATA_OUT		0
#define PB4_OUTPUT_ENABLE	0
#define PB4_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PB4	PM_PIN_PULLDOWN_100K

#define GPIO_LED			GPIO_PC0
#define PC0_INPUT_ENABLE	1
#define PC0_DATA_OUT		1
#define PC0_OUTPUT_ENABLE	0
#define PC0_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PC0	PM_PIN_PULLDOWN_100K

#if (DEV_SERVICES & SERVICE_KEY)
// PC4 - key
#define GPIO_KEY2			GPIO_PD4	// key "Connect"
#define PD4_INPUT_ENABLE	1
#define PD4_DATA_OUT		0
#define PD4_OUTPUT_ENABLE	0
#define PD4_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PD4 PM_PIN_PULLUP_1M

#define RDS1_PULLUP			PM_PIN_PULLUP_1M
#define GPIO_RDS1 			GPIO_PA0	// Reed Switch, Input
#define PA0_INPUT_ENABLE	1
#define PA0_DATA_OUT		0
#define PA0_OUTPUT_ENABLE	0
#define PA0_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PA0 RDS1_PULLUP
#else
#define RDS1_PULLUP			PM_PIN_PULLUP_1M
#define GPIO_RDS1 			GPIO_PD4	// Reed Switch, Input
#define PD4_INPUT_ENABLE	1
#define PD4_DATA_OUT		0
#define PD4_OUTPUT_ENABLE	0
#define PD4_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PD4 RDS1_PULLUP
#endif

#elif DEVICE_TYPE == DEVICE_TH03_ZBPS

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

#define USE_FLASH_SERIAL_UID	1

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

#elif DEVICE_TYPE == DEVICE_LKTMZL02

// TLSR8258
// GPIO_PA0 - free (Reed Switch, input)
// GPIO_PA1 - free
// GPIO_PA7 - SWS, (debug TX)
// GPIO_PB1 - free
// GPIO_PB4 - LED - "1" On
// GPIO_PB5 - free, (TRG)
// GPIO_PB6 - free
// GPIO_PB7 - free
// GPIO_PC0 - KEY
// GPIO_PC1 - SDA1, used I2C LCD
// GPIO_PC2 - SDA, used I2C Sensor
// GPIO_PC3 - SCL, used I2C Sensor
// GPIO_PC4 - SCL1, used I2C LCD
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
		| SERVICE_KEY \
		| SERVICE_TIME_ADJUST \
		| SERVICE_TH_TRG \
		| SERVICE_LED \
)

#define USE_EPD				0 // min update time ms

#define USE_SENSOR_CHT8305		0
#define USE_SENSOR_CHT8215		0
#define USE_SENSOR_AHT20_30		1
#define USE_SENSOR_SHT4X		0
#define USE_SENSOR_SHTC3		0
#define USE_SENSOR_SHT30		0

#define SHL_ADC_VBAT		B0P  // "B0P" in adc.h
#define GPIO_VBAT			GPIO_PB0 // missing pin on case TLSR825x
#define PB0_INPUT_ENABLE	1
#define PB0_DATA_OUT		1
#define PB0_OUTPUT_ENABLE	1
#define PB0_FUNC			AS_GPIO

// I2C Sensor
#define I2C_MAX_SPEED 		700000 // 700 kHz
#define I2C_SCL 			GPIO_PC2
#define I2C_SDA 			GPIO_PC3
#define I2C_GROUP 			I2C_GPIO_GROUP_C2C3
#define PULL_WAKEUP_SRC_PC2	PM_PIN_PULLUP_10K
#define PULL_WAKEUP_SRC_PC3	PM_PIN_PULLUP_10K
#define PC2_INPUT_ENABLE	1
#define PC3_INPUT_ENABLE	1

// I2C LCD
#define I2C_SCL_LCD			GPIO_PC4
#define I2C_SDA_LCD			GPIO_PC1
#define PC1_INPUT_ENABLE	1
#define PC1_DATA_OUT		0
#define PC1_OUTPUT_ENABLE	0
#define PC1_FUNC			AS_GPIO
#define PC4_INPUT_ENABLE	1
#define PC4_DATA_OUT		0
#define PC4_OUTPUT_ENABLE	0
#define PC4_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PC1	PM_PIN_PULLUP_10K
#define PULL_WAKEUP_SRC_PC4	PM_PIN_PULLUP_10K

#define GPIO_TRG			GPIO_PB5
#define PB5_INPUT_ENABLE	1
#define PB5_DATA_OUT		0
#define PB5_OUTPUT_ENABLE	0
#define PB5_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PB5	PM_PIN_PULLDOWN_100K

#define GPIO_LED			GPIO_PB4
#define PB4_INPUT_ENABLE	1
#define PB4_DATA_OUT		1
#define PB4_OUTPUT_ENABLE	0
#define PB4_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PB4	PM_PIN_PULLDOWN_100K

#if (DEV_SERVICES & SERVICE_KEY)
// PC0 - key
#define GPIO_KEY2			GPIO_PC0	// key "Connect"
#define PC0_INPUT_ENABLE	1
#define PC0_DATA_OUT		0
#define PC0_OUTPUT_ENABLE	0
#define PC0_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PC0 PM_PIN_PULLUP_1M

#define RDS1_PULLUP			PM_PIN_PULLUP_1M
#define GPIO_RDS1 			GPIO_PA0	// Reed Switch, Input
#define PA0_INPUT_ENABLE	1
#define PA0_DATA_OUT		0
#define PA0_OUTPUT_ENABLE	0
#define PA0_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PA0 RDS1_PULLUP
#else
#define RDS1_PULLUP			PM_PIN_PULLUP_1M
#define GPIO_RDS1 			GPIO_PC0	// Reed Switch, Input
#define PC0_INPUT_ENABLE	1
#define PC0_DATA_OUT		0
#define PC0_OUTPUT_ENABLE	0
#define PC0_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PC0 RDS1_PULLUP
#endif

#elif DEVICE_TYPE == DEVICE_ZTH05Z

// TLSR8258
// GPIO_PA0 - free (Reed Switch, input)
// GPIO_PA1 - free
// GPIO_PA7 - SWS, (debug TX)
// GPIO_PB1 - free
// GPIO_PB4 - KEY
// GPIO_PB5 - free, (TRG)
// GPIO_PB6 - free
// GPIO_PB7 - free
// GPIO_PC0 - free
// GPIO_PC1 - free
// GPIO_PC2 - SDA
// GPIO_PC3 - SCL
// GPIO_PC4 - free
// GPIO_PD2 - free, (RDS)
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
)


#define USE_EPD				0 // min update time ms

#define USE_SENSOR_CHT8305		0
#define USE_SENSOR_CHT8215		1
#define USE_SENSOR_AHT20_30		1
#define USE_SENSOR_SHT4X		0
#define USE_SENSOR_SHTC3		0
#define USE_SENSOR_SHT30		0

#define SHL_ADC_VBAT		B0P  // "B0P" in adc.h
#define GPIO_VBAT			GPIO_PB0 // missing pin on case TLSR825x
#define PB0_INPUT_ENABLE	1
#define PB0_DATA_OUT		1
#define PB0_OUTPUT_ENABLE	1
#define PB0_FUNC			AS_GPIO

// I2C Sensor
#define I2C_MAX_SPEED 		100000 // 100..700 kHz
#define I2C_SCL 			GPIO_PC2
#define I2C_SDA 			GPIO_PC3
#define I2C_GROUP 			I2C_GPIO_GROUP_C2C3
#define PULL_WAKEUP_SRC_PC2	PM_PIN_PULLUP_10K
#define PULL_WAKEUP_SRC_PC3	PM_PIN_PULLUP_10K
#define PC2_INPUT_ENABLE	1
#define PC3_INPUT_ENABLE	1

#define GPIO_TRG			GPIO_PB5
#define PB5_INPUT_ENABLE	1
#define PB5_DATA_OUT		0
#define PB5_OUTPUT_ENABLE	0
#define PB5_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PB5	PM_PIN_PULLDOWN_100K


#if (DEV_SERVICES & SERVICE_KEY)
// PB4 - key
#define GPIO_KEY2			GPIO_PB4	// key "Connect"
#define PB4_INPUT_ENABLE	1
#define PB4_DATA_OUT		0
#define PB4_OUTPUT_ENABLE	0
#define PB4_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PB4 PM_PIN_PULLUP_1M

#define RDS1_PULLUP			PM_PIN_PULLUP_1M
#define GPIO_RDS1 			GPIO_PD2	// Reed Switch, Input
#define PD2_INPUT_ENABLE	1
#define PD2_DATA_OUT		0
#define PD2_OUTPUT_ENABLE	0
#define PD2_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PD2 RDS1_PULLUP
#else
#define RDS1_PULLUP			PM_PIN_PULLUP_1M
#define GPIO_RDS1 			GPIO_PC0	// Reed Switch, Input
#define PB4_INPUT_ENABLE	1
#define PB4_DATA_OUT		0
#define PB4_OUTPUT_ENABLE	0
#define PB4_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PB4 RDS1_PULLUP
#endif


#elif (DEVICE_TYPE == DEVICE_ZYZTH02)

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
// GPIO_PD4 - * MY18B20 1
// GPIO_PD7 - * MY18B20 2

#ifndef USE_SENSOR_MY18B20
#define USE_SENSOR_MY18B20	0
#endif

#if USE_SENSOR_MY18B20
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
		| SERVICE_18B20 \
)
#else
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
)
#endif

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

#define I2C_MAX_SPEED 		200000 // 200 kHz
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

#if USE_SENSOR_MY18B20

#define GPIO_ONEWIRE1		GPIO_PD4
#define PD4_INPUT_ENABLE	1
#define PD4_DATA_OUT		0
#define PD4_OUTPUT_ENABLE	0
#define PD4_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PD4	PM_PIN_PULLDOWN_100K

#if USE_SENSOR_MY18B20 == 2
#define GPIO_ONEWIRE2		GPIO_PD7
#define PD7_INPUT_ENABLE	1
#define PD7_DATA_OUT		0
#define PD7_OUTPUT_ENABLE	0
#define PD7_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PD7	PM_PIN_PULLDOWN_100K
#endif

#endif // USE_SENSOR_MY18B20

#elif (DEVICE_TYPE == DEVICE_ZYZTH01)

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

#elif (DEVICE_TYPE == DEVICE_ZBEACON_TH01)

// TLSR8250F512ET32 512K Flash (BT3L Tuya module)
// GPIO_B4 - SCL
// GPIO_A0 - SDA
// GPIO_C3 - LED
// GPIO_B5 - KEY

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

#define USE_FLASH_SERIAL_UID	1
#define USE_EPD            		0 // min update time ms

#define USE_SENSOR_CHT8305      1
#define USE_SENSOR_CHT8215      0
#define USE_SENSOR_AHT20_30     1
#define USE_SENSOR_SHT4X        1
#define USE_SENSOR_SHTC3        0
#define USE_SENSOR_SHT30        1

#define SHL_ADC_VBAT        B0P  // "B0P" in adc.h
#define GPIO_VBAT           GPIO_PB0 // missing pin on TLSR8253F512ET32
#define PB0_INPUT_ENABLE    1
#define PB0_DATA_OUT        1
#define PB0_OUTPUT_ENABLE   1
#define PB0_FUNC            AS_GPIO

#define I2C_MAX_SPEED       200000 // 700 kHz
#define I2C_SCL             GPIO_PB4
#define PB4_INPUT_ENABLE    1
#define PB4_DATA_OUT        0
#define PB4_OUTPUT_ENABLE   0
#define PULL_WAKEUP_SRC_PB4 PM_PIN_PULLUP_10K

#define I2C_SDA             GPIO_PA0
#define PA0_INPUT_ENABLE    1
#define PA0_DATA_OUT        0
#define PA0_OUTPUT_ENABLE   0
#define PULL_WAKEUP_SRC_PA0 PM_PIN_PULLUP_10K

#define GPIO_KEY2           GPIO_PB5
#define PB5_INPUT_ENABLE    1
#define PB5_DATA_OUT        0
#define PB5_OUTPUT_ENABLE   0
#define PB5_FUNC            AS_GPIO
#define PULL_WAKEUP_SRC_PB5 PM_PIN_PULLUP_10K

#define GPIO_LED            GPIO_PC3
#define LED_ON              1
#define PC3_INPUT_ENABLE    1
#define PC3_DATA_OUT        1
#define PC3_OUTPUT_ENABLE   0
#define PC3_FUNC            AS_GPIO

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

#elif (DEVICE_TYPE == DEVICE_ZB_MC)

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

#define USE_FLASH_SERIAL_UID	1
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


#elif (DEVICE_TYPE == DEVICE_ZG_227Z)

// TLSR8253F512ET32 512K Flash
// GPIO_PA7 - SWS, free, (debug TX)
// GPIO_PB1 - TX
// GPIO_PC2 - LED
// GPIO_PB6 - gSensor
// GPIO_PB7 - RX
// GPIO_PD4 - KEY
// GPIO_PC3 - SDA
// GPIO_PC4 - SCL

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

#define USE_EPD				0 // min update time ms

#define USE_SENSOR_CHT8305		0
#define USE_SENSOR_CHT8215		0
#define USE_SENSOR_AHT20_30		1
#define USE_SENSOR_SHT4X		0
#define USE_SENSOR_SHTC3		0
#define USE_SENSOR_SHT30		0

#define SHL_ADC_VBAT		B0P  // "B0P" in adc.h
#define GPIO_VBAT			GPIO_PB0 // missing pin on case TLSR8253F512ET32
#define PB0_INPUT_ENABLE	1
#define PB0_DATA_OUT		1
#define PB0_OUTPUT_ENABLE	1
#define PB0_FUNC			AS_GPIO

#define I2C_MAX_SPEED 		200000 // 200 kHz
#define I2C_SCL 			GPIO_PC4
#define PC4_INPUT_ENABLE	1
#define PC4_DATA_OUT		0
#define PC4_OUTPUT_ENABLE	0
#define PULL_WAKEUP_SRC_PC4	PM_PIN_PULLUP_10K

#define I2C_SDA 			GPIO_PC3
#define PC3_INPUT_ENABLE	1
#define PC3_DATA_OUT		0
#define PC3_OUTPUT_ENABLE	0
#define PULL_WAKEUP_SRC_PC3	PM_PIN_PULLUP_10K

#define GPIO_KEY2			GPIO_PD4
#define PD4_INPUT_ENABLE	1
#define PD4_DATA_OUT		0
#define PD4_OUTPUT_ENABLE	0
#define PD4_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PD4	PM_PIN_PULLUP_10K

#define GPIO_LED			GPIO_PC2
#define LED_ON				0
#define PC2_INPUT_ENABLE	1
#define PC2_DATA_OUT		1
#define PC2_OUTPUT_ENABLE	0
#define PC2_FUNC			AS_GPIO
//#define PULL_WAKEUP_SRC_PC2	PM_PIN_PULLUP_1M

#define GPIO_TRG			GPIO_PB1
#define PB1_INPUT_ENABLE	1
#define PB1_DATA_OUT		0
#define PB1_OUTPUT_ENABLE	0
#define PB1_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PB1	PM_PIN_PULLDOWN_100K

#define RDS1_PULLUP			PM_PIN_PULLUP_1M
#define GPIO_RDS1 			GPIO_PB7
#define PB7_INPUT_ENABLE	1
#define PB7_DATA_OUT		0
#define PB7_OUTPUT_ENABLE	0
#define PB7_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PB7 RDS1_PULLUP

#elif DEVICE_TYPE == DEVICE_MJWSD06MMC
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
//#define MI_HW_VER_FADDR 0x7D000 // Mi HW version (DEVICE_LYWSD03MMC)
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

#elif DEVICE_TYPE == DEVICE_ZG303Z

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

#define USE_FLASH_SERIAL_UID	1

#elif (DEVICE_TYPE == DEVICE_ZBEACON2TH01)

// TLSR8656F512ET32
// GPIO_D4 - SCL
// GPIO_A0 - SDA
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

#define USE_FLASH_SERIAL_UID	1
#define USE_EPD            0 // min update time ms

#define USE_SENSOR_CHT8305      1
#define USE_SENSOR_CHT8215      0
#define USE_SENSOR_AHT20_30     1
#define USE_SENSOR_SHT4X        1
#define USE_SENSOR_SHTC3        0
#define USE_SENSOR_SHT30        1

#define SHL_ADC_VBAT        B0P  // "B0P" in adc.h
#define GPIO_VBAT           GPIO_PB0 // missing pin on TLSR8253F512ET32
#define PB0_INPUT_ENABLE    1
#define PB0_DATA_OUT        1
#define PB0_OUTPUT_ENABLE   1
#define PB0_FUNC            AS_GPIO

#define I2C_MAX_SPEED       200000 // 200 kHz
#define I2C_SCL             GPIO_PD4
#define PD4_INPUT_ENABLE    1
#define PD4_DATA_OUT        0
#define PD4_OUTPUT_ENABLE   0
#define PULL_WAKEUP_SRC_PD4 PM_PIN_PULLUP_10K

#define I2C_SDA             GPIO_PA0
#define PA0_INPUT_ENABLE    1
#define PA0_DATA_OUT        0
#define PA0_OUTPUT_ENABLE   0
#define PULL_WAKEUP_SRC_PA0 PM_PIN_PULLUP_10K

#define GPIO_KEY2           GPIO_PB7
#define PB7_INPUT_ENABLE    1
#define PB7_DATA_OUT        0
#define PB7_OUTPUT_ENABLE   0
#define PB7_FUNC            AS_GPIO
#define PULL_WAKEUP_SRC_PB7 PM_PIN_PULLUP_10K

#define GPIO_LED            GPIO_PB6
#define LED_ON              1
#define PB6_INPUT_ENABLE    1
#define PB6_DATA_OUT        1
#define PB6_OUTPUT_ENABLE   0
#define PB6_FUNC            AS_GPIO

#define GPIO_TRG            GPIO_PB1
#define PB1_INPUT_ENABLE    1
#define PB1_DATA_OUT        0
#define PB1_OUTPUT_ENABLE   0
#define PB1_FUNC            AS_GPIO
#define PULL_WAKEUP_SRC_PB1 PM_PIN_PULLDOWN_100K

#define RDS1_PULLUP         PM_PIN_PULLUP_1M
#define GPIO_RDS1           GPIO_PC0
#define PC0_INPUT_ENABLE    1
#define PC0_DATA_OUT        0
#define PC0_OUTPUT_ENABLE   0
#define PC0_FUNC            AS_GPIO
#define PULL_WAKEUP_SRC_PC0 RDS1_PULLUP

#elif (DEVICE_TYPE == DEVICE_ZBEACON2TH01_SHTC3)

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

#define USE_FLASH_SERIAL_UID    1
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
#define PA0_FUNC            AS_GPIO

#define I2C_SDA                 GPIO_PD4
#define PD4_INPUT_ENABLE        1
#define PD4_DATA_OUT            0
#define PD4_OUTPUT_ENABLE       0
#define PULL_WAKEUP_SRC_PD4     PM_PIN_PULLUP_10K
#define PD4_FUNC            AS_GPIO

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

#elif DEVICE_TYPE == DEVICE_LYWSD02MMC

// TLSR8250F512ET32
// GPIO_PA0 - used EPD_BUSY
// GPIO_PA1 - used EPD_RST
// GPIO_PA7 - SWS, (debug TX)
// GPIO_PB1 - used EPD_SCL
// GPIO_PB4 - free (R4)
// GPIO_PB5 - free (mark: reset)
// GPIO_PB6 - free
// GPIO_PB7 - used EPD_CSB
// GPIO_PC0 - SDA, used I2C
// GPIO_PC1 - SCL, used I2C
// GPIO_PC2 - used EPD_SDA
// GPIO_PC3 - free
// GPIO_PC4 - free
// GPIO_PD2 - used EPD_CSB
// GPIO_PD3 - free
// GPIO_PD4 - free
// GPIO_PD7 - used EPD_SHD

#define DEV_SERVICES ( SERVICE_OTA\
		| SERVICE_OTA_EXT \
		| SERVICE_PINCODE \
		| SERVICE_BINDKEY \
		| SERVICE_HISTORY \
		| SERVICE_SCREEN \
		| SERVICE_LE_LR \
		| SERVICE_THS \
		| SERVICE_RDS \
		| SERVICE_HARD_CLOCK \
		| SERVICE_TH_TRG \
		| SERVICE_MI_KEYS \
)
#define USE_FLASH_SERIAL_UID	1

#define USE_EPD			(550/50 - 1) // min update time ms

#define USE_SENSOR_CHT8305		0
#define USE_SENSOR_CHT8215		0
#define USE_SENSOR_AHT20_30		0
#define USE_SENSOR_SHT4X		1
#define USE_SENSOR_SHTC3		1
#define USE_SENSOR_SHT30		0

#define SHL_ADC_VBAT		B0P  // "B0P" in adc.h
#define GPIO_VBAT			GPIO_PB0 // missing pin on case TLSR8253F512ET32
#define PB0_INPUT_ENABLE	1
#define PB0_DATA_OUT		1
#define PB0_OUTPUT_ENABLE	1
#define PB0_FUNC			AS_GPIO

#define I2C_MAX_SPEED 		400000 // 400 kHz
#define I2C_SCL 			GPIO_PC0
#define I2C_SDA 			GPIO_PC1
#define I2C_GROUP 			I2C_GPIO_GROUP_C0C1
#define PULL_WAKEUP_SRC_PC0	PM_PIN_PULLUP_10K
#define PULL_WAKEUP_SRC_PC1	PM_PIN_PULLUP_10K
#define PC0_INPUT_ENABLE	1
#define PC1_INPUT_ENABLE	1

#define EPD_SHD				GPIO_PB1 // should be high
#define PULL_WAKEUP_SRC_PB1 PM_PIN_PULLUP_10K

#define EPD_BUSY			GPIO_PA0
#define PULL_WAKEUP_SRC_PA0 PM_PIN_PULLUP_1M
#define PA0_INPUT_ENABLE	1
#define PA0_FUNC			AS_GPIO

#define EPD_RST				GPIO_PC3
#define PULL_WAKEUP_SRC_PC3 PM_PIN_PULLUP_1M
#define PC3_INPUT_ENABLE	1
#define PC3_DATA_OUT		1
#define PC3_OUTPUT_ENABLE	1
#define PC3_FUNC			AS_GPIO

#define EPD_CSB				GPIO_PA1
#define PULL_WAKEUP_SRC_PA1 PM_PIN_PULLUP_1M
#define PA1_INPUT_ENABLE	1
#define PA1_DATA_OUT		1
#define PA1_OUTPUT_ENABLE	1
#define PA1_FUNC			AS_GPIO

#define EPD_SDA				GPIO_PB7
#define PULL_WAKEUP_SRC_PB7 PM_PIN_PULLDOWN_100K // PM_PIN_PULLUP_1M
#define PB7_INPUT_ENABLE	1
#define PB7_DATA_OUT		1
#define PB7_OUTPUT_ENABLE	1
#define PB7_FUNC			AS_GPIO

#define EPD_SCL				GPIO_PD7
#define PULL_WAKEUP_SRC_PD7 PM_PIN_PULLDOWN_100K // PM_PIN_PULLUP_1M
#define PD7_INPUT_ENABLE	1
#define PD7_DATA_OUT		0
#define PD7_OUTPUT_ENABLE	1
#define PD7_FUNC			AS_GPIO

#if (DEV_SERVICES & SERVICE_KEY)

// PC4 - key
#define GPIO_KEY2			GPIO_PB5
#define PB5_INPUT_ENABLE	1
#define PB5_DATA_OUT		0
#define PB5_OUTPUT_ENABLE	0
#define PB5_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PB5 PM_PIN_PULLUP_1M

#define RDS1_PULLUP			PM_PIN_PULLUP_1M
#define GPIO_RDS1 			GPIO_PB4	// Reed Switch, Input
#define PB4_INPUT_ENABLE	1
#define PB4_DATA_OUT		0
#define PB4_OUTPUT_ENABLE	0
#define PB4_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PB4 RDS1_PULLUP

#else

#define RDS1_PULLUP			PM_PIN_PULLUP_1M
#define GPIO_RDS1 			GPIO_PC4	// Reed Switch, Input
#define PC4_INPUT_ENABLE	1
#define PC4_DATA_OUT		0
#define PC4_OUTPUT_ENABLE	0
#define PC4_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PC4 RDS1_PULLUP

#endif

#define GPIO_TRG			GPIO_PA2 // none
#define PA2_INPUT_ENABLE	1
#define PA2_DATA_OUT		0
#define PA2_OUTPUT_ENABLE	0
#define PA2_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PA2	PM_PIN_PULLDOWN_100K

#elif DEVICE_TYPE == DEVICE_ZG204ZL

// TLSR8253F512AT32 512K Flash
/* https://pvvx.github.io/ZG-204ZL-3.0/

TLSR8253

GPIO_PA1 - KEY
GPIO_PA7 - SWS, (debug TX)
GPIO_PB1 - TX
GPIO_PB7 - RX
GPIO_PC4 - illuminance Sensor
GPIO_PD3 - illuminance Sensor Power
GPIO_PD4 - PIR
GPIO_PD7 - LED to +Vbat
*/

#define DEV_SERVICES ( SERVICE_OTA \
		| SERVICE_OTA_EXT \
		| SERVICE_PINCODE \
		| SERVICE_BINDKEY \
		| SERVICE_HISTORY \
		| SERVICE_LE_LR \
		| SERVICE_KEY \
		| SERVICE_TIME_ADJUST \
		| SERVICE_LED \
		| SERVICE_ILLUMI \
		| SERVICE_RDS \
)

#define USE_EPD				0 // min update time ms

#define SHL_ADC_VBAT		B0P  // "B0P" in adc.h
#define GPIO_VBAT			GPIO_PB0 // missing pin on case TLSR8253F512ET32
#define PB0_INPUT_ENABLE	1
#define PB0_DATA_OUT		1
#define PB0_OUTPUT_ENABLE	1
#define PB0_FUNC			AS_GPIO

#define USE_NI_ZN_BATTERY	0	// test low bat 2 x 1.3V
#define SHL_ADC_VBAT2		B7P // GPIO_PB7

#define GPIO_KEY2			GPIO_PA1
#define PA1_INPUT_ENABLE	1
#define PA1_DATA_OUT		0
#define PA1_OUTPUT_ENABLE	0
#define PA1_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PA1	PM_PIN_PULLUP_10K

#define GPIO_LED			GPIO_PD7
#define LED_ON				0
#define PD7_INPUT_ENABLE	1
#define PD7_DATA_OUT		1
#define PD7_OUTPUT_ENABLE	0
#define PD7_FUNC			AS_GPIO
//#define PULL_WAKEUP_SRC_PC2	PM_PIN_PULLUP_1M

#define GPIO_TRG			GPIO_PB1
#define PB1_INPUT_ENABLE	1
#define PB1_DATA_OUT		0
#define PB1_OUTPUT_ENABLE	0
#define PB1_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PB1	PM_PIN_PULLDOWN_100K

#define USE_SENSOR_XBR818	1

#define GPIO_RDS1			GPIO_PD4
#define PD4_INPUT_ENABLE	1
#define PD4_DATA_OUT		0
#define PD4_OUTPUT_ENABLE	0
#define PD4_FUNC			AS_GPIO

#define SHL_ADC_ILLUMI		B5P // GPIO_PB5
#define GPIO_ILLUMI			GPIO_PB5
//#define PULL_WAKEUP_SRC_PB5 PM_PIN_PULLUP_10K

// illuminance sensor
#define USE_SENSOR_LX		1 // =1 - ADC = Ur, =2 - ADC = Us
#define GPIO_ADC_PULL		PM_PIN_PULLUP_10K

#define DEF_MIN_LEVEL_ZLX		13000 // ILLUMINANCE_LEVEL_SENSING ~20 lx

#define GPIO_ADC_ILLUMI		GPIO_PC4
#define SHL_ADC_ILLUMI		C4P // see in adc.h ADC_InputPchTypeDef
#define PC4_FUNC			AS_GPIO
#define PC4_OUTPUT_ENABLE	0
#define PC4_INPUT_ENABLE	1
//#define PULL_WAKEUP_SRC_PC4	PM_PIN_PULLDOWN_100K

#define GPIO_ILLUMI_ON		GPIO_PD3
#define ILLUMI_POEWR_ON		1
#define PD3_DATA_OUT		(!ILLUMI_POEWR_ON)
#define PD3_OUTPUT_ENABLE	0
#define PD3_INPUT_ENABLE	1
#define PD3_FUNC			AS_GPIO

#elif DEVICE_TYPE == DEVICE_ZG204ZV

// TLSR8253F512ET32 512K Flash
// GPIO_PA7 - SWS, free, (debug TX)
// GPIO_PB1 - TX
// GPIO_PC2 - LED (+Vbat)
// GPIO_PB5 - R lx
// GPIO_PB6 - R lx
// GPIO_PB7 - RX
// GPIO_PD4 - KEY (GND)
// GPIO_PC3 - SDA
// GPIO_PC4 - SCL
// GPIO_PD7 - XBR818 OUT
// GPIO_PA0 - XBR818 SCL
// GPIO_PA1 - XBR818 SDA

#define DEV_SERVICES ( SERVICE_OTA \
		| SERVICE_OTA_EXT \
		| SERVICE_PINCODE \
		| SERVICE_BINDKEY \
		| SERVICE_HISTORY \
		| SERVICE_LE_LR \
		| SERVICE_THS \
		| SERVICE_KEY \
		| SERVICE_TIME_ADJUST \
		| SERVICE_TH_TRG \
		| SERVICE_LED \
		| SERVICE_ILLUMI \
		| SERVICE_RDS \
)

#define USE_EPD				0 // min update time ms

#define USE_SENSOR_CHT8305		0
#define USE_SENSOR_CHT8215		0
#define USE_SENSOR_AHT20_30		1
#define USE_SENSOR_SHT4X		0
#define USE_SENSOR_SHTC3		0
#define USE_SENSOR_SHT30		0

#define SHL_ADC_VBAT		B0P  // "B0P" in adc.h
#define GPIO_VBAT			GPIO_PB0 // missing pin on case TLSR8253F512ET32
#define PB0_INPUT_ENABLE	1
#define PB0_DATA_OUT		1
#define PB0_OUTPUT_ENABLE	1
#define PB0_FUNC			AS_GPIO

#define USE_NI_ZN_BATTERY	0	// test low bat 2 x 1.3V
#define SHL_ADC_VBAT2		B7P // GPIO_PB7

#define I2C_MAX_SPEED 		200000 // 200 kHz
#define I2C_SCL 			GPIO_PC4
#define PC4_INPUT_ENABLE	1
#define PC4_DATA_OUT		0
#define PC4_OUTPUT_ENABLE	0
#define PULL_WAKEUP_SRC_PC4	PM_PIN_PULLUP_10K

#define I2C_SDA 			GPIO_PC3
#define PC3_INPUT_ENABLE	1
#define PC3_DATA_OUT		0
#define PC3_OUTPUT_ENABLE	0
#define PULL_WAKEUP_SRC_PC3	PM_PIN_PULLUP_10K

#define GPIO_KEY2			GPIO_PD4
#define PD4_INPUT_ENABLE	1
#define PD4_DATA_OUT		0
#define PD4_OUTPUT_ENABLE	0
#define PD4_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PD4	PM_PIN_PULLUP_10K

#define GPIO_LED			GPIO_PC2
#define LED_ON				0
#define PC2_INPUT_ENABLE	1
#define PC2_DATA_OUT		1
#define PC2_OUTPUT_ENABLE	0
#define PC2_FUNC			AS_GPIO
//#define PULL_WAKEUP_SRC_PC2	PM_PIN_PULLUP_1M

#define GPIO_TRG			GPIO_PB1
#define PB1_INPUT_ENABLE	1
#define PB1_DATA_OUT		0
#define PB1_OUTPUT_ENABLE	0
#define PB1_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PB1	PM_PIN_PULLDOWN_100K

#define USE_SENSOR_XBR818	1

#define XBR818_SCL			GPIO_PA0
#define PA0_INPUT_ENABLE	1
#define PA0_DATA_OUT		0
#define PA0_OUTPUT_ENABLE	0
#define PA0_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PA0 PM_PIN_PULLUP_10K

#define XBR818_SDA			GPIO_PA1
#define PA1_INPUT_ENABLE	1
#define PA1_DATA_OUT		0
#define PA1_OUTPUT_ENABLE	0
#define PA1_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PA1 PM_PIN_PULLUP_10K

#define XBR818_OUT			GPIO_PD7
#define GPIO_RDS1			GPIO_PD7
#define PD7_INPUT_ENABLE	1
#define PD7_DATA_OUT		0
#define PD7_OUTPUT_ENABLE	0
#define PD7_FUNC			AS_GPIO

#define SHL_ADC_ILLUMI		B5P // GPIO_PB5
#define GPIO_ILLUMI			GPIO_PB5
//#define PULL_WAKEUP_SRC_PB5 PM_PIN_PULLUP_10K

#define ILLUMI_POEWR_ON		0
#define GPIO_ILLUMI_ON		GPIO_PB6
#define PB6_INPUT_ENABLE	1
#define PB6_DATA_OUT		ILLUMI_POEWR_ON
#define PB6_OUTPUT_ENABLE	0
#define PB6_FUNC			AS_GPIO

#elif DEVICE_TYPE == DEVICE_TS0201_WING

// TLSR8258
// GPIO_PA0 - free (Reed Switch, input)
// GPIO_PA1 - free
// GPIO_PA7 - SWS, (debug TX)
// GPIO_PB1 - free
// GPIO_PB4 - KEY
// GPIO_PB5 - free
// GPIO_PB6 - free
// GPIO_PB7 - free
// GPIO_PC0 - read
// GPIO_PC1 - free
// GPIO_PC2 - LED
// GPIO_PC3 - SCL
// GPIO_PC4 - free
// GPIO_PD2 - SDA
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

#define USE_EPD					0 // min update time ms
//#define USE_FLASH_SERIAL_UID	1

#define USE_SENSOR_CHT8305		0
#define USE_SENSOR_CHT8215		0
#define USE_SENSOR_AHT20_30		0
#define USE_SENSOR_SHT4X		0
#define USE_SENSOR_SHTC3		0
#define USE_SENSOR_SHT30		1

#define SHL_ADC_VBAT		B0P  // "B0P" in adc.h
#define GPIO_VBAT			GPIO_PB0 // missing pin on case TLSR8251F512ET24
#define PB0_INPUT_ENABLE	1
#define PB0_DATA_OUT		1
#define PB0_OUTPUT_ENABLE	1
#define PB0_FUNC			AS_GPIO

#define I2C_MAX_SPEED 		200000 // 200 kHz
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
#define PULL_WAKEUP_SRC_PB4	PM_PIN_PULLUP_1M

#define GPIO_LED			GPIO_PC2
#define PC2_INPUT_ENABLE	1
#define PC2_DATA_OUT		1
#define PC2_OUTPUT_ENABLE	0
#define PC2_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PC2	PM_PIN_PULLDOWN_100K

#define GPIO_TRG			GPIO_PA1
#define PA1_INPUT_ENABLE	1
#define PA1_DATA_OUT		0
#define PA1_OUTPUT_ENABLE	0
#define PA1_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PA1	PM_PIN_PULLDOWN_100K

#define RDS1_PULLUP			PM_PIN_PULLUP_1M
#define GPIO_RDS1 			GPIO_PA0
#define PA0_INPUT_ENABLE	1
#define PA0_DATA_OUT		0
#define PA0_OUTPUT_ENABLE	0
#define PA0_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PA0 RDS1_PULLUP

#elif (DEVICE_TYPE == DEVICE_ZBEACON2TH01_SHTC3)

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

#define USE_FLASH_SERIAL_UID    1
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
#define PA0_FUNC            AS_GPIO

#define I2C_SDA                 GPIO_PD4
#define PD4_INPUT_ENABLE        1
#define PD4_DATA_OUT            0
#define PD4_OUTPUT_ENABLE       0
#define PULL_WAKEUP_SRC_PD4     PM_PIN_PULLUP_10K
#define PD4_FUNC            AS_GPIO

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


#elif (DEVICE_TYPE == DEVICE_MJWSD07MMC)
/* Original Flash markup:
  0x00000 Old Firmware bin
  0x40000 OTA New bin storage Area
  0x66000 ? 5A 5A 00 60 02 00 01 00 00 00 00 00 00 00
  0x74000 Pair & Security info (CFG_ADR_BIND)
  0x76000 MAC address (CFG_ADR_MAC) : 54 B2 5B 38 C1 A4 EF 86
  0x77000 Customize freq_offset adjust cap value (CUST_CAP_INFO_ADDR)
  0x78000 Mijia key-code
  0x7D000 MISN: "85822/A6AHDF6WP00581"
  0x7D000 Ver+SerialStr: "V1.5F2.0-5-FY-YF-S-G-TM-"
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
		| SERVICE_CO2 \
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
		| SERVICE_CO2 \
		| SERVICE_MI_KEYS \
		| SERVICE_SCANTIM \
)
#endif

#define USE_CUSTOM_BEACON	0
#define USE_BTHOME_BEACON	1 	// = 1 BTHome v2 https://bthome.io/
#define USE_MIHOME_BEACON	0 	// = 1 Compatible with MiHome beacon
#define USE_ATC_BEACON		0

#define MI_HW_VER_FADDR 0x7D000 // Mi HW version
// ### TLSR8250F512ET32
// GPIO_PA0 - SW1
// GPIO_PA1
// GPIO_PA7 - "SWS"

// GPIO_PB1 - R1+R7-Vbat
// GPIO_PB4
// GPIO_PB5 - "PB5"
// GPIO_PB6
// GPIO_PB7 - "RX"

// GPIO_PC0 - SDA, used I2C
// GPIO_PC1 - SCL, used I2C
// GPIO_PC2
// GPIO_PC3 - x-xx?
// GPIO_PC4 - C13?

// GPIO_PD2
// GPIO_PD3
// GPIO_PD4 - SW2
// GPIO_PD7 - "TX"

#define USE_RC_VBAT			1
#define USE_EPD				0 // min update time ms
#define USE_RTC_GX8563		1
#define USE_SENSOR_STCC4	(DEV_SERVICES & SERVICE_CO2)

#define USE_SENSOR_CHT8305		0
#define USE_SENSOR_CHT8215		0
#define USE_SENSOR_AHT20_30		0
#define USE_SENSOR_SHT4X		1
#define USE_SENSOR_SHTC3		0
#define USE_SENSOR_SHT30		0

#if  	USE_RC_VBAT // Vbat (+V-R/RC-GND)
#define SHL_ADC_VBAT		B1P  // "B1P" in adc.h
#define GPIO_VBAT			GPIO_PB1 // R1+R7 -> +Vbat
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

#define GPIO_TRG			GPIO_PB5	// "PB5"
#define PB5_INPUT_ENABLE	1
#define PB5_DATA_OUT		0
#define PB5_OUTPUT_ENABLE	0
#define PB5_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PB5	PM_PIN_PULLDOWN_100K

#define GPIO_KEY1			GPIO_PD4
#define RDS1_PULLUP			PM_PIN_PULLUP_1M
#define GPIO_RDS1			GPIO_PD4
#define PD4_INPUT_ENABLE	1
#define PD4_DATA_OUT		0
#define PD4_OUTPUT_ENABLE	0
#define PD4_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PD4	RDS1_PULLUP

#define GPIO_KEY2			GPIO_PA0
#define PA0_INPUT_ENABLE	1
#define PA0_DATA_OUT		0
#define PA0_OUTPUT_ENABLE	0
#define PA0_FUNC			AS_GPIO
#define PULL_WAKEUP_SRC_PA0	PM_PIN_PULLUP_1M

#else // DEVICE_TYPE
#error ("DEVICE_TYPE = ?")
#endif // DEVICE_TYPE == ?

#ifndef USE_DEVICE_INFO_CHR_UUID
#define USE_DEVICE_INFO_CHR_UUID 	1 // = 1 enable Device Information Characteristics
#endif

#ifndef USE_FLASH_SERIAL_UID
#define USE_FLASH_SERIAL_UID		0 // = 1 Set my_SerialStr "$SOC_ID_Rev-$FLASH_JEDEC-$FLASH_UID"
#endif

#ifndef SENSOR_SLEEP_MEASURE
#define SENSOR_SLEEP_MEASURE	1
#endif

#if USE_SDM_OUT
#define SET_NO_SLEEP_MODE	SUSPEND_DISABLE
#define SENSOR_SLEEP_MEASURE	0
//#define GPIO_SDM_P0 GPIO_PB4		// SDM-DAC0 Out P
//#define GPIO_SDM_N0 GPIO_PB5		// SDM-DAC0 Out N
//#define GPIO_SDM_P1 GPIO_PB6		// SDM-DAC1 Out P
//#define GPIO_SDM_N1 GPIO_PB7		// SDM-DAC1 Out N
#endif

#ifndef USE_SENSOR_HX71X
#define USE_SENSOR_HX71X	0
#endif

#ifndef LED_ON
#define LED_ON				1
#endif

#ifndef USE_AVERAGE_BATTERY
#define USE_AVERAGE_BATTERY	1
#endif

#define USE_DISPLAY_CLOCK 	1 // = 1 display clock, = 0 smile blinking

#ifndef USE_SYNC_SCAN
#if (DEV_SERVICES & SERVICE_SCANTIM)
#define USE_SYNC_SCAN		1 // develop, test!
#else
#define USE_SYNC_SCAN		0
#endif
#endif

#ifndef USE_ATC_BEACON
#define USE_ATC_BEACON		1
#endif
#ifndef USE_CUSTOM_BEACON
#define USE_CUSTOM_BEACON	1
#endif
#ifndef USE_MIHOME_BEACON
#define USE_MIHOME_BEACON	1 // = 1 Compatible with MiHome beacon
#endif
#ifndef USE_BTHOME_BEACON
#define USE_BTHOME_BEACON	1 // = 1 BTHome v2 https://bthome.io/
#endif
#if (USE_CUSTOM_BEACON + USE_BTHOME_BEACON + USE_MIHOME_BEACON + USE_ATC_BEACON) == 0
#define USE_BTHOME_BEACON	1 // = 1 BTHome v2 https://bthome.io/
#elif (USE_CUSTOM_BEACON || USE_MIHOME_BEACON || USE_ATC_BEACON) && defined(GPIO_RDS2)
#warning "Cusrom or ATC or MiHome beacon not support RDS2!"
#endif

#ifndef USE_SENSOR_CHT8305
#define USE_SENSOR_CHT8305	0
#endif
#ifndef USE_SENSOR_AHT20_30
#define USE_SENSOR_AHT20_30	0
#endif
#ifndef USE_SENSOR_SHT4X
#define USE_SENSOR_SHT4X	0
#endif
#ifndef USE_SENSOR_SHTC3
#define USE_SENSOR_SHTC3	0
#endif
#ifndef USE_SENSOR_SHT30
#define USE_SENSOR_SHT30	0
#endif
#ifndef USE_SENSOR_HX71X
#define USE_SENSOR_HX71X	0
#endif
#ifndef USE_SENSOR_BMP280
#define USE_SENSOR_BMP280	0
#endif
#ifndef USE_SENSOR_BME280
#define USE_SENSOR_BME280	0
#endif
#ifndef USE_SENSOR_INA226
#define	USE_SENSOR_INA226	0
#endif
#ifndef USE_SENSOR_INA3221
#define	USE_SENSOR_INA3221	0
#endif
#ifndef USE_SENSOR_ENS160
#define	USE_SENSOR_ENS160	0
#endif
#ifndef USE_SENSOR_SCD41
#define	USE_SENSOR_SCD41	0
#endif
#ifndef USE_SENSOR_STCC4
#define	USE_SENSOR_STCC4	0
#endif
#ifndef USE_SENSOR_PWMRH
#define	USE_SENSOR_PWMRH	0
#endif

#define USE_SENSOR_HT (USE_SENSOR_CHT8305 | USE_SENSOR_AHT20_30 | USE_SENSOR_SHT4X | USE_SENSOR_SHTC3 | USE_SENSOR_SHT30)

#if USE_SENSOR_HX71X && (USE_SENSOR_BME280 || USE_SENSOR_BMP280)
#error "Only 1 sensor!"
#endif

#if (USE_SENSOR_INA226 + USE_SENSOR_INA3221 + USE_SENSOR_SCD41 + USE_SENSOR_BME280 + USE_SENSOR_BMP280) > 1
#error "Only 1 sensor!"
#endif


/* Special DIY version - Voltage Logger:
 * Temperature 0..36.00 = ADC pin PB7 input 0..3.6V, LYWSD03MMC pcb mark "B1"
 * Humidity 0..36.00 = ADC pin PC4 input 0..3.6V, LYWSD03MMC pcb mark "P9"
 * Set DIY_ADC_TO_TH 1 */
#define DIY_ADC_TO_TH 	0

#define UART_PRINT_DEBUG_ENABLE		0 // =1 use u_printf() (PA7/SWS), source: SDK/components/application/print/u_printf.c

#if UART_PRINT_DEBUG_ENABLE
#define PRINT_BAUD_RATE 1500000 // real ~1000000
#define DEBUG_INFO_TX_PIN	GPIO_PA7 // SWS
#define PA7_DATA_OUT		1
#define PA7_OUTPUT_ENABLE	1
#define PULL_WAKEUP_SRC_PA7 PM_PIN_PULLUP_1M
#define PA7_FUNC		AS_GPIO
#endif // UART_PRINT_DEBUG_ENABLE

#if (DEV_SERVICES & SERVICE_TH_TRG) && (!defined(GPIO_TRG))
#error "Set GPIO_TRG!"
#endif
#if (DEV_SERVICES & SERVICE_RDS) && (!defined(GPIO_RDS1))
#error "Set GPIO_RDS1!"
#endif

#define MODULE_WATCHDOG_ENABLE		0 //
#define WATCHDOG_INIT_TIMEOUT		15000  //ms (min 5000 ms if pincode)

/* DEVICE_LYWSD03MMC Average consumption (Show battery on, Comfort on, advertising 2.0 sec, measure 10 sec):
 * 16 MHz - 17.43 uA
 * 24 MHz - 17.28 uA
 * 32 MHz - 17.36 uA
 * (TX +3 dB)
 * Average consumption Original Xiaomi LYWSD03MMC (advertising 1700 ms, measure 6800 ms):
 * 18.64 uA (TX 0 dB)
 */
#define CLOCK_SYS_CLOCK_HZ  	24000000 // 16000000, 24000000, 32000000, 48000000
enum{
	CLOCK_SYS_CLOCK_1S = CLOCK_SYS_CLOCK_HZ,
	CLOCK_SYS_CLOCK_1MS = (CLOCK_SYS_CLOCK_1S / 1000),
	CLOCK_SYS_CLOCK_1US = (CLOCK_SYS_CLOCK_1S / 1000000),
};

#define pm_wait_ms(t) cpu_stall_wakeup_by_timer0(t*CLOCK_SYS_CLOCK_1MS);
#define pm_wait_us(t) cpu_stall_wakeup_by_timer0(t*CLOCK_SYS_CLOCK_1US);

#define RAM _attribute_data_retention_ // short version, this is needed to keep the values in ram after sleep

/* Flash map:
  0x00000 Old Firmware bin
  0x20000 OTA New bin storage Area
  0x40000 User Data Area (Logger, saving measurements) (FLASH_ADDR_START_MEMO)
  0x74000 Pair & Security info (CFG_ADR_BIND)
  0x76000 MAC address (CFG_ADR_MAC)
  0x77000 Customize freq_offset adjust cap value (CUST_CAP_INFO_ADDR)
  0x78000 CFG_ADR_PEER
  0x7C000 User Data Area (EEP, saving configuration) (FMEMORY_EEP_BASE_ADDR)
  0x80000 End Flash (FLASH_SIZE)
 */
/* flash sector address with binding information */
#define		CFG_ADR_BIND	0x74000 //no master, slave device (blt_config.h)

//#define CHG_CONN_PARAM	// test
#define DEV_NAME "pvvx_ble"

#include "vendor/common/default_config.h"

#if defined(__cplusplus)
}
#endif

#endif //_APP_CONFIG_H_

