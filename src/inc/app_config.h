#ifndef _APP_CONFIG_H_
#define _APP_CONFIG_H_


#if defined(__cplusplus)
extern "C" {
#endif

#define VERSION 0x59	 // BCD format (0x34 -> '3.4')
#define EEP_SUP_VER 0x09 // EEP data minimum supported version

// DevID:
#include "config.h"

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
#define SERVICE_RNDS		0x10000000	// use Raindrop sensor
#define SERVICE_EXTENDED	0x80000000  //

#if BOARD_TYPE == BOARD_MHO_C401
#include "devices/mho_c401.h"
#elif BOARD_TYPE == BOARD_CGG1
#include "devices/cgg1.h"
#elif BOARD_TYPE == BOARD_CGDK2
#include "devices/cgdk2.h"
#elif BOARD_TYPE == BOARD_MHO_C401N
#include "devices/mho_c401n.h"
#elif BOARD_TYPE == BOARD_MJWSD05MMC
#include "devices/mjwsd05mmc.h"
#elif BOARD_TYPE == BOARD_LYWSD03MMC
#include "devices/lywsd03mmc.h"
#elif BOARD_TYPE == BOARD_MHO_C122
#include "devices/mho_c122.h"
#elif BOARD_TYPE == BOARD_MJWSD05MMC_EN
#include "devices/mjwsd05mmc.h"
#elif BOARD_TYPE == BOARD_MJWSD06MMC
#include "devices/mjwsd06mmc.h"
#elif BOARD_TYPE == BOARD_TB03F
#include "devices/tb03f.h"
#elif BOARD_TYPE == BOARD_TS0201
#include "devices/ts0201.h"
#elif BOARD_TYPE == BOARD_TNK01
#include "devices/tnk01.h"
#elif BOARD_TYPE == BOARD_TH03Z
#include "devices/th03z.h"
#elif BOARD_TYPE == BOARD_ZYZTH01
#include "devices/zyzth01.h"
#elif BOARD_TYPE == BOARD_ZYZTH02
#include "devices/zyzth02.h"
#elif BOARD_TYPE == BOARD_PLM1
#include "devices/plm1.h"
#elif BOARD_TYPE == BOARD_ZTH03
#include "devices/zth03.h"
#elif BOARD_TYPE == BOARD_LKTMZL02
#include "devices/lktmzl02.h"
#elif BOARD_TYPE == BOARD_ZTH05Z
#include "devices/zth05z.h"
#elif (BOARD_TYPE == BOARD_ZTH01) || (BOARD_TYPE == BOARD_ZTH02)
#include "devices/zth01_zth02.h"
#elif BOARD_TYPE == BOARD_ZG_227Z
#include "devices/zg_227z.h"
#elif BOARD_TYPE == BOARD_ZG303Z
#include "devices/zg303z.h"
#elif BOARD_TYPE == BOARD_ZBEACON_TH01
#include "devices/zbeacon_th01.h"
#elif BOARD_TYPE == BOARD_ZB_MC
#include "devices/zb_mc.h"
#elif BOARD_TYPE == BOARD_ZBEACON2TH01
#include "devices/zbeacon2th01.h"
#elif BOARD_TYPE == BOARD_LYWSD02MMC
#include "devices/lywsd02mmc.h"
#elif BOARD_TYPE == BOARD_ZG204ZL
#include "devices/zg204zl.h"
#elif BOARD_TYPE == BOARD_ZG204ZV
#include "devices/zg204zv.h"
#elif BOARD_TYPE == BOARD_TS0201_WING
#include "devices/ts0201_wing.h"
#elif BOARD_TYPE == BOARD_ZBEACON2TH01_SHTC3
#include "devices/zbeacon2th01_shtc3.h"
#elif BOARD_TYPE == BOARD_TH03_ZBPS
#include "devices/th03_zbps.h"
#elif BOARD_TYPE == BOARD_MJWSD07MMC
#include "devices/mjwsd07mmc.h"
#else 
#error ("BOARD_TYPE = ?")
#endif

#ifndef USE_BLE_INFO_CHR_UUID
#define USE_BLE_INFO_CHR_UUID 	1 // = 1 enable Device Information Characteristics
#endif

#ifndef SENSOR_SLEEP_MEASURE
#define SENSOR_SLEEP_MEASURE	1
#endif

#if !defined(SERIAL_STR) && !defined(MI_HW_VER_FADDR)
#define USE_FLASH_SERIAL_UID	1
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

#define CONN_IDLE_TIMEOUT_SEC	255

#ifndef CONN_IDLE_TIMEOUT_SEC
#define CONN_IDLE_TIMEOUT_SEC	0
#elif CONN_IDLE_TIMEOUT_SEC > 0 && CONN_IDLE_TIMEOUT_SEC < 255
#warning "Recommended timeout interval for an idle connection: 255 seconds or more!"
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

/* BOARD_LYWSD03MMC Average consumption (Show battery on, Comfort on, advertising 2.0 sec, measure 10 sec):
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

