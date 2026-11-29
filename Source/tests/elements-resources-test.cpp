#include <fstream>
#include <vector>
#include <iterator>
#include <cstring>
#include <cstdio>
#include "elements/resources.h"
int main(int argc,char**argv){if(argc!=2)return 4;std::ifstream f(argv[1],std::ios::binary);std::vector<char> bytes((std::istreambuf_iterator<char>(f)),{});if(bytes.size()!=282564)return 1;
if(memcmp(bytes.data()+64,elements::smp_sample_data,256026))return 2;
if(memcmp(bytes.data()+256092,elements::lut_sine,16388))return 2;
if(memcmp(bytes.data()+272480,elements::lut_env_increments,1032))return 2;
if(memcmp(bytes.data()+273512,elements::lut_env_linear,1032))return 2;
if(memcmp(bytes.data()+274544,elements::lut_env_expo,1032))return 2;
if(memcmp(bytes.data()+275576,elements::lut_env_quartic,1032))return 2;
if(memcmp(bytes.data()+276608,elements::lut_approx_svf_gain,1028))return 2;
if(memcmp(bytes.data()+277636,elements::lut_approx_svf_g,1028))return 2;
if(memcmp(bytes.data()+278664,elements::lut_approx_svf_r,1028))return 2;
if(memcmp(bytes.data()+279692,elements::lut_approx_svf_h,1028))return 2;
if(memcmp(bytes.data()+280720,elements::lut_4_decades,1028))return 2;
if(memcmp(bytes.data()+281748,elements::lut_fm_frequency_quantizer,516))return 2;
if(memcmp(bytes.data()+282264,elements::lut_detune_quantizer,260))return 2;
for(unsigned i=0;i<10;++i){uint32_t x;memcpy(&x,bytes.data()+282524+4*i,4);if(x!=elements::smp_boundaries[i])return 3;}
puts("PASS exact compiled Elements sample/table values match the external flash bank");}
