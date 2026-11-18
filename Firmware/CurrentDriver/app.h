#ifndef _APP_H_
#define _APP_H_
#include <avr/io.h>

#define HW_MAJOR 2
#define HW_MINOR 1

#if HW_MAJOR == 1
#define DAC_FULLSCALE 65535 // 16-bit resolution
#else
#define DAC_FULLSCALE 32767 // 15-bit resolution
#endif

/************************************************************************/
/* Enable the interrupts                                                */
/************************************************************************/
#define hwbp_app_enable_interrupts                                                               \
    PMIC_CTRL = PMIC_CTRL | PMIC_RREN_bm | PMIC_LOLVLEN_bm | PMIC_MEDLVLEN_bm | PMIC_HILVLEN_bm; \
    __asm volatile("sei");

/************************************************************************/
/* Initialize the application                                           */
/************************************************************************/
void hwbp_app_initialize(void);

#endif /* _APP_H_ */