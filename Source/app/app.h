#pragma once
#include "plat.h"
#define APP_NAME "Resonate"
#define APP_UPDATE_STATUS                         /* hold OCT- + OCT+: the app draws the boot loader countdown */
void app_update_status(unsigned state, unsigned ms);
#define APP_SPLASH_HOLD_MS 1500u   /* the name screen stays up until this long after power-on */
#define APP_TAGLINE "Physical Modeling"
#define APP_SPLASH_RGB RGB(91,194,212)
#define APP_BLOCK 512u                            /* 256 broke up on the FM-1; USB audio's ring (usb.c) is sized for 512 */
#define APP_CANVAS_PX 4096u
#define APP_USB_REC_GAIN_Q4 32u                   /* USB-C recording level: +6 dB (the synth peaks at -9..-18 dBFS) with a soft knee */
#define APP_TOUCH
enum { OBJ_SETTINGS, OBJ_PANEL, OBJ_BLE, OBJ_NOBJ };
#define APP_STORE_MAP {0xFC000u,0xDC000u,0xDE000u}   /* OBJ_SETTINGS at 0xFC000: the Elements sample bank owns 0x97000..0xDBFFF */
void app_init(void);
void app_render(int32_t*,uint32_t,uint32_t);
void app_frame(void);
void app_ui_init(void);
void app_input_only(void);
void app_panic(void);
void app_say(const char*,const char*);

#ifdef PLAT_HOST
#define APP_HOST_EXPECT
#define APP_HOST_CMD
#endif
