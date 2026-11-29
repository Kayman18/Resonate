#include "../NativeState.h"

// Generated Surface v1.2.4 translation from Resonate v0.59.
// FM-1 port replaces standard library wrappers and exception exits.
#ifdef NATIVE_TRACE
void nativeTrace(SurfaceState&,uint32_t);
#define TRACE(a) nativeTrace(*this,a);
#else
#define TRACE(a)
#endif
uint32_t SurfaceState::part05(uint32_t entry) {
    switch (entry) {
    case 0x8003108u: goto L8003108;
    case 0x800310eu: goto L800310e;
    case 0x8003118u: goto L8003118;
    case 0x800311eu: goto L800311e;
    case 0x800318cu: goto L800318c;
    case 0x800330eu: goto L800330e;
    case 0x800331cu: goto L800331c;
    case 0x800332au: goto L800332a;
    case 0x800332eu: goto L800332e;
    case 0x800333cu: goto L800333c;
    case 0x800334au: goto L800334a;
    case 0x8003358u: goto L8003358;
    case 0x8003366u: goto L8003366;
    case 0x800338cu: goto L800338c;
    case 0x80033a8u: goto L80033a8;
    case 0x80033bcu: goto L80033bc;
    case 0x80033d0u: goto L80033d0;
    case 0x80033e4u: goto L80033e4;
    case 0x80033f4u: goto L80033f4;
    case 0x800340cu: goto L800340c;
    case 0x800344eu: goto L800344e;
    case 0x8003460u: goto L8003460;
    case 0x8003474u: goto L8003474;
    case 0x8003498u: goto L8003498;
    case 0x80034acu: goto L80034ac;
    case 0x80034ccu: goto L80034cc;
    case 0x80034e0u: goto L80034e0;
    case 0x800351eu: goto L800351e;
    case 0x8003530u: goto L8003530;
    case 0x8003542u: goto L8003542;
    case 0x8003584u: goto L8003584;
    case 0x80035a6u: goto L80035a6;
    case 0x80035b0u: goto L80035b0;
    case 0x80035b6u: goto L80035b6;
    case 0x80035d6u: goto L80035d6;
    case 0x8003604u: goto L8003604;
    case 0x800360eu: goto L800360e;
    case 0x8003614u: goto L8003614;
    case 0x8003634u: goto L8003634;
    case 0x8003652u: goto L8003652;
    default: fault = true; return 0;
    }
L8003108: {TRACE(0x8003108);r[4] = add(r[4],48u);goto L800310a;} // adds r4, #0x30
L800310a: {TRACE(0x800310a);r[14]=0x800310fu; return 0x8011778u;} // bl #0x8011778
L800310e: {TRACE(0x800310e);sub(r[7],r[4]);goto L8003110;} // cmp r7, r4
L8003110: {TRACE(0x8003110);if(!z) return 0x8003106u;goto L8003112;} // bne #0x8003106
L8003112: {TRACE(0x8003112);r[0] = r[10];goto L8003114;} // mov r0, sl
L8003114: {TRACE(0x8003114);r[14]=0x8003119u; return 0x8011778u;} // bl #0x8011778
L8003118: {TRACE(0x8003118);r[0] = r[11];goto L800311a;} // mov r0, fp
L800311a: {TRACE(0x800311a);r[14]=0x800311fu; return 0x8011778u;} // bl #0x8011778
L800311e: {TRACE(0x800311e);fault = true; return 0;} // b.w #0x8002506
L800318c: {TRACE(0x800318c);r[3] = (r[8]+3412u);goto L8003190;} // addw r3, r8, #0xd54
L8003190: {TRACE(0x8003190);r[1] = (r[8]+3428u);goto L8003194;} // addw r1, r8, #0xd64
L8003194: {TRACE(0x8003194);{uint32_t ad=134230424u+(-92);s[13]=read<uint32_t>(ad);}goto L8003198;} // vldr s13, [pc, #-0x5c]
L8003198: {TRACE(0x8003198);f[10]=0.25f;goto L800319c;} // vmov.f32 s10, #2.500000e-01
L800319c: {TRACE(0x800319c);{uint32_t ad=r[1];s[14]=read<uint32_t>(ad);}goto L80031a0;} // vldr s14, [r1]
L80031a0: {TRACE(0x80031a0);f[9]=0.5f;goto L80031a4;} // vmov.f32 s9, #5.000000e-01
L80031a4: {TRACE(0x80031a4);{uint32_t ad=r[3]+(20);s[15]=read<uint32_t>(ad);}goto L80031a8;} // vldr s15, [r3, #0x14]
L80031a8: {TRACE(0x80031a8);{uint32_t ad=134230444u+(-108);s[8]=read<uint32_t>(ad);}goto L80031ac;} // vldr s8, [pc, #-0x6c]
L80031ac: {TRACE(0x80031ac);f[15]=(f[15]-f[14]);goto L80031b0;} // vsub.f32 s15, s15, s14
L80031b0: {TRACE(0x80031b0);{uint32_t ad=134230452u+(-72);s[12]=read<uint32_t>(ad);}goto L80031b4;} // vldr s12, [pc, #-0x48]
L80031b4: {TRACE(0x80031b4);f[14]=surfaceFma(f[15],f[13],f[14]);goto L80031b8;} // vfma.f32 s14, s15, s13
L80031b8: {TRACE(0x80031b8);{uint32_t ad=r[1];write<uint32_t>(ad,s[14]);}goto L80031bc;} // vstr s14, [r1]
L80031bc: {TRACE(0x80031bc);cmpfp(f[14],f[9]);goto L80031c0;} // vcmpe.f32 s14, s9
L80031c0: {TRACE(0x80031c0);{uint32_t ad=r[3]+(8);s[13]=read<uint32_t>(ad);}goto L80031c4;} // vldr s13, [r3, #8]
L80031c4: {TRACE(0x80031c4);f[12]=(f[14]*f[12]);goto L80031c8;} // vmul.f32 s12, s14, s12
L80031c8: {TRACE(0x80031c8);{uint32_t ad=r[3]+(4);s[11]=read<uint32_t>(ad);}goto L80031cc;} // vldr s11, [r3, #4]
L80031cc: {TRACE(0x80031cc);r[3] = (r[8]+3444u);goto L80031d0;} // addw r3, r8, #0xd74
L80031d0: {TRACE(0x80031d0);f[10]=surfaceFma(f[13],f[8],f[10]);goto L80031d4;} // vfma.f32 s10, s13, s8
L80031d4: {TRACE(0x80031d4);n=fn;z=fz;c=fc;v=fv;goto L80031d8;} // vmrs apsr_nzcv, fpscr
L80031d8: {TRACE(0x80031d8);{uint32_t ad=r[3]+(4);write<uint32_t>(ad,s[11]);}goto L80031dc;} // vstr s11, [r3, #4]
L80031dc: {TRACE(0x80031dc);f[15]=(f[11]+f[11]);goto L80031e0;} // vadd.f32 s15, s11, s11
L80031e0: {TRACE(0x80031e0);f[12]=(f[12]*f[11]);goto L80031e4;} // vmul.f32 s12, s12, s11
L80031e4: {TRACE(0x80031e4);{uint32_t ad=r[3]+(12);write<uint32_t>(ad,s[10]);}goto L80031e8;} // vstr s10, [r3, #0xc]
L80031e8: {TRACE(0x80031e8);if(!n) goto L800349e;goto L80031ec;} // bpl.w #0x800349e
L80031ec: {TRACE(0x80031ec);f[14]=(f[9]-f[14]);goto L80031f0;} // vsub.f32 s14, s9, s14
L80031f0: {TRACE(0x80031f0);{uint32_t ad=134230516u+(-176);s[11]=read<uint32_t>(ad);}goto L80031f4;} // vldr s11, [pc, #-0xb0]
L80031f4: {TRACE(0x80031f4);f[20]=1.0f;goto L80031f8;} // vmov.f32 s20, #1.000000e+00
L80031f8: {TRACE(0x80031f8);f[20]=surfaceFma(-f[14],f[11],f[20]);goto L80031fc;} // vfms.f32 s20, s14, s11
L80031fc: {TRACE(0x80031fc);{uint32_t ad=134230528u+(-184);s[14]=read<uint32_t>(ad);}goto L8003200;} // vldr s14, [pc, #-0xb8]
L8003200: {TRACE(0x8003200);r[1] = (r[8]+3412u);goto L8003204;} // addw r1, r8, #0xd54
L8003204: {TRACE(0x8003204);{uint32_t ad=134230536u+(-188);s[9]=read<uint32_t>(ad);}goto L8003208;} // vldr s9, [pc, #-0xbc]
L8003208: {TRACE(0x8003208);r[9] = (r[8]+3544u);goto L800320c;} // addw sb, r8, #0xdd8
L800320c: {TRACE(0x800320c);f[13]=(f[13]*f[14]);goto L8003210;} // vmul.f32 s13, s13, s14
L8003210: {TRACE(0x8003210);{uint32_t ad=134230548u+(-196);s[5]=read<uint32_t>(ad);}goto L8003214;} // vldr s5, [pc, #-0xc4]
L8003214: {TRACE(0x8003214);{uint32_t ad=134230552u+(-196);s[11]=read<uint32_t>(ad);}goto L8003218;} // vldr s11, [pc, #-0xc4]
L8003218: {TRACE(0x8003218);f[14]=(f[15]+f[12]);goto L800321c;} // vadd.f32 s14, s15, s12
L800321c: {TRACE(0x800321c);{uint32_t ad=134230560u+(-200);s[10]=read<uint32_t>(ad);}goto L8003220;} // vldr s10, [pc, #-0xc8]
L8003220: {TRACE(0x8003220);f[15]=(f[15]-f[12]);goto L8003224;} // vsub.f32 s15, s15, s12
L8003224: {TRACE(0x8003224);{uint32_t ad=134230568u+(-204);s[6]=read<uint32_t>(ad);}goto L8003228;} // vldr s6, [pc, #-0xcc]
L8003228: {TRACE(0x8003228);f[5]=surfaceFma(f[13],f[9],f[5]);goto L800322c;} // vfma.f32 s5, s13, s9
L800322c: {TRACE(0x800322c);{uint32_t ad=134230576u+(-208);s[3]=read<uint32_t>(ad);}goto L8003230;} // vldr s3, [pc, #-0xd0]
L8003230: {TRACE(0x8003230);f[9]=8.0f;goto L8003234;} // vmov.f32 s9, #8.000000e+00
L8003234: {TRACE(0x8003234);{uint32_t ad=134230584u+(-212);s[4]=read<uint32_t>(ad);}goto L8003238;} // vldr s4, [pc, #-0xd4]
L8003238: {TRACE(0x8003238);f[6]=surfaceFma(f[13],f[10],f[6]);goto L800323c;} // vfma.f32 s6, s13, s10
L800323c: {TRACE(0x800323c);f[3]=surfaceFma(f[13],f[11],f[3]);goto L8003240;} // vfma.f32 s3, s13, s11
L8003240: {TRACE(0x8003240);{uint32_t ad=r[8]+(3932);r[3]=read<uint32_t>(ad);}goto L8003244;} // ldr.w r3, [r8, #0xf5c]
L8003244: {TRACE(0x8003244);f[4]=surfaceFma(f[13],f[11],f[4]);goto L8003248;} // vfma.f32 s4, s13, s11
L8003248: {TRACE(0x8003248);r[14] = (r[8]+3592u);goto L800324c;} // addw lr, r8, #0xe08
L800324c: {TRACE(0x800324c);f[13]=4.0f;goto L8003250;} // vmov.f32 s13, #4.000000e+00
L8003250: {TRACE(0x8003250);r[12] = (r[8]+3640u);goto L8003254;} // addw ip, r8, #0xe38
L8003254: {TRACE(0x8003254);f[12]=16.0f;goto L8003258;} // vmov.f32 s12, #1.600000e+01
L8003258: {TRACE(0x8003258);r[4] = (r[8]+3688u);goto L800325c;} // addw r4, r8, #0xe68
L800325c: {TRACE(0x800325c);f[7]=(f[15]+f[15]);goto L8003260;} // vadd.f32 s7, s15, s15
L8003260: {TRACE(0x8003260);r[0] = (r[8]+3736u);goto L8003264;} // addw r0, r8, #0xe98
L8003264: {TRACE(0x8003264);f[13]=(f[15]*f[13]);goto L8003268;} // vmul.f32 s13, s15, s13
L8003268: {TRACE(0x8003268);{uint32_t ad=134230636u+(-260);s[10]=read<uint32_t>(ad);}goto L800326c;} // vldr s10, [pc, #-0x104]
L800326c: {TRACE(0x800326c);f[15]=(f[15]*f[9]);goto L8003270;} // vmul.f32 s15, s15, s9
L8003270: {TRACE(0x8003270);{uint32_t ad=r[1]+(28);s[9]=read<uint32_t>(ad);}goto L8003274;} // vldr s9, [r1, #0x1c]
L8003274: {TRACE(0x8003274);r[1] = (r[8]+3496u);goto L8003278;} // addw r1, r8, #0xda8
L8003278: {TRACE(0x8003278);f[11]=1.0f;goto L800327c;} // vmov.f32 s11, #1.000000e+00
L800327c: {TRACE(0x800327c);f[8]=(f[14]+f[14]);goto L8003280;} // vadd.f32 s8, s14, s14
L8003280: {TRACE(0x8003280);r[3] = add(r[3],1u);goto L8003282;} // adds r3, #1
L8003282: {TRACE(0x8003282);f[12]=(f[14]*f[12]);goto L8003286;} // vmul.f32 s12, s14, s12
L8003286: {TRACE(0x8003286);{uint32_t ad=r[13]+(80);write<uint32_t>(ad,s[9]);}goto L800328a;} // vstr s9, [sp, #0x50]
L800328a: {TRACE(0x800328a);f[14]=surfaceMax(f[14],f[11]);goto L800328e;} // vmaxnm.f32 s14, s14, s11
L800328e: {TRACE(0x800328e);f[7]=surfaceMax(f[7],f[11]);goto L8003292;} // vmaxnm.f32 s7, s7, s11
L8003292: {TRACE(0x8003292);f[14]=surfaceMin(f[14],f[10]);goto L8003296;} // vminnm.f32 s14, s14, s10
L8003296: {TRACE(0x8003296);f[8]=surfaceMax(f[8],f[11]);goto L800329a;} // vmaxnm.f32 s8, s8, s11
L800329a: {TRACE(0x800329a);{uint32_t ad=r[1];write<uint32_t>(ad,s[14]);}goto L800329e;} // vstr s14, [r1]
L800329e: {TRACE(0x800329e);f[7]=surfaceMin(f[7],f[10]);goto L80032a2;} // vminnm.f32 s7, s7, s10
L80032a2: {TRACE(0x80032a2);f[8]=surfaceMin(f[8],f[10]);goto L80032a6;} // vminnm.f32 s8, s8, s10
L80032a6: {TRACE(0x80032a6);{uint32_t ad=r[9];write<uint32_t>(ad,s[7]);}goto L80032aa;} // vstr s7, [sb]
L80032aa: {TRACE(0x80032aa);f[12]=surfaceMax(f[12],f[11]);goto L80032ae;} // vmaxnm.f32 s12, s12, s11
L80032ae: {TRACE(0x80032ae);{uint32_t ad=r[14];write<uint32_t>(ad,s[8]);}goto L80032b2;} // vstr s8, [lr]
L80032b2: {TRACE(0x80032b2);f[13]=surfaceMax(f[13],f[11]);goto L80032b6;} // vmaxnm.f32 s13, s13, s11
L80032b6: {TRACE(0x80032b6);f[12]=surfaceMin(f[12],f[10]);goto L80032ba;} // vminnm.f32 s12, s12, s10
L80032ba: {TRACE(0x80032ba);f[13]=surfaceMin(f[13],f[10]);goto L80032be;} // vminnm.f32 s13, s13, s10
L80032be: {TRACE(0x80032be);{uint32_t ad=r[12];write<uint32_t>(ad,s[12]);}goto L80032c2;} // vstr s12, [ip]
L80032c2: {TRACE(0x80032c2);f[15]=surfaceMax(f[15],f[11]);goto L80032c6;} // vmaxnm.f32 s15, s15, s11
L80032c6: {TRACE(0x80032c6);{uint32_t ad=r[4];write<uint32_t>(ad,s[13]);}goto L80032ca;} // vstr s13, [r4]
L80032ca: {TRACE(0x80032ca);f[15]=surfaceMin(f[15],f[10]);goto L80032ce;} // vminnm.f32 s15, s15, s10
L80032ce: {TRACE(0x80032ce);{uint32_t ad=r[0];write<uint32_t>(ad,s[15]);}goto L80032d2;} // vstr s15, [r0]
L80032d2: {TRACE(0x80032d2);{uint32_t ad=r[1]+(4);write<uint32_t>(ad,s[5]);}goto L80032d6;} // vstr s5, [r1, #4]
L80032d6: {TRACE(0x80032d6);{uint32_t ad=r[8]+(3888);r[1]=read<uint32_t>(ad);}goto L80032da;} // ldr.w r1, [r8, #0xf30]
L80032da: {TRACE(0x80032da);{uint32_t ad=r[9]+(4);write<uint32_t>(ad,s[6]);}goto L80032de;} // vstr s6, [sb, #4]
L80032de: {TRACE(0x80032de);{uint32_t ad=r[14]+(4);write<uint32_t>(ad,s[3]);}goto L80032e2;} // vstr s3, [lr, #4]
L80032e2: {TRACE(0x80032e2);{uint32_t ad=r[12]+(4);write<uint32_t>(ad,s[5]);}goto L80032e6;} // vstr s5, [ip, #4]
L80032e6: {TRACE(0x80032e6);{uint32_t ad=r[4]+(4);write<uint32_t>(ad,s[6]);}goto L80032ea;} // vstr s6, [r4, #4]
L80032ea: {TRACE(0x80032ea);{uint32_t ad=r[0]+(4);write<uint32_t>(ad,s[4]);}goto L80032ee;} // vstr s4, [r0, #4]
L80032ee: {TRACE(0x80032ee);{uint32_t ad=r[8]+(3932);write<uint32_t>(ad,r[3]);}goto L80032f2;} // str.w r3, [r8, #0xf5c]
L80032f2: {TRACE(0x80032f2);sub(r[1],0u);goto L80032f4;} // cmp r1, #0
L80032f4: {TRACE(0x80032f4);if(z) goto L8003384;goto L80032f6;} // beq #0x8003384
L80032f6: {TRACE(0x80032f6);{uint32_t ad=r[8]+(3892);r[0]=read<uint32_t>(ad);}goto L80032fa;} // ldr.w r0, [r8, #0xf34]
L80032fa: {TRACE(0x80032fa);sub(r[3],r[0]);goto L80032fc;} // cmp r3, r0
L80032fc: {TRACE(0x80032fc);if(z) return 0x80036b0u;goto L8003300;} // beq.w #0x80036b0
L8003300: {TRACE(0x8003300);sub(r[1],1u);goto L8003302;} // cmp r1, #1
L8003302: {TRACE(0x8003302);if(z) goto L8003384;goto L8003304;} // beq #0x8003384
L8003304: {TRACE(0x8003304);{uint32_t ad=r[8]+(3896);r[0]=read<uint32_t>(ad);}goto L8003308;} // ldr.w r0, [r8, #0xf38]
L8003308: {TRACE(0x8003308);sub(r[3],r[0]);goto L800330a;} // cmp r3, r0
L800330a: {TRACE(0x800330a);if(z) return 0x80036c6u;goto L800330e;} // beq.w #0x80036c6
L800330e: {TRACE(0x800330e);sub(r[1],2u);goto L8003310;} // cmp r1, #2
L8003310: {TRACE(0x8003310);if(z) goto L800337e;goto L8003312;} // beq #0x800337e
L8003312: {TRACE(0x8003312);{uint32_t ad=r[8]+(3900);r[0]=read<uint32_t>(ad);}goto L8003316;} // ldr.w r0, [r8, #0xf3c]
L8003316: {TRACE(0x8003316);sub(r[3],r[0]);goto L8003318;} // cmp r3, r0
L8003318: {TRACE(0x8003318);if(z) return 0x80036e0u;goto L800331c;} // beq.w #0x80036e0
L800331c: {TRACE(0x800331c);sub(r[1],3u);goto L800331e;} // cmp r1, #3
L800331e: {TRACE(0x800331e);if(z) goto L800337e;goto L8003320;} // beq #0x800337e
L8003320: {TRACE(0x8003320);{uint32_t ad=r[8]+(3904);r[0]=read<uint32_t>(ad);}goto L8003324;} // ldr.w r0, [r8, #0xf40]
L8003324: {TRACE(0x8003324);sub(r[3],r[0]);goto L8003326;} // cmp r3, r0
L8003326: {TRACE(0x8003326);if(z) return 0x80036fau;goto L800332a;} // beq.w #0x80036fa
L800332a: {TRACE(0x800332a);sub(r[1],4u);goto L800332c;} // cmp r1, #4
L800332c: {TRACE(0x800332c);if(z) goto L800337e;goto L800332e;} // beq #0x800337e
L800332e: {TRACE(0x800332e);{uint32_t ad=r[8]+(3908);r[0]=read<uint32_t>(ad);}goto L8003332;} // ldr.w r0, [r8, #0xf44]
L8003332: {TRACE(0x8003332);sub(r[3],r[0]);goto L8003334;} // cmp r3, r0
L8003334: {TRACE(0x8003334);if(z) return 0x800373cu;goto L8003338;} // beq.w #0x800373c
L8003338: {TRACE(0x8003338);sub(r[1],5u);goto L800333a;} // cmp r1, #5
L800333a: {TRACE(0x800333a);if(z) goto L800337e;goto L800333c;} // beq #0x800337e
L800333c: {TRACE(0x800333c);{uint32_t ad=r[8]+(3912);r[0]=read<uint32_t>(ad);}goto L8003340;} // ldr.w r0, [r8, #0xf48]
L8003340: {TRACE(0x8003340);sub(r[3],r[0]);goto L8003342;} // cmp r3, r0
L8003342: {TRACE(0x8003342);if(z) return 0x800374eu;goto L8003346;} // beq.w #0x800374e
L8003346: {TRACE(0x8003346);sub(r[1],6u);goto L8003348;} // cmp r1, #6
L8003348: {TRACE(0x8003348);if(z) goto L800337e;goto L800334a;} // beq #0x800337e
L800334a: {TRACE(0x800334a);{uint32_t ad=r[8]+(3916);r[0]=read<uint32_t>(ad);}goto L800334e;} // ldr.w r0, [r8, #0xf4c]
L800334e: {TRACE(0x800334e);sub(r[3],r[0]);goto L8003350;} // cmp r3, r0
L8003350: {TRACE(0x8003350);if(z) return 0x8003834u;goto L8003354;} // beq.w #0x8003834
L8003354: {TRACE(0x8003354);sub(r[1],7u);goto L8003356;} // cmp r1, #7
L8003356: {TRACE(0x8003356);if(z) goto L800337e;goto L8003358;} // beq #0x800337e
L8003358: {TRACE(0x8003358);{uint32_t ad=r[8]+(3920);r[0]=read<uint32_t>(ad);}goto L800335c;} // ldr.w r0, [r8, #0xf50]
L800335c: {TRACE(0x800335c);sub(r[3],r[0]);goto L800335e;} // cmp r3, r0
L800335e: {TRACE(0x800335e);if(z) return 0x8003846u;goto L8003362;} // beq.w #0x8003846
L8003362: {TRACE(0x8003362);sub(r[1],8u);goto L8003364;} // cmp r1, #8
L8003364: {TRACE(0x8003364);if(z) goto L800337e;goto L8003366;} // beq #0x800337e
L8003366: {TRACE(0x8003366);{uint32_t ad=r[8]+(3924);r[0]=read<uint32_t>(ad);}goto L800336a;} // ldr.w r0, [r8, #0xf54]
L800336a: {TRACE(0x800336a);sub(r[3],r[0]);goto L800336c;} // cmp r3, r0
L800336c: {TRACE(0x800336c);if(z) goto L800347c;goto L8003370;} // beq.w #0x800347c
L8003370: {TRACE(0x8003370);sub(r[1],9u);goto L8003372;} // cmp r1, #9
L8003372: {TRACE(0x8003372);if(z) goto L800337e;goto L8003374;} // beq #0x800337e
L8003374: {TRACE(0x8003374);{uint32_t ad=r[8]+(3928);r[1]=read<uint32_t>(ad);}goto L8003378;} // ldr.w r1, [r8, #0xf58]
L8003378: {TRACE(0x8003378);sub(r[3],r[1]);goto L800337a;} // cmp r3, r1
L800337a: {TRACE(0x800337a);if(z) goto L8003490;goto L800337e;} // beq.w #0x8003490
L800337e: {TRACE(0x800337e);sub(r[2],0u);goto L8003380;} // cmp r2, #0
L8003380: {TRACE(0x8003380);if(!z) goto L8003498;goto L8003384;} // bne.w #0x8003498
L8003384: {TRACE(0x8003384);r[1] = r[11];goto L8003386;} // mov r1, fp
L8003386: {TRACE(0x8003386);r[0] = r[10];goto L8003388;} // mov r0, sl
L8003388: {TRACE(0x8003388);r[14]=0x800338du; return 0x80119e0u;} // bl #0x80119e0
L800338c: {TRACE(0x800338c);f[16]=f[0];goto L8003390;} // vmov.f32 s16, s0
L8003390: {TRACE(0x8003390);{uint32_t ad=134230932u+(-552);s[0]=read<uint32_t>(ad);}goto L8003394;} // vldr s0, [pc, #-0x228]
L8003394: {TRACE(0x8003394);r[0]=s[23];goto L8003398;} // vmov r0, s23
L8003398: {TRACE(0x8003398);{uint32_t ad=134230940u+(-556);s[18]=read<uint32_t>(ad);}goto L800339c;} // vldr s18, [pc, #-0x22c]
L800339c: {TRACE(0x800339c);f[21]=0.125f;goto L80033a0;} // vmov.f32 s21, #1.250000e-01
L80033a0: {TRACE(0x80033a0);f[0]=(f[16]*f[0]);goto L80033a4;} // vmul.f32 s0, s16, s0
L80033a4: {TRACE(0x80033a4);r[14]=0x80033a9u; return 0x8011794u;} // bl #0x8011794
L80033a8: {TRACE(0x80033a8);{uint32_t ad=134230956u+(-568);s[15]=read<uint32_t>(ad);}goto L80033ac;} // vldr s15, [pc, #-0x238]
L80033ac: {TRACE(0x80033ac);f[17]=(f[0]+f[18]);goto L80033b0;} // vadd.f32 s17, s0, s18
L80033b0: {TRACE(0x80033b0);r[0]=s[24];goto L80033b4;} // vmov r0, s24
L80033b4: {TRACE(0x80033b4);f[0]=(f[16]*f[15]);goto L80033b8;} // vmul.f32 s0, s16, s15
L80033b8: {TRACE(0x80033b8);r[14]=0x80033bdu; return 0x8011794u;} // bl #0x8011794
L80033bc: {TRACE(0x80033bc);r[0]=s[25];goto L80033c0;} // vmov r0, s25
L80033c0: {TRACE(0x80033c0);f[17]=(f[17]+f[0]);goto L80033c4;} // vadd.f32 s17, s17, s0
L80033c4: {TRACE(0x80033c4);f[0]=0.25f;goto L80033c8;} // vmov.f32 s0, #2.500000e-01
L80033c8: {TRACE(0x80033c8);f[0]=(f[16]*f[0]);goto L80033cc;} // vmul.f32 s0, s16, s0
L80033cc: {TRACE(0x80033cc);r[14]=0x80033d1u; return 0x8011794u;} // bl #0x8011794
L80033d0: {TRACE(0x80033d0);f[21]=(f[16]*f[21]);goto L80033d4;} // vmul.f32 s21, s16, s21
L80033d4: {TRACE(0x80033d4);f[19]=(f[17]+f[0]);goto L80033d8;} // vadd.f32 s19, s17, s0
L80033d8: {TRACE(0x80033d8);r[0]=s[26];goto L80033dc;} // vmov r0, s26
L80033dc: {TRACE(0x80033dc);f[0]=f[21];goto L80033e0;} // vmov.f32 s0, s21
L80033e0: {TRACE(0x80033e0);r[14]=0x80033e5u; return 0x8011794u;} // bl #0x8011794
L80033e4: {TRACE(0x80033e4);f[18]=f[0];goto L80033e8;} // vmov.f32 s18, s0
L80033e8: {TRACE(0x80033e8);r[0]=s[27];goto L80033ec;} // vmov r0, s27
L80033ec: {TRACE(0x80033ec);f[0]=f[21];goto L80033f0;} // vmov.f32 s0, s21
L80033f0: {TRACE(0x80033f0);r[14]=0x80033f5u; return 0x8011794u;} // bl #0x8011794
L80033f4: {TRACE(0x80033f4);r[0]=s[28];goto L80033f8;} // vmov r0, s28
L80033f8: {TRACE(0x80033f8);f[18]=(f[19]+f[18]);goto L80033fc;} // vadd.f32 s18, s19, s18
L80033fc: {TRACE(0x80033fc);f[18]=(f[18]+f[0]);goto L8003400;} // vadd.f32 s18, s18, s0
L8003400: {TRACE(0x8003400);{uint32_t ad=134231044u+(-652);s[0]=read<uint32_t>(ad);}goto L8003404;} // vldr s0, [pc, #-0x28c]
L8003404: {TRACE(0x8003404);f[0]=(f[16]*f[0]);goto L8003408;} // vmul.f32 s0, s16, s0
L8003408: {TRACE(0x8003408);r[14]=0x800340du; return 0x8011794u;} // bl #0x8011794
L800340c: {TRACE(0x800340c);{uint32_t ad=134231056u+(-660);s[15]=read<uint32_t>(ad);}goto L8003410;} // vldr s15, [pc, #-0x294]
L8003410: {TRACE(0x8003410);f[0]=(f[18]+f[0]);goto L8003414;} // vadd.f32 s0, s18, s0
L8003414: {TRACE(0x8003414);{uint32_t ad=134231064u+(-664);s[13]=read<uint32_t>(ad);}goto L8003418;} // vldr s13, [pc, #-0x298]
L8003418: {TRACE(0x8003418);f[16]=(f[16]*f[15]);goto L800341c;} // vmul.f32 s16, s16, s15
L800341c: {TRACE(0x800341c);f[14]=0.5f;goto L8003420;} // vmov.f32 s14, #5.000000e-01
L8003420: {TRACE(0x8003420);f[15]=16.0f;goto L8003424;} // vmov.f32 s15, #1.600000e+01
L8003424: {TRACE(0x8003424);f[16]=surfaceFma(f[0],f[13],f[16]);goto L8003428;} // vfma.f32 s16, s0, s13
L8003428: {TRACE(0x8003428);f[16]=(f[16]*f[14]);goto L800342c;} // vmul.f32 s16, s16, s14
L800342c: {TRACE(0x800342c);cmpfp(f[16],f[15]);goto L8003430;} // vcmpe.f32 s16, s15
L8003430: {TRACE(0x8003430);n=fn;z=fz;c=fc;v=fv;goto L8003434;} // vmrs apsr_nzcv, fpscr
L8003434: {TRACE(0x8003434);if((z||n!=v)) goto L8003452;goto L8003436;} // ble #0x8003452
L8003436: {TRACE(0x8003436);{uint32_t ad=r[13]+(20);r[3]=read<uint32_t>(ad);}goto L8003438;} // ldr r3, [sp, #0x14]
L8003438: {TRACE(0x8003438);r[9] = 7592u;goto L800343c;} // movw sb, #0x1da8
L800343c: {TRACE(0x800343c);r[4] = 7880u;goto L8003440;} // movw r4, #0x1ec8
L8003440: {TRACE(0x8003440);r[9] = (r[9]+r[3]);goto L8003442;} // add sb, r3
L8003442: {TRACE(0x8003442);r[4] = (r[4]+r[3]);goto L8003444;} // add r4, r3
L8003444: {TRACE(0x8003444);r[0] = r[9];goto L8003446;} // mov r0, sb
L8003446: {TRACE(0x8003446);r[9] = (r[9]+48u);goto L800344a;} // add.w sb, sb, #0x30
L800344a: {TRACE(0x800344a);r[14]=0x800344fu; return 0x8011778u;} // bl #0x8011778
L800344e: {TRACE(0x800344e);sub(r[4],r[9]);goto L8003450;} // cmp r4, sb
L8003450: {TRACE(0x8003450);if(!z) goto L8003444;goto L8003452;} // bne #0x8003444
L8003452: {TRACE(0x8003452);r[3] = (r[8]+3412u);goto L8003456;} // addw r3, r8, #0xd54
L8003456: {TRACE(0x8003456);r[2] = nz(0u);goto L8003458;} // movs r2, #0
L8003458: {TRACE(0x8003458);r[0] = r[7];goto L800345a;} // mov r0, r7
L800345a: {TRACE(0x800345a);{uint32_t ad=r[3]+(28);write<uint32_t>(ad,r[2]);}goto L800345c;} // str r2, [r3, #0x1c]
L800345c: {TRACE(0x800345c);r[14]=0x8003461u; return 0x8011280u;} // bl #0x8011280
L8003460: {TRACE(0x8003460);f[15]=0.5f;goto L8003464;} // vmov.f32 s15, #5.000000e-01
L8003464: {TRACE(0x8003464);r[0]=s[29];goto L8003468;} // vmov r0, s29
L8003468: {TRACE(0x8003468);f[16]=(f[16]*f[15]);goto L800346c;} // vmul.f32 s16, s16, s15
L800346c: {TRACE(0x800346c);f[0]=(f[16]*f[0]);goto L8003470;} // vmul.f32 s0, s16, s0
L8003470: {TRACE(0x8003470);r[14]=0x8003475u; return 0x8011b94u;} // bl #0x8011b94
L8003474: {TRACE(0x8003474);f[0]=(f[0]*f[20]);goto L8003478;} // vmul.f32 s0, s0, s20
L8003478: {TRACE(0x8003478);return 0x80016ccu;} // b.w #0x80016cc
L800347c: {TRACE(0x800347c);f[15]=1.0f;goto L8003480;} // vmov.f32 s15, #1.000000e+00
L8003480: {TRACE(0x8003480);sub(r[1],9u);goto L8003482;} // cmp r1, #9
L8003482: {TRACE(0x8003482);f[9]=(f[9]+f[15]);goto L8003486;} // vadd.f32 s9, s9, s15
L8003486: {TRACE(0x8003486);if(z) goto L8003498;goto L8003488;} // beq #0x8003498
L8003488: {TRACE(0x8003488);{uint32_t ad=r[8]+(3928);r[2]=read<uint32_t>(ad);}goto L800348c;} // ldr.w r2, [r8, #0xf58]
L800348c: {TRACE(0x800348c);sub(r[3],r[2]);goto L800348e;} // cmp r3, r2
L800348e: {TRACE(0x800348e);if(!z) goto L8003498;goto L8003490;} // bne #0x8003498
L8003490: {TRACE(0x8003490);f[15]=1.0f;goto L8003494;} // vmov.f32 s15, #1.000000e+00
L8003494: {TRACE(0x8003494);f[9]=(f[9]+f[15]);goto L8003498;} // vadd.f32 s9, s9, s15
L8003498: {TRACE(0x8003498);{uint32_t ad=r[13]+(80);write<uint32_t>(ad,s[9]);}goto L800349c;} // vstr s9, [sp, #0x50]
L800349c: {TRACE(0x800349c);goto L8003384;} // b #0x8003384
L800349e: {TRACE(0x800349e);f[20]=1.0f;goto L80034a2;} // vmov.f32 s20, #1.000000e+00
L80034a2: {TRACE(0x80034a2);goto L80031fc;} // b #0x80031fc
L80034a4: {TRACE(0x80034a4);f[14]=1.0f;goto L80034a8;} // vmov.f32 s14, #1.000000e+00
L80034a8: {TRACE(0x80034a8);fault = true; return 0;} // b.w #0x8002462
L80034ac: {TRACE(0x80034ac);f[21]=1.0f;goto L80034b0;} // vmov.f32 s21, #1.000000e+00
L80034b0: {TRACE(0x80034b0);return 0x80013fcu;} // b.w #0x80013fc
L80034b4: {TRACE(0x80034b4);f[14]=1.0f;goto L80034b8;} // vmov.f32 s14, #1.000000e+00
L80034b8: {TRACE(0x80034b8);fault = true; return 0;} // b.w #0x800206a
L80034cc: {TRACE(0x80034cc);f[2]=f[16];goto L80034d0;} // vmov.f32 s2, s16
L80034d0: {TRACE(0x80034d0);r[0] = r[6];goto L80034d2;} // mov r0, r6
L80034d2: {TRACE(0x80034d2);f[1]=f[20];goto L80034d6;} // vmov.f32 s1, s20
L80034d6: {TRACE(0x80034d6);{uint32_t ad=r[13]+(12);write<uint32_t>(ad,r[2]);}goto L80034d8;} // str r2, [sp, #0xc]
L80034d8: {TRACE(0x80034d8);f[0]=f[17];goto L80034dc;} // vmov.f32 s0, s17
L80034dc: {TRACE(0x80034dc);r[14]=0x80034e1u; return 0x8011450u;} // bl #0x8011450
L80034e0: {TRACE(0x80034e0);{uint32_t ad=r[11]+(656);s[14]=read<uint32_t>(ad);}goto L80034e4;} // vldr s14, [fp, #0x290]
L80034e4: {TRACE(0x80034e4);{uint32_t ad=134231272u+(-868);s[15]=read<uint32_t>(ad);}goto L80034e8;} // vldr s15, [pc, #-0x364]
L80034e8: {TRACE(0x80034e8);{uint32_t ad=r[13]+(12);r[2]=read<uint32_t>(ad);}goto L80034ea;} // ldr r2, [sp, #0xc]
L80034ea: {TRACE(0x80034ea);cmpfp(f[14],f[15]);goto L80034ee;} // vcmpe.f32 s14, s15
L80034ee: {TRACE(0x80034ee);{uint32_t ad=r[11]+(720);write<uint32_t>(ad,s[17]);}goto L80034f2;} // vstr s17, [fp, #0x2d0]
L80034f2: {TRACE(0x80034f2);{uint32_t ad=r[11]+(644);write<uint8_t>(ad,r[2]);}goto L80034f6;} // strb.w r2, [fp, #0x284]
L80034f6: {TRACE(0x80034f6);n=fn;z=fz;c=fc;v=fv;goto L80034fa;} // vmrs apsr_nzcv, fpscr
L80034fa: {TRACE(0x80034fa);if(!n) return 0x80037a4u;goto L80034fe;} // bpl.w #0x80037a4
L80034fe: {TRACE(0x80034fe);f[12]=10.0f;goto L8003502;} // vmov.f32 s12, #1.000000e+01
L8003502: {TRACE(0x8003502);{uint32_t ad=134231300u+(-892);s[11]=read<uint32_t>(ad);}goto L8003506;} // vldr s11, [pc, #-0x37c]
L8003506: {TRACE(0x8003506);f[15]=(f[15]-f[14]);goto L800350a;} // vsub.f32 s15, s15, s14
L800350a: {TRACE(0x800350a);f[10]=-10.0f;goto L800350e;} // vmov.f32 s10, #-1.000000e+01
L800350e: {TRACE(0x800350e);f[13]=(f[14]*f[12]);goto L8003512;} // vmul.f32 s13, s14, s12
L8003512: {TRACE(0x8003512);f[15]=(f[15]*f[12]);goto L8003516;} // vmul.f32 s15, s15, s12
L8003516: {TRACE(0x8003516);f[13]=(f[13]*f[10]);goto L800351a;} // vmul.f32 s13, s13, s10
L800351a: {TRACE(0x800351a);f[16]=surfaceFma(f[15],f[11],f[16]);goto L800351e;} // vfma.f32 s16, s15, s11
L800351e: {TRACE(0x800351e);r[2] = nz(1u);goto L8003520;} // movs r2, #1
L8003520: {TRACE(0x8003520);{uint32_t ad=r[11]+(860);write<uint32_t>(ad,s[13]);}goto L8003524;} // vstr s13, [fp, #0x35c]
L8003524: {TRACE(0x8003524);{uint32_t ad=r[11]+(848);write<uint32_t>(ad,s[16]);}goto L8003528;} // vstr s16, [fp, #0x350]
L8003528: {TRACE(0x8003528);{uint32_t ad=r[11]+(904);write<uint8_t>(ad,r[2]);}goto L800352c;} // strb.w r2, [fp, #0x388]
L800352c: {TRACE(0x800352c);return 0x8001baau;} // b.w #0x8001baa
L8003530: {TRACE(0x8003530);f[2]=f[21];goto L8003534;} // vmov.f32 s2, s21
L8003534: {TRACE(0x8003534);r[0] = r[6];goto L8003536;} // mov r0, r6
L8003536: {TRACE(0x8003536);f[1]=f[20];goto L800353a;} // vmov.f32 s1, s20
L800353a: {TRACE(0x800353a);f[0]=f[16];goto L800353e;} // vmov.f32 s0, s16
L800353e: {TRACE(0x800353e);r[14]=0x8003543u; return 0x8011450u;} // bl #0x8011450
L8003542: {TRACE(0x8003542);{uint32_t ad=r[11]+(656);s[14]=read<uint32_t>(ad);}goto L8003546;} // vldr s14, [fp, #0x290]
L8003546: {TRACE(0x8003546);{uint32_t ad=134231368u+(832);s[15]=read<uint32_t>(ad);}goto L800354a;} // vldr s15, [pc, #0x340]
L800354a: {TRACE(0x800354a);r[2] = nz(0u);goto L800354c;} // movs r2, #0
L800354c: {TRACE(0x800354c);{uint32_t ad=r[11]+(720);write<uint32_t>(ad,s[16]);}goto L8003550;} // vstr s16, [fp, #0x2d0]
L8003550: {TRACE(0x8003550);cmpfp(f[14],f[15]);goto L8003554;} // vcmpe.f32 s14, s15
L8003554: {TRACE(0x8003554);{uint32_t ad=r[11]+(644);write<uint8_t>(ad,r[2]);}goto L8003558;} // strb.w r2, [fp, #0x284]
L8003558: {TRACE(0x8003558);n=fn;z=fz;c=fc;v=fv;goto L800355c;} // vmrs apsr_nzcv, fpscr
L800355c: {TRACE(0x800355c);if(!n) return 0x8003774u;goto L8003560;} // bpl.w #0x8003774
L8003560: {TRACE(0x8003560);f[13]=10.0f;goto L8003564;} // vmov.f32 s13, #1.000000e+01
L8003564: {TRACE(0x8003564);{uint32_t ad=134231400u+(788);s[11]=read<uint32_t>(ad);}goto L8003568;} // vldr s11, [pc, #0x314]
L8003568: {TRACE(0x8003568);f[15]=(f[15]-f[14]);goto L800356c;} // vsub.f32 s15, s15, s14
L800356c: {TRACE(0x800356c);f[10]=-10.0f;goto L8003570;} // vmov.f32 s10, #-1.000000e+01
L8003570: {TRACE(0x8003570);f[12]=(f[14]*f[13]);goto L8003574;} // vmul.f32 s12, s14, s13
L8003574: {TRACE(0x8003574);f[13]=(f[15]*f[13]);goto L8003578;} // vmul.f32 s13, s15, s13
L8003578: {TRACE(0x8003578);f[15]=f[21];goto L800357c;} // vmov.f32 s15, s21
L800357c: {TRACE(0x800357c);f[12]=(f[12]*f[10]);goto L8003580;} // vmul.f32 s12, s12, s10
L8003580: {TRACE(0x8003580);f[15]=surfaceFma(f[13],f[11],f[15]);goto L8003584;} // vfma.f32 s15, s13, s11
L8003584: {TRACE(0x8003584);r[2] = nz(1u);goto L8003586;} // movs r2, #1
L8003586: {TRACE(0x8003586);{uint32_t ad=r[11]+(860);write<uint32_t>(ad,s[12]);}goto L800358a;} // vstr s12, [fp, #0x35c]
L800358a: {TRACE(0x800358a);{uint32_t ad=r[11]+(848);write<uint32_t>(ad,s[15]);}goto L800358e;} // vstr s15, [fp, #0x350]
L800358e: {TRACE(0x800358e);{uint32_t ad=r[11]+(904);write<uint8_t>(ad,r[2]);}goto L8003592;} // strb.w r2, [fp, #0x388]
L8003592: {TRACE(0x8003592);return 0x80019a8u;} // b.w #0x80019a8
L8003596: {TRACE(0x8003596);r[3] = nz(0u);goto L8003598;} // movs r3, #0
L8003598: {TRACE(0x8003598);{uint32_t ad=r[13]+(16);r[4]=read<uint32_t>(ad);}goto L800359a;} // ldr r4, [sp, #0x10]
L800359a: {TRACE(0x800359a);{uint32_t ad=r[8]+(2812);write<uint8_t>(ad,r[3]);}goto L800359e;} // strb.w r3, [r8, #0xafc]
L800359e: {TRACE(0x800359e);r[0] = r[4];goto L80035a0;} // mov r0, r4
L80035a0: {TRACE(0x80035a0);r[4] = add(r[4],48u);goto L80035a2;} // adds r4, #0x30
L80035a2: {TRACE(0x80035a2);r[14]=0x80035a7u; return 0x8011778u;} // bl #0x8011778
L80035a6: {TRACE(0x80035a6);sub(r[4],r[7]);goto L80035a8;} // cmp r4, r7
L80035a8: {TRACE(0x80035a8);if(!z) goto L800359e;goto L80035aa;} // bne #0x800359e
L80035aa: {TRACE(0x80035aa);r[0] = r[10];goto L80035ac;} // mov r0, sl
L80035ac: {TRACE(0x80035ac);r[14]=0x80035b1u; return 0x8011778u;} // bl #0x8011778
L80035b0: {TRACE(0x80035b0);r[0] = r[11];goto L80035b2;} // mov r0, fp
L80035b2: {TRACE(0x80035b2);r[14]=0x80035b7u; return 0x8011778u;} // bl #0x8011778
L80035b6: {TRACE(0x80035b6);r[3] = (r[8]+2812u);goto L80035ba;} // addw r3, r8, #0xafc
L80035ba: {TRACE(0x80035ba);{uint32_t ad=134231484u+(716);s[14]=read<uint32_t>(ad);}goto L80035be;} // vldr s14, [pc, #0x2cc]
L80035be: {TRACE(0x80035be);{uint32_t ad=r[3]+(16);s[13]=read<uint32_t>(ad);}goto L80035c2;} // vldr s13, [r3, #0x10]
L80035c2: {TRACE(0x80035c2);cmpfp(f[13],f[14]);goto L80035c6;} // vcmpe.f32 s13, s14
L80035c6: {TRACE(0x80035c6);n=fn;z=fz;c=fc;v=fv;goto L80035ca;} // vmrs apsr_nzcv, fpscr
L80035ca: {TRACE(0x80035ca);if(n) return 0x800377eu;goto L80035ce;} // bmi.w #0x800377e
L80035ce: {TRACE(0x80035ce);f[15]=-10.0f;goto L80035d2;} // vmov.f32 s15, #-1.000000e+01
L80035d2: {TRACE(0x80035d2);{uint32_t ad=134231508u+(700);s[12]=read<uint32_t>(ad);}goto L80035d6;} // vldr s12, [pc, #0x2bc]
L80035d6: {TRACE(0x80035d6);r[3] = (r[8]+3304u);goto L80035da;} // addw r3, r8, #0xce8
L80035da: {TRACE(0x80035da);f[18]=1.0f;goto L80035de;} // vmov.f32 s18, #1.000000e+00
L80035de: {TRACE(0x80035de);{uint32_t ad=r[3]+(20);write<uint32_t>(ad,s[15]);}goto L80035e2;} // vstr s15, [r3, #0x14]
L80035e2: {TRACE(0x80035e2);{uint32_t ad=r[3]+(8);write<uint32_t>(ad,s[12]);}goto L80035e6;} // vstr s12, [r3, #8]
L80035e6: {TRACE(0x80035e6);r[3] = nz(1u);goto L80035e8;} // movs r3, #1
L80035e8: {TRACE(0x80035e8);{uint32_t ad=r[8]+(3368);write<uint8_t>(ad,r[3]);}goto L80035ec;} // strb.w r3, [r8, #0xd28]
L80035ec: {TRACE(0x80035ec);{uint32_t ad=r[8]+(2813);write<uint8_t>(ad,r[3]);}goto L80035f0;} // strb.w r3, [r8, #0xafd]
L80035f0: {TRACE(0x80035f0);fault = true; return 0;} // b.w #0x8002442
L80035f4: {TRACE(0x80035f4);r[3] = nz(0u);goto L80035f6;} // movs r3, #0
L80035f6: {TRACE(0x80035f6);{uint32_t ad=r[13]+(16);r[4]=read<uint32_t>(ad);}goto L80035f8;} // ldr r4, [sp, #0x10]
L80035f8: {TRACE(0x80035f8);{uint32_t ad=r[8]+(2812);write<uint8_t>(ad,r[3]);}goto L80035fc;} // strb.w r3, [r8, #0xafc]
L80035fc: {TRACE(0x80035fc);r[0] = r[4];goto L80035fe;} // mov r0, r4
L80035fe: {TRACE(0x80035fe);r[4] = add(r[4],48u);goto L8003600;} // adds r4, #0x30
L8003600: {TRACE(0x8003600);r[14]=0x8003605u; return 0x8011778u;} // bl #0x8011778
L8003604: {TRACE(0x8003604);sub(r[7],r[4]);goto L8003606;} // cmp r7, r4
L8003606: {TRACE(0x8003606);if(!z) goto L80035fc;goto L8003608;} // bne #0x80035fc
L8003608: {TRACE(0x8003608);r[0] = r[10];goto L800360a;} // mov r0, sl
L800360a: {TRACE(0x800360a);r[14]=0x800360fu; return 0x8011778u;} // bl #0x8011778
L800360e: {TRACE(0x800360e);r[0] = r[11];goto L8003610;} // mov r0, fp
L8003610: {TRACE(0x8003610);r[14]=0x8003615u; return 0x8011778u;} // bl #0x8011778
L8003614: {TRACE(0x8003614);r[3] = (r[8]+2812u);goto L8003618;} // addw r3, r8, #0xafc
L8003618: {TRACE(0x8003618);{uint32_t ad=134231580u+(620);s[14]=read<uint32_t>(ad);}goto L800361c;} // vldr s14, [pc, #0x26c]
L800361c: {TRACE(0x800361c);{uint32_t ad=r[3]+(16);s[13]=read<uint32_t>(ad);}goto L8003620;} // vldr s13, [r3, #0x10]
L8003620: {TRACE(0x8003620);cmpfp(f[13],f[14]);goto L8003624;} // vcmpe.f32 s13, s14
L8003624: {TRACE(0x8003624);n=fn;z=fz;c=fc;v=fv;goto L8003628;} // vmrs apsr_nzcv, fpscr
L8003628: {TRACE(0x8003628);if(n) return 0x80037d2u;goto L800362c;} // bmi.w #0x80037d2
L800362c: {TRACE(0x800362c);f[15]=-10.0f;goto L8003630;} // vmov.f32 s15, #-1.000000e+01
L8003630: {TRACE(0x8003630);{uint32_t ad=134231604u+(604);s[12]=read<uint32_t>(ad);}goto L8003634;} // vldr s12, [pc, #0x25c]
L8003634: {TRACE(0x8003634);r[3] = (r[8]+3304u);goto L8003638;} // addw r3, r8, #0xce8
L8003638: {TRACE(0x8003638);f[18]=1.0f;goto L800363c;} // vmov.f32 s18, #1.000000e+00
L800363c: {TRACE(0x800363c);{uint32_t ad=r[3]+(20);write<uint32_t>(ad,s[15]);}goto L8003640;} // vstr s15, [r3, #0x14]
L8003640: {TRACE(0x8003640);{uint32_t ad=r[3]+(8);write<uint32_t>(ad,s[12]);}goto L8003644;} // vstr s12, [r3, #8]
L8003644: {TRACE(0x8003644);r[3] = nz(1u);goto L8003646;} // movs r3, #1
L8003646: {TRACE(0x8003646);{uint32_t ad=r[8]+(3368);write<uint8_t>(ad,r[3]);}goto L800364a;} // strb.w r3, [r8, #0xd28]
L800364a: {TRACE(0x800364a);{uint32_t ad=r[8]+(2813);write<uint8_t>(ad,r[3]);}goto L800364e;} // strb.w r3, [r8, #0xafd]
L800364e: {TRACE(0x800364e);fault = true; return 0;} // b.w #0x800204a
L8003652: {TRACE(0x8003652);sub(r[1],1u);goto L8003654;} // cmp r1, #1
L8003654: {TRACE(0x8003654);f[8]=(f[8]+f[10]);return 0x8003658u;} // vadd.f32 s8, s8, s10
}
