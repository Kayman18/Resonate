#include "../NativeState.h"

// Generated Surface v1.2.4 translation from Resonate v0.59.
// FM-1 port replaces standard library wrappers and exception exits.
#ifdef NATIVE_TRACE
void nativeTrace(SurfaceState&,uint32_t);
#define TRACE(a) nativeTrace(*this,a);
#else
#define TRACE(a)
#endif
uint32_t SurfaceState::part03(uint32_t entry) {
    switch (entry) {
    case 0x8002656u: goto L8002656;
    case 0x80026a0u: goto L80026a0;
    case 0x80026c0u: goto L80026c0;
    case 0x8002714u: goto L8002714;
    case 0x800278cu: goto L800278c;
    case 0x80027b2u: goto L80027b2;
    case 0x80027d4u: goto L80027d4;
    case 0x8002842u: goto L8002842;
    case 0x800285eu: goto L800285e;
    case 0x8002892u: goto L8002892;
    case 0x80028d6u: goto L80028d6;
    case 0x8002900u: goto L8002900;
    case 0x8002922u: goto L8002922;
    case 0x8002988u: goto L8002988;
    case 0x8002aa0u: goto L8002aa0;
    case 0x8002aaau: goto L8002aaa;
    case 0x8002ac4u: goto L8002ac4;
    case 0x8002b02u: goto L8002b02;
    case 0x8002b0eu: goto L8002b0e;
    case 0x8002b72u: goto L8002b72;
    case 0x8002b9au: goto L8002b9a;
    default: fault = true; return 0;
    }
L8002656: {TRACE(0x8002656);r[11] = (r[10]+5568u);goto L800265a;} // add.w fp, sl, #0x15c0
L800265a: {TRACE(0x800265a);{uint32_t ad=r[13]+(12);write<uint32_t>(ad,r[10]);}goto L800265e;} // str.w sl, [sp, #0xc]
L800265e: {TRACE(0x800265e);r[6] = nz(0u);goto L8002660;} // movs r6, #0
L8002660: {TRACE(0x8002660);r[5] = (r[5]+r[10]);goto L8002662;} // add r5, sl
L8002662: {TRACE(0x8002662);{uint32_t ad=r[13]+(8);write<uint32_t>(ad,r[9]);}goto L8002666;} // str.w sb, [sp, #8]
L8002666: {TRACE(0x8002666);{uint32_t ad=r[13]+(4);r[7]=read<uint32_t>(ad);}goto L8002668;} // ldr r7, [sp, #4]
L8002668: {TRACE(0x8002668);r[9] = r[11];goto L800266a;} // mov sb, fp
L800266a: {TRACE(0x800266a);r[2] = (r[5]+228u);goto L800266e;} // add.w r2, r5, #0xe4
L800266e: {TRACE(0x800266e);r[3] = add(r[5],4u);goto L8002670;} // adds r3, r5, #4
L8002670: {TRACE(0x8002670);r[0] = r[1];goto L8002672;} // mov r0, r1
L8002672: {TRACE(0x8002672);s[29]=r[2];goto L8002676;} // vmov s29, r2
L8002676: {TRACE(0x8002676);r[2] = (r[5]+348u);goto L800267a;} // add.w r2, r5, #0x15c
L800267a: {TRACE(0x800267a);s[28]=r[3];goto L800267e;} // vmov s28, r3
L800267e: {TRACE(0x800267e);r[3] = (r[5]+268u);goto L8002682;} // add.w r3, r5, #0x10c
L8002682: {TRACE(0x8002682);s[30]=r[2];goto L8002686;} // vmov s30, r2
L8002686: {TRACE(0x8002686);r[2] = (r[5]+308u);goto L800268a;} // add.w r2, r5, #0x134
L800268a: {TRACE(0x800268a);r[10] = r[3];goto L800268c;} // mov sl, r3
L800268c: {TRACE(0x800268c);r[5] = (r[5]+388u);goto L8002690;} // add.w r5, r5, #0x184
L8002690: {TRACE(0x8002690);r[11] = r[2];goto L8002692;} // mov fp, r2
L8002692: {TRACE(0x8002692);goto L8002814;} // b #0x8002814
L8002694: {TRACE(0x8002694);r[0]=s[28];goto L8002698;} // vmov r0, s28
L8002698: {TRACE(0x8002698);{uint32_t ad=134227612u+(716);s[21]=read<uint32_t>(ad);}goto L800269c;} // vldr s21, [pc, #0x2cc]
L800269c: {TRACE(0x800269c);r[14]=0x80026a1u; return 0x8011280u;} // bl #0x8011280
L80026a0: {TRACE(0x80026a0);r[0] = (r[8]+1452u);goto L80026a4;} // addw r0, r8, #0x5ac
L80026a4: {TRACE(0x80026a4);f[24]=f[0];goto L80026a8;} // vmov.f32 s24, s0
L80026a8: {TRACE(0x80026a8);r[4] = (r[8]+1372u);goto L80026ac;} // addw r4, r8, #0x55c
L80026ac: {TRACE(0x80026ac);{uint32_t ad=r[0];s[16]=read<uint32_t>(ad);}goto L80026b0;} // vldr s16, [r0]
L80026b0: {TRACE(0x80026b0);r[0] = r[10];goto L80026b2;} // mov r0, sl
L80026b2: {TRACE(0x80026b2);d[9]=1.0;goto L80026b6;} // vmov.f64 d9, #1.000000e+00
L80026b6: {TRACE(0x80026b6);r[6] = add(r[6],1u);goto L80026b8;} // adds r6, #1
L80026b8: {TRACE(0x80026b8);f[16]=(f[0]*f[16]);goto L80026bc;} // vmul.f32 s16, s0, s16
L80026bc: {TRACE(0x80026bc);r[14]=0x80026c1u; return 0x8005d14u;} // bl #0x8005d14
L80026c0: {TRACE(0x80026c0);r[0] = (r[8]+1468u);goto L80026c4;} // addw r0, r8, #0x5bc
L80026c4: {TRACE(0x80026c4);{uint32_t ad=r[4]+(40);s[13]=read<uint32_t>(ad);}goto L80026c8;} // vldr s13, [r4, #0x28]
L80026c8: {TRACE(0x80026c8);{uint32_t ad=134227660u+(672);s[14]=read<uint32_t>(ad);}goto L80026cc;} // vldr s14, [pc, #0x2a0]
L80026cc: {TRACE(0x80026cc);d[13]=0.5;goto L80026d0;} // vmov.f64 d13, #5.000000e-01
L80026d0: {TRACE(0x80026d0);f[16]=(f[16]*f[0]);goto L80026d4;} // vmul.f32 s16, s16, s0
L80026d4: {TRACE(0x80026d4);{uint32_t ad=r[0];s[15]=read<uint32_t>(ad);}goto L80026d8;} // vldr s15, [r0]
L80026d8: {TRACE(0x80026d8);r[0] = (r[8]+1172u);goto L80026dc;} // addw r0, r8, #0x494
L80026dc: {TRACE(0x80026dc);d[11]=d[9];goto L80026e0;} // vmov.f64 d11, d9
L80026e0: {TRACE(0x80026e0);f[16]=(f[16]*f[15]);goto L80026e4;} // vmul.f32 s16, s16, s15
L80026e4: {TRACE(0x80026e4);{uint32_t ad=r[0]+(8);s[15]=read<uint32_t>(ad);}goto L80026e8;} // vldr s15, [r0, #8]
L80026e8: {TRACE(0x80026e8);f[15]=surfaceFma(f[16],f[21],f[15]);goto L80026ec;} // vfma.f32 s15, s16, s21
L80026ec: {TRACE(0x80026ec);{uint32_t ad=r[0]+(8);write<uint32_t>(ad,s[15]);}goto L80026f0;} // vstr s15, [r0, #8]
L80026f0: {TRACE(0x80026f0);r[0] = (r[8]+1292u);goto L80026f4;} // addw r0, r8, #0x50c
L80026f4: {TRACE(0x80026f4);{uint32_t ad=r[0]+(8);s[15]=read<uint32_t>(ad);}goto L80026f8;} // vldr s15, [r0, #8]
L80026f8: {TRACE(0x80026f8);f[15]=surfaceFma(f[13],f[21],f[15]);goto L80026fc;} // vfma.f32 s15, s13, s21
L80026fc: {TRACE(0x80026fc);{uint32_t ad=r[0]+(8);write<uint32_t>(ad,s[15]);}goto L8002700;} // vstr s15, [r0, #8]
L8002700: {TRACE(0x8002700);r[0] = (r[8]+1460u);goto L8002704;} // addw r0, r8, #0x5b4
L8002704: {TRACE(0x8002704);{uint32_t ad=r[0];s[16]=read<uint32_t>(ad);}goto L8002708;} // vldr s16, [r0]
L8002708: {TRACE(0x8002708);r[0]=s[30];goto L800270c;} // vmov r0, s30
L800270c: {TRACE(0x800270c);f[16]=(f[16]*f[14]);goto L8002710;} // vmul.f32 s16, s16, s14
L8002710: {TRACE(0x8002710);r[14]=0x8002715u; return 0x8005d14u;} // bl #0x8005d14
L8002714: {TRACE(0x8002714);{uint32_t ad=r[4]+(8);s[10]=read<uint32_t>(ad);}goto L8002718;} // vldr s10, [r4, #8]
L8002718: {TRACE(0x8002718);r[0] = (r[8]+1448u);goto L800271c;} // add.w r0, r8, #0x5a8
L800271c: {TRACE(0x800271c);{uint32_t ad=r[4]+(32);s[15]=read<uint32_t>(ad);}goto L8002720;} // vldr s15, [r4, #0x20]
L8002720: {TRACE(0x8002720);d[12]=double(f[24]);goto L8002724;} // vcvt.f64.f32 d12, s24
L8002724: {TRACE(0x8002724);{uint32_t ad=r[4]+(12);s[8]=read<uint32_t>(ad);}goto L8002728;} // vldr s8, [r4, #0xc]
L8002728: {TRACE(0x8002728);f[11]=(f[16]*f[0]);goto L800272c;} // vmul.f32 s11, s16, s0
L800272c: {TRACE(0x800272c);f[15]=(f[10]*f[15]);goto L8002730;} // vmul.f32 s15, s10, s15
L8002730: {TRACE(0x8002730);{uint32_t ad=r[4]+(36);s[7]=read<uint32_t>(ad);}goto L8002734;} // vldr s7, [r4, #0x24]
L8002734: {TRACE(0x8002734);{uint32_t ad=r[4]+(52);s[14]=read<uint32_t>(ad);}goto L8002738;} // vldr s14, [r4, #0x34]
L8002738: {TRACE(0x8002738);{uint32_t ad=r[4]+(28);s[9]=read<uint32_t>(ad);}goto L800273c;} // vldr s9, [r4, #0x1c]
L800273c: {TRACE(0x800273c);f[15]=surfaceFma(f[7],f[8],f[15]);goto L8002740;} // vfma.f32 s15, s7, s8
L8002740: {TRACE(0x8002740);{uint32_t ad=r[9];s[12]=read<uint32_t>(ad);}goto L8002744;} // vldr s12, [sb]
L8002744: {TRACE(0x8002744);f[14]=(f[11]*f[14]);goto L8002748;} // vmul.f32 s14, s11, s14
L8002748: {TRACE(0x8002748);{uint32_t ad=r[0];s[16]=read<uint32_t>(ad);}goto L800274c;} // vldr s16, [r0]
L800274c: {TRACE(0x800274c);d[6]=double(f[12]);goto L8002750;} // vcvt.f64.f32 d6, s12
L8002750: {TRACE(0x8002750);r[0] = (r[8]+1252u);goto L8002754;} // addw r0, r8, #0x4e4
L8002754: {TRACE(0x8002754);{uint32_t ad=r[4]+(12);write<uint32_t>(ad,s[10]);}goto L8002758;} // vstr s10, [r4, #0xc]
L8002758: {TRACE(0x8002758);d[8]=double(f[16]);goto L800275c;} // vcvt.f64.f32 d8, s16
L800275c: {TRACE(0x800275c);{uint32_t ad=r[4]+(4);write<uint32_t>(ad,s[14]);}goto L8002760;} // vstr s14, [r4, #4]
L8002760: {TRACE(0x8002760);d[11]=surfaceFma(-d[6],d[13],d[11]);goto L8002764;} // vfms.f64 d11, d6, d13
L8002764: {TRACE(0x8002764);{uint32_t ad=r[4]+(8);write<uint32_t>(ad,s[14]);}goto L8002768;} // vstr s14, [r4, #8]
L8002768: {TRACE(0x8002768);f[15]=surfaceFma(f[14],f[9],f[15]);goto L800276c;} // vfma.f32 s15, s14, s9
L800276c: {TRACE(0x800276c);{uint32_t ad=r[4]+(40);write<uint32_t>(ad,s[15]);}goto L8002770;} // vstr s15, [r4, #0x28]
L8002770: {TRACE(0x8002770);d[11]=(d[8]*d[11]);goto L8002774;} // vmul.f64 d11, d8, d11
L8002774: {TRACE(0x8002774);{uint32_t ad=r[0]+(8);s[15]=read<uint32_t>(ad);}goto L8002778;} // vldr s15, [r0, #8]
L8002778: {TRACE(0x8002778);f[15]=surfaceFma(f[11],f[21],f[15]);goto L800277c;} // vfma.f32 s15, s11, s21
L800277c: {TRACE(0x800277c);d[11]=(d[11]*d[12]);goto L8002780;} // vmul.f64 d11, d11, d12
L8002780: {TRACE(0x8002780);{uint32_t ad=r[0]+(8);write<uint32_t>(ad,s[15]);}goto L8002784;} // vstr s15, [r0, #8]
L8002784: {TRACE(0x8002784);r[0]=s[29];goto L8002788;} // vmov r0, s29
L8002788: {TRACE(0x8002788);r[14]=0x800278du; return 0x8005d14u;} // bl #0x8005d14
L800278c: {TRACE(0x800278c);{uint32_t ad=r[9];s[20]=read<uint32_t>(ad);}goto L8002790;} // vldr s20, [sb]
L8002790: {TRACE(0x8002790);r[0] = (r[8]+1456u);goto L8002794;} // add.w r0, r8, #0x5b0
L8002794: {TRACE(0x8002794);f[16]=f[0];goto L8002798;} // vmov.f32 s16, s0
L8002798: {TRACE(0x8002798);d[10]=double(f[20]);goto L800279c;} // vcvt.f64.f32 d10, s20
L800279c: {TRACE(0x800279c);{uint32_t ad=r[0];s[14]=read<uint32_t>(ad);}goto L80027a0;} // vldr s14, [r0]
L80027a0: {TRACE(0x80027a0);r[0] = r[11];goto L80027a2;} // mov r0, fp
L80027a2: {TRACE(0x80027a2);d[10]=(d[10]*d[13]);goto L80027a6;} // vmul.f64 d10, d10, d13
L80027a6: {TRACE(0x80027a6);d[7]=double(f[14]);goto L80027aa;} // vcvt.f64.f32 d7, s14
L80027aa: {TRACE(0x80027aa);d[10]=(d[10]*d[7]);goto L80027ae;} // vmul.f64 d10, d10, d7
L80027ae: {TRACE(0x80027ae);r[14]=0x80027b3u; return 0x8005d14u;} // bl #0x8005d14
L80027b2: {TRACE(0x80027b2);r[0] = r[5];goto L80027b4;} // mov r0, r5
L80027b4: {TRACE(0x80027b4);d[8]=double(f[16]);goto L80027b8;} // vcvt.f64.f32 d8, s16
L80027b8: {TRACE(0x80027b8);d[0]=double(f[0]);goto L80027bc;} // vcvt.f64.f32 d0, s0
L80027bc: {TRACE(0x80027bc);d[8]=(d[8]*d[11]);goto L80027c0;} // vmul.f64 d8, d8, d11
L80027c0: {TRACE(0x80027c0);d[10]=(d[10]*d[12]);goto L80027c4;} // vmul.f64 d10, d10, d12
L80027c4: {TRACE(0x80027c4);f[16]=float(d[8]);goto L80027c8;} // vcvt.f32.f64 s16, d8
L80027c8: {TRACE(0x80027c8);d[8]=double(f[16]);goto L80027cc;} // vcvt.f64.f32 d8, s16
L80027cc: {TRACE(0x80027cc);d[8]=surfaceFma(d[10],d[0],d[8]);goto L80027d0;} // vfma.f64 d8, d10, d0
L80027d0: {TRACE(0x80027d0);r[14]=0x80027d5u; return 0x8005d14u;} // bl #0x8005d14
L80027d4: {TRACE(0x80027d4);r[0] = (r[8]+1464u);goto L80027d8;} // add.w r0, r8, #0x5b8
L80027d8: {TRACE(0x80027d8);{uint32_t ad=134227932u+(404);s[13]=read<uint32_t>(ad);}goto L80027dc;} // vldr s13, [pc, #0x194]
L80027dc: {TRACE(0x80027dc);{uint32_t ad=r[13]+(8);r[3]=read<uint32_t>(ad);}goto L80027de;} // ldr r3, [sp, #8]
L80027de: {TRACE(0x80027de);{uint32_t ad=r[0];s[14]=read<uint32_t>(ad);}goto L80027e2;} // vldr s14, [r0]
L80027e2: {TRACE(0x80027e2);sub(r[3],r[6]);goto L80027e4;} // cmp r3, r6
L80027e4: {TRACE(0x80027e4);f[0]=(f[0]*f[14]);goto L80027e8;} // vmul.f32 s0, s0, s14
L80027e8: {TRACE(0x80027e8);d[0]=double(f[0]);goto L80027ec;} // vcvt.f64.f32 d0, s0
L80027ec: {TRACE(0x80027ec);f[16]=float(d[8]);goto L80027f0;} // vcvt.f32.f64 s16, d8
L80027f0: {TRACE(0x80027f0);d[9]=(d[0]+d[9]);goto L80027f4;} // vadd.f64 d9, d0, d9
L80027f4: {TRACE(0x80027f4);d[8]=double(f[16]);goto L80027f8;} // vcvt.f64.f32 d8, s16
L80027f8: {TRACE(0x80027f8);d[8]=(d[9]*d[8]);goto L80027fc;} // vmul.f64 d8, d9, d8
L80027fc: {TRACE(0x80027fc);f[16]=float(d[8]);goto L8002800;} // vcvt.f32.f64 s16, d8
L8002800: {TRACE(0x8002800);f[16]=(f[16]*f[13]);goto L8002804;} // vmul.f32 s16, s16, s13
L8002804: {TRACE(0x8002804);write<uint32_t>(r[7]+0,s[16]);r[7]+=4;goto L8002808;} // vstmia r7!, {s16}
L8002808: {TRACE(0x8002808);if(z) return 0x8002bf4u;goto L800280c;} // beq.w #0x8002bf4
L800280c: {TRACE(0x800280c);{uint32_t ad=r[8]+(944);s[13]=read<uint32_t>(ad);}goto L8002810;} // vldr s13, [r8, #0x3b0]
L8002810: {TRACE(0x8002810);{uint32_t ad=r[8]+(1876);r[0]=read<uint8_t>(ad);}goto L8002814;} // ldrb.w r0, [r8, #0x754]
L8002814: {TRACE(0x8002814);f[15]=2.0f;goto L8002818;} // vmov.f32 s15, #2.000000e+00
L8002818: {TRACE(0x8002818);{uint32_t ad=r[9];s[14]=read<uint32_t>(ad);}goto L800281c;} // vldr s14, [sb]
L800281c: {TRACE(0x800281c);{uint32_t ad=134228000u+(340);s[12]=read<uint32_t>(ad);}goto L8002820;} // vldr s12, [pc, #0x154]
L8002820: {TRACE(0x8002820);f[15]=surfaceFma(-f[13],f[15],f[15]);goto L8002824;} // vfms.f32 s15, s13, s15
L8002824: {TRACE(0x8002824);f[15]=(f[15]-f[14]);goto L8002828;} // vsub.f32 s15, s15, s14
L8002828: {TRACE(0x8002828);f[14]=surfaceFma(f[15],f[12],f[14]);goto L800282c;} // vfma.f32 s14, s15, s12
L800282c: {TRACE(0x800282c);{uint32_t ad=r[9];write<uint32_t>(ad,s[14]);}goto L8002830;} // vstr s14, [sb]
L8002830: {TRACE(0x8002830);sub(r[0],0u);goto L8002832;} // cmp r0, #0
L8002832: {TRACE(0x8002832);if(!z) goto L8002694;goto L8002836;} // bne.w #0x8002694
L8002836: {TRACE(0x8002836);r[0]=s[28];goto L800283a;} // vmov r0, s28
L800283a: {TRACE(0x800283a);{uint32_t ad=134228028u+(300);s[17]=read<uint32_t>(ad);}goto L800283e;} // vldr s17, [pc, #0x12c]
L800283e: {TRACE(0x800283e);r[14]=0x8002843u; return 0x8011280u;} // bl #0x8011280
L8002842: {TRACE(0x8002842);r[0] = (r[8]+1452u);goto L8002846;} // addw r0, r8, #0x5ac
L8002846: {TRACE(0x8002846);f[26]=f[0];goto L800284a;} // vmov.f32 s26, s0
L800284a: {TRACE(0x800284a);r[6] = add(r[6],1u);goto L800284c;} // adds r6, #1
L800284c: {TRACE(0x800284c);{uint32_t ad=r[0];s[16]=read<uint32_t>(ad);}goto L8002850;} // vldr s16, [r0]
L8002850: {TRACE(0x8002850);r[0] = r[10];goto L8002852;} // mov r0, sl
L8002852: {TRACE(0x8002852);d[9]=1.0;goto L8002856;} // vmov.f64 d9, #1.000000e+00
L8002856: {TRACE(0x8002856);f[16]=(f[0]*f[16]);goto L800285a;} // vmul.f32 s16, s0, s16
L800285a: {TRACE(0x800285a);r[14]=0x800285fu; return 0x8005d14u;} // bl #0x8005d14
L800285e: {TRACE(0x800285e);r[0] = (r[8]+1468u);goto L8002862;} // addw r0, r8, #0x5bc
L8002862: {TRACE(0x8002862);d[12]=0.5;goto L8002866;} // vmov.f64 d12, #5.000000e-01
L8002866: {TRACE(0x8002866);f[16]=(f[16]*f[0]);goto L800286a;} // vmul.f32 s16, s16, s0
L800286a: {TRACE(0x800286a);{uint32_t ad=r[0];s[15]=read<uint32_t>(ad);}goto L800286e;} // vldr s15, [r0]
L800286e: {TRACE(0x800286e);r[0] = (r[8]+1172u);goto L8002872;} // addw r0, r8, #0x494
L8002872: {TRACE(0x8002872);f[16]=(f[16]*f[15]);goto L8002876;} // vmul.f32 s16, s16, s15
L8002876: {TRACE(0x8002876);{uint32_t ad=r[0]+(8);s[15]=read<uint32_t>(ad);}goto L800287a;} // vldr s15, [r0, #8]
L800287a: {TRACE(0x800287a);f[15]=surfaceFma(f[16],f[17],f[15]);goto L800287e;} // vfma.f32 s15, s16, s17
L800287e: {TRACE(0x800287e);{uint32_t ad=r[0]+(8);write<uint32_t>(ad,s[15]);}goto L8002882;} // vstr s15, [r0, #8]
L8002882: {TRACE(0x8002882);r[0] = (r[8]+1460u);goto L8002886;} // addw r0, r8, #0x5b4
L8002886: {TRACE(0x8002886);{uint32_t ad=r[0];s[16]=read<uint32_t>(ad);}goto L800288a;} // vldr s16, [r0]
L800288a: {TRACE(0x800288a);r[0]=s[30];goto L800288e;} // vmov r0, s30
L800288e: {TRACE(0x800288e);r[14]=0x8002893u; return 0x8005d14u;} // bl #0x8005d14
L8002892: {TRACE(0x8002892);{uint32_t ad=r[9];s[12]=read<uint32_t>(ad);}goto L8002896;} // vldr s12, [sb]
L8002896: {TRACE(0x8002896);f[16]=(f[26]*f[16]);goto L800289a;} // vmul.f32 s16, s26, s16
L800289a: {TRACE(0x800289a);r[0] = (r[8]+1448u);goto L800289e;} // add.w r0, r8, #0x5a8
L800289e: {TRACE(0x800289e);d[6]=double(f[12]);goto L80028a2;} // vcvt.f64.f32 d6, s12
L80028a2: {TRACE(0x80028a2);d[5]=d[9];goto L80028a6;} // vmov.f64 d5, d9
L80028a6: {TRACE(0x80028a6);{uint32_t ad=r[0];s[22]=read<uint32_t>(ad);}goto L80028aa;} // vldr s22, [r0]
L80028aa: {TRACE(0x80028aa);r[0] = (r[8]+1252u);goto L80028ae;} // addw r0, r8, #0x4e4
L80028ae: {TRACE(0x80028ae);f[15]=(f[16]*f[0]);goto L80028b2;} // vmul.f32 s15, s16, s0
L80028b2: {TRACE(0x80028b2);d[11]=double(f[22]);goto L80028b6;} // vcvt.f64.f32 d11, s22
L80028b6: {TRACE(0x80028b6);d[5]=surfaceFma(-d[6],d[12],d[5]);goto L80028ba;} // vfms.f64 d5, d6, d12
L80028ba: {TRACE(0x80028ba);{uint32_t ad=r[0]+(8);s[14]=read<uint32_t>(ad);}goto L80028be;} // vldr s14, [r0, #8]
L80028be: {TRACE(0x80028be);f[14]=surfaceFma(f[15],f[17],f[14]);goto L80028c2;} // vfma.f32 s14, s15, s17
L80028c2: {TRACE(0x80028c2);d[13]=double(f[26]);goto L80028c6;} // vcvt.f64.f32 d13, s26
L80028c6: {TRACE(0x80028c6);{uint32_t ad=r[0]+(8);write<uint32_t>(ad,s[14]);}goto L80028ca;} // vstr s14, [r0, #8]
L80028ca: {TRACE(0x80028ca);r[0]=s[29];goto L80028ce;} // vmov r0, s29
L80028ce: {TRACE(0x80028ce);d[11]=(d[11]*d[5]);goto L80028d2;} // vmul.f64 d11, d11, d5
L80028d2: {TRACE(0x80028d2);r[14]=0x80028d7u; return 0x8005d14u;} // bl #0x8005d14
L80028d6: {TRACE(0x80028d6);{uint32_t ad=r[9];s[20]=read<uint32_t>(ad);}goto L80028da;} // vldr s20, [sb]
L80028da: {TRACE(0x80028da);r[0] = (r[8]+1456u);goto L80028de;} // add.w r0, r8, #0x5b0
L80028de: {TRACE(0x80028de);d[10]=double(f[20]);goto L80028e2;} // vcvt.f64.f32 d10, s20
L80028e2: {TRACE(0x80028e2);{uint32_t ad=r[0];s[14]=read<uint32_t>(ad);}goto L80028e6;} // vldr s14, [r0]
L80028e6: {TRACE(0x80028e6);f[16]=f[0];goto L80028ea;} // vmov.f32 s16, s0
L80028ea: {TRACE(0x80028ea);r[0] = r[11];goto L80028ec;} // mov r0, fp
L80028ec: {TRACE(0x80028ec);d[7]=double(f[14]);goto L80028f0;} // vcvt.f64.f32 d7, s14
L80028f0: {TRACE(0x80028f0);d[10]=(d[10]*d[12]);goto L80028f4;} // vmul.f64 d10, d10, d12
L80028f4: {TRACE(0x80028f4);d[11]=(d[11]*d[13]);goto L80028f8;} // vmul.f64 d11, d11, d13
L80028f8: {TRACE(0x80028f8);d[10]=(d[10]*d[7]);goto L80028fc;} // vmul.f64 d10, d10, d7
L80028fc: {TRACE(0x80028fc);r[14]=0x8002901u; return 0x8005d14u;} // bl #0x8005d14
L8002900: {TRACE(0x8002900);r[0] = r[5];goto L8002902;} // mov r0, r5
L8002902: {TRACE(0x8002902);d[8]=double(f[16]);goto L8002906;} // vcvt.f64.f32 d8, s16
L8002906: {TRACE(0x8002906);d[0]=double(f[0]);goto L800290a;} // vcvt.f64.f32 d0, s0
L800290a: {TRACE(0x800290a);d[8]=(d[8]*d[11]);goto L800290e;} // vmul.f64 d8, d8, d11
L800290e: {TRACE(0x800290e);d[10]=(d[10]*d[13]);goto L8002912;} // vmul.f64 d10, d10, d13
L8002912: {TRACE(0x8002912);f[16]=float(d[8]);goto L8002916;} // vcvt.f32.f64 s16, d8
L8002916: {TRACE(0x8002916);d[8]=double(f[16]);goto L800291a;} // vcvt.f64.f32 d8, s16
L800291a: {TRACE(0x800291a);d[8]=surfaceFma(d[10],d[0],d[8]);goto L800291e;} // vfma.f64 d8, d10, d0
L800291e: {TRACE(0x800291e);r[14]=0x8002923u; return 0x8005d14u;} // bl #0x8005d14
L8002922: {TRACE(0x8002922);r[0] = (r[8]+1464u);goto L8002926;} // add.w r0, r8, #0x5b8
L8002926: {TRACE(0x8002926);{uint32_t ad=134228264u+(80);s[13]=read<uint32_t>(ad);}goto L800292a;} // vldr s13, [pc, #0x50]
L800292a: {TRACE(0x800292a);{uint32_t ad=r[13]+(8);r[3]=read<uint32_t>(ad);}goto L800292c;} // ldr r3, [sp, #8]
L800292c: {TRACE(0x800292c);{uint32_t ad=r[0];s[14]=read<uint32_t>(ad);}goto L8002930;} // vldr s14, [r0]
L8002930: {TRACE(0x8002930);sub(r[3],r[6]);goto L8002932;} // cmp r3, r6
L8002932: {TRACE(0x8002932);f[0]=(f[0]*f[14]);goto L8002936;} // vmul.f32 s0, s0, s14
L8002936: {TRACE(0x8002936);d[0]=double(f[0]);goto L800293a;} // vcvt.f64.f32 d0, s0
L800293a: {TRACE(0x800293a);f[16]=float(d[8]);goto L800293e;} // vcvt.f32.f64 s16, d8
L800293e: {TRACE(0x800293e);d[9]=(d[0]+d[9]);goto L8002942;} // vadd.f64 d9, d0, d9
L8002942: {TRACE(0x8002942);d[8]=double(f[16]);goto L8002946;} // vcvt.f64.f32 d8, s16
L8002946: {TRACE(0x8002946);d[8]=(d[9]*d[8]);goto L800294a;} // vmul.f64 d8, d9, d8
L800294a: {TRACE(0x800294a);f[16]=float(d[8]);goto L800294e;} // vcvt.f32.f64 s16, d8
L800294e: {TRACE(0x800294e);f[16]=(f[16]*f[13]);goto L8002952;} // vmul.f32 s16, s16, s13
L8002952: {TRACE(0x8002952);write<uint32_t>(r[7]+0,s[16]);r[7]+=4;goto L8002956;} // vstmia r7!, {s16}
L8002956: {TRACE(0x8002956);if(!z) goto L800280c;goto L800295a;} // bne.w #0x800280c
L800295a: {TRACE(0x800295a);r[9] = r[3];goto L800295c;} // mov sb, r3
L800295c: {TRACE(0x800295c);{uint32_t ad=r[13]+(12);r[10]=read<uint32_t>(ad);}goto L8002960;} // ldr.w sl, [sp, #0xc]
L8002960: {TRACE(0x8002960);return 0x8001760u;} // b.w #0x8001760
L8002988: {TRACE(0x8002988);r[8] = (r[0]+4096u);goto L800298c;} // add.w r8, r0, #0x1000
L800298c: {TRACE(0x800298c);{uint32_t ad=r[0]+(4);s[12]=read<uint32_t>(ad);}goto L8002990;} // vldr s12, [r0, #4]
L8002990: {TRACE(0x8002990);{uint32_t ad=134228372u+(-24);s[14]=read<uint32_t>(ad);}goto L8002994;} // vldr s14, [pc, #-0x18]
L8002994: {TRACE(0x8002994);f[9]=5.5f;goto L8002998;} // vmov.f32 s9, #5.500000e+00
L8002998: {TRACE(0x8002998);r[2] = (r[8]+1880u);goto L800299c;} // add.w r2, r8, #0x758
L800299c: {TRACE(0x800299c);f[5]=0.25f;goto L80029a0;} // vmov.f32 s5, #2.500000e-01
L80029a0: {TRACE(0x80029a0);f[7]=f[14];goto L80029a4;} // vmov.f32 s7, s14
L80029a4: {TRACE(0x80029a4);{uint32_t ad=134228392u+(-40);s[6]=read<uint32_t>(ad);}goto L80029a8;} // vldr s6, [pc, #-0x28]
L80029a8: {TRACE(0x80029a8);{uint32_t ad=r[2]+(484);s[13]=read<uint32_t>(ad);}goto L80029ac;} // vldr s13, [r2, #0x1e4]
L80029ac: {TRACE(0x80029ac);f[11]=2.0f;goto L80029b0;} // vmov.f32 s11, #2.000000e+00
L80029b0: {TRACE(0x80029b0);{uint32_t ad=r[2]+(488);s[15]=read<uint32_t>(ad);}goto L80029b4;} // vldr s15, [r2, #0x1e8]
L80029b4: {TRACE(0x80029b4);r[3] = 5976u;goto L80029b8;} // movw r3, #0x1758
L80029b8: {TRACE(0x80029b8);f[13]=(f[13]*f[12]);goto L80029bc;} // vmul.f32 s13, s13, s12
L80029bc: {TRACE(0x80029bc);{uint32_t ad=r[8]+(2808);r[1]=read<uint8_t>(ad);}goto L80029c0;} // ldrb.w r1, [r8, #0xaf8]
L80029c0: {TRACE(0x80029c0);f[15]=(f[15]*f[12]);goto L80029c4;} // vmul.f32 s15, s15, s12
L80029c4: {TRACE(0x80029c4);{uint32_t ad=r[2]+(480);write<uint32_t>(ad,s[12]);}goto L80029c8;} // vstr s12, [r2, #0x1e0]
L80029c8: {TRACE(0x80029c8);sub(r[1],0u);goto L80029ca;} // cmp r1, #0
L80029ca: {TRACE(0x80029ca);r[1] = (r[8]+1992u);goto L80029ce;} // add.w r1, r8, #0x7c8
L80029ce: {TRACE(0x80029ce);{uint32_t ad=r[2]+(228);write<uint32_t>(ad,s[13]);}goto L80029d2;} // vstr s13, [r2, #0xe4]
L80029d2: {TRACE(0x80029d2);r[6] = (r[10]+6144u);goto L80029d6;} // add.w r6, sl, #0x1800
L80029d6: {TRACE(0x80029d6);{uint32_t ad=r[2]+(268);write<uint32_t>(ad,s[15]);}goto L80029da;} // vstr s15, [r2, #0x10c]
L80029da: {TRACE(0x80029da);r[3] = (r[3]+r[0]);goto L80029dc;} // add r3, r0
L80029dc: {TRACE(0x80029dc);{uint32_t ad=r[0]+(8);s[15]=read<uint32_t>(ad);}goto L80029e0;} // vldr s15, [r0, #8]
L80029e0: {TRACE(0x80029e0);{uint32_t ad=r[0]+(28);s[10]=read<uint32_t>(ad);}goto L80029e4;} // vldr s10, [r0, #0x1c]
L80029e4: {TRACE(0x80029e4);f[15]=(f[15]*f[15]);goto L80029e8;} // vmul.f32 s15, s15, s15
L80029e8: {TRACE(0x80029e8);{uint32_t ad=r[0]+(20);s[13]=read<uint32_t>(ad);}goto L80029ec;} // vldr s13, [r0, #0x14]
L80029ec: {TRACE(0x80029ec);cmpfp(f[10],0u);goto L80029f0;} // vcmp.f32 s10, #0
L80029f0: {TRACE(0x80029f0);{uint32_t ad=r[0]+(12);s[12]=read<uint32_t>(ad);}goto L80029f4;} // vldr s12, [r0, #0xc]
L80029f4: {TRACE(0x80029f4);{uint32_t ad=134228472u+(-116);s[8]=read<uint32_t>(ad);}goto L80029f8;} // vldr s8, [pc, #-0x74]
L80029f8: {TRACE(0x80029f8);f[13]=(f[13]+f[13]);goto L80029fc;} // vadd.f32 s13, s13, s13
L80029fc: {TRACE(0x80029fc);f[7]=surfaceFma(f[15],f[9],f[7]);goto L8002a00;} // vfma.f32 s7, s15, s9
L8002a00: {TRACE(0x8002a00);r[0] = 1090519040u;goto L8002a04;} // mov.w r0, #0x41000000
L8002a04: {TRACE(0x8002a04);f[9]=f[14];goto L8002a08;} // vmov.f32 s9, s14
L8002a08: {TRACE(0x8002a08);f[14]=surfaceFma(f[15],f[6],f[14]);goto L8002a0c;} // vfma.f32 s14, s15, s6
L8002a0c: {TRACE(0x8002a0c);f[9]=surfaceFma(f[15],f[5],f[9]);goto L8002a10;} // vfma.f32 s9, s15, s5
L8002a10: {TRACE(0x8002a10);f[15]=(z?f[8]:f[11]);goto L8002a14;} // vseleq.f32 s15, s8, s11
L8002a14: {TRACE(0x8002a14);n=fn;z=fz;c=fc;v=fv;goto L8002a18;} // vmrs apsr_nzcv, fpscr
L8002a18: {TRACE(0x8002a18);{uint32_t ad=r[2]+(12);write<uint32_t>(ad,s[7]);}goto L8002a1c;} // vstr s7, [r2, #0xc]
L8002a1c: {TRACE(0x8002a1c);f[15]=(f[12]*f[15]);goto L8002a20;} // vmul.f32 s15, s12, s15
L8002a20: {TRACE(0x8002a20);{uint32_t ad=r[1]+(12);write<uint32_t>(ad,s[9]);}goto L8002a24;} // vstr s9, [r1, #0xc]
L8002a24: {TRACE(0x8002a24);{uint32_t ad=134228520u+(480);r[1]=read<uint32_t>(ad);}goto L8002a26;} // ldr r1, [pc, #0x1e0]
L8002a26: {TRACE(0x8002a26);{uint32_t ad=r[6]+(12);write<uint32_t>(ad,s[14]);}goto L8002a2a;} // vstr s14, [r6, #0xc]
L8002a2a: {TRACE(0x8002a2a);{uint32_t ad=r[2]+(516);write<uint32_t>(ad,r[1]);}goto L8002a2e;} // str.w r1, [r2, #0x204]
L8002a2e: {TRACE(0x8002a2e);r[1] = (r[8]+2264u);goto L8002a32;} // addw r1, r8, #0x8d8
L8002a32: {TRACE(0x8002a32);{uint32_t ad=r[1]+(4);write<uint32_t>(ad,r[0]);}goto L8002a34;} // str r0, [r1, #4]
L8002a34: {TRACE(0x8002a34);r[1] = 0u;goto L8002a38;} // mov.w r1, #0
L8002a38: {TRACE(0x8002a38);{uint32_t ad=r[2]+(524);write<uint32_t>(ad,s[13]);}goto L8002a3c;} // vstr s13, [r2, #0x20c]
L8002a3c: {TRACE(0x8002a3c);{uint32_t ad=r[2]+(520);write<uint32_t>(ad,s[15]);}goto L8002a40;} // vstr s15, [r2, #0x208]
L8002a40: {TRACE(0x8002a40);if(z) goto L8002a58;goto L8002a42;} // beq #0x8002a58
L8002a42: {TRACE(0x8002a42);r[2] = nz(1u);goto L8002a44;} // movs r2, #1
L8002a44: {TRACE(0x8002a44);{uint32_t ad=r[8]+(1932);write<uint8_t>(ad,r[2]);}goto L8002a48;} // strb.w r2, [r8, #0x78c]
L8002a48: {TRACE(0x8002a48);{uint32_t ad=r[8]+(1988);write<uint8_t>(ad,r[2]);}goto L8002a4c;} // strb.w r2, [r8, #0x7c4]
L8002a4c: {TRACE(0x8002a4c);{uint32_t ad=r[8]+(2044);write<uint8_t>(ad,r[2]);}goto L8002a50;} // strb.w r2, [r8, #0x7fc]
L8002a50: {TRACE(0x8002a50);{uint32_t ad=r[8]+(2100);write<uint8_t>(ad,r[2]);}goto L8002a54;} // strb.w r2, [r8, #0x834]
L8002a54: {TRACE(0x8002a54);{uint32_t ad=r[10]+(28);write<uint32_t>(ad,r[1]);}goto L8002a58;} // str.w r1, [sl, #0x1c]
L8002a58: {TRACE(0x8002a58);sub(r[9],0u);goto L8002a5c;} // cmp.w sb, #0
L8002a5c: {TRACE(0x8002a5c);if(z) return 0x8001834u;goto L8002a60;} // beq.w #0x8001834
L8002a60: {TRACE(0x8002a60);r[2] = (r[10]+6240u);goto L8002a64;} // add.w r2, sl, #0x1860
L8002a64: {TRACE(0x8002a64);{uint32_t ad=r[13]+(4);r[11]=read<uint32_t>(ad);}goto L8002a68;} // ldr.w fp, [sp, #4]
L8002a68: {TRACE(0x8002a68);r[4] = (r[10]+6400u);goto L8002a6c;} // add.w r4, sl, #0x1900
L8002a6c: {TRACE(0x8002a6c);r[7] = nz(0u);goto L8002a6e;} // movs r7, #0
L8002a6e: {TRACE(0x8002a6e);s[21]=r[2];goto L8002a72;} // vmov s21, r2
L8002a72: {TRACE(0x8002a72);r[2] = (r[3]+224u);goto L8002a76;} // add.w r2, r3, #0xe0
L8002a76: {TRACE(0x8002a76);s[22]=r[2];goto L8002a7a;} // vmov s22, r2
L8002a7a: {TRACE(0x8002a7a);r[2] = (r[3]+344u);goto L8002a7e;} // add.w r2, r3, #0x158
L8002a7e: {TRACE(0x8002a7e);s[23]=r[2];goto L8002a82;} // vmov s23, r2
L8002a82: {TRACE(0x8002a82);r[2] = (r[3]+304u);goto L8002a86;} // add.w r2, r3, #0x130
L8002a86: {TRACE(0x8002a86);s[24]=r[2];goto L8002a8a;} // vmov s24, r2
L8002a8a: {TRACE(0x8002a8a);r[2] = (r[3]+112u);goto L8002a8e;} // add.w r2, r3, #0x70
L8002a8e: {TRACE(0x8002a8e);s[25]=r[2];goto L8002a92;} // vmov s25, r2
L8002a92: {TRACE(0x8002a92);r[2] = (r[3]+384u);goto L8002a96;} // add.w r2, r3, #0x180
L8002a96: {TRACE(0x8002a96);{uint32_t ad=r[13]+(8);write<uint32_t>(ad,r[9]);write<uint32_t>(ad+4,r[10]);}goto L8002a9a;} // strd sb, sl, [sp, #8]
L8002a9a: {TRACE(0x8002a9a);r[9] = r[11];goto L8002a9c;} // mov sb, fp
L8002a9c: {TRACE(0x8002a9c);r[10] = r[3];goto L8002a9e;} // mov sl, r3
L8002a9e: {TRACE(0x8002a9e);r[11] = r[2];goto L8002aa0;} // mov fp, r2
L8002aa0: {TRACE(0x8002aa0);r[5] = (r[8]+1880u);goto L8002aa4;} // add.w r5, r8, #0x758
L8002aa4: {TRACE(0x8002aa4);r[0] = r[10];goto L8002aa6;} // mov r0, sl
L8002aa6: {TRACE(0x8002aa6);r[14]=0x8002aabu; return 0x8011280u;} // bl #0x8011280
L8002aaa: {TRACE(0x8002aaa);r[0]=s[21];goto L8002aae;} // vmov r0, s21
L8002aae: {TRACE(0x8002aae);{uint32_t ad=r[5]+(504);s[18]=read<uint32_t>(ad);}goto L8002ab2;} // vldr s18, [r5, #0x1f8]
L8002ab2: {TRACE(0x8002ab2);f[16]=f[0];goto L8002ab6;} // vmov.f32 s16, s0
L8002ab6: {TRACE(0x8002ab6);{uint32_t ad=134228664u+(340);s[20]=read<uint32_t>(ad);}goto L8002aba;} // vldr s20, [pc, #0x154]
L8002aba: {TRACE(0x8002aba);r[7] = add(r[7],1u);goto L8002abc;} // adds r7, #1
L8002abc: {TRACE(0x8002abc);f[18]=(f[0]*f[18]);goto L8002ac0;} // vmul.f32 s18, s0, s18
L8002ac0: {TRACE(0x8002ac0);r[14]=0x8002ac5u; return 0x8005d14u;} // bl #0x8005d14
L8002ac4: {TRACE(0x8002ac4);r[0] = (r[8]+2104u);goto L8002ac8;} // addw r0, r8, #0x838
L8002ac8: {TRACE(0x8002ac8);{uint32_t ad=r[4]+(40);s[14]=read<uint32_t>(ad);}goto L8002acc;} // vldr s14, [r4, #0x28]
L8002acc: {TRACE(0x8002acc);{uint32_t ad=r[5]+(512);s[19]=read<uint32_t>(ad);}goto L8002ad0;} // vldr s19, [r5, #0x200]
L8002ad0: {TRACE(0x8002ad0);f[18]=(f[18]*f[0]);goto L8002ad4;} // vmul.f32 s18, s18, s0
L8002ad4: {TRACE(0x8002ad4);{uint32_t ad=r[5]+(520);s[0]=read<uint32_t>(ad);}goto L8002ad8;} // vldr s0, [r5, #0x208]
L8002ad8: {TRACE(0x8002ad8);{uint32_t ad=r[0]+(8);s[15]=read<uint32_t>(ad);}goto L8002adc;} // vldr s15, [r0, #8]
L8002adc: {TRACE(0x8002adc);{uint32_t ad=134228704u+(304);s[17]=read<uint32_t>(ad);}goto L8002ae0;} // vldr s17, [pc, #0x130]
L8002ae0: {TRACE(0x8002ae0);f[18]=(f[18]*f[0]);goto L8002ae4;} // vmul.f32 s18, s18, s0
L8002ae4: {TRACE(0x8002ae4);f[15]=surfaceFma(f[18],f[20],f[15]);goto L8002ae8;} // vfma.f32 s15, s18, s20
L8002ae8: {TRACE(0x8002ae8);{uint32_t ad=r[0]+(8);write<uint32_t>(ad,s[15]);}goto L8002aec;} // vstr s15, [r0, #8]
L8002aec: {TRACE(0x8002aec);r[0] = (r[8]+2224u);goto L8002af0;} // add.w r0, r8, #0x8b0
L8002af0: {TRACE(0x8002af0);{uint32_t ad=r[0]+(8);s[15]=read<uint32_t>(ad);}goto L8002af4;} // vldr s15, [r0, #8]
L8002af4: {TRACE(0x8002af4);f[15]=surfaceFma(f[14],f[20],f[15]);goto L8002af8;} // vfma.f32 s15, s14, s20
L8002af8: {TRACE(0x8002af8);{uint32_t ad=r[0]+(8);write<uint32_t>(ad,s[15]);}goto L8002afc;} // vstr s15, [r0, #8]
L8002afc: {TRACE(0x8002afc);r[0] = r[6];goto L8002afe;} // mov r0, r6
L8002afe: {TRACE(0x8002afe);r[14]=0x8002b03u; return 0x8011280u;} // bl #0x8011280
L8002b02: {TRACE(0x8002b02);r[0]=s[23];goto L8002b06;} // vmov r0, s23
L8002b06: {TRACE(0x8002b06);f[19]=(f[19]*f[0]);goto L8002b0a;} // vmul.f32 s19, s19, s0
L8002b0a: {TRACE(0x8002b0a);r[14]=0x8002b0fu; return 0x8005d14u;} // bl #0x8005d14
L8002b0e: {TRACE(0x8002b0e);{uint32_t ad=r[4]+(8);s[11]=read<uint32_t>(ad);}goto L8002b12;} // vldr s11, [r4, #8]
L8002b12: {TRACE(0x8002b12);r[0] = (r[8]+2184u);goto L8002b16;} // addw r0, r8, #0x888
L8002b16: {TRACE(0x8002b16);{uint32_t ad=r[4]+(32);s[14]=read<uint32_t>(ad);}goto L8002b1a;} // vldr s14, [r4, #0x20]
L8002b1a: {TRACE(0x8002b1a);{uint32_t ad=r[4]+(12);s[9]=read<uint32_t>(ad);}goto L8002b1e;} // vldr s9, [r4, #0xc]
L8002b1e: {TRACE(0x8002b1e);f[13]=(f[19]*f[0]);goto L8002b22;} // vmul.f32 s13, s19, s0
L8002b22: {TRACE(0x8002b22);f[14]=(f[11]*f[14]);goto L8002b26;} // vmul.f32 s14, s11, s14
L8002b26: {TRACE(0x8002b26);{uint32_t ad=r[4]+(36);s[8]=read<uint32_t>(ad);}goto L8002b2a;} // vldr s8, [r4, #0x24]
L8002b2a: {TRACE(0x8002b2a);{uint32_t ad=r[5]+(500);s[15]=read<uint32_t>(ad);}goto L8002b2e;} // vldr s15, [r5, #0x1f4]
L8002b2e: {TRACE(0x8002b2e);{uint32_t ad=r[4]+(52);s[12]=read<uint32_t>(ad);}goto L8002b32;} // vldr s12, [r4, #0x34]
L8002b32: {TRACE(0x8002b32);f[14]=surfaceFma(f[8],f[9],f[14]);goto L8002b36;} // vfma.f32 s14, s8, s9
L8002b36: {TRACE(0x8002b36);{uint32_t ad=r[4]+(28);s[10]=read<uint32_t>(ad);}goto L8002b3a;} // vldr s10, [r4, #0x1c]
L8002b3a: {TRACE(0x8002b3a);f[15]=(f[15]*f[17]);goto L8002b3e;} // vmul.f32 s15, s15, s17
L8002b3e: {TRACE(0x8002b3e);{uint32_t ad=r[4]+(12);write<uint32_t>(ad,s[11]);}goto L8002b42;} // vstr s11, [r4, #0xc]
L8002b42: {TRACE(0x8002b42);f[12]=(f[13]*f[12]);goto L8002b46;} // vmul.f32 s12, s13, s12
L8002b46: {TRACE(0x8002b46);f[16]=(f[15]*f[16]);goto L8002b4a;} // vmul.f32 s16, s15, s16
L8002b4a: {TRACE(0x8002b4a);{uint32_t ad=r[4]+(4);write<uint32_t>(ad,s[12]);}goto L8002b4e;} // vstr s12, [r4, #4]
L8002b4e: {TRACE(0x8002b4e);f[15]=f[14];goto L8002b52;} // vmov.f32 s15, s14
L8002b52: {TRACE(0x8002b52);{uint32_t ad=r[4]+(8);write<uint32_t>(ad,s[12]);}goto L8002b56;} // vstr s12, [r4, #8]
L8002b56: {TRACE(0x8002b56);f[15]=surfaceFma(f[12],f[10],f[15]);goto L8002b5a;} // vfma.f32 s15, s12, s10
L8002b5a: {TRACE(0x8002b5a);{uint32_t ad=r[4]+(40);write<uint32_t>(ad,s[15]);}goto L8002b5e;} // vstr s15, [r4, #0x28]
L8002b5e: {TRACE(0x8002b5e);{uint32_t ad=r[0]+(8);s[15]=read<uint32_t>(ad);}goto L8002b62;} // vldr s15, [r0, #8]
L8002b62: {TRACE(0x8002b62);f[15]=surfaceFma(f[13],f[20],f[15]);goto L8002b66;} // vfma.f32 s15, s13, s20
L8002b66: {TRACE(0x8002b66);{uint32_t ad=r[0]+(8);write<uint32_t>(ad,s[15]);}goto L8002b6a;} // vstr s15, [r0, #8]
L8002b6a: {TRACE(0x8002b6a);r[0]=s[22];goto L8002b6e;} // vmov r0, s22
L8002b6e: {TRACE(0x8002b6e);r[14]=0x8002b73u; return 0x8005d14u;} // bl #0x8005d14
L8002b72: {TRACE(0x8002b72);{uint32_t ad=r[5]+(524);s[18]=read<uint32_t>(ad);}goto L8002b76;} // vldr s18, [r5, #0x20c]
L8002b76: {TRACE(0x8002b76);{uint32_t ad=r[5]+(508);s[14]=read<uint32_t>(ad);}goto L8002b7a;} // vldr s14, [r5, #0x1fc]
L8002b7a: {TRACE(0x8002b7a);r[0]=s[25];goto L8002b7e;} // vmov r0, s25
L8002b7e: {TRACE(0x8002b7e);d[9]=double(f[18]);goto L8002b82;} // vcvt.f64.f32 d9, s18
L8002b82: {TRACE(0x8002b82);d[7]=double(f[14]);goto L8002b86;} // vcvt.f64.f32 d7, s14
L8002b86: {TRACE(0x8002b86);f[16]=(f[16]*f[0]);goto L8002b8a;} // vmul.f32 s16, s16, s0
L8002b8a: {TRACE(0x8002b8a);{uint32_t ad=134228876u+(116);q[6]=read<uint64_t>(ad);}goto L8002b8e;} // vldr d6, [pc, #0x74]
L8002b8e: {TRACE(0x8002b8e);d[9]=(d[9]*d[6]);goto L8002b92;} // vmul.f64 d9, d9, d6
L8002b92: {TRACE(0x8002b92);d[9]=(d[9]*d[7]);goto L8002b96;} // vmul.f64 d9, d9, d7
L8002b96: {TRACE(0x8002b96);r[14]=0x8002b9bu; return 0x8011280u;} // bl #0x8011280
L8002b9a: {TRACE(0x8002b9a);r[0]=s[24];goto L8002b9e;} // vmov r0, s24
L8002b9e: {TRACE(0x8002b9e);d[0]=double(f[0]);goto L8002ba2;} // vcvt.f64.f32 d0, s0
L8002ba2: {TRACE(0x8002ba2);d[9]=(d[0]*d[9]);goto L8002ba6;} // vmul.f64 d9, d0, d9
L8002ba6: {TRACE(0x8002ba6);r[14]=0x8002babu; return 0x8005d14u;} // bl #0x8005d14
}
