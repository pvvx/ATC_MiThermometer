/*********************************************************************************************
 * During OTA upgrade, the upgraded device will check the rules of the following three fields.
 * Refer to ZCL OTA specification for details.
 */

#define APP_RELEASE							0x99 // app release 9.9
#define APP_BUILD							0x99 // app build 9.9
#define STACK_RELEASE						0x30 // stack release 3.0
#define STACK_BUILD							0x01 // stack build 01


#ifndef BOARD_CGG1_ver
#define BOARD_CGG1_ver		   0 // =2022 - CGG1-M version 2022, or = 0 - CGG1-M version 2020,2021
#endif

// HW_VER_LYWSD03MMC_B14 = 0
// HW_VER_LYWSD03MMC_B19 = 3
// HW_VER_LYWSD03MMC_B16 = 4
// HW_VER_LYWSD03MMC_B17 = 5
// HW_VER_LYWSD03MMC_B15 = 10
// HW_VER_LYWSD03MMC_B16 = 14 (new 2025)

#define BOARD_MHO_C401   	1	// E-Ink display MHO-C401 2020
#if DEVICE_CGG1_ver == 0
#define BOARD_CGG1 			2  // E-Ink display Old CGG1-M "Qingping Temp & RH Monitor"
#else
#define BOARD_CGG1 			7  // E-Ink display New CGG1-M "Qingping Temp & RH Monitor"
#endif
#define BOARD_CGDK2 		6   // LCD display "Qingping Temp & RH Monitor Lite"
#define BOARD_MHO_C401N   	8	// E-Ink display MHO-C401 2022
#define BOARD_MJWSD05MMC	9   // LCD (ch) display MJWSD05MMC
#define BOARD_LYWSD03MMC   	10	// LCD display LYWSD03MMC
#define BOARD_MHO_C122   	11	// LCD display MHO_C122
#define BOARD_MJWSD05MMC_EN 12  // LCD (en) display MJWSD05MMC
#define BOARD_MJWSD06MMC   	13  // LCD display MJWSD06MMC
#define BOARD_TB03F			16  // DIY TB-03F-Kit + INA226
#define BOARD_TS0201   		17	// ZigBee TS0201, analog: IH-K009
#define BOARD_TNK01			18  // DIY, PB-03F module, Water tank controller
//#define BOARD_THB2		19	// PHY62x2 BLE https://github.com/pvvx/THB2
//#define BOARD_BTH01		20	// PHY62x2 BLE https://github.com/pvvx/THB2
//#define BOARD_TH05		21	// PHY62x2 BLE LCD https://github.com/pvvx/THB2
#define BOARD_TH03Z   		22	// ZigBee TH03Z
#define BOARD_ZTH01   		27	// ZigBee ZTH01
#define BOARD_ZTH02   		28	// ZigBee ZTH02
#define BOARD_PLM1 			29  // Tuya BLE Plant monitor ECF-SGS01-A rev1.3 (BT3L Tuya module)
#define BOARD_ZTH03 		30  // Tuya TH03 Zigbee LCD
#define BOARD_LKTMZL02		31  // Tuya LKTMZL02 Zigbee LCD 2xAAA
//#define DEVICE_KEY2		32  // KEY2 https://github.com/pvvx/THB2
#define BOARD_ZTH05Z		33  // Tuya ZTH05ZTUv12 Zigbee LCD, AHT30, CR2032
//#define BOARD_THB2X		34  // PHY62x2 BLE, https://github.com/pvvx/THB2/discussions/82
//#define BOARD_CB3S		35  // development is not completed! TS0041_TZ3000_fa9mlvja, Tuya ZigBee "Smart Button"
//#define BOARD_HS09		36  // development is not completed! TS0201_TZ3000_1twfmkcc: Tuya ZigBee "Smart Humidity Sensor"
#define BOARD_ZYZTH02		37  // Tuya ZY-ZTH02 Zigbee, 2 x AAA, SHT30/CHT832x
#define BOARD_ZYZTH01		38  // Tuya ZY-ZTH02Pro Zigbee LCD, 2 x AAA, SHT30/CHT832x
#define BOARD_ZG_227Z		39  // Tuya ZG-227Z, CR2450, AHT20
//#define BOARD_TS0202_PIR1 40 // Tuya TS0202_TZ3000_6ygjfyll PIR
//#define BOARD_TS0202_PIR2 41 // Tuya TS0202_TZ3040_bb6xaihh PIR
//#define BOARD_HDP16		42 // MiniTag-F2-YY-v2 https://www.ednchina.com/technews/26425.html
//#define BOARD_TN_6ATAG3	43 // TN-6ATAG3-V01, key
#define BOARD_ZG303Z		44  // ZG-303Z Plant monitor, 2xAAA, AHT20
#define BOARD_ZBEACON_TH01	45  // Tuya ZBEACON-TH01, 2xAAA , SHT4X
#define BOARD_ZB_MC			46  // ZigBee-MC, 2xAAA, CHT8305
#define BOARD_ZBEACON2TH01	47  // Tuya ZBEACON-TH01 v2.0, 2xAAA , SHT4X/G40
//#define BOARD_RSH_HS03	48  // Tuya ZigBee Temperature/Humidity Sensor "TY0201_TZ3000_bjawzodf", PCB designator "RSH-HS03-V2.0-241018"
#define BOARD_LYWSD02MMC	49  // EInk display, Clock
#define BOARD_ZG204ZL		50  // HOBEIAN ZG-204ZL PIR + LUX sensor
#define BOARD_ZG204ZV		51  // HOBEIAN-ZG-204ZV T&H + LUX + Radar Sensor
#define BOARD_TS0201_WING	52  // TS0201_TZ3000_dnpd6ayp, Tuya Zigbee "Temp & Humidity Sensor", Wing TS0201 2xAAA
//#define BOARD_ZG223Z		53 // ZigBee only, HOBEIAN ZG223Z, Zigbee "Raindrop Detection Senser" + Lx, CR123A
//#define BOARD_DIY_SCD41	54 // reserved: BLE, DIY module TB03F + SCD41, Li(ion, pol,...) battery >= 800 mAh
//#define BOARD_ZG204ZV1	55 // ZigBee only, HOBEIAN-ZG-204ZV T&H + LUX + Radar Sensor XBR818
//#define BOARD_ZG204ZV2_TH	56 // ZigBee only, HOBEIAN-ZG-204ZV T&H + LUX + Radar Sensor XBR818 (HOBEIAN GPIO)
//#define BOARD_ZG204ZV2	57 // ZigBee only, HOBEIAN-ZG-204ZV without T&H, LUX + Radar Sensor XBR818
#define BOARD_ZBEACON2TH01_SHTC3	58  // ZBEACON-TH01 v2.0 PCB variant: SHTC3, SDA/SCL swapped, no TX pad (TS0201_TZ3000_rdhukkmi)
#define BOARD_TH03_ZBPS		59 // Tuya TH03 Zigbee LCD, PCB TH03_ZBPS1.0, TLSR8656, LCD VKL060, GXHTV4 (SHT4x)
//#define BOARD_ZG204ZS		60 // ZigBee only, HOBEIAN/Tuya ZG-204ZS / ZG-204ZM PIR + mmWave Radar RC2417 + LUX
//#define BOARD_KCTW1Z		61 // Tuya KCTW1Z / Moes ZSS-KB-TH, ZigBee LCD, SHT40, CR2032
#define BOARD_MJWSD07MMC	62 // Xiaomi Bloetooth Temp & Humidity & CO2 BLE Sensor
//#define BOARD_TS0202_PIR3	63 // TS0202_TZ3000_6ygjfyll, PIR BS-612, CR2450
//#define BOARD_ZG204Z		64 // HOBEIAN ZG-204Z PIR, CR2450 (PCB ZG-204ZL-3.0 without lux)
//65..69 Temporarily reserved
//#define BOARD_ZG205Z		70 // HOBEIAN ZG-205Z/A (router), https://github.com/nielstron/zg205z-firmware, https://github.com/pvvx/pvvx.github.io/issues/48
//#define BOARD_ZG204ZS_V52	71 // ZigBee only, ZG-204ZS / ZG-204ZM PCB with radar UART PD7/PA0, LED PB4, button PD3 (https://github.com/pvvx/pvvx.github.io/issues/50)
//#define BOARD_NEXT		72 // ?

#ifndef BOARD_TYPE
#define BOARD_TYPE 	BOARD_LYWSD03MMC
#endif

/* Chip IDs */
#define CHIP_TYPE_8267							0x00
#define CHIP_TYPE_8269							0x01
#define CHIP_TYPE_8258							0x02
#define CHIP_TYPE_8258_1M						0x03
#define CHIP_TYPE_8278							0x04
#define CHIP_TYPE_B91							0x05

#define CHIP_TYPE CHIP_TYPE_8258
#define	MCU_CORE_8258 	CHIP_TYPE_8258
#define MCU_CORE_TYPE	MCU_CORE_8258

#define MANUFACTURER_CODE_TELINK           	0x1141 // Telink ID

#define	IMAGE_TYPE			((CHIP_TYPE << 8) | BOARD_TYPE)
#define	FILE_VERSION		((APP_RELEASE << 24) | (APP_BUILD << 16) | (STACK_RELEASE << 8) | STACK_BUILD)
