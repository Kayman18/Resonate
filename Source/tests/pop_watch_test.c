/* 1.1: the click watch of app/app.c (click_watch), checked both ways: silent on loud bright sound, firing on a tick or a
 * step. gcc -O2 tests/pop_watch_test.c -lm -o /tmp/pop && /tmp/pop
 * Clean tones read a few counts only because this test starts them from silence with no note start to mask it. */
#include <stdio.h>
#include <stdint.h>
#include <math.h>
static unsigned pop_count; static int32_t pop_prev[2]; static uint32_t pop_floor;
enum { POP_JUMP = 250000, POP_OUTLIER = 8 };
static void watch(int32_t x){ const int32_t d=x-2*pop_prev[0]+pop_prev[1]; pop_prev[1]=pop_prev[0]; pop_prev[0]=x;
 const uint32_t m=(uint32_t)(d<0?-d:d); if(m>POP_JUMP&&m>POP_OUTLIER*pop_floor)++pop_count; pop_floor+=(int32_t)(m-pop_floor)>>6; }
static unsigned run(double f,double amp,int click,double clickamp){ pop_count=0;pop_prev[0]=pop_prev[1]=0;pop_floor=0;
 for(int i=0;i<44100;++i){ double v=amp*sin(2*M_PI*f*i/44100.0); if(click&&i==22050)v+=clickamp; /* a one-sample tick */
  if(click==2&&i>=22050)v+=clickamp; /* a step: dropped block edge */ watch((int32_t)(v*8388607)); } return pop_count; }
int main(){
 printf("bright 6 kHz sine at 60%% FS, clean:        %u\n",run(6000,.6,0,0));
 printf("bright 12 kHz sine at 90%% FS, clean:       %u\n",run(12000,.9,0,0));
 printf("200 Hz sine at 50%% + one-sample tick 10%%:  %u\n",run(200,.5,1,.10));
 printf("200 Hz sine at 50%% + step of 10%% FS:       %u\n",run(200,.5,2,.10));
 printf("2 kHz sine at 30%% + step of 25%% FS:        %u\n",run(2000,.3,2,.25));
 printf("silence then step to 5%% FS:               %u\n",run(200,0,2,.05));
 return 0; }
