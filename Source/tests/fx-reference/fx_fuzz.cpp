#include <cstdio>
#include <cstring>
#include <cstdlib>
#include <cstdint>
#include "surface_fx.h"
extern "C" { void ref_fx_init(void); void ref_fx_reset(void); void ref_fx_process(float*,float*,unsigned,unsigned,FxSettings); }
static uint32_t st; static uint32_t rnd(){ st^=st<<13; st^=st>>17; st^=st<<5; return st; }
static float noise(){ return (int32_t)rnd()*(1.f/2147483648.f); }
int main(int argc,char**argv){
  unsigned seeds=atoi(argv[1]), blocks=atoi(argv[2]); static float L[512],R[512],L2[512],R2[512]; unsigned long calls=0;
  for(unsigned seed=1;seed<=seeds;++seed){ st=seed*2654435761u|1; fx_init(); ref_fx_init();
    FxSettings s={0,50,0,0,50,50,50}; unsigned active=0; float level=0.3f;
    for(unsigned b=0;b<blocks;++b){
      uint32_t r=rnd();
      if(r%9==0) s.chorus = rnd()%3? rnd()%101 : 0;
      if(r%11==0) s.depth = rnd()%101;
      if(r%13==0) s.model = rnd()%10;
      if(r%7==0) s.mix = rnd()%3? rnd()%101 : 0;
      if(r%17==0) s.decay = rnd()%101;
      if(r%19==0) s.damping = rnd()%101;
      if(r%23==0) s.motion = rnd()%101;
      if(r%5==0) active = rnd()%3 ? rnd()%5 : 0;
      if(r%29==0) level = (float[]){0.3f,4.f,1e-21f,1e-3f,0.f}[rnd()%5];
      if(r%97==0){ fx_reset(); ref_fx_reset(); }
      unsigned frames = rnd()%4? 512 : 1+rnd()%512;
      for(unsigned i=0;i<frames;i++){ float x = active? level*noise() : 0.f; L[i]=x; R[i]= (rnd()&1)? x : (active? level*noise():0.f); }
      memcpy(L2,L,frames*4); memcpy(R2,R,frames*4);
      fx_process(L,R,frames,active,s); ref_fx_process(L2,R2,frames,active,s); ++calls;
      if(memcmp(L,L2,frames*4)||memcmp(R,R2,frames*4)){ printf("DIFF seed %u block %u\n",seed,b); return 1; }
    }
  }
  printf("fuzz: %lu calls (%.1f s of audio) bit-identical to TEST18\n",calls,calls*512/44100.0);
}
