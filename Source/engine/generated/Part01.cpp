#include "../NativeState.h"

// Generated Surface v1.2.4 translation from Resonate v0.59.
// FM-1 port replaces standard library wrappers and exception exits.
#ifdef NATIVE_TRACE
void nativeTrace(SurfaceState&,uint32_t);
#define TRACE(a) nativeTrace(*this,a);
#else
#define TRACE(a)
#endif
uint32_t SurfaceState::part01(uint32_t entry) {
    switch (entry) {
    case 0x8000deeu: goto L8000dee;
    case 0x8000df2u: goto L8000df2;
    case 0x8000e24u: goto L8000e24;
    case 0x8000e34u: goto L8000e34;
    case 0x8000e40u: goto L8000e40;
    case 0x8000e4cu: goto L8000e4c;
    case 0x8000e60u: goto L8000e60;
    case 0x8000e6cu: goto L8000e6c;
    case 0x8000e7eu: goto L8000e7e;
    case 0x8000ec0u: goto L8000ec0;
    case 0x8000eeau: goto L8000eea;
    case 0x8000f64u: goto L8000f64;
    case 0x8000f74u: goto L8000f74;
    case 0x8000f84u: goto L8000f84;
    case 0x8000f8cu: goto L8000f8c;
    case 0x8000fc8u: goto L8000fc8;
    case 0x8000fd4u: goto L8000fd4;
    case 0x8000feeu: goto L8000fee;
    case 0x8001100u: goto L8001100;
    case 0x800110eu: goto L800110e;
    case 0x8001126u: goto L8001126;
    case 0x8001228u: goto L8001228;
    case 0x8001234u: goto L8001234;
    case 0x800124au: goto L800124a;
    case 0x8001256u: goto L8001256;
    case 0x800126cu: goto L800126c;
    case 0x8001278u: goto L8001278;
    case 0x8001284u: goto L8001284;
    case 0x8001296u: goto L8001296;
    case 0x8001320u: goto L8001320;
    default: fault = true; return 0;
    }
L8000dee: {TRACE(0x8000dee);r[14]=0x8000df3u; return 0x80116dcu;} // bl #0x80116dc
L8000df2: {TRACE(0x8000df2);{uint32_t ad=r[5]+(3372);r[2]=read<uint8_t>(ad);}goto L8000df6;} // ldrb.w r2, [r5, #0xd2c]
L8000df6: {TRACE(0x8000df6);r[3] = (r[5]+3372u);goto L8000dfa;} // addw r3, r5, #0xd2c
L8000dfa: {TRACE(0x8000dfa);r[1] = (r[4]+912u);goto L8000dfe;} // add.w r1, r4, #0x390
L8000dfe: {TRACE(0x8000dfe);sub(r[2],2u);goto L8000e00;} // cmp r2, #2
L8000e00: {TRACE(0x8000e00);f[0]=f[16];goto L8000e04;} // vmov.f32 s0, s16
L8000e04: {TRACE(0x8000e04);r[0] = (r[4]+732u);goto L8000e08;} // add.w r0, r4, #0x2dc
L8000e08: {TRACE(0x8000e08);r[8] = 7508u;goto L8000e0c;} // movw r8, #0x1d54
L8000e0c: {TRACE(0x8000e0c);goto L8000e0e;} // it hs
L8000e0e: {if(c){TRACE(0x8000e0e);r[2] = 2u;}goto L8000e10;} // movs r2, #2
L8000e10: {TRACE(0x8000e10);r[8] = (r[8]+r[4]);goto L8000e12;} // add r8, r4
L8000e12: {TRACE(0x8000e12);{uint32_t ad=r[5]+(3384);write<uint32_t>(ad,r[2]);}goto L8000e16;} // str.w r2, [r5, #0xd38]
L8000e16: {TRACE(0x8000e16);{uint32_t ad=134221336u+(280);r[2]=read<uint32_t>(ad);}goto L8000e18;} // ldr r2, [pc, #0x118]
L8000e18: {TRACE(0x8000e18);{uint32_t ad=r[3]+(4);write<uint32_t>(ad,r[2]);}goto L8000e1a;} // str r2, [r3, #4]
L8000e1a: {TRACE(0x8000e1a);r[2] = 1024u;goto L8000e1e;} // mov.w r2, #0x400
L8000e1e: {TRACE(0x8000e1e);r[3] = nz(1u);goto L8000e20;} // movs r3, #1
L8000e20: {TRACE(0x8000e20);r[14]=0x8000e25u; return 0x8011904u;} // bl #0x8011904
L8000e24: {TRACE(0x8000e24);f[0]=f[16];goto L8000e28;} // vmov.f32 s0, s16
L8000e28: {TRACE(0x8000e28);r[0] = (r[4]+784u);goto L8000e2c;} // add.w r0, r4, #0x310
L8000e2c: {TRACE(0x8000e2c);{uint32_t ad=r[4]+(732);write<uint32_t>(ad,s[17]);}goto L8000e30;} // vstr s17, [r4, #0x2dc]
L8000e30: {TRACE(0x8000e30);r[14]=0x8000e35u; return 0x8011860u;} // bl #0x8011860
L8000e34: {TRACE(0x8000e34);f[0]=f[16];goto L8000e38;} // vmov.f32 s0, s16
L8000e38: {TRACE(0x8000e38);r[0] = (r[4]+812u);goto L8000e3c;} // add.w r0, r4, #0x32c
L8000e3c: {TRACE(0x8000e3c);r[14]=0x8000e41u; return 0x8011860u;} // bl #0x8011860
L8000e40: {TRACE(0x8000e40);f[0]=f[16];goto L8000e44;} // vmov.f32 s0, s16
L8000e44: {TRACE(0x8000e44);r[0] = (r[4]+840u);goto L8000e48;} // add.w r0, r4, #0x348
L8000e48: {TRACE(0x8000e48);r[14]=0x8000e4du; return 0x8005e10u;} // bl #0x8005e10
L8000e4c: {TRACE(0x8000e4c);f[0]=f[16];goto L8000e50;} // vmov.f32 s0, s16
L8000e50: {TRACE(0x8000e50);r[0] = (r[4]+664u);goto L8000e54;} // add.w r0, r4, #0x298
L8000e54: {TRACE(0x8000e54);{uint32_t ad=r[4]+(860);write<uint32_t>(ad,r[6]);}goto L8000e58;} // str.w r6, [r4, #0x35c]
L8000e58: {TRACE(0x8000e58);{uint32_t ad=r[4]+(864);write<uint32_t>(ad,r[6]);}goto L8000e5c;} // str.w r6, [r4, #0x360]
L8000e5c: {TRACE(0x8000e5c);r[14]=0x8000e61u; return 0x8011438u;} // bl #0x8011438
L8000e60: {TRACE(0x8000e60);f[0]=f[16];goto L8000e64;} // vmov.f32 s0, s16
L8000e64: {TRACE(0x8000e64);r[0] = (r[4]+692u);goto L8000e68;} // add.w r0, r4, #0x2b4
L8000e68: {TRACE(0x8000e68);r[14]=0x8000e6du; return 0x8011438u;} // bl #0x8011438
L8000e6c: {TRACE(0x8000e6c);r[0] = 4368u;goto L8000e70;} // movw r0, #0x1110
L8000e70: {TRACE(0x8000e70);f[0]=f[16];goto L8000e74;} // vmov.f32 s0, s16
L8000e74: {TRACE(0x8000e74);r[0] = (r[0]+r[7]);goto L8000e76;} // add r0, r7
L8000e76: {TRACE(0x8000e76);r[7] = 7880u;goto L8000e7a;} // movw r7, #0x1ec8
L8000e7a: {TRACE(0x8000e7a);r[14]=0x8000e7fu; return 0x8011b84u;} // bl #0x8011b84
L8000e7e: {TRACE(0x8000e7e);r[3] = nz(0u);goto L8000e80;} // movs r3, #0
L8000e80: {TRACE(0x8000e80);{uint32_t ad=r[4]+(724);write<uint32_t>(ad,r[6]);}goto L8000e84;} // str.w r6, [r4, #0x2d4]
L8000e84: {TRACE(0x8000e84);f[0]=f[16];goto L8000e88;} // vmov.f32 s0, s16
L8000e88: {TRACE(0x8000e88);{uint32_t ad=r[4]+(908);write<uint8_t>(ad,r[3]);}goto L8000e8c;} // strb.w r3, [r4, #0x38c]
L8000e8c: {TRACE(0x8000e8c);r[0] = (r[4]+36u);goto L8000e90;} // add.w r0, r4, #0x24
L8000e90: {TRACE(0x8000e90);{uint32_t ad=r[5]+(928);write<uint8_t>(ad,r[3]);}goto L8000e94;} // strb.w r3, [r5, #0x3a0]
L8000e94: {TRACE(0x8000e94);r[3] = 1056964608u;goto L8000e98;} // mov.w r3, #0x3f000000
L8000e98: {TRACE(0x8000e98);{uint32_t ad=r[5]+(936);write<uint32_t>(ad,s[17]);}goto L8000e9c;} // vstr s17, [r5, #0x3a8]
L8000e9c: {TRACE(0x8000e9c);r[7] = (r[7]+r[4]);goto L8000e9e;} // add r7, r4
L8000e9e: {TRACE(0x8000e9e);{uint32_t ad=r[5]+(932);write<uint32_t>(ad,r[3]);}goto L8000ea2;} // str.w r3, [r5, #0x3a4]
L8000ea2: {TRACE(0x8000ea2);{uint32_t ad=134221476u+(96);r[3]=read<uint32_t>(ad);}goto L8000ea4;} // ldr r3, [pc, #0x60]
L8000ea4: {TRACE(0x8000ea4);{uint32_t ad=r[5]+(940);write<uint32_t>(ad,r[3]);}goto L8000ea8;} // str.w r3, [r5, #0x3ac]
L8000ea8: {TRACE(0x8000ea8);{uint32_t ad=134221484u+(136);r[3]=read<uint32_t>(ad);}goto L8000eaa;} // ldr r3, [pc, #0x88]
L8000eaa: {TRACE(0x8000eaa);{uint32_t ad=r[4]+(52);write<uint32_t>(ad,r[6]);}goto L8000eac;} // str r6, [r4, #0x34]
L8000eac: {TRACE(0x8000eac);{uint32_t ad=r[4]+(56);write<uint32_t>(ad,r[3]);}goto L8000eae;} // str r3, [r4, #0x38]
L8000eae: {TRACE(0x8000eae);{uint32_t ad=134221488u+(136);r[3]=read<uint32_t>(ad);}goto L8000eb0;} // ldr r3, [pc, #0x88]
L8000eb0: {TRACE(0x8000eb0);{uint32_t ad=r[4]+(64);write<uint32_t>(ad,r[6]);}goto L8000eb2;} // str r6, [r4, #0x40]
L8000eb2: {TRACE(0x8000eb2);{uint32_t ad=r[4]+(60);write<uint32_t>(ad,r[3]);}goto L8000eb4;} // str r3, [r4, #0x3c]
L8000eb4: {TRACE(0x8000eb4);{uint32_t ad=134221496u+(132);r[3]=read<uint32_t>(ad);}goto L8000eb6;} // ldr r3, [pc, #0x84]
L8000eb6: {TRACE(0x8000eb6);{uint32_t ad=r[4]+(48);write<uint32_t>(ad,s[18]);}goto L8000eba;} // vstr s18, [r4, #0x30]
L8000eba: {TRACE(0x8000eba);{uint32_t ad=r[4]+(68);write<uint32_t>(ad,r[3]);}goto L8000ebc;} // str r3, [r4, #0x44]
L8000ebc: {TRACE(0x8000ebc);r[14]=0x8000ec1u; return 0x8011b84u;} // bl #0x8011b84
L8000ec0: {TRACE(0x8000ec0);r[3] = (r[5]+3412u);goto L8000ec4;} // addw r3, r5, #0xd54
L8000ec4: {TRACE(0x8000ec4);{uint32_t ad=134221512u+(120);r[2]=read<uint32_t>(ad);}goto L8000ec6;} // ldr r2, [pc, #0x78]
L8000ec6: {TRACE(0x8000ec6);f[0]=f[16];goto L8000eca;} // vmov.f32 s0, s16
L8000eca: {TRACE(0x8000eca);{uint32_t ad=r[3]+(12);write<uint32_t>(ad,r[6]);}goto L8000ecc;} // str r6, [r3, #0xc]
L8000ecc: {TRACE(0x8000ecc);r[1] = (r[4]+8032u);goto L8000ed0;} // add.w r1, r4, #0x1f60
L8000ed0: {TRACE(0x8000ed0);{uint32_t ad=r[3]+(8);write<uint32_t>(ad,r[6]);}goto L8000ed2;} // str r6, [r3, #8]
L8000ed2: {TRACE(0x8000ed2);r[0] = (r[8]+32u);goto L8000ed6;} // add.w r0, r8, #0x20
L8000ed6: {TRACE(0x8000ed6);{uint32_t ad=r[3]+(16);write<uint32_t>(ad,r[6]);}goto L8000ed8;} // str r6, [r3, #0x10]
L8000ed8: {TRACE(0x8000ed8);r[6] = 7592u;goto L8000edc;} // movw r6, #0x1da8
L8000edc: {TRACE(0x8000edc);{uint32_t ad=r[3]+(4);write<uint32_t>(ad,r[2]);}goto L8000ede;} // str r2, [r3, #4]
L8000ede: {TRACE(0x8000ede);r[3] = nz(1u);goto L8000ee0;} // movs r3, #1
L8000ee0: {TRACE(0x8000ee0);r[2] = 256u;goto L8000ee4;} // mov.w r2, #0x100
L8000ee4: {TRACE(0x8000ee4);r[6] = (r[6]+r[4]);goto L8000ee6;} // add r6, r4
L8000ee6: {TRACE(0x8000ee6);r[14]=0x8000eebu; return 0x8011904u;} // bl #0x8011904
L8000eea: {TRACE(0x8000eea);r[3] = (r[5]+3444u);goto L8000eee;} // addw r3, r5, #0xd74
L8000eee: {TRACE(0x8000eee);{uint32_t ad=134221552u+(84);r[2]=read<uint32_t>(ad);}goto L8000ef0;} // ldr r2, [pc, #0x54]
L8000ef0: {TRACE(0x8000ef0);{uint32_t ad=r[3];write<uint32_t>(ad,s[17]);}goto L8000ef4;} // vstr s17, [r3]
L8000ef4: {TRACE(0x8000ef4);{uint32_t ad=r[3]+(8);write<uint32_t>(ad,r[2]);}goto L8000ef6;} // str r2, [r3, #8]
L8000ef6: {TRACE(0x8000ef6);{uint32_t ad=134221560u+(80);r[2]=read<uint32_t>(ad);}goto L8000ef8;} // ldr r2, [pc, #0x50]
L8000ef8: {TRACE(0x8000ef8);{uint32_t ad=r[3]+(12);write<uint32_t>(ad,r[2]);}goto L8000efa;} // str r2, [r3, #0xc]
L8000efa: {TRACE(0x8000efa);goto L8000f58;} // b #0x8000f58
L8000f58: {TRACE(0x8000f58);r[0] = r[6];goto L8000f5a;} // mov r0, r6
L8000f5a: {TRACE(0x8000f5a);r[6] = add(r[6],48u);goto L8000f5c;} // adds r6, #0x30
L8000f5c: {TRACE(0x8000f5c);f[0]=f[16];goto L8000f60;} // vmov.f32 s0, s16
L8000f60: {TRACE(0x8000f60);r[14]=0x8000f65u; return 0x8011748u;} // bl #0x8011748
L8000f64: {TRACE(0x8000f64);sub(r[6],r[7]);goto L8000f66;} // cmp r6, r7
L8000f66: {TRACE(0x8000f66);if(!z) goto L8000f58;goto L8000f68;} // bne #0x8000f58
L8000f68: {TRACE(0x8000f68);r[0] = (r[8]+420u);goto L8000f6c;} // add.w r0, r8, #0x1a4
L8000f6c: {TRACE(0x8000f6c);f[0]=f[16];goto L8000f70;} // vmov.f32 s0, s16
L8000f70: {TRACE(0x8000f70);r[14]=0x8000f75u; return 0x8011250u;} // bl #0x8011250
L8000f74: {TRACE(0x8000f74);r[0] = (r[8]+372u);goto L8000f78;} // add.w r0, r8, #0x174
L8000f78: {TRACE(0x8000f78);f[0]=f[16];goto L8000f7c;} // vmov.f32 s0, s16
L8000f7c: {TRACE(0x8000f7c);r[7] = 5044u;goto L8000f80;} // movw r7, #0x13b4
L8000f80: {TRACE(0x8000f80);r[14]=0x8000f85u; return 0x8011b84u;} // bl #0x8011b84
L8000f84: {TRACE(0x8000f84);r[0] = (r[8]+388u);goto L8000f88;} // add.w r0, r8, #0x184
L8000f88: {TRACE(0x8000f88);r[14]=0x8000f8du; return 0x80116dcu;} // bl #0x80116dc
L8000f8c: {TRACE(0x8000f8c);r[3] = (r[5]+3832u);goto L8000f90;} // addw r3, r5, #0xef8
L8000f90: {TRACE(0x8000f90);{uint32_t ad=134221716u+(796);r[2]=read<uint32_t>(ad);}goto L8000f92;} // ldr r2, [pc, #0x31c]
L8000f92: {TRACE(0x8000f92);r[1] = nz(0u);goto L8000f94;} // movs r1, #0
L8000f94: {TRACE(0x8000f94);r[8] = 5268u;goto L8000f98;} // movw r8, #0x1494
L8000f98: {TRACE(0x8000f98);r[6] = 5528u;goto L8000f9c;} // movw r6, #0x1598
L8000f9c: {TRACE(0x8000f9c);{uint32_t ad=r[5]+(3812);write<uint32_t>(ad,r[1]);}goto L8000fa0;} // str.w r1, [r5, #0xee4]
L8000fa0: {TRACE(0x8000fa0);r[9] = 5544u;goto L8000fa4;} // movw sb, #0x15a8
L8000fa4: {TRACE(0x8000fa4);{uint32_t ad=r[3]+(32);write<uint32_t>(ad,r[2]);}goto L8000fa6;} // str r2, [r3, #0x20]
L8000fa6: {TRACE(0x8000fa6);r[8] = (r[8]+r[4]);goto L8000fa8;} // add r8, r4
L8000fa8: {TRACE(0x8000fa8);{uint32_t ad=134221740u+(776);r[2]=read<uint32_t>(ad);}goto L8000faa;} // ldr r2, [pc, #0x308]
L8000faa: {TRACE(0x8000faa);r[7] = (r[7]+r[4]);goto L8000fac;} // add r7, r4
L8000fac: {TRACE(0x8000fac);r[6] = (r[6]+r[4]);goto L8000fae;} // add r6, r4
L8000fae: {TRACE(0x8000fae);r[9] = (r[9]+r[4]);goto L8000fb0;} // add sb, r4
L8000fb0: {TRACE(0x8000fb0);{uint32_t ad=r[3]+(8);write<uint32_t>(ad,r[2]);}goto L8000fb2;} // str r2, [r3, #8]
L8000fb2: {TRACE(0x8000fb2);{uint32_t ad=134221748u+(772);r[2]=read<uint32_t>(ad);}goto L8000fb4;} // ldr r2, [pc, #0x304]
L8000fb4: {TRACE(0x8000fb4);{uint32_t ad=r[3]+(12);write<uint32_t>(ad,r[2]);}goto L8000fb6;} // str r2, [r3, #0xc]
L8000fb6: {TRACE(0x8000fb6);f[17]=1.0f;goto L8000fba;} // vmov.f32 s17, #1.000000e+00
L8000fba: {TRACE(0x8000fba);r[0] = r[8];goto L8000fbc;} // mov r0, r8
L8000fbc: {TRACE(0x8000fbc);f[0]=f[16];goto L8000fc0;} // vmov.f32 s0, s16
L8000fc0: {TRACE(0x8000fc0);r[8] = (r[8]+40u);goto L8000fc4;} // add.w r8, r8, #0x28
L8000fc4: {TRACE(0x8000fc4);r[14]=0x8000fc9u; return 0x8005cc4u;} // bl #0x8005cc4
L8000fc8: {TRACE(0x8000fc8);r[0] = r[7];goto L8000fca;} // mov r0, r7
L8000fca: {TRACE(0x8000fca);f[0]=f[16];goto L8000fce;} // vmov.f32 s0, s16
L8000fce: {TRACE(0x8000fce);r[7] = add(r[7],56u);goto L8000fd0;} // adds r7, #0x38
L8000fd0: {TRACE(0x8000fd0);r[14]=0x8000fd5u; return 0x8011250u;} // bl #0x8011250
L8000fd4: {TRACE(0x8000fd4);write<uint32_t>(r[6]+0,s[17]);r[6]+=4;goto L8000fd8;} // vstmia r6!, {s17}
L8000fd8: {TRACE(0x8000fd8);sub(r[6],r[9]);goto L8000fda;} // cmp r6, sb
L8000fda: {TRACE(0x8000fda);{uint32_t ad=r[6]+(12);write<uint32_t>(ad,s[17]);}goto L8000fde;} // vstr s17, [r6, #0xc]
L8000fde: {TRACE(0x8000fde);if(!z) goto L8000fb6;goto L8000fe0;} // bne #0x8000fb6
L8000fe0: {TRACE(0x8000fe0);r[0] = 5428u;goto L8000fe4;} // movw r0, #0x1534
L8000fe4: {TRACE(0x8000fe4);f[0]=f[16];goto L8000fe8;} // vmov.f32 s0, s16
L8000fe8: {TRACE(0x8000fe8);r[0] = (r[0]+r[4]);goto L8000fea;} // add r0, r4
L8000fea: {TRACE(0x8000fea);r[14]=0x8000fefu; return 0x8005cc4u;} // bl #0x8005cc4
L8000fee: {TRACE(0x8000fee);{uint32_t ad=134221808u+(716);r[2]=read<uint32_t>(ad);}goto L8000ff0;} // ldr r2, [pc, #0x2cc]
L8000ff0: {TRACE(0x8000ff0);r[3] = (r[5]+1332u);goto L8000ff4;} // addw r3, r5, #0x534
L8000ff4: {TRACE(0x8000ff4);f[15]=f[17];goto L8000ff8;} // vmov.f32 s15, s17
L8000ff8: {TRACE(0x8000ff8);{uint32_t ad=r[3]+(4);write<uint32_t>(ad,r[2]);}goto L8000ffa;} // str r2, [r3, #4]
L8000ffa: {TRACE(0x8000ffa);r[3] = (r[5]+1464u);goto L8000ffe;} // add.w r3, r5, #0x5b8
L8000ffe: {TRACE(0x8000ffe);r[2] = nz(0u);goto L8001000;} // movs r2, #0
L8001000: {TRACE(0x8001000);{uint32_t ad=r[3];write<uint32_t>(ad,r[2]);}goto L8001002;} // str r2, [r3]
L8001002: {TRACE(0x8001002);r[2] = (r[5]+1468u);goto L8001006;} // addw r2, r5, #0x5bc
L8001006: {TRACE(0x8001006);r[3] = (r[4]+5568u);goto L800100a;} // add.w r3, r4, #0x15c0
L800100a: {TRACE(0x800100a);{uint32_t ad=r[2];write<uint32_t>(ad,s[17]);}goto L800100e;} // vstr s17, [r2]
L800100e: {TRACE(0x800100e);{uint32_t ad=134221840u+(688);r[2]=read<uint32_t>(ad);}goto L8001010;} // ldr r2, [pc, #0x2b0]
L8001010: {TRACE(0x8001010);{uint32_t ad=r[3];write<uint32_t>(ad,s[17]);}goto L8001014;} // vstr s17, [r3]
L8001014: {TRACE(0x8001014);r[3] = (r[5]+1428u);goto L8001018;} // addw r3, r5, #0x594
L8001018: {TRACE(0x8001018);{uint32_t ad=r[3];write<uint32_t>(ad,r[2]);}goto L800101a;} // str r2, [r3]
L800101a: {TRACE(0x800101a);r[3] = 5972u;goto L800101e;} // movw r3, #0x1754
L800101e: {TRACE(0x800101e);r[2] = 5572u;goto L8001022;} // movw r2, #0x15c4
L8001022: {TRACE(0x8001022);r[3] = (r[3]+r[4]);goto L8001024;} // add r3, r4
L8001024: {TRACE(0x8001024);r[2] = (r[2]+r[4]);goto L8001026;} // add r2, r4
L8001026: {TRACE(0x8001026);r[3]-=4;write<uint32_t>(r[3]+0,s[15]);goto L800102a;} // vstmdb r3!, {s15}
L800102a: {TRACE(0x800102a);sub(r[3],r[2]);goto L800102c;} // cmp r3, r2
L800102c: {TRACE(0x800102c);{uint32_t ad=134221872u+(660);s[14]=read<uint32_t>(ad);}goto L8001030;} // vldr s14, [pc, #0x294]
L8001030: {TRACE(0x8001030);f[15]=(f[15]*f[14]);goto L8001034;} // vmul.f32 s15, s15, s14
L8001034: {TRACE(0x8001034);if(!z) goto L8001026;goto L8001036;} // bne #0x8001026
L8001036: {TRACE(0x8001036);r[1] = (r[5]+1872u);goto L800103a;} // add.w r1, r5, #0x750
L800103a: {TRACE(0x800103a);r[2] = 1065353216u;goto L800103e;} // mov.w r2, #0x3f800000
L800103e: {TRACE(0x800103e);r[3] = (r[5]+1432u);goto L8001042;} // add.w r3, r5, #0x598
L8001042: {TRACE(0x8001042);r[11] = (r[4]+5536u);goto L8001046;} // add.w fp, r4, #0x15a0
L8001046: {TRACE(0x8001046);{uint32_t ad=r[1];r[8]=read<uint32_t>(ad);}goto L800104a;} // ldr.w r8, [r1]
L800104a: {TRACE(0x800104a);r[1] = (r[5]+1836u);goto L800104e;} // addw r1, r5, #0x72c
L800104e: {TRACE(0x800104e);{uint32_t ad=r[3];write<uint32_t>(ad,r[2]);}goto L8001050;} // str r2, [r3]
L8001050: {TRACE(0x8001050);r[3] = (r[5]+1436u);goto L8001054;} // addw r3, r5, #0x59c
L8001054: {TRACE(0x8001054);{uint32_t ad=r[1];s[13]=read<uint32_t>(ad);}goto L8001058;} // vldr s13, [r1]
L8001058: {TRACE(0x8001058);r[1] = (r[5]+1744u);goto L800105c;} // add.w r1, r5, #0x6d0
L800105c: {TRACE(0x800105c);f[12]=15.0f;goto L8001060;} // vmov.f32 s12, #1.500000e+01
L8001060: {TRACE(0x8001060);r[10] = 5976u;goto L8001064;} // movw sl, #0x1758
L8001064: {TRACE(0x8001064);{uint32_t ad=r[1];s[14]=read<uint32_t>(ad);}goto L8001068;} // vldr s14, [r1]
L8001068: {TRACE(0x8001068);r[1] = 1056964608u;goto L800106c;} // mov.w r1, #0x3f000000
L800106c: {TRACE(0x800106c);r[10] = (r[10]+r[4]);goto L800106e;} // add sl, r4
L800106e: {TRACE(0x800106e);r[7] = 6200u;goto L8001072;} // movw r7, #0x1838
L8001072: {TRACE(0x8001072);{uint32_t ad=r[3];write<uint32_t>(ad,r[1]);}goto L8001074;} // str r1, [r3]
L8001074: {TRACE(0x8001074);r[6] = 6460u;goto L8001078;} // movw r6, #0x193c
L8001078: {TRACE(0x8001078);{uint32_t ad=r[11];write<uint32_t>(ad,r[2]);}goto L800107c;} // str.w r2, [fp]
L800107c: {TRACE(0x800107c);r[11] = (r[5]+1444u);goto L8001080;} // addw fp, r5, #0x5a4
L8001080: {TRACE(0x8001080);r[9] = 6476u;goto L8001084;} // movw sb, #0x194c
L8001084: {TRACE(0x8001084);f[15]=-10.0f;goto L8001088;} // vmov.f32 s15, #-1.000000e+01
L8001088: {TRACE(0x8001088);{uint32_t ad=r[11];write<uint32_t>(ad,s[12]);}goto L800108c;} // vstr s12, [fp]
L800108c: {TRACE(0x800108c);r[11] = (r[5]+1448u);goto L8001090;} // add.w fp, r5, #0x5a8
L8001090: {TRACE(0x8001090);{uint32_t ad=134221972u+(572);r[14]=read<uint32_t>(ad);}goto L8001094;} // ldr.w lr, [pc, #0x23c]
L8001094: {TRACE(0x8001094);r[3] = (r[5]+1372u);goto L8001098;} // addw r3, r5, #0x55c
L8001098: {TRACE(0x8001098);{uint32_t ad=r[11];write<uint32_t>(ad,r[8]);}goto L800109c;} // str.w r8, [fp]
L800109c: {TRACE(0x800109c);r[11] = (r[5]+1452u);goto L80010a0;} // addw fp, r5, #0x5ac
L80010a0: {TRACE(0x80010a0);{uint32_t ad=134221988u+(548);r[0]=read<uint32_t>(ad);}goto L80010a2;} // ldr r0, [pc, #0x224]
L80010a2: {TRACE(0x80010a2);r[12] = (r[5]+1060u);goto L80010a6;} // addw ip, r5, #0x424
L80010a6: {TRACE(0x80010a6);{uint32_t ad=r[11];write<uint32_t>(ad,s[13]);}goto L80010aa;} // vstr s13, [fp]
L80010aa: {TRACE(0x80010aa);r[11] = (r[5]+1456u);goto L80010ae;} // add.w fp, r5, #0x5b0
L80010ae: {TRACE(0x80010ae);r[1] = (r[5]+1116u);goto L80010b2;} // addw r1, r5, #0x45c
L80010b2: {TRACE(0x80010b2);r[7] = (r[7]+r[4]);goto L80010b4;} // add r7, r4
L80010b4: {TRACE(0x80010b4);{uint32_t ad=r[11];write<uint32_t>(ad,r[8]);}goto L80010b8;} // str.w r8, [fp]
L80010b8: {TRACE(0x80010b8);r[8] = (r[5]+1460u);goto L80010bc;} // addw r8, r5, #0x5b4
L80010bc: {TRACE(0x80010bc);r[6] = (r[6]+r[4]);goto L80010be;} // add r6, r4
L80010be: {TRACE(0x80010be);r[9] = (r[9]+r[4]);goto L80010c0;} // add sb, r4
L80010c0: {TRACE(0x80010c0);{uint32_t ad=r[8];write<uint32_t>(ad,s[14]);}goto L80010c4;} // vstr s14, [r8]
L80010c4: {TRACE(0x80010c4);r[8] = r[10];goto L80010c6;} // mov r8, sl
L80010c6: {TRACE(0x80010c6);{uint32_t ad=r[5]+(956);write<uint32_t>(ad,r[14]);}goto L80010ca;} // str.w lr, [r5, #0x3bc]
L80010ca: {TRACE(0x80010ca);{uint32_t ad=r[5]+(1012);write<uint32_t>(ad,r[14]);}goto L80010ce;} // str.w lr, [r5, #0x3f4]
L80010ce: {TRACE(0x80010ce);{uint32_t ad=r[12]+(8);write<uint32_t>(ad,r[14]);}goto L80010d2;} // str.w lr, [ip, #8]
L80010d2: {TRACE(0x80010d2);{uint32_t ad=r[1]+(8);write<uint32_t>(ad,r[14]);}goto L80010d6;} // str.w lr, [r1, #8]
L80010d6: {TRACE(0x80010d6);{uint32_t ad=r[5]+(960);write<uint32_t>(ad,r[0]);}goto L80010da;} // str.w r0, [r5, #0x3c0]
L80010da: {TRACE(0x80010da);{uint32_t ad=r[5]+(1016);write<uint32_t>(ad,r[0]);}goto L80010de;} // str.w r0, [r5, #0x3f8]
L80010de: {TRACE(0x80010de);{uint32_t ad=r[12]+(12);write<uint32_t>(ad,r[0]);}goto L80010e2;} // str.w r0, [ip, #0xc]
L80010e2: {TRACE(0x80010e2);{uint32_t ad=r[1]+(12);write<uint32_t>(ad,r[0]);}goto L80010e4;} // str r0, [r1, #0xc]
L80010e4: {TRACE(0x80010e4);{uint32_t ad=r[5]+(980);write<uint32_t>(ad,s[15]);}goto L80010e8;} // vstr s15, [r5, #0x3d4]
L80010e8: {TRACE(0x80010e8);{uint32_t ad=r[3];write<uint32_t>(ad,s[16]);}goto L80010ec;} // vstr s16, [r3]
L80010ec: {TRACE(0x80010ec);{uint32_t ad=r[3]+(28);write<uint32_t>(ad,r[2]);}goto L80010ee;} // str r2, [r3, #0x1c]
L80010ee: {TRACE(0x80010ee);{uint32_t ad=r[3]+(52);write<uint32_t>(ad,r[2]);}goto L80010f0;} // str r2, [r3, #0x34]
L80010f0: {TRACE(0x80010f0);f[17]=1.0f;goto L80010f4;} // vmov.f32 s17, #1.000000e+00
L80010f4: {TRACE(0x80010f4);r[0] = r[7];goto L80010f6;} // mov r0, r7
L80010f6: {TRACE(0x80010f6);f[0]=f[16];goto L80010fa;} // vmov.f32 s0, s16
L80010fa: {TRACE(0x80010fa);r[7] = add(r[7],40u);goto L80010fc;} // adds r7, #0x28
L80010fc: {TRACE(0x80010fc);r[14]=0x8001101u; return 0x8005cc4u;} // bl #0x8005cc4
L8001100: {TRACE(0x8001100);r[0] = r[8];goto L8001102;} // mov r0, r8
L8001102: {TRACE(0x8001102);f[0]=f[16];goto L8001106;} // vmov.f32 s0, s16
L8001106: {TRACE(0x8001106);r[8] = (r[8]+56u);goto L800110a;} // add.w r8, r8, #0x38
L800110a: {TRACE(0x800110a);r[14]=0x800110fu; return 0x8011250u;} // bl #0x8011250
L800110e: {TRACE(0x800110e);write<uint32_t>(r[6]+0,s[17]);r[6]+=4;goto L8001112;} // vstmia r6!, {s17}
L8001112: {TRACE(0x8001112);sub(r[6],r[9]);goto L8001114;} // cmp r6, sb
L8001114: {TRACE(0x8001114);{uint32_t ad=r[6]+(12);write<uint32_t>(ad,s[17]);}goto L8001118;} // vstr s17, [r6, #0xc]
L8001118: {TRACE(0x8001118);if(!z) goto L80010f0;goto L800111a;} // bne #0x80010f0
L800111a: {TRACE(0x800111a);f[0]=f[16];goto L800111e;} // vmov.f32 s0, s16
L800111e: {TRACE(0x800111e);r[0] = (r[10]+384u);goto L8001122;} // add.w r0, sl, #0x180
L8001122: {TRACE(0x8001122);r[14]=0x8001127u; return 0x8005cc4u;} // bl #0x8005cc4
L8001126: {TRACE(0x8001126);r[2] = (r[5]+2264u);goto L800112a;} // addw r2, r5, #0x8d8
L800112a: {TRACE(0x800112a);{uint32_t ad=134222124u+(400);r[1]=read<uint32_t>(ad);}goto L800112c;} // ldr r1, [pc, #0x190]
L800112c: {TRACE(0x800112c);r[3] = (r[5]+1880u);goto L8001130;} // add.w r3, r5, #0x758
L8001130: {TRACE(0x8001130);f[15]=f[17];goto L8001134;} // vmov.f32 s15, s17
L8001134: {TRACE(0x8001134);{uint32_t ad=r[2]+(4);write<uint32_t>(ad,r[1]);}goto L8001136;} // str r1, [r2, #4]
L8001136: {TRACE(0x8001136);r[2] = nz(0u);goto L8001138;} // movs r2, #0
L8001138: {TRACE(0x8001138);{uint32_t ad=r[3]+(520);write<uint32_t>(ad,s[17]);}goto L800113c;} // vstr s17, [r3, #0x208]
L800113c: {TRACE(0x800113c);{uint32_t ad=r[3]+(516);write<uint32_t>(ad,r[2]);}goto L8001140;} // str.w r2, [r3, #0x204]
L8001140: {TRACE(0x8001140);r[2] = 1073741824u;goto L8001144;} // mov.w r2, #0x40000000
L8001144: {TRACE(0x8001144);{uint32_t ad=r[3]+(524);write<uint32_t>(ad,r[2]);}goto L8001148;} // str.w r2, [r3, #0x20c]
L8001148: {TRACE(0x8001148);{uint32_t ad=134222156u+(372);r[2]=read<uint32_t>(ad);}goto L800114a;} // ldr r2, [pc, #0x174]
L800114a: {TRACE(0x800114a);{uint32_t ad=r[3]+(480);write<uint32_t>(ad,r[2]);}goto L800114e;} // str.w r2, [r3, #0x1e0]
L800114e: {TRACE(0x800114e);r[3] = 6904u;goto L8001152;} // movw r3, #0x1af8
L8001152: {TRACE(0x8001152);r[2] = 6504u;goto L8001156;} // movw r2, #0x1968
L8001156: {TRACE(0x8001156);r[3] = (r[3]+r[4]);goto L8001158;} // add r3, r4
L8001158: {TRACE(0x8001158);r[2] = (r[2]+r[4]);goto L800115a;} // add r2, r4
L800115a: {TRACE(0x800115a);r[3]-=4;write<uint32_t>(r[3]+0,s[15]);goto L800115e;} // vstmdb r3!, {s15}
L800115e: {TRACE(0x800115e);sub(r[2],r[3]);goto L8001160;} // cmp r2, r3
L8001160: {TRACE(0x8001160);{uint32_t ad=134222180u+(352);s[14]=read<uint32_t>(ad);}goto L8001164;} // vldr s14, [pc, #0x160]
L8001164: {TRACE(0x8001164);f[15]=(f[15]*f[14]);goto L8001168;} // vmul.f32 s15, s15, s14
L8001168: {TRACE(0x8001168);if(!z) goto L800115a;goto L800116a;} // bne #0x800115a
L800116a: {TRACE(0x800116a);r[3] = (r[5]+1880u);goto L800116e;} // add.w r3, r5, #0x758
L800116e: {TRACE(0x800116e);r[2] = 1082130432u;goto L8001172;} // mov.w r2, #0x40800000
L8001172: {TRACE(0x8001172);f[17]=1.0f;goto L8001176;} // vmov.f32 s17, #1.000000e+00
L8001176: {TRACE(0x8001176);r[14] = (r[5]+1936u);goto L800117a;} // add.w lr, r5, #0x790
L800117a: {TRACE(0x800117a);{uint32_t ad=r[3]+(488);write<uint32_t>(ad,r[2]);}goto L800117e;} // str.w r2, [r3, #0x1e8]
L800117e: {TRACE(0x800117e);r[12] = (r[4]+6144u);goto L8001182;} // add.w ip, r4, #0x1800
L8001182: {TRACE(0x8001182);{uint32_t ad=r[3]+(924);r[2]=read<uint32_t>(ad);}goto L8001186;} // ldr.w r2, [r3, #0x39c]
L8001186: {TRACE(0x8001186);r[5] = (r[5]+1992u);goto L800118a;} // add.w r5, r5, #0x7c8
L800118a: {TRACE(0x800118a);{uint32_t ad=134222220u+(320);r[1]=read<uint32_t>(ad);}goto L800118c;} // ldr r1, [pc, #0x140]
L800118c: {TRACE(0x800118c);r[9] = 1073741824u;goto L8001190;} // mov.w sb, #0x40000000
L8001190: {TRACE(0x8001190);{uint32_t ad=r[3]+(500);write<uint32_t>(ad,r[2]);}goto L8001194;} // str.w r2, [r3, #0x1f4]
L8001194: {TRACE(0x8001194);f[2]=f[17];goto L8001198;} // vmov.f32 s2, s17
L8001198: {TRACE(0x8001198);{uint32_t ad=r[3]+(856);r[2]=read<uint32_t>(ad);}goto L800119c;} // ldr.w r2, [r3, #0x358]
L800119c: {TRACE(0x800119c);{uint32_t ad=134222240u+(272);r[0]=read<uint32_t>(ad);}goto L800119e;} // ldr r0, [pc, #0x110]
L800119e: {TRACE(0x800119e);{uint32_t ad=r[3]+(504);write<uint32_t>(ad,r[2]);}goto L80011a2;} // str.w r2, [r3, #0x1f8]
L80011a2: {TRACE(0x80011a2);{uint32_t ad=r[3]+(896);r[2]=read<uint32_t>(ad);}goto L80011a6;} // ldr.w r2, [r3, #0x380]
L80011a6: {TRACE(0x80011a6);{uint32_t ad=134222248u+(296);r[7]=read<uint32_t>(ad);}goto L80011a8;} // ldr r7, [pc, #0x128]
L80011a8: {TRACE(0x80011a8);{uint32_t ad=r[3]+(508);write<uint32_t>(ad,r[2]);}goto L80011ac;} // str.w r2, [r3, #0x1fc]
L80011ac: {TRACE(0x80011ac);{uint32_t ad=134222256u+(280);r[6]=read<uint32_t>(ad);}goto L80011ae;} // ldr r6, [pc, #0x118]
L80011ae: {TRACE(0x80011ae);{uint32_t ad=r[3]+(800);r[2]=read<uint32_t>(ad);}goto L80011b2;} // ldr.w r2, [r3, #0x320]
L80011b2: {TRACE(0x80011b2);{uint32_t ad=r[3]+(484);write<uint32_t>(ad,s[17]);}goto L80011b6;} // vstr s17, [r3, #0x1e4]
L80011b6: {TRACE(0x80011b6);{uint32_t ad=r[3]+(492);write<uint32_t>(ad,r[1]);}goto L80011ba;} // str.w r1, [r3, #0x1ec]
L80011ba: {TRACE(0x80011ba);{uint32_t ad=r[3]+(496);write<uint32_t>(ad,r[1]);}goto L80011be;} // str.w r1, [r3, #0x1f0]
L80011be: {TRACE(0x80011be);{uint32_t ad=r[3]+(512);write<uint32_t>(ad,r[2]);}goto L80011c2;} // str.w r2, [r3, #0x200]
L80011c2: {TRACE(0x80011c2);r[2] = (r[4]+6400u);goto L80011c6;} // add.w r2, r4, #0x1900
L80011c6: {TRACE(0x80011c6);{uint32_t ad=r[3]+(8);write<uint32_t>(ad,r[7]);}goto L80011c8;} // str r7, [r3, #8]
L80011c8: {TRACE(0x80011c8);{uint32_t ad=r[14]+(8);write<uint32_t>(ad,r[7]);}goto L80011cc;} // str.w r7, [lr, #8]
L80011cc: {TRACE(0x80011cc);{uint32_t ad=r[5]+(8);write<uint32_t>(ad,r[7]);}goto L80011ce;} // str r7, [r5, #8]
L80011ce: {TRACE(0x80011ce);{uint32_t ad=r[12]+(8);write<uint32_t>(ad,r[7]);}goto L80011d2;} // str.w r7, [ip, #8]
L80011d2: {TRACE(0x80011d2);{uint32_t ad=r[3]+(12);write<uint32_t>(ad,r[6]);}goto L80011d4;} // str r6, [r3, #0xc]
L80011d4: {TRACE(0x80011d4);{uint32_t ad=r[14]+(12);write<uint32_t>(ad,r[6]);}goto L80011d8;} // str.w r6, [lr, #0xc]
L80011d8: {TRACE(0x80011d8);{uint32_t ad=r[5]+(12);write<uint32_t>(ad,r[6]);}goto L80011da;} // str r6, [r5, #0xc]
L80011da: {TRACE(0x80011da);{uint32_t ad=r[12]+(12);write<uint32_t>(ad,r[6]);}goto L80011de;} // str.w r6, [ip, #0xc]
L80011de: {TRACE(0x80011de);{uint32_t ad=r[3]+(32);write<uint32_t>(ad,r[0]);}goto L80011e0;} // str r0, [r3, #0x20]
L80011e0: {TRACE(0x80011e0);{uint32_t ad=r[14]+(32);write<uint32_t>(ad,r[0]);}goto L80011e4;} // str.w r0, [lr, #0x20]
L80011e4: {TRACE(0x80011e4);{uint32_t ad=r[5]+(32);write<uint32_t>(ad,r[0]);}goto L80011e6;} // str r0, [r5, #0x20]
L80011e6: {TRACE(0x80011e6);r[5] = (r[4]+72u);goto L80011ea;} // add.w r5, r4, #0x48
L80011ea: {TRACE(0x80011ea);{uint32_t ad=r[12]+(32);write<uint32_t>(ad,r[0]);}goto L80011ee;} // str.w r0, [ip, #0x20]
L80011ee: {TRACE(0x80011ee);r[0] = 9056u;goto L80011f2;} // movw r0, #0x2360
L80011f2: {TRACE(0x80011f2);{uint32_t ad=r[3]+(308);write<uint32_t>(ad,r[1]);}goto L80011f6;} // str.w r1, [r3, #0x134]
L80011f6: {TRACE(0x80011f6);{uint32_t ad=r[3]+(348);write<uint32_t>(ad,r[1]);}goto L80011fa;} // str.w r1, [r3, #0x15c]
L80011fa: {TRACE(0x80011fa);r[0] = (r[0]+r[4]);goto L80011fc;} // add r0, r4
L80011fc: {TRACE(0x80011fc);{uint32_t ad=134222336u+(192);r[1]=read<uint32_t>(ad);}goto L80011fe;} // ldr r1, [pc, #0xc0]
L80011fe: {TRACE(0x80011fe);{uint32_t ad=134222336u+(232);r[8]=read<uint32_t>(ad);}goto L8001202;} // ldr.w r8, [pc, #0xe8]
L8001202: {TRACE(0x8001202);{uint32_t ad=r[3]+(228);write<uint32_t>(ad,r[1]);}goto L8001206;} // str.w r1, [r3, #0xe4]
L8001206: {TRACE(0x8001206);{uint32_t ad=134222344u+(204);r[1]=read<uint32_t>(ad);}goto L8001208;} // ldr r1, [pc, #0xcc]
L8001208: {TRACE(0x8001208);{uint32_t ad=134222348u+(204);s[1]=read<uint32_t>(ad);}goto L800120c;} // vldr s1, [pc, #0xcc]
L800120c: {TRACE(0x800120c);{uint32_t ad=r[3]+(268);write<uint32_t>(ad,r[1]);}goto L8001210;} // str.w r1, [r3, #0x10c]
L8001210: {TRACE(0x8001210);{uint32_t ad=134222356u+(200);s[0]=read<uint32_t>(ad);}goto L8001214;} // vldr s0, [pc, #0xc8]
L8001214: {TRACE(0x8001214);{uint32_t ad=r[2];write<uint32_t>(ad,s[16]);}goto L8001218;} // vstr s16, [r2]
L8001218: {TRACE(0x8001218);{uint32_t ad=r[2]+(28);write<uint32_t>(ad,s[17]);}goto L800121c;} // vstr s17, [r2, #0x1c]
L800121c: {TRACE(0x800121c);{uint32_t ad=r[2]+(52);write<uint32_t>(ad,r[9]);}goto L8001220;} // str.w sb, [r2, #0x34]
L8001220: {TRACE(0x8001220);{uint32_t ad=r[2]+(36);write<uint32_t>(ad,r[8]);}goto L8001224;} // str.w r8, [r2, #0x24]
L8001224: {TRACE(0x8001224);r[14]=0x8001229u; return 0x8009cf8u;} // bl #0x8009cf8
L8001228: {TRACE(0x8001228);r[0] = 9068u;goto L800122c;} // movw r0, #0x236c
L800122c: {TRACE(0x800122c);r[1] = nz(2u);goto L800122e;} // movs r1, #2
L800122e: {TRACE(0x800122e);r[0] = (r[0]+r[4]);goto L8001230;} // add r0, r4
L8001230: {TRACE(0x8001230);r[14]=0x8001235u; return 0x8009cd8u;} // bl #0x8009cd8
L8001234: {TRACE(0x8001234);{uint32_t ad=134222392u+(168);s[2]=read<uint32_t>(ad);}goto L8001238;} // vldr s2, [pc, #0xa8]
L8001238: {TRACE(0x8001238);r[0] = 9080u;goto L800123c;} // movw r0, #0x2378
L800123c: {TRACE(0x800123c);{uint32_t ad=134222400u+(152);s[0]=read<uint32_t>(ad);}goto L8001240;} // vldr s0, [pc, #0x98]
L8001240: {TRACE(0x8001240);f[1]=f[2];goto L8001244;} // vmov.f32 s1, s2
L8001244: {TRACE(0x8001244);r[0] = (r[0]+r[4]);goto L8001246;} // add r0, r4
L8001246: {TRACE(0x8001246);r[14]=0x800124bu; return 0x8009cf8u;} // bl #0x8009cf8
L800124a: {TRACE(0x800124a);r[0] = 9092u;goto L800124e;} // movw r0, #0x2384
L800124e: {TRACE(0x800124e);r[1] = nz(1u);goto L8001250;} // movs r1, #1
L8001250: {TRACE(0x8001250);r[0] = (r[0]+r[4]);goto L8001252;} // add r0, r4
L8001252: {TRACE(0x8001252);r[14]=0x8001257u; return 0x8009cd8u;} // bl #0x8009cd8
L8001256: {TRACE(0x8001256);{uint32_t ad=134222424u+(132);s[1]=read<uint32_t>(ad);}goto L800125a;} // vldr s1, [pc, #0x84]
L800125a: {TRACE(0x800125a);r[0] = 9104u;goto L800125e;} // movw r0, #0x2390
L800125e: {TRACE(0x800125e);{uint32_t ad=134222432u+(120);s[2]=read<uint32_t>(ad);}goto L8001262;} // vldr s2, [pc, #0x78]
L8001262: {TRACE(0x8001262);f[0]=f[1];goto L8001266;} // vmov.f32 s0, s1
L8001266: {TRACE(0x8001266);r[0] = (r[0]+r[4]);goto L8001268;} // add r0, r4
L8001268: {TRACE(0x8001268);r[14]=0x800126du; return 0x8009cf8u;} // bl #0x8009cf8
L800126c: {TRACE(0x800126c);r[0] = 9116u;goto L8001270;} // movw r0, #0x239c
L8001270: {TRACE(0x8001270);r[1] = nz(6u);goto L8001272;} // movs r1, #6
L8001272: {TRACE(0x8001272);r[0] = (r[0]+r[4]);goto L8001274;} // add r0, r4
L8001274: {TRACE(0x8001274);r[14]=0x8001279u; return 0x8009cd8u;} // bl #0x8009cd8
L8001278: {TRACE(0x8001278);r[0] = 9128u;goto L800127c;} // movw r0, #0x23a8
L800127c: {TRACE(0x800127c);r[1] = nz(0u);goto L800127e;} // movs r1, #0
L800127e: {TRACE(0x800127e);r[0] = (r[0]+r[4]);goto L8001280;} // add r0, r4
L8001280: {TRACE(0x8001280);r[14]=0x8001285u; return 0x8009cd8u;} // bl #0x8009cd8
L8001284: {TRACE(0x8001284);r[3] = nz(1u);goto L8001286;} // movs r3, #1
L8001286: {TRACE(0x8001286);r[2] = nz(0u);goto L8001288;} // movs r2, #0
L8001288: {TRACE(0x8001288);f[0]=f[16];goto L800128c;} // vmov.f32 s0, s16
L800128c: {TRACE(0x800128c);r[0] = r[5];goto L800128e;} // mov r0, r5
L800128e: {TRACE(0x800128e);{uint32_t ad=r[4]+(26);write<uint8_t>(ad,r[3]);}goto L8001290;} // strb r3, [r4, #0x1a]
L8001290: {TRACE(0x8001290);{uint32_t ad=r[4]+(24);write<uint8_t>(ad,r[2]);}goto L8001292;} // strb r2, [r4, #0x18]
L8001292: {TRACE(0x8001292);r[14]=0x8001297u; return 0x8011438u;} // bl #0x8011438
L8001296: {TRACE(0x8001296);f[1]=f[17];goto L800129a;} // vmov.f32 s1, s17
L800129a: {TRACE(0x800129a);r[0] = r[5];goto L800129c;} // mov r0, r5
L800129c: {TRACE(0x800129c);{uint32_t ad=134222496u+(68);s[2]=read<uint32_t>(ad);}goto L80012a0;} // vldr s2, [pc, #0x44]
L80012a0: {TRACE(0x80012a0);{uint32_t ad=134222500u+(52);s[0]=read<uint32_t>(ad);}goto L80012a4;} // vldr s0, [pc, #0x34]
L80012a4: {TRACE(0x80012a4);q[8]=read<uint64_t>(r[13]+0);q[9]=read<uint64_t>(r[13]+8);r[13]+=16;goto L80012a8;} // vpop {d8, d9}
L80012a8: {TRACE(0x80012a8);r[3]=read<uint32_t>(r[13]+0);r[4]=read<uint32_t>(r[13]+4);r[5]=read<uint32_t>(r[13]+8);r[6]=read<uint32_t>(r[13]+12);r[7]=read<uint32_t>(r[13]+16);r[8]=read<uint32_t>(r[13]+20);r[9]=read<uint32_t>(r[13]+24);r[10]=read<uint32_t>(r[13]+28);r[11]=read<uint32_t>(r[13]+32);r[14]=read<uint32_t>(r[13]+36);r[13]+=40;goto L80012ac;} // pop.w {r3, r4, r5, r6, r7, r8, sb, sl, fp, lr}
L80012ac: {TRACE(0x80012ac);return 0x8011450u;} // b.w #0x8011450
L8001320: {TRACE(0x8001320);{uint32_t ad=r[0]+(28);s[13]=read<uint32_t>(ad);}goto L8001324;} // vldr s13, [r0, #0x1c]
L8001324: {TRACE(0x8001324);r[8] = (r[0]+4096u);goto L8001328;} // add.w r8, r0, #0x1000
L8001328: {TRACE(0x8001328);{uint32_t ad=r[0]+(8);s[14]=read<uint32_t>(ad);}goto L800132c;} // vldr s14, [r0, #8]
L800132c: {TRACE(0x800132c);cmpfp(f[13],0u);goto L8001330;} // vcmp.f32 s13, #0
L8001330: {TRACE(0x8001330);{uint32_t ad=r[0]+(20);s[15]=read<uint32_t>(ad);}goto L8001334;} // vldr s15, [r0, #0x14]
L8001334: {TRACE(0x8001334);{uint32_t ad=r[0]+(12);r[1]=read<uint32_t>(ad);}goto L8001336;} // ldr r1, [r0, #0xc]
L8001336: {TRACE(0x8001336);r[3] = (r[8]+3412u);goto L800133a;} // addw r3, r8, #0xd54
L800133a: {TRACE(0x800133a);{uint32_t ad=r[0]+(4);r[2]=read<uint32_t>(ad);}goto L800133c;} // ldr r2, [r0, #4]
L800133c: {TRACE(0x800133c);n=fn;z=fz;c=fc;v=fv;goto L8001340;} // vmrs apsr_nzcv, fpscr
L8001340: {TRACE(0x8001340);{uint32_t ad=r[3]+(20);write<uint32_t>(ad,r[1]);}goto L8001342;} // str r1, [r3, #0x14]
L8001342: {TRACE(0x8001342);{uint32_t ad=r[3]+(4);write<uint32_t>(ad,r[2]);}return 0x8001344u;} // str r2, [r3, #4]
}
