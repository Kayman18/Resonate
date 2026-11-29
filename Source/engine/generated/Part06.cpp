#include "../NativeState.h"

// Generated Surface v1.2.4 translation from Resonate v0.59.
// FM-1 port replaces standard library wrappers and exception exits.
#ifdef NATIVE_TRACE
void nativeTrace(SurfaceState&,uint32_t);
#define TRACE(a) nativeTrace(*this,a);
#else
#define TRACE(a)
#endif
uint32_t SurfaceState::part06(uint32_t entry) {
    switch (entry) {
    case 0x8003658u: goto L8003658;
    case 0x8003668u: goto L8003668;
    case 0x8003682u: goto L8003682;
    case 0x800369cu: goto L800369c;
    case 0x80036b0u: goto L80036b0;
    case 0x80036c6u: goto L80036c6;
    case 0x80036e0u: goto L80036e0;
    case 0x80036fau: goto L80036fa;
    case 0x8003724u: goto L8003724;
    case 0x8003728u: goto L8003728;
    case 0x800373cu: goto L800373c;
    case 0x800374eu: goto L800374e;
    case 0x8003760u: goto L8003760;
    case 0x8003774u: goto L8003774;
    case 0x800377eu: goto L800377e;
    case 0x80037a4u: goto L80037a4;
    case 0x80037aau: goto L80037aa;
    case 0x80037c2u: goto L80037c2;
    case 0x80037d2u: goto L80037d2;
    case 0x80037f8u: goto L80037f8;
    case 0x8003810u: goto L8003810;
    case 0x8003820u: goto L8003820;
    case 0x8003834u: goto L8003834;
    case 0x8003846u: goto L8003846;
    case 0x8003858u: goto L8003858;
    case 0x8003874u: goto L8003874;
    case 0x8003898u: goto L8003898;
    case 0x800390au: goto L800390a;
    case 0x800391eu: goto L800391e;
    case 0x8003970u: goto L8003970;
    case 0x8003986u: goto L8003986;
    case 0x8005cc4u: goto L8005cc4;
    case 0x8005d14u: goto L8005d14;
    case 0x8005e10u: goto L8005e10;
    default: fault = true; return 0;
    }
L8003658: {TRACE(0x8003658);if(z) return 0x80030feu;goto L800365c;} // beq.w #0x80030fe
L800365c: {TRACE(0x800365c);{uint32_t ad=r[8]+(3896);r[4]=read<uint32_t>(ad);}goto L8003660;} // ldr.w r4, [r8, #0xf38]
L8003660: {TRACE(0x8003660);r[0] = r[2];goto L8003662;} // mov r0, r2
L8003662: {TRACE(0x8003662);sub(r[3],r[4]);goto L8003664;} // cmp r3, r4
L8003664: {TRACE(0x8003664);if(!z) return 0x8001558u;goto L8003668;} // bne.w #0x8001558
L8003668: {TRACE(0x8003668);f[15]=1.0f;goto L800366c;} // vmov.f32 s15, #1.000000e+00
L800366c: {TRACE(0x800366c);sub(r[1],2u);goto L800366e;} // cmp r1, #2
L800366e: {TRACE(0x800366e);f[8]=(f[8]+f[15]);goto L8003672;} // vadd.f32 s8, s8, s15
L8003672: {TRACE(0x8003672);if(z) return 0x80030feu;goto L8003676;} // beq.w #0x80030fe
L8003676: {TRACE(0x8003676);{uint32_t ad=r[8]+(3900);r[4]=read<uint32_t>(ad);}goto L800367a;} // ldr.w r4, [r8, #0xf3c]
L800367a: {TRACE(0x800367a);r[0] = r[2];goto L800367c;} // mov r0, r2
L800367c: {TRACE(0x800367c);sub(r[3],r[4]);goto L800367e;} // cmp r3, r4
L800367e: {TRACE(0x800367e);if(!z) return 0x8001566u;goto L8003682;} // bne.w #0x8001566
L8003682: {TRACE(0x8003682);f[15]=1.0f;goto L8003686;} // vmov.f32 s15, #1.000000e+00
L8003686: {TRACE(0x8003686);sub(r[1],3u);goto L8003688;} // cmp r1, #3
L8003688: {TRACE(0x8003688);f[8]=(f[8]+f[15]);goto L800368c;} // vadd.f32 s8, s8, s15
L800368c: {TRACE(0x800368c);if(z) return 0x80030feu;goto L8003690;} // beq.w #0x80030fe
L8003690: {TRACE(0x8003690);{uint32_t ad=r[8]+(3904);r[4]=read<uint32_t>(ad);}goto L8003694;} // ldr.w r4, [r8, #0xf40]
L8003694: {TRACE(0x8003694);r[0] = r[2];goto L8003696;} // mov r0, r2
L8003696: {TRACE(0x8003696);sub(r[3],r[4]);goto L8003698;} // cmp r3, r4
L8003698: {TRACE(0x8003698);if(!z) return 0x8001574u;goto L800369c;} // bne.w #0x8001574
L800369c: {TRACE(0x800369c);f[15]=1.0f;goto L80036a0;} // vmov.f32 s15, #1.000000e+00
L80036a0: {TRACE(0x80036a0);sub(r[1],4u);goto L80036a2;} // cmp r1, #4
L80036a2: {TRACE(0x80036a2);f[8]=(f[8]+f[15]);goto L80036a6;} // vadd.f32 s8, s8, s15
L80036a6: {TRACE(0x80036a6);if(z) return 0x80030feu;goto L80036aa;} // beq.w #0x80030fe
L80036aa: {TRACE(0x80036aa);r[0] = r[2];goto L80036ac;} // mov r0, r2
L80036ac: {TRACE(0x80036ac);return 0x8001578u;} // b.w #0x8001578
L80036b0: {TRACE(0x80036b0);sub(r[1],1u);goto L80036b2;} // cmp r1, #1
L80036b2: {TRACE(0x80036b2);f[9]=(f[9]+f[11]);goto L80036b6;} // vadd.f32 s9, s9, s11
L80036b6: {TRACE(0x80036b6);if(z) return 0x8003498u;goto L80036ba;} // beq.w #0x8003498
L80036ba: {TRACE(0x80036ba);{uint32_t ad=r[8]+(3896);r[0]=read<uint32_t>(ad);}goto L80036be;} // ldr.w r0, [r8, #0xf38]
L80036be: {TRACE(0x80036be);r[2] = nz(1u);goto L80036c0;} // movs r2, #1
L80036c0: {TRACE(0x80036c0);sub(r[3],r[0]);goto L80036c2;} // cmp r3, r0
L80036c2: {TRACE(0x80036c2);if(!z) return 0x800330eu;goto L80036c6;} // bne.w #0x800330e
L80036c6: {TRACE(0x80036c6);f[15]=1.0f;goto L80036ca;} // vmov.f32 s15, #1.000000e+00
L80036ca: {TRACE(0x80036ca);sub(r[1],2u);goto L80036cc;} // cmp r1, #2
L80036cc: {TRACE(0x80036cc);f[9]=(f[9]+f[15]);goto L80036d0;} // vadd.f32 s9, s9, s15
L80036d0: {TRACE(0x80036d0);if(z) return 0x8003498u;goto L80036d4;} // beq.w #0x8003498
L80036d4: {TRACE(0x80036d4);{uint32_t ad=r[8]+(3900);r[0]=read<uint32_t>(ad);}goto L80036d8;} // ldr.w r0, [r8, #0xf3c]
L80036d8: {TRACE(0x80036d8);r[2] = nz(1u);goto L80036da;} // movs r2, #1
L80036da: {TRACE(0x80036da);sub(r[3],r[0]);goto L80036dc;} // cmp r3, r0
L80036dc: {TRACE(0x80036dc);if(!z) return 0x800331cu;goto L80036e0;} // bne.w #0x800331c
L80036e0: {TRACE(0x80036e0);f[15]=1.0f;goto L80036e4;} // vmov.f32 s15, #1.000000e+00
L80036e4: {TRACE(0x80036e4);sub(r[1],3u);goto L80036e6;} // cmp r1, #3
L80036e6: {TRACE(0x80036e6);f[9]=(f[9]+f[15]);goto L80036ea;} // vadd.f32 s9, s9, s15
L80036ea: {TRACE(0x80036ea);if(z) return 0x8003498u;goto L80036ee;} // beq.w #0x8003498
L80036ee: {TRACE(0x80036ee);{uint32_t ad=r[8]+(3904);r[0]=read<uint32_t>(ad);}goto L80036f2;} // ldr.w r0, [r8, #0xf40]
L80036f2: {TRACE(0x80036f2);r[2] = nz(1u);goto L80036f4;} // movs r2, #1
L80036f4: {TRACE(0x80036f4);sub(r[3],r[0]);goto L80036f6;} // cmp r3, r0
L80036f6: {TRACE(0x80036f6);if(!z) return 0x800332au;goto L80036fa;} // bne.w #0x800332a
L80036fa: {TRACE(0x80036fa);f[15]=1.0f;goto L80036fe;} // vmov.f32 s15, #1.000000e+00
L80036fe: {TRACE(0x80036fe);sub(r[1],4u);goto L8003700;} // cmp r1, #4
L8003700: {TRACE(0x8003700);f[9]=(f[9]+f[15]);goto L8003704;} // vadd.f32 s9, s9, s15
L8003704: {TRACE(0x8003704);if(z) return 0x8003498u;goto L8003708;} // beq.w #0x8003498
L8003708: {TRACE(0x8003708);r[2] = nz(1u);goto L800370a;} // movs r2, #1
L800370a: {TRACE(0x800370a);return 0x800332eu;} // b #0x800332e
L800370c: {TRACE(0x800370c);r[9] = r[2];goto L800370e;} // mov sb, r2
L800370e: {TRACE(0x800370e);{uint32_t ad=r[13]+(68);r[10]=read<uint32_t>(ad);}goto L8003712;} // ldr.w sl, [sp, #0x44]
L8003712: {TRACE(0x8003712);{uint32_t ad=r[13]+(64);r[3]=read<uint32_t>(ad);}goto L8003714;} // ldr r3, [sp, #0x40]
L8003714: {TRACE(0x8003714);r[2] = r[9];goto L8003716;} // mov r2, sb
L8003716: {TRACE(0x8003716);{uint32_t ad=134231832u+(360);s[0]=read<uint32_t>(ad);}goto L800371a;} // vldr s0, [pc, #0x168]
L800371a: {TRACE(0x800371a);r[0] = (r[3]+424u);goto L800371e;} // add.w r0, r3, #0x1a8
L800371e: {TRACE(0x800371e);{uint32_t ad=r[13]+(4);r[1]=read<uint32_t>(ad);}goto L8003720;} // ldr r1, [sp, #4]
L8003720: {TRACE(0x8003720);r[14]=0x8003725u; return 0x8011620u;} // bl #0x8011620
L8003724: {TRACE(0x8003724);return 0x80016f2u;} // b.w #0x80016f2
L8003728: {TRACE(0x8003728);f[15]=1.0f;goto L800372c;} // vmov.f32 s15, #1.000000e+00
L800372c: {TRACE(0x800372c);sub(r[1],5u);goto L800372e;} // cmp r1, #5
L800372e: {TRACE(0x800372e);f[8]=(f[8]+f[15]);goto L8003732;} // vadd.f32 s8, s8, s15
L8003732: {TRACE(0x8003732);if(z) return 0x80030feu;goto L8003736;} // beq.w #0x80030fe
L8003736: {TRACE(0x8003736);r[0] = r[2];goto L8003738;} // mov r0, r2
L8003738: {TRACE(0x8003738);return 0x8001586u;} // b.w #0x8001586
L800373c: {TRACE(0x800373c);f[15]=1.0f;goto L8003740;} // vmov.f32 s15, #1.000000e+00
L8003740: {TRACE(0x8003740);sub(r[1],5u);goto L8003742;} // cmp r1, #5
L8003742: {TRACE(0x8003742);f[9]=(f[9]+f[15]);goto L8003746;} // vadd.f32 s9, s9, s15
L8003746: {TRACE(0x8003746);if(z) return 0x8003498u;goto L800374a;} // beq.w #0x8003498
L800374a: {TRACE(0x800374a);r[2] = nz(1u);goto L800374c;} // movs r2, #1
L800374c: {TRACE(0x800374c);return 0x800333cu;} // b #0x800333c
L800374e: {TRACE(0x800374e);f[15]=1.0f;goto L8003752;} // vmov.f32 s15, #1.000000e+00
L8003752: {TRACE(0x8003752);sub(r[1],6u);goto L8003754;} // cmp r1, #6
L8003754: {TRACE(0x8003754);f[9]=(f[9]+f[15]);goto L8003758;} // vadd.f32 s9, s9, s15
L8003758: {TRACE(0x8003758);if(z) return 0x8003498u;goto L800375c;} // beq.w #0x8003498
L800375c: {TRACE(0x800375c);r[2] = nz(1u);goto L800375e;} // movs r2, #1
L800375e: {TRACE(0x800375e);return 0x800334au;} // b #0x800334a
L8003760: {TRACE(0x8003760);f[15]=1.0f;goto L8003764;} // vmov.f32 s15, #1.000000e+00
L8003764: {TRACE(0x8003764);sub(r[1],6u);goto L8003766;} // cmp r1, #6
L8003766: {TRACE(0x8003766);f[8]=(f[8]+f[15]);goto L800376a;} // vadd.f32 s8, s8, s15
L800376a: {TRACE(0x800376a);if(z) return 0x80030feu;goto L800376e;} // beq.w #0x80030fe
L800376e: {TRACE(0x800376e);r[0] = r[2];goto L8003770;} // mov r0, r2
L8003770: {TRACE(0x8003770);return 0x8001594u;} // b.w #0x8001594
L8003774: {TRACE(0x8003774);f[12]=-10.0f;goto L8003778;} // vmov.f32 s12, #-1.000000e+01
L8003778: {TRACE(0x8003778);f[15]=f[21];goto L800377c;} // vmov.f32 s15, s21
L800377c: {TRACE(0x800377c);return 0x8003584u;} // b #0x8003584
L800377e: {TRACE(0x800377e);f[15]=10.0f;goto L8003782;} // vmov.f32 s15, #1.000000e+01
L8003782: {TRACE(0x8003782);{uint32_t ad=134231940u+(248);s[10]=read<uint32_t>(ad);}goto L8003786;} // vldr s10, [pc, #0xf8]
L8003786: {TRACE(0x8003786);f[14]=(f[14]-f[13]);goto L800378a;} // vsub.f32 s14, s14, s13
L800378a: {TRACE(0x800378a);{uint32_t ad=134231948u+(260);s[12]=read<uint32_t>(ad);}goto L800378e;} // vldr s12, [pc, #0x104]
L800378e: {TRACE(0x800378e);f[11]=-10.0f;goto L8003792;} // vmov.f32 s11, #-1.000000e+01
L8003792: {TRACE(0x8003792);f[14]=(f[14]*f[15]);goto L8003796;} // vmul.f32 s14, s14, s15
L8003796: {TRACE(0x8003796);f[15]=(f[13]*f[15]);goto L800379a;} // vmul.f32 s15, s13, s15
L800379a: {TRACE(0x800379a);f[12]=surfaceFma(f[14],f[10],f[12]);goto L800379e;} // vfma.f32 s12, s14, s10
L800379e: {TRACE(0x800379e);f[15]=(f[15]*f[11]);goto L80037a2;} // vmul.f32 s15, s15, s11
L80037a2: {TRACE(0x80037a2);return 0x80035d6u;} // b #0x80035d6
L80037a4: {TRACE(0x80037a4);f[13]=-10.0f;goto L80037a8;} // vmov.f32 s13, #-1.000000e+01
L80037a8: {TRACE(0x80037a8);return 0x800351eu;} // b #0x800351e
L80037aa: {TRACE(0x80037aa);r[2] = nz(1u);goto L80037ac;} // movs r2, #1
L80037ac: {TRACE(0x80037ac);f[2]=f[18];goto L80037b0;} // vmov.f32 s2, s18
L80037b0: {TRACE(0x80037b0);f[1]=f[16];goto L80037b4;} // vmov.f32 s1, s16
L80037b4: {TRACE(0x80037b4);r[0] = r[7];goto L80037b6;} // mov r0, r7
L80037b6: {TRACE(0x80037b6);f[0]=f[20];goto L80037ba;} // vmov.f32 s0, s20
L80037ba: {TRACE(0x80037ba);{uint32_t ad=r[11]+(904);write<uint8_t>(ad,r[2]);}goto L80037be;} // strb.w r2, [fp, #0x388]
L80037be: {TRACE(0x80037be);r[14]=0x80037c3u; return 0x8011450u;} // bl #0x8011450
L80037c2: {TRACE(0x80037c2);f[17]=f[16];goto L80037c6;} // vmov.f32 s17, s16
L80037c6: {TRACE(0x80037c6);{uint32_t ad=r[11]+(720);write<uint32_t>(ad,s[20]);}goto L80037ca;} // vstr s20, [fp, #0x2d0]
L80037ca: {TRACE(0x80037ca);{uint32_t ad=r[13]+(80);write<uint32_t>(ad,s[16]);}goto L80037ce;} // vstr s16, [sp, #0x50]
L80037ce: {TRACE(0x80037ce);return 0x8001c2au;} // b.w #0x8001c2a
L80037d2: {TRACE(0x80037d2);f[15]=10.0f;goto L80037d6;} // vmov.f32 s15, #1.000000e+01
L80037d6: {TRACE(0x80037d6);{uint32_t ad=134232024u+(164);s[10]=read<uint32_t>(ad);}goto L80037da;} // vldr s10, [pc, #0xa4]
L80037da: {TRACE(0x80037da);f[14]=(f[14]-f[13]);goto L80037de;} // vsub.f32 s14, s14, s13
L80037de: {TRACE(0x80037de);{uint32_t ad=134232032u+(176);s[12]=read<uint32_t>(ad);}goto L80037e2;} // vldr s12, [pc, #0xb0]
L80037e2: {TRACE(0x80037e2);f[11]=-10.0f;goto L80037e6;} // vmov.f32 s11, #-1.000000e+01
L80037e6: {TRACE(0x80037e6);f[14]=(f[14]*f[15]);goto L80037ea;} // vmul.f32 s14, s14, s15
L80037ea: {TRACE(0x80037ea);f[15]=(f[13]*f[15]);goto L80037ee;} // vmul.f32 s15, s13, s15
L80037ee: {TRACE(0x80037ee);f[12]=surfaceFma(f[14],f[10],f[12]);goto L80037f2;} // vfma.f32 s12, s14, s10
L80037f2: {TRACE(0x80037f2);f[15]=(f[15]*f[11]);goto L80037f6;} // vmul.f32 s15, s15, s11
L80037f6: {TRACE(0x80037f6);return 0x8003634u;} // b #0x8003634
L80037f8: {TRACE(0x80037f8);r[2] = nz(1u);goto L80037fa;} // movs r2, #1
L80037fa: {TRACE(0x80037fa);f[2]=f[18];goto L80037fe;} // vmov.f32 s2, s18
L80037fe: {TRACE(0x80037fe);f[1]=f[16];goto L8003802;} // vmov.f32 s1, s16
L8003802: {TRACE(0x8003802);r[0] = r[7];goto L8003804;} // mov r0, r7
L8003804: {TRACE(0x8003804);f[0]=f[21];goto L8003808;} // vmov.f32 s0, s21
L8003808: {TRACE(0x8003808);{uint32_t ad=r[11]+(904);write<uint8_t>(ad,r[2]);}goto L800380c;} // strb.w r2, [fp, #0x388]
L800380c: {TRACE(0x800380c);r[14]=0x8003811u; return 0x8011450u;} // bl #0x8011450
L8003810: {TRACE(0x8003810);f[20]=f[16];goto L8003814;} // vmov.f32 s20, s16
L8003814: {TRACE(0x8003814);{uint32_t ad=r[11]+(720);write<uint32_t>(ad,s[21]);}goto L8003818;} // vstr s21, [fp, #0x2d0]
L8003818: {TRACE(0x8003818);{uint32_t ad=r[13]+(80);write<uint32_t>(ad,s[16]);}goto L800381c;} // vstr s16, [sp, #0x50]
L800381c: {TRACE(0x800381c);return 0x8001a28u;} // b.w #0x8001a28
L8003820: {TRACE(0x8003820);f[15]=1.0f;goto L8003824;} // vmov.f32 s15, #1.000000e+00
L8003824: {TRACE(0x8003824);sub(r[1],7u);goto L8003826;} // cmp r1, #7
L8003826: {TRACE(0x8003826);f[8]=(f[8]+f[15]);goto L800382a;} // vadd.f32 s8, s8, s15
L800382a: {TRACE(0x800382a);if(z) return 0x80030feu;goto L800382e;} // beq.w #0x80030fe
L800382e: {TRACE(0x800382e);r[0] = r[2];goto L8003830;} // mov r0, r2
L8003830: {TRACE(0x8003830);return 0x80015a2u;} // b.w #0x80015a2
L8003834: {TRACE(0x8003834);f[15]=1.0f;goto L8003838;} // vmov.f32 s15, #1.000000e+00
L8003838: {TRACE(0x8003838);sub(r[1],7u);goto L800383a;} // cmp r1, #7
L800383a: {TRACE(0x800383a);f[9]=(f[9]+f[15]);goto L800383e;} // vadd.f32 s9, s9, s15
L800383e: {TRACE(0x800383e);if(z) return 0x8003498u;goto L8003842;} // beq.w #0x8003498
L8003842: {TRACE(0x8003842);r[2] = nz(1u);goto L8003844;} // movs r2, #1
L8003844: {TRACE(0x8003844);return 0x8003358u;} // b #0x8003358
L8003846: {TRACE(0x8003846);f[15]=1.0f;goto L800384a;} // vmov.f32 s15, #1.000000e+00
L800384a: {TRACE(0x800384a);sub(r[1],8u);goto L800384c;} // cmp r1, #8
L800384c: {TRACE(0x800384c);f[9]=(f[9]+f[15]);goto L8003850;} // vadd.f32 s9, s9, s15
L8003850: {TRACE(0x8003850);if(z) return 0x8003498u;goto L8003854;} // beq.w #0x8003498
L8003854: {TRACE(0x8003854);r[2] = nz(1u);goto L8003856;} // movs r2, #1
L8003856: {TRACE(0x8003856);return 0x8003366u;} // b #0x8003366
L8003858: {TRACE(0x8003858);f[15]=1.0f;goto L800385c;} // vmov.f32 s15, #1.000000e+00
L800385c: {TRACE(0x800385c);sub(r[1],8u);goto L800385e;} // cmp r1, #8
L800385e: {TRACE(0x800385e);f[8]=(f[8]+f[15]);goto L8003862;} // vadd.f32 s8, s8, s15
L8003862: {TRACE(0x8003862);if(z) return 0x80030feu;goto L8003866;} // beq.w #0x80030fe
L8003866: {TRACE(0x8003866);r[0] = r[2];goto L8003868;} // mov r0, r2
L8003868: {TRACE(0x8003868);return 0x80015b0u;} // b.w #0x80015b0
L800386c: {TRACE(0x800386c);{uint32_t ad=134232176u+(20);s[12]=read<uint32_t>(ad);}goto L8003870;} // vldr s12, [pc, #0x14]
L8003870: {TRACE(0x8003870);fault = true; return 0;} // b.w #0x8001d30
L8003874: {TRACE(0x8003874);{uint32_t ad=134232184u+(28);s[2]=read<uint32_t>(ad);}goto L8003878;} // vldr s2, [pc, #0x1c]
L8003878: {TRACE(0x8003878);return 0x80017f4u;} // b.w #0x80017f4
L8003898: {TRACE(0x8003898);{uint32_t ad=134232220u+(-20);s[13]=read<uint32_t>(ad);}goto L800389c;} // vldr s13, [pc, #-0x14]
L800389c: {TRACE(0x800389c);cmpfp(f[12],f[13]);goto L80038a0;} // vcmpe.f32 s12, s13
L80038a0: {TRACE(0x80038a0);n=fn;z=fz;c=fc;v=fv;goto L80038a4;} // vmrs apsr_nzcv, fpscr
L80038a4: {TRACE(0x80038a4);if(!n) goto L80039b2;goto L80038a8;} // bpl.w #0x80039b2
L80038a8: {TRACE(0x80038a8);f[10]=(f[13]-f[12]);goto L80038ac;} // vsub.f32 s10, s13, s12
L80038ac: {TRACE(0x80038ac);{uint32_t ad=134232240u+(-36);s[9]=read<uint32_t>(ad);}goto L80038b0;} // vldr s9, [pc, #-0x24]
L80038b0: {TRACE(0x80038b0);f[13]=(f[12]*f[11]);goto L80038b4;} // vmul.f32 s13, s12, s11
L80038b4: {TRACE(0x80038b4);{uint32_t ad=134232248u+(-40);s[12]=read<uint32_t>(ad);}goto L80038b8;} // vldr s12, [pc, #-0x28]
L80038b8: {TRACE(0x80038b8);f[8]=-10.0f;goto L80038bc;} // vmov.f32 s8, #-1.000000e+01
L80038bc: {TRACE(0x80038bc);f[11]=(f[10]*f[11]);goto L80038c0;} // vmul.f32 s11, s10, s11
L80038c0: {TRACE(0x80038c0);f[13]=(f[13]*f[8]);goto L80038c4;} // vmul.f32 s13, s13, s8
L80038c4: {TRACE(0x80038c4);f[12]=surfaceFma(f[11],f[9],f[12]);goto L80038c8;} // vfma.f32 s12, s11, s9
L80038c8: {TRACE(0x80038c8);f[10]=f[12];goto L80038cc;} // vmov.f32 s10, s12
L80038cc: {TRACE(0x80038cc);{uint32_t ad=134232272u+(-60);s[12]=read<uint32_t>(ad);}goto L80038d0;} // vldr s12, [pc, #-0x3c]
L80038d0: {TRACE(0x80038d0);r[3] = nz(1u);goto L80038d2;} // movs r3, #1
L80038d2: {TRACE(0x80038d2);{uint32_t ad=134232276u+(232);r[2]=read<uint32_t>(ad);}goto L80038d4;} // ldr r2, [pc, #0xe8]
L80038d4: {TRACE(0x80038d4);cmpfp(f[14],f[12]);goto L80038d8;} // vcmp.f32 s14, s12
L80038d8: {TRACE(0x80038d8);{uint32_t ad=r[10]+(264);write<uint8_t>(ad,r[3]);}goto L80038dc;} // strb.w r3, [sl, #0x108]
L80038dc: {TRACE(0x80038dc);{uint32_t ad=r[10]+(208);write<uint32_t>(ad,r[2]);}goto L80038e0;} // str.w r2, [sl, #0xd0]
L80038e0: {TRACE(0x80038e0);{uint32_t ad=r[10]+(196);write<uint8_t>(ad,r[3]);}goto L80038e4;} // strb.w r3, [sl, #0xc4]
L80038e4: {TRACE(0x80038e4);r[3] = nz(0u);goto L80038e6;} // movs r3, #0
L80038e6: {TRACE(0x80038e6);n=fn;z=fz;c=fc;v=fv;goto L80038ea;} // vmrs apsr_nzcv, fpscr
L80038ea: {TRACE(0x80038ea);{uint32_t ad=134232300u+(212);r[2]=read<uint32_t>(ad);}goto L80038ec;} // ldr r2, [pc, #0xd4]
L80038ec: {TRACE(0x80038ec);{uint32_t ad=r[10]+(152);write<uint32_t>(ad,s[13]);}goto L80038f0;} // vstr s13, [sl, #0x98]
L80038f0: {TRACE(0x80038f0);{uint32_t ad=r[10]+(140);write<uint32_t>(ad,s[10]);}goto L80038f4;} // vstr s10, [sl, #0x8c]
L80038f4: {TRACE(0x80038f4);goto L80038f6;} // it mi
L80038f6: {if(n){TRACE(0x80038f6);f[14]=f[12];}goto L80038fa;} // vmov.f32 s14, s12
L80038fa: {TRACE(0x80038fa);{uint32_t ad=r[10]+(212);write<uint32_t>(ad,r[2]);}goto L80038fe;} // str.w r2, [sl, #0xd4]
L80038fe: {TRACE(0x80038fe);{uint32_t ad=r[10]+(28);write<uint32_t>(ad,r[3]);}goto L8003902;} // str.w r3, [sl, #0x1c]
L8003902: {TRACE(0x8003902);{uint32_t ad=r[10]+(144);write<uint32_t>(ad,s[14]);}goto L8003906;} // vstr s14, [sl, #0x90]
L8003906: {TRACE(0x8003906);return 0x8002e98u;} // b.w #0x8002e98
L800390a: {TRACE(0x800390a);f[15]=f[13];goto L800390e;} // vmov.f32 s15, s13
L800390e: {TRACE(0x800390e);{uint32_t ad=134232336u+(180);s[14]=read<uint32_t>(ad);}goto L8003912;} // vldr s14, [pc, #0xb4]
L8003912: {TRACE(0x8003912);return 0x8002c6cu;} // b.w #0x8002c6c
L8003916: {TRACE(0x8003916);f[12]=(f[14]*f[14]);goto L800391a;} // vmul.f32 s12, s14, s14
L800391a: {TRACE(0x800391a);fault = true; return 0;} // b.w #0x8001d30
L800391e: {TRACE(0x800391e);f[11]=10.0f;goto L8003922;} // vmov.f32 s11, #1.000000e+01
L8003922: {TRACE(0x8003922);{uint32_t ad=134232356u+(164);s[13]=read<uint32_t>(ad);}goto L8003926;} // vldr s13, [pc, #0xa4]
L8003926: {TRACE(0x8003926);f[14]=(f[14]*f[14]);goto L800392a;} // vmul.f32 s14, s14, s14
L800392a: {TRACE(0x800392a);r[2] = 1065353216u;goto L800392e;} // mov.w r2, #0x3f800000
L800392e: {TRACE(0x800392e);f[12]=6.0f;goto L8003932;} // vmov.f32 s12, #6.000000e+00
L8003932: {TRACE(0x8003932);r[4] = 7592u;goto L8003936;} // movw r4, #0x1da8
L8003936: {TRACE(0x8003936);f[15]=(f[15]*f[11]);goto L800393a;} // vmul.f32 s15, s15, s11
L800393a: {TRACE(0x800393a);{uint32_t ad=r[3]+(28);write<uint32_t>(ad,r[2]);}goto L800393c;} // str r2, [r3, #0x1c]
L800393c: {TRACE(0x800393c);r[5] = 7880u;goto L8003940;} // movw r5, #0x1ec8
L8003940: {TRACE(0x8003940);r[4] = (r[4]+r[0]);goto L8003942;} // add r4, r0
L8003942: {TRACE(0x8003942);f[13]=surfaceFma(f[14],f[12],f[13]);goto L8003946;} // vfma.f32 s13, s14, s12
L8003946: {TRACE(0x8003946);s[15]=cvtu(f[15]);goto L800394a;} // vcvt.u32.f32 s15, s15
L800394a: {TRACE(0x800394a);r[5] = (r[5]+r[0]);goto L800394c;} // add r5, r0
L800394c: {TRACE(0x800394c);r[3]=s[15];goto L8003950;} // vmov r3, s15
L8003950: {TRACE(0x8003950);{uint32_t ad=r[8]+(3888);write<uint32_t>(ad,r[3]);}goto L8003954;} // str.w r3, [r8, #0xf30]
L8003954: {TRACE(0x8003954);r[3] = nz(0u);goto L8003956;} // movs r3, #0
L8003956: {TRACE(0x8003956);{uint32_t ad=r[8]+(3932);write<uint32_t>(ad,r[3]);}goto L800395a;} // str.w r3, [r8, #0xf5c]
L800395a: {TRACE(0x800395a);r[3] = (r[8]+3832u);goto L800395e;} // addw r3, r8, #0xef8
L800395e: {TRACE(0x800395e);{uint32_t ad=r[3]+(12);write<uint32_t>(ad,s[13]);}goto L8003962;} // vstr s13, [r3, #0xc]
L8003962: {TRACE(0x8003962);r[3] = nz(1u);goto L8003964;} // movs r3, #1
L8003964: {TRACE(0x8003964);{uint32_t ad=r[8]+(3884);write<uint8_t>(ad,r[3]);}goto L8003968;} // strb.w r3, [r8, #0xf2c]
L8003968: {TRACE(0x8003968);r[0] = r[4];goto L800396a;} // mov r0, r4
L800396a: {TRACE(0x800396a);r[4] = add(r[4],48u);goto L800396c;} // adds r4, #0x30
L800396c: {TRACE(0x800396c);r[14]=0x8003971u; return 0x8011778u;} // bl #0x8011778
L8003970: {TRACE(0x8003970);sub(r[5],r[4]);goto L8003972;} // cmp r5, r4
L8003972: {TRACE(0x8003972);if(!z) goto L8003968;goto L8003974;} // bne #0x8003968
L8003974: {TRACE(0x8003974);{uint32_t ad=r[8]+(3888);r[3]=read<uint32_t>(ad);}goto L8003978;} // ldr.w r3, [r8, #0xf30]
L8003978: {TRACE(0x8003978);if(r[3]==0) goto L80039a8;goto L800397a;} // cbz r3, #0x80039a8
L800397a: {TRACE(0x800397a);r[5] = 7984u;goto L800397e;} // movw r5, #0x1f30
L800397e: {TRACE(0x800397e);r[4] = nz(0u);goto L8003980;} // movs r4, #0
L8003980: {TRACE(0x8003980);r[5] = (r[5]+r[10]);goto L8003982;} // add r5, sl
L8003982: {TRACE(0x8003982);r[14]=0x8003987u; return 0x80127f8u;} // bl #0x80127f8
L8003986: {TRACE(0x8003986);{uint32_t ad=134232456u+(68);r[2]=read<uint32_t>(ad);}goto L8003988;} // ldr r2, [pc, #0x44]
L8003988: {TRACE(0x8003988);r[4] = add(r[4],1u);goto L800398a;} // adds r4, #1
L800398a: {TRACE(0x800398a);{int64_t t=int64_t(int32_t(r[2]))*int32_t(r[0]);r[3]=uint32_t(t);r[2]=uint32_t(uint64_t(t)>>32);}goto L800398e;} // smull r3, r2, r2, r0
L800398e: {TRACE(0x800398e);if((31u)!=0)c=(31u<=32)?((r[0]>>((31u)-1))&1):(r[0]>>31);r[3] = nz(asr(r[0],31u));goto L8003990;} // asrs r3, r0, #0x1f
L8003990: {TRACE(0x8003990);r[3] = (asr(r[2],7)-r[3]);goto L8003994;} // rsb r3, r3, r2, asr #7
L8003994: {TRACE(0x8003994);r[2] = 6000u;goto L8003998;} // movw r2, #0x1770
L8003998: {TRACE(0x8003998);r[0] = (r[0]-r[2]*r[3]);goto L800399c;} // mls r0, r2, r3, r0
L800399c: {TRACE(0x800399c);{uint32_t ad=r[5]+(4);write<uint32_t>(ad,r[0]);r[5]=ad;}goto L80039a0;} // str r0, [r5, #4]!
L80039a0: {TRACE(0x80039a0);{uint32_t ad=r[8]+(3888);r[3]=read<uint32_t>(ad);}goto L80039a4;} // ldr.w r3, [r8, #0xf30]
L80039a4: {TRACE(0x80039a4);sub(r[3],r[4]);goto L80039a6;} // cmp r3, r4
L80039a6: {TRACE(0x80039a6);if((c&&!z)) goto L8003982;goto L80039a8;} // bhi #0x8003982
L80039a8: {TRACE(0x80039a8);r[3] = nz(0u);goto L80039aa;} // movs r3, #0
L80039aa: {TRACE(0x80039aa);{uint32_t ad=r[10]+(28);write<uint32_t>(ad,r[3]);}goto L80039ae;} // str.w r3, [sl, #0x1c]
L80039ae: {TRACE(0x80039ae);return 0x8001350u;} // b.w #0x8001350
L80039b2: {TRACE(0x80039b2);f[13]=-10.0f;goto L80039b6;} // vmov.f32 s13, #-1.000000e+01
L80039b6: {TRACE(0x80039b6);{uint32_t ad=134232504u+(24);s[10]=read<uint32_t>(ad);}goto L80039ba;} // vldr s10, [pc, #0x18]
L80039ba: {TRACE(0x80039ba);goto L80038cc;} // b #0x80038cc
L8005cc4: {TRACE(0x8005cc4);{uint32_t ad=134241480u+(64);s[15]=read<uint32_t>(ad);}goto L8005cc8;} // vldr s15, [pc, #0x40]
L8005cc8: {TRACE(0x8005cc8);r[2] = 1056964608u;goto L8005ccc;} // mov.w r2, #0x3f000000
L8005ccc: {TRACE(0x8005ccc);{uint32_t ad=134241488u+(60);s[13]=read<uint32_t>(ad);}goto L8005cd0;} // vldr s13, [pc, #0x3c]
L8005cd0: {TRACE(0x8005cd0);r[3] = nz(0u);goto L8005cd2;} // movs r3, #0
L8005cd2: {TRACE(0x8005cd2);f[12]=(f[15]/f[0]);goto L8005cd6;} // vdiv.f32 s12, s15, s0
L8005cd6: {TRACE(0x8005cd6);{uint32_t ad=r[0]+(24);s[15]=read<uint32_t>(ad);}goto L8005cda;} // vldr s15, [r0, #0x18]
L8005cda: {TRACE(0x8005cda);{uint32_t ad=134241500u+(52);s[14]=read<uint32_t>(ad);}goto L8005cde;} // vldr s14, [pc, #0x34]
L8005cde: {TRACE(0x8005cde);{uint32_t ad=r[0]+(16);write<uint32_t>(ad,s[0]);}goto L8005ce2;} // vstr s0, [r0, #0x10]
L8005ce2: {TRACE(0x8005ce2);{uint32_t ad=r[0]+(4);write<uint32_t>(ad,s[13]);}goto L8005ce6;} // vstr s13, [r0, #4]
L8005ce6: {TRACE(0x8005ce6);{uint32_t ad=r[0];write<uint32_t>(ad,s[13]);}goto L8005cea;} // vstr s13, [r0]
L8005cea: {TRACE(0x8005cea);f[15]=(f[15]*f[13]);goto L8005cee;} // vmul.f32 s15, s15, s13
L8005cee: {TRACE(0x8005cee);{uint32_t ad=r[0]+(20);write<uint32_t>(ad,r[2]);}goto L8005cf0;} // str r2, [r0, #0x14]
L8005cf0: {TRACE(0x8005cf0);{uint32_t ad=r[0]+(8);write<uint32_t>(ad,r[3]);}goto L8005cf2;} // str r3, [r0, #8]
L8005cf2: {TRACE(0x8005cf2);{uint32_t ad=r[0]+(32);write<uint32_t>(ad,r[2]);}goto L8005cf4;} // str r2, [r0, #0x20]
L8005cf4: {TRACE(0x8005cf4);f[14]=(f[15]*f[14]);goto L8005cf8;} // vmul.f32 s14, s15, s14
L8005cf8: {TRACE(0x8005cf8);{uint32_t ad=r[0]+(36);write<uint32_t>(ad,r[3]);}goto L8005cfa;} // str r3, [r0, #0x24]
L8005cfa: {TRACE(0x8005cfa);{uint32_t ad=r[0]+(12);write<uint32_t>(ad,s[15]);}goto L8005cfe;} // vstr s15, [r0, #0xc]
L8005cfe: {TRACE(0x8005cfe);{uint32_t ad=r[0]+(28);write<uint32_t>(ad,s[14]);}goto L8005d02;} // vstr s14, [r0, #0x1c]
L8005d02: {TRACE(0x8005d02);{uint32_t ad=r[0]+(24);write<uint32_t>(ad,s[12]);}goto L8005d06;} // vstr s12, [r0, #0x18]
L8005d06: {TRACE(0x8005d06);entry=r[14]; return entry;} // bx lr
L8005d14: {TRACE(0x8005d14);{uint32_t ad=r[0]+(4);s[14]=read<uint32_t>(ad);}goto L8005d18;} // vldr s14, [r0, #4]
L8005d18: {TRACE(0x8005d18);{uint32_t ad=r[0];s[15]=read<uint32_t>(ad);}goto L8005d1c;} // vldr s15, [r0]
L8005d1c: {TRACE(0x8005d1c);cmpfp(f[15],f[14]);goto L8005d20;} // vcmp.f32 s15, s14
L8005d20: {TRACE(0x8005d20);n=fn;z=fz;c=fc;v=fv;goto L8005d24;} // vmrs apsr_nzcv, fpscr
L8005d24: {TRACE(0x8005d24);if(!z) goto L8005db2;goto L8005d26;} // bne #0x8005db2
L8005d26: {TRACE(0x8005d26);{uint32_t ad=r[0]+(8);s[14]=read<uint32_t>(ad);}goto L8005d2a;} // vldr s14, [r0, #8]
L8005d2a: {TRACE(0x8005d2a);{uint32_t ad=r[0]+(12);s[13]=read<uint32_t>(ad);}goto L8005d2e;} // vldr s13, [r0, #0xc]
L8005d2e: {TRACE(0x8005d2e);cmpfp(f[14],0u);goto L8005d32;} // vcmpe.f32 s14, #0
L8005d32: {TRACE(0x8005d32);n=fn;z=fz;c=fc;v=fv;goto L8005d36;} // vmrs apsr_nzcv, fpscr
L8005d36: {TRACE(0x8005d36);if(n) goto L8005dd0;goto L8005d38;} // bmi #0x8005dd0
L8005d38: {TRACE(0x8005d38);{uint32_t ad=134241596u+(192);s[15]=read<uint32_t>(ad);}goto L8005d3c;} // vldr s15, [pc, #0xc0]
L8005d3c: {TRACE(0x8005d3c);f[15]=(f[14]*f[15]);goto L8005d40;} // vmul.f32 s15, s14, s15
L8005d40: {TRACE(0x8005d40);s[12]=cvts(f[15]);goto L8005d44;} // vcvt.s32.f32 s12, s15
L8005d44: {TRACE(0x8005d44);f[12]=float(int32_t(s[12]));goto L8005d48;} // vcvt.f32.s32 s12, s12
L8005d48: {TRACE(0x8005d48);{uint32_t ad=134241612u+(180);s[10]=read<uint32_t>(ad);}goto L8005d4c;} // vldr s10, [pc, #0xb4]
L8005d4c: {TRACE(0x8005d4c);{uint32_t ad=134241616u+(180);r[2]=read<uint32_t>(ad);}goto L8005d4e;} // ldr r2, [pc, #0xb4]
L8005d4e: {TRACE(0x8005d4e);f[11]=1.0f;goto L8005d52;} // vmov.f32 s11, #1.000000e+00
L8005d52: {TRACE(0x8005d52);f[15]=(f[15]-f[12]);goto L8005d56;} // vsub.f32 s15, s15, s12
L8005d56: {TRACE(0x8005d56);f[15]=(f[15]*f[10]);goto L8005d5a;} // vmul.f32 s15, s15, s10
L8005d5a: {TRACE(0x8005d5a);s[12]=cvtu(f[15]);goto L8005d5e;} // vcvt.u32.f32 s12, s15
L8005d5e: {TRACE(0x8005d5e);r[3]=s[12];goto L8005d62;} // vmov r3, s12
L8005d62: {TRACE(0x8005d62);r[3] = (r[3]>>0u)&511u;goto L8005d66;} // ubfx r3, r3, #0, #9
L8005d66: {TRACE(0x8005d66);s[12]=r[3];goto L8005d6a;} // vmov s12, r3
L8005d6a: {TRACE(0x8005d6a);r[1] = (r[2]+lsl(r[3],2));goto L8005d6e;} // add.w r1, r2, r3, lsl #2
L8005d6e: {TRACE(0x8005d6e);f[12]=float(s[12]);goto L8005d72;} // vcvt.f32.u32 s12, s12
L8005d72: {TRACE(0x8005d72);{uint32_t ad=r[1]+(4);s[0]=read<uint32_t>(ad);}goto L8005d76;} // vldr s0, [r1, #4]
L8005d76: {TRACE(0x8005d76);{uint32_t ad=r[1];s[10]=read<uint32_t>(ad);}goto L8005d7a;} // vldr s10, [r1]
L8005d7a: {TRACE(0x8005d7a);f[15]=(f[15]-f[12]);goto L8005d7e;} // vsub.f32 s15, s15, s12
L8005d7e: {TRACE(0x8005d7e);f[0]=(f[15]*f[0]);goto L8005d82;} // vmul.f32 s0, s15, s0
L8005d82: {TRACE(0x8005d82);f[12]=(f[11]-f[15]);goto L8005d86;} // vsub.f32 s12, s11, s15
L8005d86: {TRACE(0x8005d86);f[15]=f[0];goto L8005d8a;} // vmov.f32 s15, s0
L8005d8a: {TRACE(0x8005d8a);f[15]=surfaceFma(f[10],f[12],f[15]);goto L8005d8e;} // vfma.f32 s15, s10, s12
L8005d8e: {TRACE(0x8005d8e);f[14]=(f[14]+f[13]);goto L8005d92;} // vadd.f32 s14, s14, s13
L8005d92: {TRACE(0x8005d92);{uint32_t ad=134241684u+(116);s[13]=read<uint32_t>(ad);}goto L8005d96;} // vldr s13, [pc, #0x74]
L8005d96: {TRACE(0x8005d96);{uint32_t ad=r[0]+(20);s[0]=read<uint32_t>(ad);}goto L8005d9a;} // vldr s0, [r0, #0x14]
L8005d9a: {TRACE(0x8005d9a);cmpfp(f[14],f[13]);goto L8005d9e;} // vcmpe.f32 s14, s13
L8005d9e: {TRACE(0x8005d9e);f[0]=(f[15]*f[0]);goto L8005da2;} // vmul.f32 s0, s15, s0
L8005da2: {TRACE(0x8005da2);n=fn;z=fz;c=fc;v=fv;goto L8005da6;} // vmrs apsr_nzcv, fpscr
L8005da6: {TRACE(0x8005da6);goto L8005da8;} // it gt
L8005da8: {if((!z&&n==v)){TRACE(0x8005da8);f[14]=(f[14]-f[13]);}goto L8005dac;} // vsub.f32 s14, s14, s13
L8005dac: {TRACE(0x8005dac);{uint32_t ad=r[0]+(8);write<uint32_t>(ad,s[14]);}goto L8005db0;} // vstr s14, [r0, #8]
L8005db0: {TRACE(0x8005db0);entry=r[14]; return entry;} // bx lr
L8005db2: {TRACE(0x8005db2);{uint32_t ad=r[0]+(24);s[13]=read<uint32_t>(ad);}goto L8005db6;} // vldr s13, [r0, #0x18]
L8005db6: {TRACE(0x8005db6);{uint32_t ad=r[0];write<uint32_t>(ad,s[14]);}goto L8005dba;} // vstr s14, [r0]
L8005dba: {TRACE(0x8005dba);f[13]=(f[14]*f[13]);goto L8005dbe;} // vmul.f32 s13, s14, s13
L8005dbe: {TRACE(0x8005dbe);{uint32_t ad=r[0]+(8);s[14]=read<uint32_t>(ad);}goto L8005dc2;} // vldr s14, [r0, #8]
L8005dc2: {TRACE(0x8005dc2);cmpfp(f[14],0u);goto L8005dc6;} // vcmpe.f32 s14, #0
L8005dc6: {TRACE(0x8005dc6);{uint32_t ad=r[0]+(12);write<uint32_t>(ad,s[13]);}goto L8005dca;} // vstr s13, [r0, #0xc]
L8005dca: {TRACE(0x8005dca);n=fn;z=fz;c=fc;v=fv;goto L8005dce;} // vmrs apsr_nzcv, fpscr
L8005dce: {TRACE(0x8005dce);if(!n) goto L8005d38;goto L8005dd0;} // bpl #0x8005d38
L8005dd0: {TRACE(0x8005dd0);{uint32_t ad=134241748u+(56);s[15]=read<uint32_t>(ad);}goto L8005dd4;} // vldr s15, [pc, #0x38]
L8005dd4: {TRACE(0x8005dd4);cmpfp(f[14],f[15]);goto L8005dd8;} // vcmpe.f32 s14, s15
L8005dd8: {TRACE(0x8005dd8);n=fn;z=fz;c=fc;v=fv;goto L8005ddc;} // vmrs apsr_nzcv, fpscr
L8005ddc: {TRACE(0x8005ddc);if(n==v) goto L8005df6;goto L8005dde;} // bge #0x8005df6
L8005dde: {TRACE(0x8005dde);{uint32_t ad=134241760u+(28);s[15]=read<uint32_t>(ad);}goto L8005de2;} // vldr s15, [pc, #0x1c]
L8005de2: {TRACE(0x8005de2);f[15]=(f[14]*f[15]);goto L8005de6;} // vmul.f32 s15, s14, s15
L8005de6: {TRACE(0x8005de6);s[12]=cvts(f[15]);goto L8005dea;} // vcvt.s32.f32 s12, s15
L8005dea: {TRACE(0x8005dea);r[3]=s[12];goto L8005dee;} // vmov r3, s12
L8005dee: {TRACE(0x8005dee);r[3] = sub(r[3],1u);goto L8005df0;} // subs r3, #1
L8005df0: {TRACE(0x8005df0);s[12]=r[3];goto L8005df4;} // vmov s12, r3
L8005df4: {TRACE(0x8005df4);goto L8005d44;} // b #0x8005d44
L8005df6: {TRACE(0x8005df6);f[15]=f[14];goto L8005dfa;} // vmov.f32 s15, s14
L8005dfa: {TRACE(0x8005dfa);goto L8005d8e;} // b #0x8005d8e
L8005e10: {TRACE(0x8005e10);r[1] = nz(0u);goto L8005e12;} // movs r1, #0
L8005e12: {TRACE(0x8005e12);r[3] = nz(0u);goto L8005e14;} // movs r3, #0
L8005e14: {TRACE(0x8005e14);{uint32_t ad=134241816u+(36);r[2]=read<uint32_t>(ad);}goto L8005e16;} // ldr r2, [pc, #0x24]
L8005e16: {TRACE(0x8005e16);r[12] = 1065353216u;goto L8005e1a;} // mov.w ip, #0x3f800000
L8005e1a: {TRACE(0x8005e1a);{uint32_t ad=r[0];write<uint8_t>(ad,r[1]);}goto L8005e1c;} // strb r1, [r0]
L8005e1c: {TRACE(0x8005e1c);{uint32_t ad=r[0]+(60);write<uint32_t>(ad,r[1]);}goto L8005e1e;} // str r1, [r0, #0x3c]
L8005e1e: {TRACE(0x8005e1e);{uint32_t ad=134241824u+(32);r[1]=read<uint32_t>(ad);}goto L8005e20;} // ldr r1, [pc, #0x20]
L8005e20: {TRACE(0x8005e20);{uint32_t ad=r[0]+(36);write<uint32_t>(ad,r[12]);}goto L8005e24;} // str.w ip, [r0, #0x24]
L8005e24: {TRACE(0x8005e24);{uint32_t ad=r[0]+(28);write<uint32_t>(ad,s[0]);}goto L8005e28;} // vstr s0, [r0, #0x1c]
L8005e28: {TRACE(0x8005e28);{uint32_t ad=r[0]+(20);write<uint32_t>(ad,r[3]);}goto L8005e2a;} // str r3, [r0, #0x14]
L8005e2a: {TRACE(0x8005e2a);{uint32_t ad=r[0]+(24);write<uint32_t>(ad,r[3]);}goto L8005e2c;} // str r3, [r0, #0x18]
L8005e2c: {TRACE(0x8005e2c);{uint32_t ad=r[0]+(16);write<uint32_t>(ad,r[3]);}goto L8005e2e;} // str r3, [r0, #0x10]
L8005e2e: {TRACE(0x8005e2e);{uint32_t ad=r[0]+(32);write<uint32_t>(ad,r[3]);}goto L8005e30;} // str r3, [r0, #0x20]
L8005e30: {TRACE(0x8005e30);{uint32_t ad=r[0]+(4);write<uint32_t>(ad,r[2]);}goto L8005e32;} // str r2, [r0, #4]
L8005e32: {TRACE(0x8005e32);{uint32_t ad=r[0]+(8);write<uint32_t>(ad,r[2]);}goto L8005e34;} // str r2, [r0, #8]
L8005e34: {TRACE(0x8005e34);{uint32_t ad=r[0]+(40);write<uint32_t>(ad,r[1]);}goto L8005e36;} // str r1, [r0, #0x28]
L8005e36: {TRACE(0x8005e36);{uint32_t ad=r[0]+(12);write<uint32_t>(ad,r[2]);}goto L8005e38;} // str r2, [r0, #0xc]
L8005e38: {TRACE(0x8005e38);entry=r[14]; return entry;} // bx lr
}
