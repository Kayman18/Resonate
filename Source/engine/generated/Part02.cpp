#include "../NativeState.h"

// Generated Surface v1.2.4 translation from Resonate v0.59.
// FM-1 port replaces standard library wrappers and exception exits.
#ifdef NATIVE_TRACE
void nativeTrace(SurfaceState&,uint32_t);
#define TRACE(a) nativeTrace(*this,a);
#else
#define TRACE(a)
#endif
uint32_t SurfaceState::part02(uint32_t entry) {
    switch (entry) {
    case 0x8001344u: goto L8001344;
    case 0x8001350u: goto L8001350;
    case 0x80013fcu: goto L80013fc;
    case 0x8001558u: goto L8001558;
    case 0x8001566u: goto L8001566;
    case 0x8001574u: goto L8001574;
    case 0x8001578u: goto L8001578;
    case 0x8001586u: goto L8001586;
    case 0x8001594u: goto L8001594;
    case 0x80015a2u: goto L80015a2;
    case 0x80015b0u: goto L80015b0;
    case 0x80015ceu: goto L80015ce;
    case 0x80015deu: goto L80015de;
    case 0x80015f2u: goto L80015f2;
    case 0x8001602u: goto L8001602;
    case 0x8001612u: goto L8001612;
    case 0x800162eu: goto L800162e;
    case 0x800163eu: goto L800163e;
    case 0x8001656u: goto L8001656;
    case 0x8001698u: goto L8001698;
    case 0x80016aau: goto L80016aa;
    case 0x80016beu: goto L80016be;
    case 0x80016ccu: goto L80016cc;
    case 0x80016f2u: goto L80016f2;
    case 0x8001802u: goto L8001802;
    case 0x800183eu: goto L800183e;
    case 0x8002570u: goto L8002570;
    default: fault = true; return 0;
    }
L8001344: {TRACE(0x8001344);{uint32_t ad=r[3]+(8);write<uint32_t>(ad,s[14]);}goto L8001348;} // vstr s14, [r3, #8]
L8001348: {TRACE(0x8001348);{uint32_t ad=r[3]+(12);write<uint32_t>(ad,s[15]);}goto L800134c;} // vstr s15, [r3, #0xc]
L800134c: {TRACE(0x800134c);if(!z) return 0x800391eu;goto L8001350;} // bne.w #0x800391e
L8001350: {TRACE(0x8001350);r[3] = 7508u;goto L8001354;} // movw r3, #0x1d54
L8001354: {TRACE(0x8001354);r[3] = (r[3]+r[10]);goto L8001356;} // add r3, sl
L8001356: {TRACE(0x8001356);{uint32_t ad=r[13]+(16);write<uint32_t>(ad,r[3]);}goto L8001358;} // str r3, [sp, #0x10]
L8001358: {TRACE(0x8001358);sub(r[9],0u);goto L800135c;} // cmp.w sb, #0
L800135c: {TRACE(0x800135c);if(z) goto L80016e0;goto L8001360;} // beq.w #0x80016e0
L8001360: {TRACE(0x8001360);r[2] = (r[3]+84u);goto L8001364;} // add.w r2, r3, #0x54
L8001364: {TRACE(0x8001364);r[1] = (r[3]+32u);goto L8001368;} // add.w r1, r3, #0x20
L8001368: {TRACE(0x8001368);{uint32_t ad=r[13]+(20);write<uint32_t>(ad,r[10]);}goto L800136c;} // str.w sl, [sp, #0x14]
L800136c: {TRACE(0x800136c);r[5] = nz(0u);goto L800136e;} // movs r5, #0
L800136e: {TRACE(0x800136e);s[23]=r[2];goto L8001372;} // vmov s23, r2
L8001372: {TRACE(0x8001372);r[2] = (r[3]+132u);goto L8001376;} // add.w r2, r3, #0x84
L8001376: {TRACE(0x8001376);{uint32_t ad=r[13]+(4);r[6]=read<uint32_t>(ad);}goto L8001378;} // ldr r6, [sp, #4]
L8001378: {TRACE(0x8001378);r[11] = (r[13]+80u);goto L800137c;} // add.w fp, sp, #0x50
L800137c: {TRACE(0x800137c);s[24]=r[2];goto L8001380;} // vmov s24, r2
L8001380: {TRACE(0x8001380);r[2] = (r[3]+180u);goto L8001384;} // add.w r2, r3, #0xb4
L8001384: {TRACE(0x8001384);r[7] = (r[3]+420u);goto L8001388;} // add.w r7, r3, #0x1a4
L8001388: {TRACE(0x8001388);r[10] = r[1];goto L800138a;} // mov sl, r1
L800138a: {TRACE(0x800138a);s[25]=r[2];goto L800138e;} // vmov s25, r2
L800138e: {TRACE(0x800138e);r[2] = r[3];goto L8001390;} // mov r2, r3
L8001390: {TRACE(0x8001390);{uint32_t ad=r[13]+(8);write<uint32_t>(ad,r[9]);}goto L8001394;} // str.w sb, [sp, #8]
L8001394: {TRACE(0x8001394);r[2] = add(r[2],228u);goto L8001396;} // adds r2, #0xe4
L8001396: {TRACE(0x8001396);s[26]=r[2];goto L800139a;} // vmov s26, r2
L800139a: {TRACE(0x800139a);r[2] = (r[3]+276u);goto L800139e;} // add.w r2, r3, #0x114
L800139e: {TRACE(0x800139e);s[27]=r[2];goto L80013a2;} // vmov s27, r2
L80013a2: {TRACE(0x80013a2);r[2] = (r[3]+324u);goto L80013a6;} // add.w r2, r3, #0x144
L80013a6: {TRACE(0x80013a6);s[28]=r[2];goto L80013aa;} // vmov s28, r2
L80013aa: {TRACE(0x80013aa);r[2] = (r[3]+372u);goto L80013ae;} // add.w r2, r3, #0x174
L80013ae: {TRACE(0x80013ae);s[29]=r[2];goto L80013b2;} // vmov s29, r2
L80013b2: {TRACE(0x80013b2);{uint32_t ad=r[8]+(3412);r[2]=read<uint8_t>(ad);}goto L80013b6;} // ldrb.w r2, [r8, #0xd54]
L80013b6: {TRACE(0x80013b6);sub(r[2],0u);goto L80013b8;} // cmp r2, #0
L80013b8: {TRACE(0x80013b8);if(z) return 0x800318cu;goto L80013bc;} // beq.w #0x800318c
L80013bc: {TRACE(0x80013bc);r[3] = (r[8]+3428u);goto L80013c0;} // addw r3, r8, #0xd64
L80013c0: {TRACE(0x80013c0);r[1] = (r[8]+3412u);goto L80013c4;} // addw r1, r8, #0xd54
L80013c4: {TRACE(0x80013c4);{uint32_t ad=134222792u+(820);s[12]=read<uint32_t>(ad);}goto L80013c8;} // vldr s12, [pc, #0x334]
L80013c8: {TRACE(0x80013c8);f[13]=0.5f;goto L80013cc;} // vmov.f32 s13, #5.000000e-01
L80013cc: {TRACE(0x80013cc);{uint32_t ad=r[3];s[15]=read<uint32_t>(ad);}goto L80013d0;} // vldr s15, [r3]
L80013d0: {TRACE(0x80013d0);{uint32_t ad=r[1]+(20);s[14]=read<uint32_t>(ad);}goto L80013d4;} // vldr s14, [r1, #0x14]
L80013d4: {TRACE(0x80013d4);f[14]=(f[14]-f[15]);goto L80013d8;} // vsub.f32 s14, s14, s15
L80013d8: {TRACE(0x80013d8);f[15]=surfaceFma(f[14],f[12],f[15]);goto L80013dc;} // vfma.f32 s15, s14, s12
L80013dc: {TRACE(0x80013dc);cmpfp(f[15],f[13]);goto L80013e0;} // vcmpe.f32 s15, s13
L80013e0: {TRACE(0x80013e0);{uint32_t ad=r[3];write<uint32_t>(ad,s[15]);}goto L80013e4;} // vstr s15, [r3]
L80013e4: {TRACE(0x80013e4);n=fn;z=fz;c=fc;v=fv;goto L80013e8;} // vmrs apsr_nzcv, fpscr
L80013e8: {TRACE(0x80013e8);if(!n) return 0x80034acu;goto L80013ec;} // bpl.w #0x80034ac
L80013ec: {TRACE(0x80013ec);f[13]=(f[13]-f[15]);goto L80013f0;} // vsub.f32 s13, s13, s15
L80013f0: {TRACE(0x80013f0);{uint32_t ad=134222836u+(780);s[14]=read<uint32_t>(ad);}goto L80013f4;} // vldr s14, [pc, #0x30c]
L80013f4: {TRACE(0x80013f4);f[21]=1.0f;goto L80013f8;} // vmov.f32 s21, #1.000000e+00
L80013f8: {TRACE(0x80013f8);f[21]=surfaceFma(-f[13],f[14],f[21]);goto L80013fc;} // vfms.f32 s21, s13, s14
L80013fc: {TRACE(0x80013fc);r[3] = (r[8]+3412u);goto L8001400;} // addw r3, r8, #0xd54
L8001400: {TRACE(0x8001400);{uint32_t ad=134222852u+(768);s[10]=read<uint32_t>(ad);}goto L8001404;} // vldr s10, [pc, #0x300]
L8001404: {TRACE(0x8001404);{uint32_t ad=134222856u+(768);s[13]=read<uint32_t>(ad);}goto L8001408;} // vldr s13, [pc, #0x300]
L8001408: {TRACE(0x8001408);f[0]=0.25f;goto L800140c;} // vmov.f32 s0, #2.500000e-01
L800140c: {TRACE(0x800140c);{uint32_t ad=134222864u+(764);s[4]=read<uint32_t>(ad);}goto L8001410;} // vldr s4, [pc, #0x2fc]
L8001410: {TRACE(0x8001410);r[1] = (r[8]+3444u);goto L8001414;} // addw r1, r8, #0xd74
L8001414: {TRACE(0x8001414);f[13]=(f[15]*f[13]);goto L8001418;} // vmul.f32 s13, s15, s13
L8001418: {TRACE(0x8001418);{uint32_t ad=134222876u+(756);s[8]=read<uint32_t>(ad);}goto L800141c;} // vldr s8, [pc, #0x2f4]
L800141c: {TRACE(0x800141c);f[4]=surfaceFma(f[15],f[10],f[4]);goto L8001420;} // vfma.f32 s4, s15, s10
L8001420: {TRACE(0x8001420);{uint32_t ad=134222884u+(752);s[2]=read<uint32_t>(ad);}goto L8001424;} // vldr s2, [pc, #0x2f0]
L8001424: {TRACE(0x8001424);{uint32_t ad=r[3]+(8);s[15]=read<uint32_t>(ad);}goto L8001428;} // vldr s15, [r3, #8]
L8001428: {TRACE(0x8001428);r[9] = (r[8]+3496u);goto L800142c;} // addw sb, r8, #0xda8
L800142c: {TRACE(0x800142c);{uint32_t ad=r[3]+(4);s[1]=read<uint32_t>(ad);}goto L8001430;} // vldr s1, [r3, #4]
L8001430: {TRACE(0x8001430);r[14] = (r[8]+3544u);goto L8001434;} // addw lr, r8, #0xdd8
L8001434: {TRACE(0x8001434);f[0]=surfaceFma(f[15],f[2],f[0]);goto L8001438;} // vfma.f32 s0, s15, s2
L8001438: {TRACE(0x8001438);{uint32_t ad=134222908u+(732);s[14]=read<uint32_t>(ad);}goto L800143c;} // vldr s14, [pc, #0x2dc]
L800143c: {TRACE(0x800143c);f[15]=(f[15]*f[8]);goto L8001440;} // vmul.f32 s15, s15, s8
L8001440: {TRACE(0x8001440);{uint32_t ad=134222916u+(728);s[11]=read<uint32_t>(ad);}goto L8001444;} // vldr s11, [pc, #0x2d8]
L8001444: {TRACE(0x8001444);{uint32_t ad=134222920u+(728);s[12]=read<uint32_t>(ad);}goto L8001448;} // vldr s12, [pc, #0x2d8]
L8001448: {TRACE(0x8001448);r[12] = (r[8]+3592u);goto L800144c;} // addw ip, r8, #0xe08
L800144c: {TRACE(0x800144c);{uint32_t ad=134222928u+(724);s[6]=read<uint32_t>(ad);}goto L8001450;} // vldr s6, [pc, #0x2d4]
L8001450: {TRACE(0x8001450);r[4] = (r[8]+3640u);goto L8001454;} // addw r4, r8, #0xe38
L8001454: {TRACE(0x8001454);{uint32_t ad=134222936u+(720);s[7]=read<uint32_t>(ad);}goto L8001458;} // vldr s7, [pc, #0x2d0]
L8001458: {TRACE(0x8001458);r[0] = (r[8]+3688u);goto L800145c;} // addw r0, r8, #0xe68
L800145c: {TRACE(0x800145c);{uint32_t ad=134222944u+(716);s[3]=read<uint32_t>(ad);}goto L8001460;} // vldr s3, [pc, #0x2cc]
L8001460: {TRACE(0x8001460);f[6]=surfaceFma(f[15],f[11],f[6]);goto L8001464;} // vfma.f32 s6, s15, s11
L8001464: {TRACE(0x8001464);{uint32_t ad=134222952u+(712);s[5]=read<uint32_t>(ad);}goto L8001468;} // vldr s5, [pc, #0x2c8]
L8001468: {TRACE(0x8001468);f[7]=surfaceFma(f[15],f[12],f[7]);goto L800146c;} // vfma.f32 s7, s15, s12
L800146c: {TRACE(0x800146c);f[3]=surfaceFma(f[15],f[14],f[3]);goto L8001470;} // vfma.f32 s3, s15, s14
L8001470: {TRACE(0x8001470);{uint32_t ad=r[3]+(28);s[8]=read<uint32_t>(ad);}goto L8001474;} // vldr s8, [r3, #0x1c]
L8001474: {TRACE(0x8001474);f[5]=surfaceFma(f[15],f[14],f[5]);goto L8001478;} // vfma.f32 s5, s15, s14
L8001478: {TRACE(0x8001478);{uint32_t ad=r[8]+(3932);r[3]=read<uint32_t>(ad);}goto L800147c;} // ldr.w r3, [r8, #0xf5c]
L800147c: {TRACE(0x800147c);f[15]=f[1];goto L8001480;} // vmov.f32 s15, s1
L8001480: {TRACE(0x8001480);{uint32_t ad=r[1]+(4);write<uint32_t>(ad,s[1]);}goto L8001484;} // vstr s1, [r1, #4]
L8001484: {TRACE(0x8001484);f[14]=f[1];goto L8001488;} // vmov.f32 s14, s1
L8001488: {TRACE(0x8001488);{uint32_t ad=r[1]+(12);write<uint32_t>(ad,s[0]);}goto L800148c;} // vstr s0, [r1, #0xc]
L800148c: {TRACE(0x800148c);r[1] = (r[8]+3736u);goto L8001490;} // addw r1, r8, #0xe98
L8001490: {TRACE(0x8001490);f[11]=16.0f;goto L8001494;} // vmov.f32 s11, #1.600000e+01
L8001494: {TRACE(0x8001494);f[15]=surfaceFma(f[1],f[13],f[15]);goto L8001498;} // vfma.f32 s15, s1, s13
L8001498: {TRACE(0x8001498);{uint32_t ad=134223004u+(664);s[9]=read<uint32_t>(ad);}goto L800149c;} // vldr s9, [pc, #0x298]
L800149c: {TRACE(0x800149c);f[14]=surfaceFma(-f[1],f[13],f[14]);goto L80014a0;} // vfms.f32 s14, s1, s13
L80014a0: {TRACE(0x80014a0);{uint32_t ad=r[13]+(12);write<uint32_t>(ad,r[1]);}goto L80014a2;} // str r1, [sp, #0xc]
L80014a2: {TRACE(0x80014a2);r[1] = (r[8]+3800u);goto L80014a6;} // addw r1, r8, #0xed8
L80014a6: {TRACE(0x80014a6);f[12]=4.0f;goto L80014aa;} // vmov.f32 s12, #4.000000e+00
L80014aa: {TRACE(0x80014aa);f[13]=8.0f;goto L80014ae;} // vmov.f32 s13, #8.000000e+00
L80014ae: {TRACE(0x80014ae);r[3] = add(r[3],1u);goto L80014b0;} // adds r3, #1
L80014b0: {TRACE(0x80014b0);{uint32_t ad=r[1]+(4);write<uint32_t>(ad,s[4]);}goto L80014b4;} // vstr s4, [r1, #4]
L80014b4: {TRACE(0x80014b4);f[10]=1.0f;goto L80014b8;} // vmov.f32 s10, #1.000000e+00
L80014b8: {TRACE(0x80014b8);{uint32_t ad=r[13]+(12);r[1]=read<uint32_t>(ad);}goto L80014ba;} // ldr r1, [sp, #0xc]
L80014ba: {TRACE(0x80014ba);f[11]=(f[15]*f[11]);goto L80014be;} // vmul.f32 s11, s15, s11
L80014be: {TRACE(0x80014be);{uint32_t ad=r[13]+(80);write<uint32_t>(ad,s[8]);}goto L80014c2;} // vstr s8, [sp, #0x50]
L80014c2: {TRACE(0x80014c2);f[12]=(f[14]*f[12]);goto L80014c6;} // vmul.f32 s12, s14, s12
L80014c6: {TRACE(0x80014c6);f[13]=(f[14]*f[13]);goto L80014ca;} // vmul.f32 s13, s14, s13
L80014ca: {TRACE(0x80014ca);f[2]=surfaceMax(f[15],f[10]);goto L80014ce;} // vmaxnm.f32 s2, s15, s10
L80014ce: {TRACE(0x80014ce);f[14]=(f[14]+f[14]);goto L80014d2;} // vadd.f32 s14, s14, s14
L80014d2: {TRACE(0x80014d2);f[15]=(f[15]+f[15]);goto L80014d6;} // vadd.f32 s15, s15, s15
L80014d6: {TRACE(0x80014d6);f[2]=surfaceMin(f[2],f[9]);goto L80014da;} // vminnm.f32 s2, s2, s9
L80014da: {TRACE(0x80014da);f[14]=surfaceMax(f[14],f[10]);goto L80014de;} // vmaxnm.f32 s14, s14, s10
L80014de: {TRACE(0x80014de);{uint32_t ad=r[9];write<uint32_t>(ad,s[2]);}goto L80014e2;} // vstr s2, [sb]
L80014e2: {TRACE(0x80014e2);f[14]=surfaceMin(f[14],f[9]);goto L80014e6;} // vminnm.f32 s14, s14, s9
L80014e6: {TRACE(0x80014e6);f[15]=surfaceMax(f[15],f[10]);goto L80014ea;} // vmaxnm.f32 s15, s15, s10
L80014ea: {TRACE(0x80014ea);{uint32_t ad=r[14];write<uint32_t>(ad,s[14]);}goto L80014ee;} // vstr s14, [lr]
L80014ee: {TRACE(0x80014ee);f[11]=surfaceMax(f[11],f[10]);goto L80014f2;} // vmaxnm.f32 s11, s11, s10
L80014f2: {TRACE(0x80014f2);f[15]=surfaceMin(f[15],f[9]);goto L80014f6;} // vminnm.f32 s15, s15, s9
L80014f6: {TRACE(0x80014f6);f[11]=surfaceMin(f[11],f[9]);goto L80014fa;} // vminnm.f32 s11, s11, s9
L80014fa: {TRACE(0x80014fa);{uint32_t ad=r[12];write<uint32_t>(ad,s[15]);}goto L80014fe;} // vstr s15, [ip]
L80014fe: {TRACE(0x80014fe);f[12]=surfaceMax(f[12],f[10]);goto L8001502;} // vmaxnm.f32 s12, s12, s10
L8001502: {TRACE(0x8001502);{uint32_t ad=r[4];write<uint32_t>(ad,s[11]);}goto L8001506;} // vstr s11, [r4]
L8001506: {TRACE(0x8001506);f[13]=surfaceMax(f[13],f[10]);goto L800150a;} // vmaxnm.f32 s13, s13, s10
L800150a: {TRACE(0x800150a);f[12]=surfaceMin(f[12],f[9]);goto L800150e;} // vminnm.f32 s12, s12, s9
L800150e: {TRACE(0x800150e);f[13]=surfaceMin(f[13],f[9]);goto L8001512;} // vminnm.f32 s13, s13, s9
L8001512: {TRACE(0x8001512);{uint32_t ad=r[0];write<uint32_t>(ad,s[12]);}goto L8001516;} // vstr s12, [r0]
L8001516: {TRACE(0x8001516);{uint32_t ad=r[1];write<uint32_t>(ad,s[13]);}goto L800151a;} // vstr s13, [r1]
L800151a: {TRACE(0x800151a);{uint32_t ad=r[9]+(4);write<uint32_t>(ad,s[6]);}goto L800151e;} // vstr s6, [sb, #4]
L800151e: {TRACE(0x800151e);{uint32_t ad=r[14]+(4);write<uint32_t>(ad,s[7]);}goto L8001522;} // vstr s7, [lr, #4]
L8001522: {TRACE(0x8001522);{uint32_t ad=r[12]+(4);write<uint32_t>(ad,s[3]);}goto L8001526;} // vstr s3, [ip, #4]
L8001526: {TRACE(0x8001526);{uint32_t ad=r[4]+(4);write<uint32_t>(ad,s[6]);}goto L800152a;} // vstr s6, [r4, #4]
L800152a: {TRACE(0x800152a);{uint32_t ad=r[0]+(4);write<uint32_t>(ad,s[7]);}goto L800152e;} // vstr s7, [r0, #4]
L800152e: {TRACE(0x800152e);{uint32_t ad=r[1]+(4);write<uint32_t>(ad,s[5]);}goto L8001532;} // vstr s5, [r1, #4]
L8001532: {TRACE(0x8001532);{uint32_t ad=r[8]+(3888);r[1]=read<uint32_t>(ad);}goto L8001536;} // ldr.w r1, [r8, #0xf30]
L8001536: {TRACE(0x8001536);{uint32_t ad=r[8]+(3932);write<uint32_t>(ad,r[3]);}goto L800153a;} // str.w r3, [r8, #0xf5c]
L800153a: {TRACE(0x800153a);sub(r[1],0u);goto L800153c;} // cmp r1, #0
L800153c: {TRACE(0x800153c);if(z) goto L80015ce;goto L800153e;} // beq #0x80015ce
L800153e: {TRACE(0x800153e);{uint32_t ad=r[8]+(3892);r[0]=read<uint32_t>(ad);}goto L8001542;} // ldr.w r0, [r8, #0xf34]
L8001542: {TRACE(0x8001542);sub(r[3],r[0]);goto L8001544;} // cmp r3, r0
L8001544: {TRACE(0x8001544);if(z) return 0x8003652u;goto L8001548;} // beq.w #0x8003652
L8001548: {TRACE(0x8001548);sub(r[1],1u);goto L800154a;} // cmp r1, #1
L800154a: {TRACE(0x800154a);if(z) goto L80015ce;goto L800154c;} // beq #0x80015ce
L800154c: {TRACE(0x800154c);{uint32_t ad=r[8]+(3896);r[4]=read<uint32_t>(ad);}goto L8001550;} // ldr.w r4, [r8, #0xf38]
L8001550: {TRACE(0x8001550);r[0] = nz(0u);goto L8001552;} // movs r0, #0
L8001552: {TRACE(0x8001552);sub(r[3],r[4]);goto L8001554;} // cmp r3, r4
L8001554: {TRACE(0x8001554);if(z) return 0x8003668u;goto L8001558;} // beq.w #0x8003668
L8001558: {TRACE(0x8001558);sub(r[1],2u);goto L800155a;} // cmp r1, #2
L800155a: {TRACE(0x800155a);if(z) goto L80015c8;goto L800155c;} // beq #0x80015c8
L800155c: {TRACE(0x800155c);{uint32_t ad=r[8]+(3900);r[4]=read<uint32_t>(ad);}goto L8001560;} // ldr.w r4, [r8, #0xf3c]
L8001560: {TRACE(0x8001560);sub(r[3],r[4]);goto L8001562;} // cmp r3, r4
L8001562: {TRACE(0x8001562);if(z) return 0x8003682u;goto L8001566;} // beq.w #0x8003682
L8001566: {TRACE(0x8001566);sub(r[1],3u);goto L8001568;} // cmp r1, #3
L8001568: {TRACE(0x8001568);if(z) goto L80015c8;goto L800156a;} // beq #0x80015c8
L800156a: {TRACE(0x800156a);{uint32_t ad=r[8]+(3904);r[4]=read<uint32_t>(ad);}goto L800156e;} // ldr.w r4, [r8, #0xf40]
L800156e: {TRACE(0x800156e);sub(r[3],r[4]);goto L8001570;} // cmp r3, r4
L8001570: {TRACE(0x8001570);if(z) return 0x800369cu;goto L8001574;} // beq.w #0x800369c
L8001574: {TRACE(0x8001574);sub(r[1],4u);goto L8001576;} // cmp r1, #4
L8001576: {TRACE(0x8001576);if(z) goto L80015c8;goto L8001578;} // beq #0x80015c8
L8001578: {TRACE(0x8001578);{uint32_t ad=r[8]+(3908);r[4]=read<uint32_t>(ad);}goto L800157c;} // ldr.w r4, [r8, #0xf44]
L800157c: {TRACE(0x800157c);sub(r[3],r[4]);goto L800157e;} // cmp r3, r4
L800157e: {TRACE(0x800157e);if(z) return 0x8003728u;goto L8001582;} // beq.w #0x8003728
L8001582: {TRACE(0x8001582);sub(r[1],5u);goto L8001584;} // cmp r1, #5
L8001584: {TRACE(0x8001584);if(z) goto L80015c8;goto L8001586;} // beq #0x80015c8
L8001586: {TRACE(0x8001586);{uint32_t ad=r[8]+(3912);r[4]=read<uint32_t>(ad);}goto L800158a;} // ldr.w r4, [r8, #0xf48]
L800158a: {TRACE(0x800158a);sub(r[3],r[4]);goto L800158c;} // cmp r3, r4
L800158c: {TRACE(0x800158c);if(z) return 0x8003760u;goto L8001590;} // beq.w #0x8003760
L8001590: {TRACE(0x8001590);sub(r[1],6u);goto L8001592;} // cmp r1, #6
L8001592: {TRACE(0x8001592);if(z) goto L80015c8;goto L8001594;} // beq #0x80015c8
L8001594: {TRACE(0x8001594);{uint32_t ad=r[8]+(3916);r[4]=read<uint32_t>(ad);}goto L8001598;} // ldr.w r4, [r8, #0xf4c]
L8001598: {TRACE(0x8001598);sub(r[3],r[4]);goto L800159a;} // cmp r3, r4
L800159a: {TRACE(0x800159a);if(z) return 0x8003820u;goto L800159e;} // beq.w #0x8003820
L800159e: {TRACE(0x800159e);sub(r[1],7u);goto L80015a0;} // cmp r1, #7
L80015a0: {TRACE(0x80015a0);if(z) goto L80015c8;goto L80015a2;} // beq #0x80015c8
L80015a2: {TRACE(0x80015a2);{uint32_t ad=r[8]+(3920);r[4]=read<uint32_t>(ad);}goto L80015a6;} // ldr.w r4, [r8, #0xf50]
L80015a6: {TRACE(0x80015a6);sub(r[3],r[4]);goto L80015a8;} // cmp r3, r4
L80015a8: {TRACE(0x80015a8);if(z) return 0x8003858u;goto L80015ac;} // beq.w #0x8003858
L80015ac: {TRACE(0x80015ac);sub(r[1],8u);goto L80015ae;} // cmp r1, #8
L80015ae: {TRACE(0x80015ae);if(z) goto L80015c8;goto L80015b0;} // beq #0x80015c8
L80015b0: {TRACE(0x80015b0);{uint32_t ad=r[8]+(3924);r[2]=read<uint32_t>(ad);}goto L80015b4;} // ldr.w r2, [r8, #0xf54]
L80015b4: {TRACE(0x80015b4);sub(r[3],r[2]);goto L80015b6;} // cmp r3, r2
L80015b6: {TRACE(0x80015b6);if(z) return 0x80030e2u;goto L80015ba;} // beq.w #0x80030e2
L80015ba: {TRACE(0x80015ba);sub(r[1],9u);goto L80015bc;} // cmp r1, #9
L80015bc: {TRACE(0x80015bc);if(z) goto L80015c8;goto L80015be;} // beq #0x80015c8
L80015be: {TRACE(0x80015be);{uint32_t ad=r[8]+(3928);r[2]=read<uint32_t>(ad);}goto L80015c2;} // ldr.w r2, [r8, #0xf58]
L80015c2: {TRACE(0x80015c2);sub(r[3],r[2]);goto L80015c4;} // cmp r3, r2
L80015c4: {TRACE(0x80015c4);if(z) return 0x80030f6u;goto L80015c8;} // beq.w #0x80030f6
L80015c8: {TRACE(0x80015c8);sub(r[0],0u);goto L80015ca;} // cmp r0, #0
L80015ca: {TRACE(0x80015ca);if(!z) return 0x80030feu;goto L80015ce;} // bne.w #0x80030fe
L80015ce: {TRACE(0x80015ce);f[22]=0.25f;goto L80015d2;} // vmov.f32 s22, #2.500000e-01
L80015d2: {TRACE(0x80015d2);r[1] = r[11];goto L80015d4;} // mov r1, fp
L80015d4: {TRACE(0x80015d4);r[0] = r[10];goto L80015d6;} // mov r0, sl
L80015d6: {TRACE(0x80015d6);{uint32_t ad=134223320u+(388);s[19]=read<uint32_t>(ad);}goto L80015da;} // vldr s19, [pc, #0x184]
L80015da: {TRACE(0x80015da);r[14]=0x80015dfu; return 0x80119e0u;} // bl #0x80119e0
L80015de: {TRACE(0x80015de);r[0]=s[23];goto L80015e2;} // vmov r0, s23
L80015e2: {TRACE(0x80015e2);f[22]=(f[0]*f[22]);goto L80015e6;} // vmul.f32 s22, s0, s22
L80015e6: {TRACE(0x80015e6);f[16]=f[0];goto L80015ea;} // vmov.f32 s16, s0
L80015ea: {TRACE(0x80015ea);f[0]=f[22];goto L80015ee;} // vmov.f32 s0, s22
L80015ee: {TRACE(0x80015ee);r[14]=0x80015f3u; return 0x8011794u;} // bl #0x8011794
L80015f2: {TRACE(0x80015f2);r[0]=s[24];goto L80015f6;} // vmov r0, s24
L80015f6: {TRACE(0x80015f6);f[20]=(f[0]+f[19]);goto L80015fa;} // vadd.f32 s20, s0, s19
L80015fa: {TRACE(0x80015fa);f[0]=f[22];goto L80015fe;} // vmov.f32 s0, s22
L80015fe: {TRACE(0x80015fe);r[14]=0x8001603u; return 0x8011794u;} // bl #0x8011794
L8001602: {TRACE(0x8001602);f[19]=f[0];goto L8001606;} // vmov.f32 s19, s0
L8001606: {TRACE(0x8001606);r[0]=s[25];goto L800160a;} // vmov r0, s25
L800160a: {TRACE(0x800160a);f[0]=f[22];goto L800160e;} // vmov.f32 s0, s22
L800160e: {TRACE(0x800160e);r[14]=0x8001613u; return 0x8011794u;} // bl #0x8011794
L8001612: {TRACE(0x8001612);r[0]=s[26];goto L8001616;} // vmov r0, s26
L8001616: {TRACE(0x8001616);f[19]=(f[20]+f[19]);goto L800161a;} // vadd.f32 s19, s20, s19
L800161a: {TRACE(0x800161a);f[20]=0.125f;goto L800161e;} // vmov.f32 s20, #1.250000e-01
L800161e: {TRACE(0x800161e);f[19]=(f[19]+f[0]);goto L8001622;} // vadd.f32 s19, s19, s0
L8001622: {TRACE(0x8001622);f[20]=(f[16]*f[20]);goto L8001626;} // vmul.f32 s20, s16, s20
L8001626: {TRACE(0x8001626);f[0]=f[20];goto L800162a;} // vmov.f32 s0, s20
L800162a: {TRACE(0x800162a);r[14]=0x800162fu; return 0x8011794u;} // bl #0x8011794
L800162e: {TRACE(0x800162e);f[18]=f[0];goto L8001632;} // vmov.f32 s18, s0
L8001632: {TRACE(0x8001632);r[0]=s[27];goto L8001636;} // vmov r0, s27
L8001636: {TRACE(0x8001636);f[0]=f[20];goto L800163a;} // vmov.f32 s0, s20
L800163a: {TRACE(0x800163a);r[14]=0x800163fu; return 0x8011794u;} // bl #0x8011794
L800163e: {TRACE(0x800163e);r[0]=s[28];goto L8001642;} // vmov r0, s28
L8001642: {TRACE(0x8001642);f[18]=(f[19]+f[18]);goto L8001646;} // vadd.f32 s18, s19, s18
L8001646: {TRACE(0x8001646);f[18]=(f[18]+f[0]);goto L800164a;} // vadd.f32 s18, s18, s0
L800164a: {TRACE(0x800164a);{uint32_t ad=134223436u+(236);s[0]=read<uint32_t>(ad);}goto L800164e;} // vldr s0, [pc, #0xec]
L800164e: {TRACE(0x800164e);f[0]=(f[16]*f[0]);goto L8001652;} // vmul.f32 s0, s16, s0
L8001652: {TRACE(0x8001652);r[14]=0x8001657u; return 0x8011794u;} // bl #0x8011794
L8001656: {TRACE(0x8001656);{uint32_t ad=134223448u+(228);s[15]=read<uint32_t>(ad);}goto L800165a;} // vldr s15, [pc, #0xe4]
L800165a: {TRACE(0x800165a);f[0]=(f[18]+f[0]);goto L800165e;} // vadd.f32 s0, s18, s0
L800165e: {TRACE(0x800165e);{uint32_t ad=134223456u+(224);s[13]=read<uint32_t>(ad);}goto L8001662;} // vldr s13, [pc, #0xe0]
L8001662: {TRACE(0x8001662);f[16]=(f[16]*f[15]);goto L8001666;} // vmul.f32 s16, s16, s15
L8001666: {TRACE(0x8001666);f[14]=0.5f;goto L800166a;} // vmov.f32 s14, #5.000000e-01
L800166a: {TRACE(0x800166a);f[15]=12.0f;goto L800166e;} // vmov.f32 s15, #1.200000e+01
L800166e: {TRACE(0x800166e);f[16]=surfaceFma(f[0],f[13],f[16]);goto L8001672;} // vfma.f32 s16, s0, s13
L8001672: {TRACE(0x8001672);f[16]=(f[16]*f[14]);goto L8001676;} // vmul.f32 s16, s16, s14
L8001676: {TRACE(0x8001676);cmpfp(f[16],f[15]);goto L800167a;} // vcmpe.f32 s16, s15
L800167a: {TRACE(0x800167a);n=fn;z=fz;c=fc;v=fv;goto L800167e;} // vmrs apsr_nzcv, fpscr
L800167e: {TRACE(0x800167e);if((z||n!=v)) goto L800169c;goto L8001680;} // ble #0x800169c
L8001680: {TRACE(0x8001680);{uint32_t ad=r[13]+(20);r[3]=read<uint32_t>(ad);}goto L8001682;} // ldr r3, [sp, #0x14]
L8001682: {TRACE(0x8001682);r[9] = 7592u;goto L8001686;} // movw sb, #0x1da8
L8001686: {TRACE(0x8001686);r[4] = 7880u;goto L800168a;} // movw r4, #0x1ec8
L800168a: {TRACE(0x800168a);r[9] = (r[9]+r[3]);goto L800168c;} // add sb, r3
L800168c: {TRACE(0x800168c);r[4] = (r[4]+r[3]);goto L800168e;} // add r4, r3
L800168e: {TRACE(0x800168e);r[0] = r[9];goto L8001690;} // mov r0, sb
L8001690: {TRACE(0x8001690);r[9] = (r[9]+48u);goto L8001694;} // add.w sb, sb, #0x30
L8001694: {TRACE(0x8001694);r[14]=0x8001699u; return 0x8011778u;} // bl #0x8011778
L8001698: {TRACE(0x8001698);sub(r[4],r[9]);goto L800169a;} // cmp r4, sb
L800169a: {TRACE(0x800169a);if(!z) goto L800168e;goto L800169c;} // bne #0x800168e
L800169c: {TRACE(0x800169c);r[3] = (r[8]+3412u);goto L80016a0;} // addw r3, r8, #0xd54
L80016a0: {TRACE(0x80016a0);r[2] = nz(0u);goto L80016a2;} // movs r2, #0
L80016a2: {TRACE(0x80016a2);r[0] = r[7];goto L80016a4;} // mov r0, r7
L80016a4: {TRACE(0x80016a4);{uint32_t ad=r[3]+(28);write<uint32_t>(ad,r[2]);}goto L80016a6;} // str r2, [r3, #0x1c]
L80016a6: {TRACE(0x80016a6);r[14]=0x80016abu; return 0x8011280u;} // bl #0x8011280
L80016aa: {TRACE(0x80016aa);f[15]=0.5f;goto L80016ae;} // vmov.f32 s15, #5.000000e-01
L80016ae: {TRACE(0x80016ae);r[0]=s[29];goto L80016b2;} // vmov r0, s29
L80016b2: {TRACE(0x80016b2);f[16]=(f[16]*f[15]);goto L80016b6;} // vmul.f32 s16, s16, s15
L80016b6: {TRACE(0x80016b6);f[0]=(f[16]*f[0]);goto L80016ba;} // vmul.f32 s0, s16, s0
L80016ba: {TRACE(0x80016ba);r[14]=0x80016bfu; return 0x8011b94u;} // bl #0x8011b94
L80016be: {TRACE(0x80016be);{uint32_t ad=r[13]+(16);r[3]=read<uint32_t>(ad);}goto L80016c0;} // ldr r3, [sp, #0x10]
L80016c0: {TRACE(0x80016c0);f[0]=(f[0]*f[21]);goto L80016c4;} // vmul.f32 s0, s0, s21
L80016c4: {TRACE(0x80016c4);r[0] = (r[3]+388u);goto L80016c8;} // add.w r0, r3, #0x184
L80016c8: {TRACE(0x80016c8);r[14]=0x80016cdu; return 0x80116f4u;} // bl #0x80116f4
L80016cc: {TRACE(0x80016cc);r[5] = add(r[5],1u);goto L80016ce;} // adds r5, #1
L80016ce: {TRACE(0x80016ce);{uint32_t ad=r[13]+(8);r[3]=read<uint32_t>(ad);}goto L80016d0;} // ldr r3, [sp, #8]
L80016d0: {TRACE(0x80016d0);write<uint32_t>(r[6]+0,s[0]);r[6]+=4;goto L80016d4;} // vstmia r6!, {s0}
L80016d4: {TRACE(0x80016d4);sub(r[3],r[5]);goto L80016d6;} // cmp r3, r5
L80016d6: {TRACE(0x80016d6);if(!z) goto L80013b2;goto L80016da;} // bne.w #0x80013b2
L80016da: {TRACE(0x80016da);{uint32_t ad=r[13]+(20);r[10]=read<uint32_t>(ad);}goto L80016de;} // ldr.w sl, [sp, #0x14]
L80016de: {TRACE(0x80016de);r[9] = r[3];goto L80016e0;} // mov sb, r3
L80016e0: {TRACE(0x80016e0);{uint32_t ad=r[13]+(16);r[3]=read<uint32_t>(ad);}goto L80016e2;} // ldr r3, [sp, #0x10]
L80016e2: {TRACE(0x80016e2);r[2] = r[9];goto L80016e4;} // mov r2, sb
L80016e4: {TRACE(0x80016e4);{uint32_t ad=134223592u+(92);s[0]=read<uint32_t>(ad);}goto L80016e8;} // vldr s0, [pc, #0x5c]
L80016e8: {TRACE(0x80016e8);r[0] = (r[3]+384u);goto L80016ec;} // add.w r0, r3, #0x180
L80016ec: {TRACE(0x80016ec);{uint32_t ad=r[13]+(4);r[1]=read<uint32_t>(ad);}goto L80016ee;} // ldr r1, [sp, #4]
L80016ee: {TRACE(0x80016ee);r[14]=0x80016f3u; return 0x8011620u;} // bl #0x8011620
L80016f2: {TRACE(0x80016f2);sub(r[9],0u);goto L80016f6;} // cmp.w sb, #0
L80016f6: {TRACE(0x80016f6);if(z) return 0x8001834u;goto L80016fa;} // beq.w #0x8001834
L80016fa: {TRACE(0x80016fa);return 0x8001760u;} // b #0x8001760
L8001802: {TRACE(0x8001802);r[3] = 1065353216u;goto L8001806;} // mov.w r3, #0x3f800000
L8001806: {TRACE(0x8001806);r[2] = nz(0u);goto L8001808;} // movs r2, #0
L8001808: {TRACE(0x8001808);{uint32_t ad=r[7]+(948);write<uint32_t>(ad,r[2]);}goto L800180c;} // str.w r2, [r7, #0x3b4]
L800180c: {TRACE(0x800180c);{uint32_t ad=r[10]+(28);write<uint32_t>(ad,r[3]);}goto L8001810;} // str.w r3, [sl, #0x1c]
L8001810: {TRACE(0x8001810);{uint32_t ad=r[10]+(104);write<uint32_t>(ad,r[3]);}goto L8001814;} // str.w r3, [sl, #0x68]
L8001814: {TRACE(0x8001814);{uint32_t ad=r[10]+(100);write<uint32_t>(ad,r[3]);}goto L8001818;} // str.w r3, [sl, #0x64]
L8001818: {TRACE(0x8001818);{uint32_t ad=r[10]+(52);write<uint32_t>(ad,r[3]);}goto L800181c;} // str.w r3, [sl, #0x34]
L800181c: {TRACE(0x800181c);r[3] = nz(2u);goto L800181e;} // movs r3, #2
L800181e: {TRACE(0x800181e);{uint32_t ad=r[10]+(32);write<uint8_t>(ad,r[2]);}goto L8001822;} // strb.w r2, [sl, #0x20]
L8001822: {TRACE(0x8001822);{uint32_t ad=r[10]+(26);write<uint8_t>(ad,r[3]);}goto L8001826;} // strb.w r3, [sl, #0x1a]
L8001826: {TRACE(0x8001826);{uint32_t ad=r[10]+(24);r[3]=read<uint8_t>(ad);}goto L800182a;} // ldrb.w r3, [sl, #0x18]
L800182a: {TRACE(0x800182a);{uint32_t ad=r[10]+(25);write<uint8_t>(ad,r[3]);}return 0x800182eu;} // strb.w r3, [sl, #0x19]
L800183e: {TRACE(0x800183e);r[3] = nz(0u);goto L8001840;} // movs r3, #0
L8001840: {TRACE(0x8001840);r[2] = (r[10]+8192u);goto L8001844;} // add.w r2, sl, #0x2000
L8001844: {TRACE(0x8001844);{uint32_t ad=r[10]+(26);write<uint8_t>(ad,r[3]);}goto L8001848;} // strb.w r3, [sl, #0x1a]
L8001848: {TRACE(0x8001848);{uint32_t ad=r[2]+(948);write<uint32_t>(ad,r[3]);}goto L800184c;} // str.w r3, [r2, #0x3b4]
L800184c: {TRACE(0x800184c);r[3] = nz(0u);goto L800184e;} // movs r3, #0
L800184e: {TRACE(0x800184e);{uint32_t ad=r[10]+(100);write<uint32_t>(ad,r[3]);}goto L8001852;} // str.w r3, [sl, #0x64]
L8001852: {TRACE(0x8001852);return 0x800182eu;} // b #0x800182e
L8002570: {TRACE(0x8002570);r[8] = (r[0]+4096u);goto L8002574;} // add.w r8, r0, #0x1000
L8002574: {TRACE(0x8002574);{uint32_t ad=r[0]+(4);s[15]=read<uint32_t>(ad);}goto L8002578;} // vldr s15, [r0, #4]
L8002578: {TRACE(0x8002578);f[11]=5.5f;goto L800257c;} // vmov.f32 s11, #5.500000e+00
L800257c: {TRACE(0x800257c);{uint32_t ad=134227328u+(-24);s[13]=read<uint32_t>(ad);}goto L8002580;} // vldr s13, [pc, #-0x18]
L8002580: {TRACE(0x8002580);r[2] = (r[8]+1432u);goto L8002584;} // add.w r2, r8, #0x598
L8002584: {TRACE(0x8002584);f[15]=(f[15]+f[15]);goto L8002588;} // vadd.f32 s15, s15, s15
L8002588: {TRACE(0x8002588);r[3] = (r[8]+1428u);goto L800258c;} // addw r3, r8, #0x594
L800258c: {TRACE(0x800258c);{uint32_t ad=134227344u+(-36);s[12]=read<uint32_t>(ad);}goto L8002590;} // vldr s12, [pc, #-0x24]
L8002590: {TRACE(0x8002590);{uint32_t ad=r[2];s[14]=read<uint32_t>(ad);}goto L8002594;} // vldr s14, [r2]
L8002594: {TRACE(0x8002594);r[2] = (r[8]+1436u);goto L8002598;} // addw r2, r8, #0x59c
L8002598: {TRACE(0x8002598);{uint32_t ad=r[3];write<uint32_t>(ad,s[15]);}goto L800259c;} // vstr s15, [r3]
L800259c: {TRACE(0x800259c);r[3] = (r[8]+1176u);goto L80025a0;} // add.w r3, r8, #0x498
L80025a0: {TRACE(0x80025a0);f[14]=(f[14]*f[15]);goto L80025a4;} // vmul.f32 s14, s14, s15
L80025a4: {TRACE(0x80025a4);{uint32_t ad=r[8]+(1876);r[1]=read<uint8_t>(ad);}goto L80025a8;} // ldrb.w r1, [r8, #0x754]
L80025a8: {TRACE(0x80025a8);{uint32_t ad=r[3];write<uint32_t>(ad,s[14]);}goto L80025ac;} // vstr s14, [r3]
L80025ac: {TRACE(0x80025ac);r[3] = (r[0]+5312u);goto L80025b0;} // add.w r3, r0, #0x14c0
L80025b0: {TRACE(0x80025b0);{uint32_t ad=r[2];s[14]=read<uint32_t>(ad);}goto L80025b4;} // vldr s14, [r2]
L80025b4: {TRACE(0x80025b4);r[2] = (r[0]+5536u);goto L80025b8;} // add.w r2, r0, #0x15a0
L80025b8: {TRACE(0x80025b8);f[14]=(f[14]*f[15]);goto L80025bc;} // vmul.f32 s14, s14, s15
L80025bc: {TRACE(0x80025bc);{uint32_t ad=r[3];write<uint32_t>(ad,s[14]);}goto L80025c0;} // vstr s14, [r3]
L80025c0: {TRACE(0x80025c0);r[3] = (r[8]+1256u);goto L80025c4;} // add.w r3, r8, #0x4e8
L80025c4: {TRACE(0x80025c4);{uint32_t ad=r[2];s[14]=read<uint32_t>(ad);}goto L80025c8;} // vldr s14, [r2]
L80025c8: {TRACE(0x80025c8);r[2] = (r[8]+1444u);goto L80025cc;} // addw r2, r8, #0x5a4
L80025cc: {TRACE(0x80025cc);f[14]=(f[14]*f[15]);goto L80025d0;} // vmul.f32 s14, s14, s15
L80025d0: {TRACE(0x80025d0);{uint32_t ad=r[3];write<uint32_t>(ad,s[14]);}goto L80025d4;} // vstr s14, [r3]
L80025d4: {TRACE(0x80025d4);r[3] = (r[8]+1296u);goto L80025d8;} // add.w r3, r8, #0x510
L80025d8: {TRACE(0x80025d8);{uint32_t ad=r[2];s[14]=read<uint32_t>(ad);}goto L80025dc;} // vldr s14, [r2]
L80025dc: {TRACE(0x80025dc);r[2] = 1056964608u;goto L80025e0;} // mov.w r2, #0x3f000000
L80025e0: {TRACE(0x80025e0);f[15]=(f[14]*f[15]);goto L80025e4;} // vmul.f32 s15, s14, s15
L80025e4: {TRACE(0x80025e4);{uint32_t ad=r[3];write<uint32_t>(ad,s[15]);}goto L80025e8;} // vstr s15, [r3]
L80025e8: {TRACE(0x80025e8);r[3] = (r[8]+1464u);goto L80025ec;} // add.w r3, r8, #0x5b8
L80025ec: {TRACE(0x80025ec);{uint32_t ad=r[0]+(8);s[14]=read<uint32_t>(ad);}goto L80025f0;} // vldr s14, [r0, #8]
L80025f0: {TRACE(0x80025f0);{uint32_t ad=r[0]+(20);s[15]=read<uint32_t>(ad);}goto L80025f4;} // vldr s15, [r0, #0x14]
L80025f4: {TRACE(0x80025f4);f[14]=(f[14]*f[14]);goto L80025f8;} // vmul.f32 s14, s14, s14
L80025f8: {TRACE(0x80025f8);f[15]=(f[15]*f[15]);goto L80025fc;} // vmul.f32 s15, s15, s15
L80025fc: {TRACE(0x80025fc);f[13]=surfaceFma(f[14],f[11],f[13]);goto L8002600;} // vfma.f32 s13, s14, s11
L8002600: {TRACE(0x8002600);f[15]=(f[15]*f[12]);goto L8002604;} // vmul.f32 s15, s15, s12
L8002604: {TRACE(0x8002604);{uint32_t ad=r[8]+(960);write<uint32_t>(ad,s[13]);}goto L8002608;} // vstr s13, [r8, #0x3c0]
L8002608: {TRACE(0x8002608);{uint32_t ad=r[3];write<uint32_t>(ad,r[2]);}goto L800260a;} // str r2, [r3]
L800260a: {TRACE(0x800260a);r[3] = (r[8]+1332u);goto L800260e;} // addw r3, r8, #0x534
L800260e: {TRACE(0x800260e);{uint32_t ad=134227472u+(852);r[2]=read<uint32_t>(ad);}goto L8002610;} // ldr r2, [pc, #0x354]
L8002610: {TRACE(0x8002610);{uint32_t ad=r[3]+(4);write<uint32_t>(ad,r[2]);}goto L8002612;} // str r2, [r3, #4]
L8002612: {TRACE(0x8002612);r[3] = (r[8]+1468u);goto L8002616;} // addw r3, r8, #0x5bc
L8002616: {TRACE(0x8002616);{uint32_t ad=r[3];write<uint32_t>(ad,s[15]);}goto L800261a;} // vstr s15, [r3]
L800261a: {TRACE(0x800261a);if(r[1]==0) goto L8002628;goto L800261c;} // cbz r1, #0x8002628
L800261c: {TRACE(0x800261c);f[14]=3.0f;goto L8002620;} // vmov.f32 s14, #3.000000e+00
L8002620: {TRACE(0x8002620);f[15]=(f[15]*f[14]);goto L8002624;} // vmul.f32 s15, s15, s14
L8002624: {TRACE(0x8002624);{uint32_t ad=r[3];write<uint32_t>(ad,s[15]);}goto L8002628;} // vstr s15, [r3]
L8002628: {TRACE(0x8002628);{uint32_t ad=r[10]+(28);s[15]=read<uint32_t>(ad);}goto L800262c;} // vldr s15, [sl, #0x1c]
L800262c: {TRACE(0x800262c);r[3] = nz(0u);goto L800262e;} // movs r3, #0
L800262e: {TRACE(0x800262e);{uint32_t ad=r[10]+(12);s[13]=read<uint32_t>(ad);}goto L8002632;} // vldr s13, [sl, #0xc]
L8002632: {TRACE(0x8002632);cmpfp(f[15],0u);goto L8002636;} // vcmp.f32 s15, #0
L8002636: {TRACE(0x8002636);{uint32_t ad=r[8]+(944);write<uint32_t>(ad,s[13]);}goto L800263a;} // vstr s13, [r8, #0x3b0]
L800263a: {TRACE(0x800263a);n=fn;z=fz;c=fc;v=fv;goto L800263e;} // vmrs apsr_nzcv, fpscr
L800263e: {TRACE(0x800263e);if(z) goto L800264a;goto L8002640;} // beq #0x800264a
L8002640: {TRACE(0x8002640);r[2] = nz(1u);goto L8002642;} // movs r2, #1
L8002642: {TRACE(0x8002642);{uint32_t ad=r[8]+(1000);write<uint8_t>(ad,r[2]);}goto L8002646;} // strb.w r2, [r8, #0x3e8]
L8002646: {TRACE(0x8002646);{uint32_t ad=r[10]+(28);write<uint32_t>(ad,r[3]);}goto L800264a;} // str.w r3, [sl, #0x1c]
L800264a: {TRACE(0x800264a);sub(r[9],0u);goto L800264e;} // cmp.w sb, #0
L800264e: {TRACE(0x800264e);if(z) return 0x8001834u;goto L8002652;} // beq.w #0x8001834
L8002652: {TRACE(0x8002652);r[5] = 5040u;return 0x8002656u;} // movw r5, #0x13b0
}
