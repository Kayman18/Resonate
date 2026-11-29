#include "../NativeState.h"

// Generated Surface v1.2.4 translation from Resonate v0.59.
// FM-1 port replaces standard library wrappers and exception exits.
#ifdef NATIVE_TRACE
void nativeTrace(SurfaceState&,uint32_t);
#define TRACE(a) nativeTrace(*this,a);
#else
#define TRACE(a)
#endif
uint32_t SurfaceState::part04(uint32_t entry) {
    switch (entry) {
    case 0x8002baau: goto L8002baa;
    case 0x8002bbcu: goto L8002bbc;
    case 0x8002bf4u: goto L8002bf4;
    case 0x8002c20u: goto L8002c20;
    case 0x8002c6cu: goto L8002c6c;
    case 0x8002cd2u: goto L8002cd2;
    case 0x8002cdcu: goto L8002cdc;
    case 0x8002ce6u: goto L8002ce6;
    case 0x8002d56u: goto L8002d56;
    case 0x8002d72u: goto L8002d72;
    case 0x8002d7eu: goto L8002d7e;
    case 0x8002dccu: goto L8002dcc;
    case 0x8002dd6u: goto L8002dd6;
    case 0x8002de0u: goto L8002de0;
    case 0x8002e26u: goto L8002e26;
    case 0x8002e54u: goto L8002e54;
    case 0x8002e98u: goto L8002e98;
    case 0x8002f24u: goto L8002f24;
    case 0x8002f2eu: goto L8002f2e;
    case 0x8002f8cu: goto L8002f8c;
    case 0x8002fd8u: goto L8002fd8;
    case 0x8003034u: goto L8003034;
    case 0x800303eu: goto L800303e;
    case 0x8003088u: goto L8003088;
    case 0x80030a4u: goto L80030a4;
    case 0x80030b0u: goto L80030b0;
    case 0x80030ceu: goto L80030ce;
    case 0x80030d8u: goto L80030d8;
    case 0x80030deu: goto L80030de;
    case 0x80030e2u: goto L80030e2;
    case 0x80030f6u: goto L80030f6;
    case 0x80030feu: goto L80030fe;
    case 0x8003106u: goto L8003106;
    default: fault = true; return 0;
    }
L8002baa: {TRACE(0x8002baa);r[0] = r[11];goto L8002bac;} // mov r0, fp
L8002bac: {TRACE(0x8002bac);d[0]=double(f[0]);goto L8002bb0;} // vcvt.f64.f32 d0, s0
L8002bb0: {TRACE(0x8002bb0);d[8]=double(f[16]);goto L8002bb4;} // vcvt.f64.f32 d8, s16
L8002bb4: {TRACE(0x8002bb4);d[8]=surfaceFma(d[9],d[0],d[8]);goto L8002bb8;} // vfma.f64 d8, d9, d0
L8002bb8: {TRACE(0x8002bb8);r[14]=0x8002bbdu; return 0x8005d14u;} // bl #0x8005d14
L8002bbc: {TRACE(0x8002bbc);{uint32_t ad=r[5]+(516);s[14]=read<uint32_t>(ad);}goto L8002bc0;} // vldr s14, [r5, #0x204]
L8002bc0: {TRACE(0x8002bc0);{uint32_t ad=134228932u+(80);s[13]=read<uint32_t>(ad);}goto L8002bc4;} // vldr s13, [pc, #0x50]
L8002bc4: {TRACE(0x8002bc4);{uint32_t ad=r[13]+(8);r[3]=read<uint32_t>(ad);}goto L8002bc6;} // ldr r3, [sp, #8]
L8002bc6: {TRACE(0x8002bc6);f[0]=(f[0]*f[14]);goto L8002bca;} // vmul.f32 s0, s0, s14
L8002bca: {TRACE(0x8002bca);d[5]=1.0;goto L8002bce;} // vmov.f64 d5, #1.000000e+00
L8002bce: {TRACE(0x8002bce);sub(r[3],r[7]);goto L8002bd0;} // cmp r3, r7
L8002bd0: {TRACE(0x8002bd0);d[7]=double(f[0]);goto L8002bd4;} // vcvt.f64.f32 d7, s0
L8002bd4: {TRACE(0x8002bd4);f[16]=float(d[8]);goto L8002bd8;} // vcvt.f32.f64 s16, d8
L8002bd8: {TRACE(0x8002bd8);d[7]=(d[7]+d[5]);goto L8002bdc;} // vadd.f64 d7, d7, d5
L8002bdc: {TRACE(0x8002bdc);d[8]=double(f[16]);goto L8002be0;} // vcvt.f64.f32 d8, s16
L8002be0: {TRACE(0x8002be0);d[8]=(d[7]*d[8]);goto L8002be4;} // vmul.f64 d8, d7, d8
L8002be4: {TRACE(0x8002be4);f[16]=float(d[8]);goto L8002be8;} // vcvt.f32.f64 s16, d8
L8002be8: {TRACE(0x8002be8);f[16]=(f[16]*f[13]);goto L8002bec;} // vmul.f32 s16, s16, s13
L8002bec: {TRACE(0x8002bec);write<uint32_t>(r[9]+0,s[16]);r[9]+=4;goto L8002bf0;} // vstmia sb!, {s16}
L8002bf0: {TRACE(0x8002bf0);if(!z) return 0x8002aa0u;goto L8002bf4;} // bne.w #0x8002aa0
L8002bf4: {TRACE(0x8002bf4);{uint32_t ad=r[13]+(12);r[10]=read<uint32_t>(ad);}goto L8002bf8;} // ldr.w sl, [sp, #0xc]
L8002bf8: {TRACE(0x8002bf8);r[9] = r[3];goto L8002bfa;} // mov sb, r3
L8002bfa: {TRACE(0x8002bfa);return 0x8001760u;} // b.w #0x8001760
L8002c20: {TRACE(0x8002c20);{uint32_t ad=r[0]+(8);s[15]=read<uint32_t>(ad);}goto L8002c24;} // vldr s15, [r0, #8]
L8002c24: {TRACE(0x8002c24);f[13]=5.0f;goto L8002c28;} // vmov.f32 s13, #5.000000e+00
L8002c28: {TRACE(0x8002c28);{uint32_t ad=r[0]+(28);s[14]=read<uint32_t>(ad);}goto L8002c2c;} // vldr s14, [r0, #0x1c]
L8002c2c: {TRACE(0x8002c2c);f[15]=(f[15]*f[15]);goto L8002c30;} // vmul.f32 s15, s15, s15
L8002c30: {TRACE(0x8002c30);{uint32_t ad=r[0]+(4);r[3]=read<uint32_t>(ad);}goto L8002c32;} // ldr r3, [r0, #4]
L8002c32: {TRACE(0x8002c32);cmpfp(f[14],0u);goto L8002c36;} // vcmp.f32 s14, #0
L8002c36: {TRACE(0x8002c36);{uint32_t ad=r[0]+(20);r[2]=read<uint32_t>(ad);}goto L8002c38;} // ldr r2, [r0, #0x14]
L8002c38: {TRACE(0x8002c38);{uint32_t ad=r[0]+(372);write<uint32_t>(ad,r[3]);}goto L8002c3c;} // str.w r3, [r0, #0x174]
L8002c3c: {TRACE(0x8002c3c);f[15]=(f[15]*f[13]);goto L8002c40;} // vmul.f32 s15, s15, s13
L8002c40: {TRACE(0x8002c40);{uint32_t ad=r[0]+(12);r[3]=read<uint32_t>(ad);}goto L8002c42;} // ldr r3, [r0, #0xc]
L8002c42: {TRACE(0x8002c42);n=fn;z=fz;c=fc;v=fv;goto L8002c46;} // vmrs apsr_nzcv, fpscr
L8002c46: {TRACE(0x8002c46);{uint32_t ad=r[0]+(376);write<uint32_t>(ad,r[2]);}goto L8002c4a;} // str.w r2, [r0, #0x178]
L8002c4a: {TRACE(0x8002c4a);{uint32_t ad=r[0]+(380);write<uint32_t>(ad,r[3]);}goto L8002c4e;} // str.w r3, [r0, #0x17c]
L8002c4e: {TRACE(0x8002c4e);{uint32_t ad=r[0]+(368);write<uint32_t>(ad,s[15]);}goto L8002c52;} // vstr s15, [r0, #0x170]
L8002c52: {TRACE(0x8002c52);if(z) goto L8002ca2;goto L8002c54;} // beq #0x8002ca2
L8002c54: {TRACE(0x8002c54);{uint32_t ad=134229080u+(-64);s[13]=read<uint32_t>(ad);}goto L8002c58;} // vldr s13, [pc, #-0x40]
L8002c58: {TRACE(0x8002c58);cmpfp(f[15],f[13]);goto L8002c5c;} // vcmpe.f32 s15, s13
L8002c5c: {TRACE(0x8002c5c);n=fn;z=fz;c=fc;v=fv;goto L8002c60;} // vmrs apsr_nzcv, fpscr
L8002c60: {TRACE(0x8002c60);if(n) return 0x800390au;goto L8002c64;} // bmi.w #0x800390a
L8002c64: {TRACE(0x8002c64);{uint32_t ad=134229096u+(-76);s[14]=read<uint32_t>(ad);}goto L8002c68;} // vldr s14, [pc, #-0x4c]
L8002c68: {TRACE(0x8002c68);f[14]=(f[15]*f[14]);goto L8002c6c;} // vmul.f32 s14, s15, s14
L8002c6c: {TRACE(0x8002c6c);{uint32_t ad=134229104u+(592);r[2]=read<uint32_t>(ad);}goto L8002c6e;} // ldr r2, [pc, #0x250]
L8002c6e: {TRACE(0x8002c6e);r[3] = nz(1u);goto L8002c70;} // movs r3, #1
L8002c70: {TRACE(0x8002c70);{uint32_t ad=134229108u+(592);s[13]=read<uint32_t>(ad);}goto L8002c74;} // vldr s13, [pc, #0x250]
L8002c74: {TRACE(0x8002c74);{uint32_t ad=r[10]+(452);write<uint32_t>(ad,r[2]);}goto L8002c78;} // str.w r2, [sl, #0x1c4]
L8002c78: {TRACE(0x8002c78);{uint32_t ad=r[10]+(392);write<uint32_t>(ad,r[2]);}goto L8002c7c;} // str.w r2, [sl, #0x188]
L8002c7c: {TRACE(0x8002c7c);r[2] = nz(0u);goto L8002c7e;} // movs r2, #0
L8002c7e: {TRACE(0x8002c7e);{uint32_t ad=r[10]+(508);write<uint32_t>(ad,s[15]);}goto L8002c82;} // vstr s15, [sl, #0x1fc]
L8002c82: {TRACE(0x8002c82);{uint32_t ad=r[10]+(448);write<uint32_t>(ad,s[13]);}goto L8002c86;} // vstr s13, [sl, #0x1c0]
L8002c86: {TRACE(0x8002c86);f[15]=surfaceMax(f[14],f[13]);goto L8002c8a;} // vmaxnm.f32 s15, s14, s13
L8002c8a: {TRACE(0x8002c8a);{uint32_t ad=r[10]+(504);write<uint32_t>(ad,s[13]);}goto L8002c8e;} // vstr s13, [sl, #0x1f8]
L8002c8e: {TRACE(0x8002c8e);{uint32_t ad=r[10]+(396);write<uint32_t>(ad,s[15]);}goto L8002c92;} // vstr s15, [sl, #0x18c]
L8002c92: {TRACE(0x8002c92);{uint32_t ad=r[10]+(492);write<uint8_t>(ad,r[3]);}goto L8002c96;} // strb.w r3, [sl, #0x1ec]
L8002c96: {TRACE(0x8002c96);{uint32_t ad=r[10]+(436);write<uint8_t>(ad,r[3]);}goto L8002c9a;} // strb.w r3, [sl, #0x1b4]
L8002c9a: {TRACE(0x8002c9a);{uint32_t ad=r[10]+(548);write<uint8_t>(ad,r[3]);}goto L8002c9e;} // strb.w r3, [sl, #0x224]
L8002c9e: {TRACE(0x8002c9e);{uint32_t ad=r[10]+(28);write<uint32_t>(ad,r[2]);}goto L8002ca2;} // str.w r2, [sl, #0x1c]
L8002ca2: {TRACE(0x8002ca2);sub(r[9],0u);goto L8002ca6;} // cmp.w sb, #0
L8002ca6: {TRACE(0x8002ca6);if(z) return 0x8001834u;goto L8002caa;} // beq.w #0x8001834
L8002caa: {TRACE(0x8002caa);r[8] = (r[10]+384u);goto L8002cae;} // add.w r8, sl, #0x180
L8002cae: {TRACE(0x8002cae);r[7] = (r[10]+440u);goto L8002cb2;} // add.w r7, sl, #0x1b8
L8002cb2: {TRACE(0x8002cb2);r[6] = (r[10]+496u);goto L8002cb6;} // add.w r6, sl, #0x1f0
L8002cb6: {TRACE(0x8002cb6);r[5] = (r[10]+552u);goto L8002cba;} // add.w r5, sl, #0x228
L8002cba: {TRACE(0x8002cba);{uint32_t ad=r[13]+(4);r[11]=read<uint32_t>(ad);}goto L8002cbe;} // ldr.w fp, [sp, #4]
L8002cbe: {TRACE(0x8002cbe);r[4] = nz(0u);goto L8002cc0;} // movs r4, #0
L8002cc0: {TRACE(0x8002cc0);{uint32_t ad=r[10]+(600);r[3]=read<uint8_t>(ad);}goto L8002cc4;} // ldrb.w r3, [sl, #0x258]
L8002cc4: {TRACE(0x8002cc4);sub(r[3],0u);goto L8002cc6;} // cmp r3, #0
L8002cc6: {TRACE(0x8002cc6);if(z) goto L8002dc4;goto L8002cc8;} // beq #0x8002dc4
L8002cc8: {TRACE(0x8002cc8);r[0] = r[8];goto L8002cca;} // mov r0, r8
L8002cca: {TRACE(0x8002cca);f[19]=0.5f;goto L8002cce;} // vmov.f32 s19, #5.000000e-01
L8002cce: {TRACE(0x8002cce);r[14]=0x8002cd3u; return 0x8011280u;} // bl #0x8011280
L8002cd2: {TRACE(0x8002cd2);r[0] = r[7];goto L8002cd4;} // mov r0, r7
L8002cd4: {TRACE(0x8002cd4);f[18]=f[0];goto L8002cd8;} // vmov.f32 s18, s0
L8002cd8: {TRACE(0x8002cd8);r[14]=0x8002cddu; return 0x8011280u;} // bl #0x8011280
L8002cdc: {TRACE(0x8002cdc);r[0] = r[6];goto L8002cde;} // mov r0, r6
L8002cde: {TRACE(0x8002cde);f[21]=f[0];goto L8002ce2;} // vmov.f32 s21, s0
L8002ce2: {TRACE(0x8002ce2);r[14]=0x8002ce7u; return 0x8011280u;} // bl #0x8011280
L8002ce6: {TRACE(0x8002ce6);{uint32_t ad=r[10]+(380);s[12]=read<uint32_t>(ad);}goto L8002cea;} // vldr s12, [sl, #0x17c]
L8002cea: {TRACE(0x8002cea);{uint32_t ad=134229228u+(476);s[10]=read<uint32_t>(ad);}goto L8002cee;} // vldr s10, [pc, #0x1dc]
L8002cee: {TRACE(0x8002cee);f[17]=1.0f;goto L8002cf2;} // vmov.f32 s17, #1.000000e+00
L8002cf2: {TRACE(0x8002cf2);f[12]=(f[12]+f[19]);goto L8002cf6;} // vadd.f32 s12, s12, s19
L8002cf6: {TRACE(0x8002cf6);{uint32_t ad=134229240u+(468);s[13]=read<uint32_t>(ad);}goto L8002cfa;} // vldr s13, [pc, #0x1d4]
L8002cfa: {TRACE(0x8002cfa);{uint32_t ad=r[10]+(372);s[14]=read<uint32_t>(ad);}goto L8002cfe;} // vldr s14, [sl, #0x174]
L8002cfe: {TRACE(0x8002cfe);r[2] = 16807u;goto L8002d02;} // movw r2, #0x41a7
L8002d02: {TRACE(0x8002d02);{uint32_t ad=134229252u+(460);s[15]=read<uint32_t>(ad);}goto L8002d06;} // vldr s15, [pc, #0x1cc]
L8002d06: {TRACE(0x8002d06);r[0] = r[5];goto L8002d08;} // mov r0, r5
L8002d08: {TRACE(0x8002d08);f[13]=surfaceFma(-f[12],f[10],f[13]);goto L8002d0c;} // vfms.f32 s13, s12, s10
L8002d0c: {TRACE(0x8002d0c);{uint32_t ad=r[10]+(640);write<uint32_t>(ad,s[12]);}goto L8002d10;} // vstr s12, [sl, #0x280]
L8002d10: {TRACE(0x8002d10);f[15]=(f[14]*f[15]);goto L8002d14;} // vmul.f32 s15, s14, s15
L8002d14: {TRACE(0x8002d14);{uint32_t ad=r[10]+(376);s[11]=read<uint32_t>(ad);}goto L8002d18;} // vldr s11, [sl, #0x178]
L8002d18: {TRACE(0x8002d18);{uint32_t ad=r[10]+(596);r[3]=read<uint32_t>(ad);}goto L8002d1c;} // ldr.w r3, [sl, #0x254]
L8002d1c: {TRACE(0x8002d1c);f[16]=f[0];goto L8002d20;} // vmov.f32 s16, s0
L8002d20: {TRACE(0x8002d20);{uint32_t ad=r[10]+(592);s[20]=read<uint32_t>(ad);}goto L8002d24;} // vldr s20, [sl, #0x250]
L8002d24: {TRACE(0x8002d24);r[4] = add(r[4],1u);goto L8002d26;} // adds r4, #1
L8002d26: {TRACE(0x8002d26);f[15]=(f[15]*f[11]);goto L8002d2a;} // vmul.f32 s15, s15, s11
L8002d2a: {TRACE(0x8002d2a);r[3] = (r[2]*r[3]);goto L8002d2e;} // mul r3, r2, r3
L8002d2e: {TRACE(0x8002d2e);f[12]=(f[17]/f[13]);goto L8002d32;} // vdiv.f32 s12, s17, s13
L8002d32: {TRACE(0x8002d32);{uint32_t ad=r[10]+(632);write<uint32_t>(ad,s[13]);}goto L8002d36;} // vstr s13, [sl, #0x278]
L8002d36: {TRACE(0x8002d36);{uint32_t ad=r[10]+(596);write<uint32_t>(ad,r[3]);}goto L8002d3a;} // str.w r3, [sl, #0x254]
L8002d3a: {TRACE(0x8002d3a);f[14]=surfaceFma(f[21],f[15],f[14]);goto L8002d3e;} // vfma.f32 s14, s21, s15
L8002d3e: {TRACE(0x8002d3e);{uint32_t ad=r[10]+(556);write<uint32_t>(ad,s[14]);}goto L8002d42;} // vstr s14, [sl, #0x22c]
L8002d42: {TRACE(0x8002d42);s[14]=r[3];goto L8002d46;} // vmov s14, r3
L8002d46: {TRACE(0x8002d46);f[14]=float((int32_t(s[14])/2147483648.0));goto L8002d4a;} // vcvt.f32.s32 s14, s14, #0x1f
L8002d4a: {TRACE(0x8002d4a);{uint32_t ad=r[10]+(636);write<uint32_t>(ad,s[12]);}goto L8002d4e;} // vstr s12, [sl, #0x27c]
L8002d4e: {TRACE(0x8002d4e);f[20]=(f[14]*f[20]);goto L8002d52;} // vmul.f32 s20, s14, s20
L8002d52: {TRACE(0x8002d52);r[14]=0x8002d57u; return 0x8005d14u;} // bl #0x8005d14
L8002d56: {TRACE(0x8002d56);{uint32_t ad=r[10]+(640);s[15]=read<uint32_t>(ad);}goto L8002d5a;} // vldr s15, [sl, #0x280]
L8002d5a: {TRACE(0x8002d5a);f[14]=5.0f;goto L8002d5e;} // vmov.f32 s14, #5.000000e+00
L8002d5e: {TRACE(0x8002d5e);f[15]=(f[15]*f[15]);goto L8002d62;} // vmul.f32 s15, s15, s15
L8002d62: {TRACE(0x8002d62);f[0]=(f[18]*f[0]);goto L8002d66;} // vmul.f32 s0, s18, s0
L8002d66: {TRACE(0x8002d66);f[17]=surfaceFma(f[15],f[14],f[17]);goto L8002d6a;} // vfma.f32 s17, s15, s14
L8002d6a: {TRACE(0x8002d6a);f[0]=(f[0]*f[17]);goto L8002d6e;} // vmul.f32 s0, s0, s17
L8002d6e: {TRACE(0x8002d6e);r[14]=0x8002d73u; return 0x8012228u;} // bl #0x8012228
L8002d72: {TRACE(0x8002d72);f[0]=(f[0]+f[0]);goto L8002d76;} // vadd.f32 s0, s0, s0
L8002d76: {TRACE(0x8002d76);f[0]=(f[0]*f[17]);goto L8002d7a;} // vmul.f32 s0, s0, s17
L8002d7a: {TRACE(0x8002d7a);r[14]=0x8002d7fu; return 0x8012228u;} // bl #0x8012228
L8002d7e: {TRACE(0x8002d7e);{uint32_t ad=134229376u+(352);s[14]=read<uint32_t>(ad);}goto L8002d82;} // vldr s14, [pc, #0x160]
L8002d82: {TRACE(0x8002d82);f[0]=(f[0]+f[0]);goto L8002d86;} // vadd.f32 s0, s0, s0
L8002d86: {TRACE(0x8002d86);{uint32_t ad=r[10]+(380);s[11]=read<uint32_t>(ad);}goto L8002d8a;} // vldr s11, [sl, #0x17c]
L8002d8a: {TRACE(0x8002d8a);f[14]=(f[16]*f[14]);goto L8002d8e;} // vmul.f32 s14, s16, s14
L8002d8e: {TRACE(0x8002d8e);{uint32_t ad=134229392u+(324);s[15]=read<uint32_t>(ad);}goto L8002d92;} // vldr s15, [pc, #0x144]
L8002d92: {TRACE(0x8002d92);sub(r[9],r[4]);goto L8002d94;} // cmp sb, r4
L8002d94: {TRACE(0x8002d94);f[0]=(f[0]*f[19]);goto L8002d98;} // vmul.f32 s0, s0, s19
L8002d98: {TRACE(0x8002d98);f[14]=(f[14]*f[20]);goto L8002d9c;} // vmul.f32 s14, s14, s20
L8002d9c: {TRACE(0x8002d9c);{uint32_t ad=134229408u+(280);q[6]=read<uint64_t>(ad);}goto L8002da0;} // vldr d6, [pc, #0x118]
L8002da0: {TRACE(0x8002da0);f[14]=(f[14]*f[11]);goto L8002da4;} // vmul.f32 s14, s14, s11
L8002da4: {TRACE(0x8002da4);f[14]=surfaceFma(f[0],f[15],f[14]);goto L8002da8;} // vfma.f32 s14, s0, s15
L8002da8: {TRACE(0x8002da8);d[7]=double(f[14]);goto L8002dac;} // vcvt.f64.f32 d7, s14
L8002dac: {TRACE(0x8002dac);d[7]=(d[7]*d[6]);goto L8002db0;} // vmul.f64 d7, d7, d6
L8002db0: {TRACE(0x8002db0);f[14]=float(d[7]);goto L8002db4;} // vcvt.f32.f64 s14, d7
L8002db4: {TRACE(0x8002db4);write<uint32_t>(r[11]+0,s[14]);r[11]+=4;goto L8002db8;} // vstmia fp!, {s14}
L8002db8: {TRACE(0x8002db8);if(z) return 0x8001760u;goto L8002dbc;} // beq.w #0x8001760
L8002dbc: {TRACE(0x8002dbc);{uint32_t ad=r[10]+(600);r[3]=read<uint8_t>(ad);}goto L8002dc0;} // ldrb.w r3, [sl, #0x258]
L8002dc0: {TRACE(0x8002dc0);sub(r[3],0u);goto L8002dc2;} // cmp r3, #0
L8002dc2: {TRACE(0x8002dc2);if(!z) goto L8002cc8;goto L8002dc4;} // bne #0x8002cc8
L8002dc4: {TRACE(0x8002dc4);r[0] = r[8];goto L8002dc6;} // mov r0, r8
L8002dc6: {TRACE(0x8002dc6);r[4] = add(r[4],1u);goto L8002dc8;} // adds r4, #1
L8002dc8: {TRACE(0x8002dc8);r[14]=0x8002dcdu; return 0x8011280u;} // bl #0x8011280
L8002dcc: {TRACE(0x8002dcc);r[0] = r[7];goto L8002dce;} // mov r0, r7
L8002dce: {TRACE(0x8002dce);f[17]=f[0];goto L8002dd2;} // vmov.f32 s17, s0
L8002dd2: {TRACE(0x8002dd2);r[14]=0x8002dd7u; return 0x8011280u;} // bl #0x8011280
L8002dd6: {TRACE(0x8002dd6);r[0] = r[6];goto L8002dd8;} // mov r0, r6
L8002dd8: {TRACE(0x8002dd8);f[19]=f[0];goto L8002ddc;} // vmov.f32 s19, s0
L8002ddc: {TRACE(0x8002ddc);r[14]=0x8002de1u; return 0x8011280u;} // bl #0x8011280
L8002de0: {TRACE(0x8002de0);{uint32_t ad=r[10]+(372);s[14]=read<uint32_t>(ad);}goto L8002de4;} // vldr s14, [sl, #0x174]
L8002de4: {TRACE(0x8002de4);{uint32_t ad=134229480u+(232);s[15]=read<uint32_t>(ad);}goto L8002de8;} // vldr s15, [pc, #0xe8]
L8002de8: {TRACE(0x8002de8);r[2] = 16807u;goto L8002dec;} // movw r2, #0x41a7
L8002dec: {TRACE(0x8002dec);{uint32_t ad=r[10]+(376);s[13]=read<uint32_t>(ad);}goto L8002df0;} // vldr s13, [sl, #0x178]
L8002df0: {TRACE(0x8002df0);f[16]=f[0];goto L8002df4;} // vmov.f32 s16, s0
L8002df4: {TRACE(0x8002df4);f[15]=(f[14]*f[15]);goto L8002df8;} // vmul.f32 s15, s14, s15
L8002df8: {TRACE(0x8002df8);{uint32_t ad=r[10]+(596);r[3]=read<uint32_t>(ad);}goto L8002dfc;} // ldr.w r3, [sl, #0x254]
L8002dfc: {TRACE(0x8002dfc);{uint32_t ad=r[10]+(592);s[18]=read<uint32_t>(ad);}goto L8002e00;} // vldr s18, [sl, #0x250]
L8002e00: {TRACE(0x8002e00);r[0] = r[5];goto L8002e02;} // mov r0, r5
L8002e02: {TRACE(0x8002e02);r[3] = (r[2]*r[3]);goto L8002e06;} // mul r3, r2, r3
L8002e06: {TRACE(0x8002e06);f[15]=(f[15]*f[13]);goto L8002e0a;} // vmul.f32 s15, s15, s13
L8002e0a: {TRACE(0x8002e0a);{uint32_t ad=r[10]+(596);write<uint32_t>(ad,r[3]);}goto L8002e0e;} // str.w r3, [sl, #0x254]
L8002e0e: {TRACE(0x8002e0e);f[14]=surfaceFma(f[19],f[15],f[14]);goto L8002e12;} // vfma.f32 s14, s19, s15
L8002e12: {TRACE(0x8002e12);s[15]=r[3];goto L8002e16;} // vmov s15, r3
L8002e16: {TRACE(0x8002e16);f[15]=float((int32_t(s[15])/2147483648.0));goto L8002e1a;} // vcvt.f32.s32 s15, s15, #0x1f
L8002e1a: {TRACE(0x8002e1a);f[18]=(f[15]*f[18]);goto L8002e1e;} // vmul.f32 s18, s15, s18
L8002e1e: {TRACE(0x8002e1e);{uint32_t ad=r[10]+(556);write<uint32_t>(ad,s[14]);}goto L8002e22;} // vstr s14, [sl, #0x22c]
L8002e22: {TRACE(0x8002e22);r[14]=0x8002e27u; return 0x8005d14u;} // bl #0x8005d14
L8002e26: {TRACE(0x8002e26);{uint32_t ad=134229544u+(184);s[15]=read<uint32_t>(ad);}goto L8002e2a;} // vldr s15, [pc, #0xb8]
L8002e2a: {TRACE(0x8002e2a);{uint32_t ad=r[10]+(380);s[13]=read<uint32_t>(ad);}goto L8002e2e;} // vldr s13, [sl, #0x17c]
L8002e2e: {TRACE(0x8002e2e);f[14]=0.25f;goto L8002e32;} // vmov.f32 s14, #2.500000e-01
L8002e32: {TRACE(0x8002e32);f[15]=(f[16]*f[15]);goto L8002e36;} // vmul.f32 s15, s16, s15
L8002e36: {TRACE(0x8002e36);sub(r[9],r[4]);goto L8002e38;} // cmp sb, r4
L8002e38: {TRACE(0x8002e38);f[15]=(f[15]*f[18]);goto L8002e3c;} // vmul.f32 s15, s15, s18
L8002e3c: {TRACE(0x8002e3c);f[15]=(f[15]*f[13]);goto L8002e40;} // vmul.f32 s15, s15, s13
L8002e40: {TRACE(0x8002e40);f[15]=surfaceFma(f[17],f[0],f[15]);goto L8002e44;} // vfma.f32 s15, s17, s0
L8002e44: {TRACE(0x8002e44);f[15]=(f[15]*f[14]);goto L8002e48;} // vmul.f32 s15, s15, s14
L8002e48: {TRACE(0x8002e48);write<uint32_t>(r[11]+0,s[15]);r[11]+=4;goto L8002e4c;} // vstmia fp!, {s15}
L8002e4c: {TRACE(0x8002e4c);if(!z) goto L8002cc0;goto L8002e50;} // bne.w #0x8002cc0
L8002e50: {TRACE(0x8002e50);return 0x8001760u;} // b.w #0x8001760
L8002e54: {TRACE(0x8002e54);{uint32_t ad=r[0]+(8);s[14]=read<uint32_t>(ad);}goto L8002e58;} // vldr s14, [r0, #8]
L8002e58: {TRACE(0x8002e58);f[15]=0.5f;goto L8002e5c;} // vmov.f32 s15, #5.000000e-01
L8002e5c: {TRACE(0x8002e5c);{uint32_t ad=r[0]+(28);s[10]=read<uint32_t>(ad);}goto L8002e60;} // vldr s10, [r0, #0x1c]
L8002e60: {TRACE(0x8002e60);f[11]=10.0f;goto L8002e64;} // vmov.f32 s11, #1.000000e+01
L8002e64: {TRACE(0x8002e64);f[14]=(f[14]*f[14]);goto L8002e68;} // vmul.f32 s14, s14, s14
L8002e68: {TRACE(0x8002e68);{uint32_t ad=r[0]+(4);s[13]=read<uint32_t>(ad);}goto L8002e6c;} // vldr s13, [r0, #4]
L8002e6c: {TRACE(0x8002e6c);cmpfp(f[10],0u);goto L8002e70;} // vcmp.f32 s10, #0
L8002e70: {TRACE(0x8002e70);{uint32_t ad=r[0]+(20);s[12]=read<uint32_t>(ad);}goto L8002e74;} // vldr s12, [r0, #0x14]
L8002e74: {TRACE(0x8002e74);f[13]=(f[13]*f[15]);goto L8002e78;} // vmul.f32 s13, s13, s15
L8002e78: {TRACE(0x8002e78);{uint32_t ad=r[0]+(12);s[15]=read<uint32_t>(ad);}goto L8002e7c;} // vldr s15, [r0, #0xc]
L8002e7c: {TRACE(0x8002e7c);f[14]=(f[14]*f[11]);goto L8002e80;} // vmul.f32 s14, s14, s11
L8002e80: {TRACE(0x8002e80);{uint32_t ad=r[0]+(120);write<uint32_t>(ad,s[12]);}goto L8002e84;} // vstr s12, [r0, #0x78]
L8002e84: {TRACE(0x8002e84);n=fn;z=fz;c=fc;v=fv;goto L8002e88;} // vmrs apsr_nzcv, fpscr
L8002e88: {TRACE(0x8002e88);{uint32_t ad=r[0]+(128);write<uint32_t>(ad,s[15]);}goto L8002e8c;} // vstr s15, [r0, #0x80]
L8002e8c: {TRACE(0x8002e8c);{uint32_t ad=r[0]+(116);write<uint32_t>(ad,s[13]);}goto L8002e90;} // vstr s13, [r0, #0x74]
L8002e90: {TRACE(0x8002e90);{uint32_t ad=r[0]+(112);write<uint32_t>(ad,s[14]);}goto L8002e94;} // vstr s14, [r0, #0x70]
L8002e94: {TRACE(0x8002e94);if(!z) return 0x8003898u;goto L8002e98;} // bne.w #0x8003898
L8002e98: {TRACE(0x8002e98);sub(r[9],0u);goto L8002e9c;} // cmp.w sb, #0
L8002e9c: {TRACE(0x8002e9c);if(z) return 0x8001834u;goto L8002ea0;} // beq.w #0x8001834
L8002ea0: {TRACE(0x8002ea0);r[8] = (r[10]+132u);goto L8002ea4;} // add.w r8, sl, #0x84
L8002ea4: {TRACE(0x8002ea4);r[7] = (r[10]+200u);goto L8002ea8;} // add.w r7, sl, #0xc8
L8002ea8: {TRACE(0x8002ea8);r[6] = (r[10]+268u);goto L8002eac;} // add.w r6, sl, #0x10c
L8002eac: {TRACE(0x8002eac);{uint32_t ad=r[13]+(4);r[5]=read<uint32_t>(ad);}goto L8002eae;} // ldr r5, [sp, #4]
L8002eae: {TRACE(0x8002eae);r[4] = nz(0u);goto L8002eb0;} // movs r4, #0
L8002eb0: {TRACE(0x8002eb0);goto L800300c;} // b #0x800300c
L8002ee8: {TRACE(0x8002ee8);f[11]=0.25f;goto L8002eec;} // vmov.f32 s11, #2.500000e-01
L8002eec: {TRACE(0x8002eec);{uint32_t ad=r[10]+(120);s[12]=read<uint32_t>(ad);}goto L8002ef0;} // vldr s12, [sl, #0x78]
L8002ef0: {TRACE(0x8002ef0);f[15]=(f[15]-f[14]);goto L8002ef4;} // vsub.f32 s15, s15, s14
L8002ef4: {TRACE(0x8002ef4);cmpfp(f[12],f[11]);goto L8002ef8;} // vcmpe.f32 s12, s11
L8002ef8: {TRACE(0x8002ef8);f[14]=surfaceFma(f[15],f[13],f[14]);goto L8002efc;} // vfma.f32 s14, s15, s13
L8002efc: {TRACE(0x8002efc);n=fn;z=fz;c=fc;v=fv;goto L8002f00;} // vmrs apsr_nzcv, fpscr
L8002f00: {TRACE(0x8002f00);{uint32_t ad=r[10]+(124);write<uint32_t>(ad,s[14]);}goto L8002f04;} // vstr s14, [sl, #0x7c]
L8002f04: {TRACE(0x8002f04);if((z||n!=v)) goto L8002f1a;goto L8002f06;} // ble #0x8002f1a
L8002f06: {TRACE(0x8002f06);f[12]=(f[12]*f[12]);goto L8002f0a;} // vmul.f32 s12, s12, s12
L8002f0a: {TRACE(0x8002f0a);{uint32_t ad=134229772u+(-52);s[15]=read<uint32_t>(ad);}goto L8002f0e;} // vldr s15, [pc, #-0x34]
L8002f0e: {TRACE(0x8002f0e);f[14]=0.75f;goto L8002f12;} // vmov.f32 s14, #7.500000e-01
L8002f12: {TRACE(0x8002f12);f[11]=surfaceFma(f[12],f[14],f[11]);goto L8002f16;} // vfma.f32 s11, s12, s14
L8002f16: {TRACE(0x8002f16);f[13]=surfaceFma(f[11],f[15],f[13]);goto L8002f1a;} // vfma.f32 s13, s11, s15
L8002f1a: {TRACE(0x8002f1a);{uint32_t ad=r[10]+(212);write<uint32_t>(ad,s[13]);}goto L8002f1e;} // vstr s13, [sl, #0xd4]
L8002f1e: {TRACE(0x8002f1e);r[0] = r[8];goto L8002f20;} // mov r0, r8
L8002f20: {TRACE(0x8002f20);r[14]=0x8002f25u; return 0x8005e44u;} // bl #0x8005e44
L8002f24: {TRACE(0x8002f24);r[0] = r[7];goto L8002f26;} // mov r0, r7
L8002f26: {TRACE(0x8002f26);f[17]=f[0];goto L8002f2a;} // vmov.f32 s17, s0
L8002f2a: {TRACE(0x8002f2a);r[14]=0x8002f2fu; return 0x8005e44u;} // bl #0x8005e44
L8002f2e: {TRACE(0x8002f2e);{uint32_t ad=r[10]+(120);s[15]=read<uint32_t>(ad);}goto L8002f32;} // vldr s15, [sl, #0x78]
L8002f32: {TRACE(0x8002f32);f[19]=1.0f;goto L8002f36;} // vmov.f32 s19, #1.000000e+00
L8002f36: {TRACE(0x8002f36);{uint32_t ad=134229816u+(-92);s[12]=read<uint32_t>(ad);}goto L8002f3a;} // vldr s12, [pc, #-0x5c]
L8002f3a: {TRACE(0x8002f3a);f[11]=1.5f;goto L8002f3e;} // vmov.f32 s11, #1.500000e+00
L8002f3e: {TRACE(0x8002f3e);{uint32_t ad=r[10]+(116);s[14]=read<uint32_t>(ad);}goto L8002f42;} // vldr s14, [sl, #0x74]
L8002f42: {TRACE(0x8002f42);f[18]=0.5f;goto L8002f46;} // vmov.f32 s18, #5.000000e-01
L8002f46: {TRACE(0x8002f46);f[15]=(f[15]*f[12]);goto L8002f4a;} // vmul.f32 s15, s15, s12
L8002f4a: {TRACE(0x8002f4a);{uint32_t ad=r[10]+(124);s[13]=read<uint32_t>(ad);}goto L8002f4e;} // vldr s13, [sl, #0x7c]
L8002f4e: {TRACE(0x8002f4e);{uint32_t ad=134229840u+(-112);s[10]=read<uint32_t>(ad);}goto L8002f52;} // vldr s10, [pc, #-0x70]
L8002f52: {TRACE(0x8002f52);r[0] = r[6];goto L8002f54;} // mov r0, r6
L8002f54: {TRACE(0x8002f54);f[9]=(f[19]-f[13]);goto L8002f58;} // vsub.f32 s9, s19, s13
L8002f58: {TRACE(0x8002f58);{uint32_t ad=134229852u+(-120);s[12]=read<uint32_t>(ad);}goto L8002f5c;} // vldr s12, [pc, #-0x78]
L8002f5c: {TRACE(0x8002f5c);f[15]=(f[15]*f[14]);goto L8002f60;} // vmul.f32 s15, s15, s14
L8002f60: {TRACE(0x8002f60);{uint32_t ad=134229860u+(448);r[3]=read<uint32_t>(ad);}goto L8002f62;} // ldr r3, [pc, #0x1c0]
L8002f62: {TRACE(0x8002f62);f[13]=(f[13]+f[11]);goto L8002f66;} // vadd.f32 s13, s13, s11
L8002f66: {TRACE(0x8002f66);{uint32_t ad=r[10]+(348);write<uint32_t>(ad,s[18]);}goto L8002f6a;} // vstr s18, [sl, #0x15c]
L8002f6a: {TRACE(0x8002f6a);f[12]=surfaceFma(f[9],f[10],f[12]);goto L8002f6e;} // vfma.f32 s12, s9, s10
L8002f6e: {TRACE(0x8002f6e);{uint32_t ad=r[10]+(340);write<uint32_t>(ad,r[3]);}goto L8002f72;} // str.w r3, [sl, #0x154]
L8002f72: {TRACE(0x8002f72);f[14]=surfaceFma(f[0],f[15],f[14]);goto L8002f76;} // vfma.f32 s14, s0, s15
L8002f76: {TRACE(0x8002f76);{uint32_t ad=134229880u+(432);r[3]=read<uint32_t>(ad);}goto L8002f78;} // ldr r3, [pc, #0x1b0]
L8002f78: {TRACE(0x8002f78);{uint32_t ad=r[10]+(356);write<uint32_t>(ad,s[13]);}goto L8002f7c;} // vstr s13, [sl, #0x164]
L8002f7c: {TRACE(0x8002f7c);{uint32_t ad=r[10]+(344);write<uint32_t>(ad,r[3]);}goto L8002f80;} // str.w r3, [sl, #0x158]
L8002f80: {TRACE(0x8002f80);{uint32_t ad=r[10]+(360);write<uint32_t>(ad,s[12]);}goto L8002f84;} // vstr s12, [sl, #0x168]
L8002f84: {TRACE(0x8002f84);{uint32_t ad=r[10]+(272);write<uint32_t>(ad,s[14]);}goto L8002f88;} // vstr s14, [sl, #0x110]
L8002f88: {TRACE(0x8002f88);r[14]=0x8002f8du; return 0x8005d14u;} // bl #0x8005d14
L8002f8c: {TRACE(0x8002f8c);{uint32_t ad=r[10]+(352);s[15]=read<uint32_t>(ad);}goto L8002f90;} // vldr s15, [sl, #0x160]
L8002f90: {TRACE(0x8002f90);{uint32_t ad=r[10]+(360);s[14]=read<uint32_t>(ad);}goto L8002f94;} // vldr s14, [sl, #0x168]
L8002f94: {TRACE(0x8002f94);f[0]=(f[17]*f[0]);goto L8002f98;} // vmul.f32 s0, s17, s0
L8002f98: {TRACE(0x8002f98);f[15]=(f[15]-f[18]);goto L8002f9c;} // vsub.f32 s15, s15, s18
L8002f9c: {TRACE(0x8002f9c);{uint32_t ad=r[10]+(356);s[13]=read<uint32_t>(ad);}goto L8002fa0;} // vldr s13, [sl, #0x164]
L8002fa0: {TRACE(0x8002fa0);f[16]=(f[19]/f[14]);goto L8002fa4;} // vdiv.f32 s16, s19, s14
L8002fa4: {TRACE(0x8002fa4);f[15]=(f[15]+f[15]);goto L8002fa8;} // vadd.f32 s15, s15, s15
L8002fa8: {TRACE(0x8002fa8);f[15]=surfaceFma(f[0],f[13],f[15]);goto L8002fac;} // vfma.f32 s15, s0, s13
L8002fac: {TRACE(0x8002fac);cmpfp(f[14],f[15]);goto L8002fb0;} // vcmpe.f32 s14, s15
L8002fb0: {TRACE(0x8002fb0);f[16]=(f[16]*f[18]);goto L8002fb4;} // vmul.f32 s16, s16, s18
L8002fb4: {TRACE(0x8002fb4);n=fn;z=fz;c=fc;v=fv;goto L8002fb8;} // vmrs apsr_nzcv, fpscr
L8002fb8: {TRACE(0x8002fb8);if(n) goto L8002fc8;goto L8002fba;} // bmi #0x8002fc8
L8002fba: {TRACE(0x8002fba);f[13]=-f[14];goto L8002fbe;} // vneg.f32 s13, s14
L8002fbe: {TRACE(0x8002fbe);cmpfp(f[15],f[13]);goto L8002fc2;} // vcmpe.f32 s15, s13
L8002fc2: {TRACE(0x8002fc2);n=fn;z=fz;c=fc;v=fv;goto L8002fc6;} // vmrs apsr_nzcv, fpscr
L8002fc6: {TRACE(0x8002fc6);if(!n) goto L8002ff0;goto L8002fc8;} // bpl #0x8002ff0
L8002fc8: {TRACE(0x8002fc8);f[1]=4.0f;goto L8002fcc;} // vmov.f32 s1, #4.000000e+00
L8002fcc: {TRACE(0x8002fcc);f[0]=(f[15]-f[14]);goto L8002fd0;} // vsub.f32 s0, s15, s14
L8002fd0: {TRACE(0x8002fd0);f[1]=(f[14]*f[1]);goto L8002fd4;} // vmul.f32 s1, s14, s1
L8002fd4: {TRACE(0x8002fd4);r[14]=0x8002fd9u; return 0x80122e0u;} // bl #0x80122e0
L8002fd8: {TRACE(0x8002fd8);f[14]=2.0f;goto L8002fdc;} // vmov.f32 s14, #2.000000e+00
L8002fdc: {TRACE(0x8002fdc);f[15]=__builtin_fabsf(f[0]);goto L8002fe0;} // vabs.f32 s15, s0
L8002fe0: {TRACE(0x8002fe0);{uint32_t ad=r[10]+(360);s[0]=read<uint32_t>(ad);}goto L8002fe4;} // vldr s0, [sl, #0x168]
L8002fe4: {TRACE(0x8002fe4);f[15]=surfaceFma(-f[0],f[14],f[15]);goto L8002fe8;} // vfms.f32 s15, s0, s14
L8002fe8: {TRACE(0x8002fe8);f[15]=__builtin_fabsf(f[15]);goto L8002fec;} // vabs.f32 s15, s15
L8002fec: {TRACE(0x8002fec);f[15]=(f[15]-f[0]);goto L8002ff0;} // vsub.f32 s15, s15, s0
L8002ff0: {TRACE(0x8002ff0);f[15]=(f[16]*f[15]);goto L8002ff4;} // vmul.f32 s15, s16, s15
L8002ff4: {TRACE(0x8002ff4);f[14]=0.5f;goto L8002ff8;} // vmov.f32 s14, #5.000000e-01
L8002ff8: {TRACE(0x8002ff8);f[15]=(f[15]*f[14]);goto L8002ffc;} // vmul.f32 s15, s15, s14
L8002ffc: {TRACE(0x8002ffc);r[4] = add(r[4],1u);goto L8002ffe;} // adds r4, #1
L8002ffe: {TRACE(0x8002ffe);write<uint32_t>(r[5]+0,s[15]);r[5]+=4;goto L8003002;} // vstmia r5!, {s15}
L8003002: {TRACE(0x8003002);sub(r[9],r[4]);goto L8003004;} // cmp sb, r4
L8003004: {TRACE(0x8003004);if(z) return 0x8001760u;goto L8003008;} // beq.w #0x8001760
L8003008: {TRACE(0x8003008);{uint32_t ad=r[10]+(128);s[15]=read<uint32_t>(ad);}goto L800300c;} // vldr s15, [sl, #0x80]
L800300c: {TRACE(0x800300c);{uint32_t ad=r[10]+(364);r[3]=read<uint8_t>(ad);}goto L8003010;} // ldrb.w r3, [sl, #0x16c]
L8003010: {TRACE(0x8003010);{uint32_t ad=r[10]+(124);s[14]=read<uint32_t>(ad);}goto L8003014;} // vldr s14, [sl, #0x7c]
L8003014: {TRACE(0x8003014);{uint32_t ad=134230040u+(276);s[13]=read<uint32_t>(ad);}goto L8003018;} // vldr s13, [pc, #0x114]
L8003018: {TRACE(0x8003018);sub(r[3],0u);goto L800301a;} // cmp r3, #0
L800301a: {TRACE(0x800301a);if(!z) goto L8002ee8;goto L800301e;} // bne.w #0x8002ee8
L800301e: {TRACE(0x800301e);f[15]=(f[15]-f[14]);goto L8003022;} // vsub.f32 s15, s15, s14
L8003022: {TRACE(0x8003022);r[0] = r[8];goto L8003024;} // mov r0, r8
L8003024: {TRACE(0x8003024);f[16]=1.0f;goto L8003028;} // vmov.f32 s16, #1.000000e+00
L8003028: {TRACE(0x8003028);f[14]=surfaceFma(f[15],f[13],f[14]);goto L800302c;} // vfma.f32 s14, s15, s13
L800302c: {TRACE(0x800302c);{uint32_t ad=r[10]+(124);write<uint32_t>(ad,s[14]);}goto L8003030;} // vstr s14, [sl, #0x7c]
L8003030: {TRACE(0x8003030);r[14]=0x8003035u; return 0x8005e44u;} // bl #0x8005e44
L8003034: {TRACE(0x8003034);r[0] = r[7];goto L8003036;} // mov r0, r7
L8003036: {TRACE(0x8003036);f[17]=f[0];goto L800303a;} // vmov.f32 s17, s0
L800303a: {TRACE(0x800303a);r[14]=0x800303fu; return 0x8005e44u;} // bl #0x8005e44
L800303e: {TRACE(0x800303e);{uint32_t ad=r[10]+(124);s[12]=read<uint32_t>(ad);}goto L8003042;} // vldr s12, [sl, #0x7c]
L8003042: {TRACE(0x8003042);f[11]=16.0f;goto L8003046;} // vmov.f32 s11, #1.600000e+01
L8003046: {TRACE(0x8003046);{uint32_t ad=134230088u+(232);s[15]=read<uint32_t>(ad);}goto L800304a;} // vldr s15, [pc, #0xe8]
L800304a: {TRACE(0x800304a);r[0] = r[6];goto L800304c;} // mov r0, r6
L800304c: {TRACE(0x800304c);{uint32_t ad=134230096u+(228);s[10]=read<uint32_t>(ad);}goto L8003050;} // vldr s10, [pc, #0xe4]
L8003050: {TRACE(0x8003050);f[12]=(f[12]*f[15]);goto L8003054;} // vmul.f32 s12, s12, s15
L8003054: {TRACE(0x8003054);{uint32_t ad=134230104u+(236);s[13]=read<uint32_t>(ad);}goto L8003058;} // vldr s13, [pc, #0xec]
L8003058: {TRACE(0x8003058);{uint32_t ad=r[10]+(120);s[15]=read<uint32_t>(ad);}goto L800305c;} // vldr s15, [sl, #0x78]
L800305c: {TRACE(0x800305c);{uint32_t ad=r[10]+(116);s[14]=read<uint32_t>(ad);}goto L8003060;} // vldr s14, [sl, #0x74]
L8003060: {TRACE(0x8003060);f[13]=surfaceFma(-f[12],f[10],f[13]);goto L8003064;} // vfms.f32 s13, s12, s10
L8003064: {TRACE(0x8003064);{uint32_t ad=r[10]+(348);write<uint32_t>(ad,s[12]);}goto L8003068;} // vstr s12, [sl, #0x15c]
L8003068: {TRACE(0x8003068);f[15]=(f[15]*f[11]);goto L800306c;} // vmul.f32 s15, s15, s11
L800306c: {TRACE(0x800306c);f[15]=(f[15]*f[14]);goto L8003070;} // vmul.f32 s15, s15, s14
L8003070: {TRACE(0x8003070);{uint32_t ad=r[10]+(340);write<uint32_t>(ad,s[13]);}goto L8003074;} // vstr s13, [sl, #0x154]
L8003074: {TRACE(0x8003074);f[14]=surfaceFma(f[0],f[15],f[14]);goto L8003078;} // vfma.f32 s14, s0, s15
L8003078: {TRACE(0x8003078);f[15]=(f[16]/f[13]);goto L800307c;} // vdiv.f32 s15, s16, s13
L800307c: {TRACE(0x800307c);{uint32_t ad=r[10]+(272);write<uint32_t>(ad,s[14]);}goto L8003080;} // vstr s14, [sl, #0x110]
L8003080: {TRACE(0x8003080);{uint32_t ad=r[10]+(344);write<uint32_t>(ad,s[15]);}goto L8003084;} // vstr s15, [sl, #0x158]
L8003084: {TRACE(0x8003084);r[14]=0x8003089u; return 0x8005d14u;} // bl #0x8005d14
L8003088: {TRACE(0x8003088);{uint32_t ad=r[10]+(348);s[15]=read<uint32_t>(ad);}goto L800308c;} // vldr s15, [sl, #0x15c]
L800308c: {TRACE(0x800308c);f[14]=5.0f;goto L8003090;} // vmov.f32 s14, #5.000000e+00
L8003090: {TRACE(0x8003090);f[15]=(f[15]*f[15]);goto L8003094;} // vmul.f32 s15, s15, s15
L8003094: {TRACE(0x8003094);f[0]=(f[17]*f[0]);goto L8003098;} // vmul.f32 s0, s17, s0
L8003098: {TRACE(0x8003098);f[16]=surfaceFma(f[15],f[14],f[16]);goto L800309c;} // vfma.f32 s16, s15, s14
L800309c: {TRACE(0x800309c);f[0]=(f[0]*f[16]);goto L80030a0;} // vmul.f32 s0, s0, s16
L80030a0: {TRACE(0x80030a0);r[14]=0x80030a5u; return 0x8012228u;} // bl #0x8012228
L80030a4: {TRACE(0x80030a4);f[0]=(f[0]+f[0]);goto L80030a8;} // vadd.f32 s0, s0, s0
L80030a8: {TRACE(0x80030a8);f[0]=(f[0]*f[16]);goto L80030ac;} // vmul.f32 s0, s0, s16
L80030ac: {TRACE(0x80030ac);r[14]=0x80030b1u; return 0x8012228u;} // bl #0x8012228
L80030b0: {TRACE(0x80030b0);f[15]=0.5f;goto L80030b4;} // vmov.f32 s15, #5.000000e-01
L80030b4: {TRACE(0x80030b4);f[0]=(f[0]+f[0]);goto L80030b8;} // vadd.f32 s0, s0, s0
L80030b8: {TRACE(0x80030b8);{uint32_t ad=134230204u+(124);s[14]=read<uint32_t>(ad);}goto L80030bc;} // vldr s14, [pc, #0x7c]
L80030bc: {TRACE(0x80030bc);f[15]=(f[0]*f[15]);goto L80030c0;} // vmul.f32 s15, s0, s15
L80030c0: {TRACE(0x80030c0);f[15]=(f[15]*f[14]);goto L80030c4;} // vmul.f32 s15, s15, s14
L80030c4: {TRACE(0x80030c4);goto L8002ffc;} // b #0x8002ffc
L80030c6: {TRACE(0x80030c6);r[0] = r[4];goto L80030c8;} // mov r0, r4
L80030c8: {TRACE(0x80030c8);r[4] = add(r[4],48u);goto L80030ca;} // adds r4, #0x30
L80030ca: {TRACE(0x80030ca);r[14]=0x80030cfu; return 0x8011778u;} // bl #0x8011778
L80030ce: {TRACE(0x80030ce);sub(r[7],r[4]);goto L80030d0;} // cmp r7, r4
L80030d0: {TRACE(0x80030d0);if(!z) goto L80030c6;goto L80030d2;} // bne #0x80030c6
L80030d2: {TRACE(0x80030d2);r[0] = r[10];goto L80030d4;} // mov r0, sl
L80030d4: {TRACE(0x80030d4);r[14]=0x80030d9u; return 0x8011778u;} // bl #0x8011778
L80030d8: {TRACE(0x80030d8);r[0] = r[11];goto L80030da;} // mov r0, fp
L80030da: {TRACE(0x80030da);r[14]=0x80030dfu; return 0x8011778u;} // bl #0x8011778
L80030de: {TRACE(0x80030de);fault = true; return 0;} // b.w #0x800210e
L80030e2: {TRACE(0x80030e2);f[15]=1.0f;goto L80030e6;} // vmov.f32 s15, #1.000000e+00
L80030e6: {TRACE(0x80030e6);sub(r[1],9u);goto L80030e8;} // cmp r1, #9
L80030e8: {TRACE(0x80030e8);f[8]=(f[8]+f[15]);goto L80030ec;} // vadd.f32 s8, s8, s15
L80030ec: {TRACE(0x80030ec);if(z) goto L80030fe;goto L80030ee;} // beq #0x80030fe
L80030ee: {TRACE(0x80030ee);{uint32_t ad=r[8]+(3928);r[2]=read<uint32_t>(ad);}goto L80030f2;} // ldr.w r2, [r8, #0xf58]
L80030f2: {TRACE(0x80030f2);sub(r[3],r[2]);goto L80030f4;} // cmp r3, r2
L80030f4: {TRACE(0x80030f4);if(!z) goto L80030fe;goto L80030f6;} // bne #0x80030fe
L80030f6: {TRACE(0x80030f6);f[15]=1.0f;goto L80030fa;} // vmov.f32 s15, #1.000000e+00
L80030fa: {TRACE(0x80030fa);f[8]=(f[8]+f[15]);goto L80030fe;} // vadd.f32 s8, s8, s15
L80030fe: {TRACE(0x80030fe);{uint32_t ad=r[13]+(80);write<uint32_t>(ad,s[8]);}goto L8003102;} // vstr s8, [sp, #0x50]
L8003102: {TRACE(0x8003102);return 0x80015ceu;} // b.w #0x80015ce
L8003106: {TRACE(0x8003106);r[0] = r[4];return 0x8003108u;} // mov r0, r4
}
