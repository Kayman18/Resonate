#include "../NativeState.h"

// Generated Surface v1.2.4 translation from Resonate v0.59.
// FM-1 port replaces standard library wrappers and exception exits.
#ifdef NATIVE_TRACE
void nativeTrace(SurfaceState&,uint32_t);
#define TRACE(a) nativeTrace(*this,a);
#else
#define TRACE(a)
#endif
uint32_t SurfaceState::part08(uint32_t entry) {
    switch (entry) {
    case 0x8011730u: goto L8011730;
    case 0x801173au: goto L801173a;
    case 0x8011748u: goto L8011748;
    case 0x8011778u: goto L8011778;
    case 0x8011794u: goto L8011794;
    case 0x8011860u: goto L8011860;
    case 0x80118f4u: goto L80118f4;
    case 0x80118fcu: goto L80118fc;
    case 0x8011904u: goto L8011904;
    case 0x8011976u: goto L8011976;
    case 0x8011aa6u: goto L8011aa6;
    case 0x8011ab8u: goto L8011ab8;
    case 0x8011ad0u: goto L8011ad0;
    case 0x8011b84u: goto L8011b84;
    case 0x8011bc0u: goto L8011bc0;
    case 0x8011d06u: goto L8011d06;
    case 0x8011d7cu: goto L8011d7c;
    case 0x8011d8au: goto L8011d8a;
    case 0x8011db4u: goto L8011db4;
    case 0x8011dc0u: goto L8011dc0;
    case 0x8011dccu: goto L8011dcc;
    default: fault = true; return 0;
    }
L8011730: {TRACE(0x8011730);f[0]=float((int32_t(s[0])/65536.0));goto L8011734;} // vcvt.f32.s32 s0, s0, #0x10
L8011734: {TRACE(0x8011734);{uint32_t ad=r[0]+(20);write<uint32_t>(ad,s[0]);}goto L8011738;} // vstr s0, [r0, #0x14]
L8011738: {TRACE(0x8011738);entry=r[14]; return entry;} // bx lr
L801173a: {TRACE(0x801173a);r[3] = nz(0u);goto L801173c;} // movs r3, #0
L801173c: {TRACE(0x801173c);{uint32_t ad=r[0]+(16);write<uint32_t>(ad,s[0]);}goto L8011740;} // vstr s0, [r0, #0x10]
L8011740: {TRACE(0x8011740);{uint32_t ad=r[0]+(24);write<uint32_t>(ad,r[3]);}goto L8011742;} // str r3, [r0, #0x18]
L8011742: {TRACE(0x8011742);return 0x801171eu;} // b #0x801171e
L8011748: {TRACE(0x8011748);{uint32_t ad=134289228u+(32);r[1]=read<uint32_t>(ad);}goto L801174a;} // ldr r1, [pc, #0x20]
L801174a: {TRACE(0x801174a);r[3] = nz(0u);goto L801174c;} // movs r3, #0
L801174c: {TRACE(0x801174c);{uint32_t ad=134289232u+(32);r[2]=read<uint32_t>(ad);}goto L801174e;} // ldr r2, [pc, #0x20]
L801174e: {TRACE(0x801174e);{uint32_t ad=r[0];write<uint32_t>(ad,r[1]);}goto L8011750;} // str r1, [r0]
L8011750: {TRACE(0x8011750);{uint32_t ad=134289236u+(32);r[1]=read<uint32_t>(ad);}goto L8011752;} // ldr r1, [pc, #0x20]
L8011752: {TRACE(0x8011752);{uint32_t ad=r[0]+(16);write<uint32_t>(ad,r[3]);}goto L8011754;} // str r3, [r0, #0x10]
L8011754: {TRACE(0x8011754);{uint32_t ad=r[0]+(12);write<uint32_t>(ad,r[3]);}goto L8011756;} // str r3, [r0, #0xc]
L8011756: {TRACE(0x8011756);{uint32_t ad=r[0]+(8);write<uint32_t>(ad,r[3]);}goto L8011758;} // str r3, [r0, #8]
L8011758: {TRACE(0x8011758);{uint32_t ad=r[0]+(32);write<uint32_t>(ad,r[3]);}goto L801175a;} // str r3, [r0, #0x20]
L801175a: {TRACE(0x801175a);{uint32_t ad=r[0]+(4);write<uint32_t>(ad,r[1]);}goto L801175c;} // str r1, [r0, #4]
L801175c: {TRACE(0x801175c);{uint32_t ad=r[0]+(28);write<uint32_t>(ad,r[3]);}goto L801175e;} // str r3, [r0, #0x1c]
L801175e: {TRACE(0x801175e);{uint32_t ad=r[0]+(24);write<uint32_t>(ad,r[3]);}goto L8011760;} // str r3, [r0, #0x18]
L8011760: {TRACE(0x8011760);{uint32_t ad=r[0]+(20);write<uint32_t>(ad,r[3]);}goto L8011762;} // str r3, [r0, #0x14]
L8011762: {TRACE(0x8011762);{uint32_t ad=r[0]+(40);write<uint32_t>(ad,r[2]);}goto L8011764;} // str r2, [r0, #0x28]
L8011764: {TRACE(0x8011764);{uint32_t ad=r[0]+(36);write<uint32_t>(ad,r[2]);}goto L8011766;} // str r2, [r0, #0x24]
L8011766: {TRACE(0x8011766);{uint32_t ad=r[0]+(44);write<uint32_t>(ad,s[0]);}goto L801176a;} // vstr s0, [r0, #0x2c]
L801176a: {TRACE(0x801176a);entry=r[14]; return entry;} // bx lr
L8011778: {TRACE(0x8011778);r[3] = nz(0u);goto L801177a;} // movs r3, #0
L801177a: {TRACE(0x801177a);{uint32_t ad=134289276u+(20);r[2]=read<uint32_t>(ad);}goto L801177c;} // ldr r2, [pc, #0x14]
L801177c: {TRACE(0x801177c);{uint32_t ad=r[0]+(16);write<uint32_t>(ad,r[3]);}goto L801177e;} // str r3, [r0, #0x10]
L801177e: {TRACE(0x801177e);{uint32_t ad=r[0]+(12);write<uint32_t>(ad,r[3]);}goto L8011780;} // str r3, [r0, #0xc]
L8011780: {TRACE(0x8011780);{uint32_t ad=r[0]+(8);write<uint32_t>(ad,r[3]);}goto L8011782;} // str r3, [r0, #8]
L8011782: {TRACE(0x8011782);{uint32_t ad=r[0]+(28);write<uint32_t>(ad,r[3]);}goto L8011784;} // str r3, [r0, #0x1c]
L8011784: {TRACE(0x8011784);{uint32_t ad=r[0]+(24);write<uint32_t>(ad,r[3]);}goto L8011786;} // str r3, [r0, #0x18]
L8011786: {TRACE(0x8011786);{uint32_t ad=r[0]+(20);write<uint32_t>(ad,r[3]);}goto L8011788;} // str r3, [r0, #0x14]
L8011788: {TRACE(0x8011788);{uint32_t ad=r[0]+(32);write<uint32_t>(ad,r[3]);}goto L801178a;} // str r3, [r0, #0x20]
L801178a: {TRACE(0x801178a);{uint32_t ad=r[0]+(36);write<uint32_t>(ad,r[2]);}goto L801178c;} // str r2, [r0, #0x24]
L801178c: {TRACE(0x801178c);{uint32_t ad=r[0]+(40);write<uint32_t>(ad,r[2]);}goto L801178e;} // str r2, [r0, #0x28]
L801178e: {TRACE(0x801178e);entry=r[14]; return entry;} // bx lr
L8011794: {if(cachedFilterStep()){entry=r[14]; return entry;}TRACE(0x8011794);{uint32_t ad=r[0]+(36);s[10]=read<uint32_t>(ad);}goto L8011798;} // vldr s10, [r0, #0x24]
L8011798: {TRACE(0x8011798);{uint32_t ad=r[0];s[14]=read<uint32_t>(ad);}goto L801179c;} // vldr s14, [r0]
L801179c: {TRACE(0x801179c);{uint32_t ad=r[0]+(40);s[9]=read<uint32_t>(ad);}goto L80117a0;} // vldr s9, [r0, #0x28]
L80117a0: {TRACE(0x80117a0);cmpfp(f[10],f[14]);goto L80117a4;} // vcmp.f32 s10, s14
L80117a4: {TRACE(0x80117a4);{uint32_t ad=r[0]+(20);s[11]=read<uint32_t>(ad);}goto L80117a8;} // vldr s11, [r0, #0x14]
L80117a8: {TRACE(0x80117a8);{uint32_t ad=r[0]+(24);s[12]=read<uint32_t>(ad);}goto L80117ac;} // vldr s12, [r0, #0x18]
L80117ac: {TRACE(0x80117ac);{uint32_t ad=r[0]+(28);s[15]=read<uint32_t>(ad);}goto L80117b0;} // vldr s15, [r0, #0x1c]
L80117b0: {TRACE(0x80117b0);n=fn;z=fz;c=fc;v=fv;goto L80117b4;} // vmrs apsr_nzcv, fpscr
L80117b4: {TRACE(0x80117b4);{uint32_t ad=r[0]+(32);s[13]=read<uint32_t>(ad);}goto L80117b8;} // vldr s13, [r0, #0x20]
L80117b8: {TRACE(0x80117b8);{uint32_t ad=r[0]+(8);s[5]=read<uint32_t>(ad);}goto L80117bc;} // vldr s5, [r0, #8]
L80117bc: {TRACE(0x80117bc);{uint32_t ad=r[0]+(12);s[8]=read<uint32_t>(ad);}goto L80117c0;} // vldr s8, [r0, #0xc]
L80117c0: {TRACE(0x80117c0);{uint32_t ad=r[0]+(16);s[6]=read<uint32_t>(ad);}goto L80117c4;} // vldr s6, [r0, #0x10]
L80117c4: {TRACE(0x80117c4);{uint32_t ad=r[0]+(4);s[7]=read<uint32_t>(ad);}goto L80117c8;} // vldr s7, [r0, #4]
L80117c8: {TRACE(0x80117c8);if(!z) goto L801180a;goto L80117ca;} // bne #0x801180a
L80117ca: {TRACE(0x80117ca);cmpfp(f[9],f[7]);goto L80117ce;} // vcmp.f32 s9, s7
L80117ce: {TRACE(0x80117ce);n=fn;z=fz;c=fc;v=fv;goto L80117d2;} // vmrs apsr_nzcv, fpscr
L80117d2: {TRACE(0x80117d2);if(!z) goto L801180a;goto L80117d4;} // bne #0x801180a
L80117d4: {TRACE(0x80117d4);f[14]=-(f[8]*f[12]);goto L80117d8;} // vnmul.f32 s14, s8, s12
L80117d8: {TRACE(0x80117d8);{uint32_t ad=r[0]+(8);write<uint32_t>(ad,s[0]);}goto L80117dc;} // vstr s0, [r0, #8]
L80117dc: {TRACE(0x80117dc);{uint32_t ad=r[0]+(16);write<uint32_t>(ad,s[8]);}goto L80117e0;} // vstr s8, [r0, #0x10]
L80117e0: {TRACE(0x80117e0);{uint32_t ad=r[0]+(36);write<uint32_t>(ad,s[10]);}goto L80117e4;} // vstr s10, [r0, #0x24]
L80117e4: {TRACE(0x80117e4);f[14]=surfaceFma(f[11],f[5],f[14]);goto L80117e8;} // vfma.f32 s14, s11, s5
L80117e8: {TRACE(0x80117e8);{uint32_t ad=r[0]+(40);write<uint32_t>(ad,s[9]);}goto L80117ec;} // vstr s9, [r0, #0x28]
L80117ec: {TRACE(0x80117ec);{uint32_t ad=r[0]+(32);write<uint32_t>(ad,s[13]);}goto L80117f0;} // vstr s13, [r0, #0x20]
L80117f0: {TRACE(0x80117f0);{uint32_t ad=r[0]+(20);write<uint32_t>(ad,s[11]);}goto L80117f4;} // vstr s11, [r0, #0x14]
L80117f4: {TRACE(0x80117f4);{uint32_t ad=r[0]+(24);write<uint32_t>(ad,s[12]);}goto L80117f8;} // vstr s12, [r0, #0x18]
L80117f8: {TRACE(0x80117f8);{uint32_t ad=r[0]+(28);write<uint32_t>(ad,s[15]);}goto L80117fc;} // vstr s15, [r0, #0x1c]
L80117fc: {TRACE(0x80117fc);f[14]=surfaceFma(-f[15],f[6],f[14]);goto L8011800;} // vfms.f32 s14, s15, s6
L8011800: {TRACE(0x8011800);f[0]=(f[13]*f[14]);goto L8011804;} // vmul.f32 s0, s13, s14
L8011804: {TRACE(0x8011804);{uint32_t ad=r[0]+(12);write<uint32_t>(ad,s[14]);}goto L8011808;} // vstr s14, [r0, #0xc]
L8011808: {TRACE(0x8011808);entry=r[14]; return entry;} // bx lr
L801180a: {TRACE(0x801180a);{uint32_t ad=134289420u+(80);s[12]=read<uint32_t>(ad);}goto L801180e;} // vldr s12, [pc, #0x50]
L801180e: {TRACE(0x801180e);f[13]=0.5f;goto L8011812;} // vmov.f32 s13, #5.000000e-01
L8011812: {TRACE(0x8011812);{uint32_t ad=r[0]+(44);s[11]=read<uint32_t>(ad);}goto L8011816;} // vldr s11, [r0, #0x2c]
L8011816: {TRACE(0x8011816);f[10]=f[14];goto L801181a;} // vmov.f32 s10, s14
L801181a: {TRACE(0x801181a);f[12]=(f[14]*f[12]);goto L801181e;} // vmul.f32 s12, s14, s12
L801181e: {TRACE(0x801181e);f[4]=1.0f;goto L8011822;} // vmov.f32 s4, #1.000000e+00
L8011822: {TRACE(0x8011822);f[3]=2.0f;goto L8011826;} // vmov.f32 s3, #2.000000e+00
L8011826: {TRACE(0x8011826);f[15]=(f[11]/f[12]);goto L801182a;} // vdiv.f32 s15, s11, s12
L801182a: {TRACE(0x801182a);f[9]=f[7];goto L801182e;} // vmov.f32 s9, s7
L801182e: {TRACE(0x801182e);f[13]=(f[15]*f[13]);goto L8011832;} // vmul.f32 s13, s15, s13
L8011832: {TRACE(0x8011832);f[15]=(f[15]*f[15]);goto L8011836;} // vmul.f32 s15, s15, s15
L8011836: {TRACE(0x8011836);f[14]=(f[13]/f[12]);goto L801183a;} // vdiv.f32 s14, s13, s12
L801183a: {TRACE(0x801183a);f[11]=(f[13]/f[7]);goto L801183e;} // vdiv.f32 s11, s13, s7
L801183e: {TRACE(0x801183e);f[12]=f[4];goto L8011842;} // vmov.f32 s12, s4
L8011842: {TRACE(0x8011842);f[12]=surfaceFma(-f[15],f[3],f[12]);goto L8011846;} // vfms.f32 s12, s15, s3
L8011846: {TRACE(0x8011846);f[14]=(f[14]+f[15]);goto L801184a;} // vadd.f32 s14, s14, s15
L801184a: {TRACE(0x801184a);f[15]=(f[15]-f[11]);goto L801184e;} // vsub.f32 s15, s15, s11
L801184e: {TRACE(0x801184e);f[11]=(f[4]/f[14]);goto L8011852;} // vdiv.f32 s11, s4, s14
L8011852: {TRACE(0x8011852);f[12]=(f[12]*f[11]);goto L8011856;} // vmul.f32 s12, s12, s11
L8011856: {TRACE(0x8011856);f[15]=(f[15]*f[11]);goto L801185a;} // vmul.f32 s15, s15, s11
L801185a: {TRACE(0x801185a);goto L80117d4;} // b #0x80117d4
L8011860: {TRACE(0x8011860);r[3] = 1056964608u;goto L8011864;} // mov.w r3, #0x3f000000
L8011864: {TRACE(0x8011864);r[1] = nz(0u);goto L8011866;} // movs r1, #0
L8011866: {TRACE(0x8011866);{uint32_t ad=134289512u+(16);r[2]=read<uint32_t>(ad);}goto L8011868;} // ldr r2, [pc, #0x10]
L8011868: {TRACE(0x8011868);{uint32_t ad=r[0]+(4);write<uint32_t>(ad,r[1]);}goto L801186a;} // str r1, [r0, #4]
L801186a: {TRACE(0x801186a);{uint32_t ad=r[0]+(12);write<uint32_t>(ad,r[2]);}goto L801186c;} // str r2, [r0, #0xc]
L801186c: {TRACE(0x801186c);{uint32_t ad=r[0]+(16);write<uint32_t>(ad,r[3]);}goto L801186e;} // str r3, [r0, #0x10]
L801186e: {TRACE(0x801186e);{uint32_t ad=r[0]+(20);write<uint32_t>(ad,r[3]);}goto L8011870;} // str r3, [r0, #0x14]
L8011870: {TRACE(0x8011870);{uint32_t ad=r[0]+(24);write<uint32_t>(ad,s[0]);}goto L8011874;} // vstr s0, [r0, #0x18]
L8011874: {TRACE(0x8011874);entry=r[14]; return entry;} // bx lr
L80118f4: {TRACE(0x80118f4);f[0]=f[14];goto L80118f8;} // vmov.f32 s0, s14
L80118f8: {TRACE(0x80118f8);r[14]=0x80118fdu; return 0x8012334u;} // bl #0x8012334
L80118fc: {TRACE(0x80118fc);return 0x80118dau;} // b #0x80118da
L8011904: {TRACE(0x8011904);r[13]-=24;write<uint32_t>(r[13]+0,r[3]);write<uint32_t>(r[13]+4,r[4]);write<uint32_t>(r[13]+8,r[5]);write<uint32_t>(r[13]+12,r[6]);write<uint32_t>(r[13]+16,r[7]);write<uint32_t>(r[13]+20,r[14]);goto L8011906;} // push {r3, r4, r5, r6, r7, lr}
L8011906: {TRACE(0x8011906);r[7] = r[2];goto L8011908;} // mov r7, r2
L8011908: {TRACE(0x8011908);r[2] = sub(r[2],64u);goto L801190a;} // subs r2, #0x40
L801190a: {TRACE(0x801190a);f[12]=1.0f;goto L801190e;} // vmov.f32 s12, #1.000000e+00
L801190e: {TRACE(0x801190e);{uint32_t ad=134289680u+(188);s[10]=read<uint32_t>(ad);}goto L8011912;} // vldr s10, [pc, #0xbc]
L8011912: {TRACE(0x8011912);s[15]=r[2];goto L8011916;} // vmov s15, r2
L8011916: {TRACE(0x8011916);{uint32_t ad=134289688u+(184);s[11]=read<uint32_t>(ad);}goto L801191a;} // vldr s11, [pc, #0xb8]
L801191a: {TRACE(0x801191a);{uint32_t ad=134289692u+(184);s[14]=read<uint32_t>(ad);}goto L801191e;} // vldr s14, [pc, #0xb8]
L801191e: {TRACE(0x801191e);r[6] = r[0];goto L8011920;} // mov r6, r0
L8011920: {TRACE(0x8011920);f[15]=float(int32_t(s[15]));goto L8011924;} // vcvt.f32.s32 s15, s15
L8011924: {TRACE(0x8011924);f[13]=(f[12]/f[0]);goto L8011928;} // vdiv.f32 s13, s12, s0
L8011928: {TRACE(0x8011928);f[15]=(f[15]+f[10]);goto L801192c;} // vadd.f32 s15, s15, s10
L801192c: {TRACE(0x801192c);r[13]-=16;write<uint64_t>(r[13]+0,q[8]);write<uint64_t>(r[13]+8,q[9]);goto L8011930;} // vpush {d8, d9}
L8011930: {TRACE(0x8011930);s[15]=cvts(f[15]);goto L8011934;} // vcvt.s32.f32 s15, s15
L8011934: {TRACE(0x8011934);{uint32_t ad=r[0]+(48);write<uint32_t>(ad,r[3]);}goto L8011936;} // str r3, [r0, #0x30]
L8011936: {TRACE(0x8011936);r[3] = 1056964608u;goto L801193a;} // mov.w r3, #0x3f000000
L801193a: {TRACE(0x801193a);{uint32_t ad=r[0]+(8);write<uint32_t>(ad,s[12]);}goto L801193e;} // vstr s12, [r0, #8]
L801193e: {TRACE(0x801193e);{uint32_t ad=r[0]+(40);write<uint32_t>(ad,s[0]);}goto L8011942;} // vstr s0, [r0, #0x28]
L8011942: {TRACE(0x8011942);r[4]=s[15];goto L8011946;} // vmov r4, s15
L8011946: {TRACE(0x8011946);f[15]=float(int32_t(s[15]));goto L801194a;} // vcvt.f32.s32 s15, s15
L801194a: {TRACE(0x801194a);{uint32_t ad=r[0];write<uint32_t>(ad,r[3]);}goto L801194c;} // str r3, [r0]
L801194c: {TRACE(0x801194c);{uint32_t ad=134289744u+(136);r[3]=read<uint32_t>(ad);}goto L801194e;} // ldr r3, [pc, #0x88]
L801194e: {TRACE(0x801194e);f[14]=surfaceFma(f[15],f[11],f[14]);goto L8011952;} // vfma.f32 s14, s15, s11
L8011952: {TRACE(0x8011952);{uint32_t ad=r[0]+(32);write<uint32_t>(ad,r[7]);}goto L8011954;} // str r7, [r0, #0x20]
L8011954: {TRACE(0x8011954);{uint32_t ad=r[0]+(36);write<uint32_t>(ad,r[1]);}goto L8011956;} // str r1, [r0, #0x24]
L8011956: {TRACE(0x8011956);{uint32_t ad=r[0]+(28);write<uint32_t>(ad,r[4]);}goto L8011958;} // str r4, [r0, #0x1c]
L8011958: {TRACE(0x8011958);{uint32_t ad=r[0]+(4);write<uint32_t>(ad,r[3]);}goto L801195a;} // str r3, [r0, #4]
L801195a: {TRACE(0x801195a);f[14]=(f[14]*f[13]);goto L801195e;} // vmul.f32 s14, s14, s13
L801195e: {TRACE(0x801195e);{uint32_t ad=r[0]+(20);write<uint32_t>(ad,s[14]);}goto L8011962;} // vstr s14, [r0, #0x14]
L8011962: {TRACE(0x8011962);if(r[4]==0) goto L801199e;goto L8011964;} // cbz r4, #0x801199e
L8011964: {TRACE(0x8011964);f[18]=2.0f;goto L8011968;} // vmov.f32 s18, #2.000000e+00
L8011968: {TRACE(0x8011968);r[5] = r[1];goto L801196a;} // mov r5, r1
L801196a: {TRACE(0x801196a);f[17]=-1.0f;goto L801196e;} // vmov.f32 s17, #-1.000000e+00
L801196e: {TRACE(0x801196e);{uint32_t ad=134289776u+(108);s[16]=read<uint32_t>(ad);}goto L8011972;} // vldr s16, [pc, #0x6c]
L8011972: {TRACE(0x8011972);r[14]=0x8011977u; return 0x80127f8u;} // bl #0x80127f8
L8011976: {TRACE(0x8011976);s[15]=r[0];goto L801197a;} // vmov s15, r0
L801197a: {TRACE(0x801197a);f[14]=f[17];goto L801197e;} // vmov.f32 s14, s17
L801197e: {TRACE(0x801197e);r[4] = sub(r[4],1u);goto L8011980;} // subs r4, #1
L8011980: {TRACE(0x8011980);f[15]=float(int32_t(s[15]));goto L8011984;} // vcvt.f32.s32 s15, s15
L8011984: {TRACE(0x8011984);f[15]=(f[15]*f[16]);goto L8011988;} // vmul.f32 s15, s15, s16
L8011988: {TRACE(0x8011988);f[14]=surfaceFma(f[15],f[18],f[14]);goto L801198c;} // vfma.f32 s14, s15, s18
L801198c: {TRACE(0x801198c);write<uint32_t>(r[5]+0,s[14]);r[5]+=4;goto L8011990;} // vstmia r5!, {s14}
L8011990: {TRACE(0x8011990);if(!z) goto L8011972;goto L8011992;} // bne #0x8011972
L8011992: {TRACE(0x8011992);f[14]=1.0f;goto L8011996;} // vmov.f32 s14, #1.000000e+00
L8011996: {TRACE(0x8011996);{uint32_t ad=r[6]+(40);s[15]=read<uint32_t>(ad);}goto L801199a;} // vldr s15, [r6, #0x28]
L801199a: {TRACE(0x801199a);f[13]=(f[14]/f[15]);goto L801199e;} // vdiv.f32 s13, s14, s15
L801199e: {TRACE(0x801199e);s[15]=r[7];goto L80119a2;} // vmov s15, r7
L80119a2: {TRACE(0x80119a2);{uint32_t ad=134289828u+(44);s[12]=read<uint32_t>(ad);}goto L80119a6;} // vldr s12, [pc, #0x2c]
L80119a6: {TRACE(0x80119a6);r[3] = nz(1u);goto L80119a8;} // movs r3, #1
L80119a8: {TRACE(0x80119a8);r[2] = nz(0u);goto L80119aa;} // movs r2, #0
L80119aa: {TRACE(0x80119aa);{uint32_t ad=r[6]+(44);write<uint8_t>(ad,r[3]);}goto L80119ae;} // strb.w r3, [r6, #0x2c]
L80119ae: {TRACE(0x80119ae);f[14]=float(int32_t(s[15]));goto L80119b2;} // vcvt.f32.s32 s14, s15
L80119b2: {TRACE(0x80119b2);{uint32_t ad=134289844u+(32);s[15]=read<uint32_t>(ad);}goto L80119b6;} // vldr s15, [pc, #0x20]
L80119b6: {TRACE(0x80119b6);{uint32_t ad=r[6]+(24);write<uint32_t>(ad,r[2]);}goto L80119b8;} // str r2, [r6, #0x18]
L80119b8: {TRACE(0x80119b8);f[15]=surfaceFma(f[14],f[12],f[15]);goto L80119bc;} // vfma.f32 s15, s14, s12
L80119bc: {TRACE(0x80119bc);q[8]=read<uint64_t>(r[13]+0);q[9]=read<uint64_t>(r[13]+8);r[13]+=16;goto L80119c0;} // vpop {d8, d9}
L80119c0: {TRACE(0x80119c0);f[15]=(f[15]*f[13]);goto L80119c4;} // vmul.f32 s15, s15, s13
L80119c4: {TRACE(0x80119c4);{uint32_t ad=r[6]+(20);write<uint32_t>(ad,s[15]);}goto L80119c8;} // vstr s15, [r6, #0x14]
L80119c8: {TRACE(0x80119c8);r[3]=read<uint32_t>(r[13]+0);r[4]=read<uint32_t>(r[13]+4);r[5]=read<uint32_t>(r[13]+8);r[6]=read<uint32_t>(r[13]+12);r[7]=read<uint32_t>(r[13]+16);r[15]=read<uint32_t>(r[13]+20);r[13]+=24;entry=r[15];return entry;} // pop {r3, r4, r5, r6, r7, pc}
L8011aa6: {TRACE(0x8011aa6);{uint32_t ad=r[4]+(12);s[13]=read<uint32_t>(ad);}goto L8011aaa;} // vldr s13, [r4, #0xc]
L8011aaa: {TRACE(0x8011aaa);{uint32_t ad=134290092u+(188);s[15]=read<uint32_t>(ad);}goto L8011aae;} // vldr s15, [pc, #0xbc]
L8011aae: {TRACE(0x8011aae);{uint32_t ad=134290096u+(188);s[14]=read<uint32_t>(ad);}goto L8011ab2;} // vldr s14, [pc, #0xbc]
L8011ab2: {TRACE(0x8011ab2);f[14]=surfaceFma(f[13],f[15],f[14]);goto L8011ab6;} // vfma.f32 s14, s13, s15
L8011ab6: {TRACE(0x8011ab6);return 0x8011a0eu;} // b #0x8011a0e
L8011ab8: {TRACE(0x8011ab8);{uint32_t ad=r[3];s[13]=read<uint32_t>(ad);}goto L8011abc;} // vldr s13, [r3]
L8011abc: {TRACE(0x8011abc);f[15]=(f[15]+f[13]);goto L8011ac0;} // vadd.f32 s15, s15, s13
L8011ac0: {TRACE(0x8011ac0);f[15]=(f[15]*f[14]);goto L8011ac4;} // vmul.f32 s15, s15, s14
L8011ac4: {TRACE(0x8011ac4);return 0x8011a84u;} // b #0x8011a84
L8011ad0: {TRACE(0x8011ad0);{uint32_t ad=r[0]+(32);r[3]=read<uint32_t>(ad);}goto L8011ad2;} // ldr r3, [r0, #0x20]
L8011ad2: {TRACE(0x8011ad2);f[8]=1.0f;goto L8011ad6;} // vmov.f32 s8, #1.000000e+00
L8011ad6: {TRACE(0x8011ad6);{uint32_t ad=r[0]+(8);s[10]=read<uint32_t>(ad);}goto L8011ada;} // vldr s10, [r0, #8]
L8011ada: {TRACE(0x8011ada);r[2] = nz(0u);goto L8011adc;} // movs r2, #0
L8011adc: {TRACE(0x8011adc);r[3] = sub(r[3],64u);goto L8011ade;} // subs r3, #0x40
L8011ade: {TRACE(0x8011ade);{uint32_t ad=134290144u+(148);s[15]=read<uint32_t>(ad);}goto L8011ae2;} // vldr s15, [pc, #0x94]
L8011ae2: {TRACE(0x8011ae2);{uint32_t ad=r[0]+(40);s[9]=read<uint32_t>(ad);}goto L8011ae6;} // vldr s9, [r0, #0x28]
L8011ae6: {TRACE(0x8011ae6);s[14]=r[3];goto L8011aea;} // vmov s14, r3
L8011aea: {TRACE(0x8011aea);{uint32_t ad=134290156u+(140);s[12]=read<uint32_t>(ad);}goto L8011aee;} // vldr s12, [pc, #0x8c]
L8011aee: {TRACE(0x8011aee);f[13]=(f[8]/f[9]);goto L8011af2;} // vdiv.f32 s13, s8, s9
L8011af2: {TRACE(0x8011af2);{uint32_t ad=r[0]+(36);r[3]=read<uint32_t>(ad);}goto L8011af4;} // ldr r3, [r0, #0x24]
L8011af4: {TRACE(0x8011af4);{uint32_t ad=r[0]+(44);write<uint8_t>(ad,r[2]);}goto L8011af8;} // strb.w r2, [r0, #0x2c]
L8011af8: {TRACE(0x8011af8);{uint32_t ad=134290172u+(128);s[11]=read<uint32_t>(ad);}goto L8011afc;} // vldr s11, [pc, #0x80]
L8011afc: {TRACE(0x8011afc);r[6] = r[3];goto L8011afe;} // mov r6, r3
L8011afe: {TRACE(0x8011afe);f[14]=float(int32_t(s[14]));goto L8011b02;} // vcvt.f32.s32 s14, s14
L8011b02: {TRACE(0x8011b02);f[15]=surfaceFma(f[10],f[14],f[15]);goto L8011b06;} // vfma.f32 s15, s10, s14
L8011b06: {TRACE(0x8011b06);s[15]=cvts(f[15]);goto L8011b0a;} // vcvt.s32.f32 s15, s15
L8011b0a: {TRACE(0x8011b0a);f[14]=float(int32_t(s[15]));goto L8011b0e;} // vcvt.f32.s32 s14, s15
L8011b0e: {TRACE(0x8011b0e);{uint32_t ad=r[4]+(28);write<uint32_t>(ad,s[15]);}goto L8011b12;} // vstr s15, [r4, #0x1c]
L8011b12: {TRACE(0x8011b12);r[5]=s[15];goto L8011b16;} // vmov r5, s15
L8011b16: {TRACE(0x8011b16);f[15]=f[12];goto L8011b1a;} // vmov.f32 s15, s12
L8011b1a: {TRACE(0x8011b1a);f[15]=surfaceFma(f[14],f[11],f[15]);goto L8011b1e;} // vfma.f32 s15, s14, s11
L8011b1e: {TRACE(0x8011b1e);f[15]=(f[13]*f[15]);goto L8011b22;} // vmul.f32 s15, s13, s15
L8011b22: {TRACE(0x8011b22);{uint32_t ad=r[0]+(20);write<uint32_t>(ad,s[15]);}goto L8011b26;} // vstr s15, [r0, #0x14]
L8011b26: {TRACE(0x8011b26);if(r[5]==0) goto L8011b5c;goto L8011b28;} // cbz r5, #0x8011b5c
L8011b28: {TRACE(0x8011b28);f[18]=2.0f;goto L8011b2c;} // vmov.f32 s18, #2.000000e+00
L8011b2c: {TRACE(0x8011b2c);{uint32_t ad=134290224u+(80);s[16]=read<uint32_t>(ad);}goto L8011b30;} // vldr s16, [pc, #0x50]
L8011b30: {TRACE(0x8011b30);f[17]=-1.0f;return 0x8011b34u;} // vmov.f32 s17, #-1.000000e+00
L8011b5c: {TRACE(0x8011b5c);{uint32_t ad=r[0]+(24);write<uint32_t>(ad,r[5]);}goto L8011b5e;} // str r5, [r0, #0x18]
L8011b5e: {TRACE(0x8011b5e);return 0x8011a00u;} // b #0x8011a00
L8011b84: {TRACE(0x8011b84);r[3] = nz(0u);goto L8011b86;} // movs r3, #0
L8011b86: {TRACE(0x8011b86);{uint32_t ad=134290312u+(8);r[2]=read<uint32_t>(ad);}goto L8011b88;} // ldr r2, [pc, #8]
L8011b88: {TRACE(0x8011b88);{uint32_t ad=r[0]+(4);write<uint32_t>(ad,r[3]);}goto L8011b8a;} // str r3, [r0, #4]
L8011b8a: {TRACE(0x8011b8a);{uint32_t ad=r[0];write<uint32_t>(ad,r[3]);}goto L8011b8c;} // str r3, [r0]
L8011b8c: {TRACE(0x8011b8c);{uint32_t ad=r[0]+(8);write<uint32_t>(ad,r[2]);}goto L8011b8e;} // str r2, [r0, #8]
L8011b8e: {TRACE(0x8011b8e);entry=r[14]; return entry;} // bx lr
L8011bc0: {TRACE(0x8011bc0);r[13]-=16;write<uint32_t>(r[13]+0,r[3]);write<uint32_t>(r[13]+4,r[4]);write<uint32_t>(r[13]+8,r[5]);write<uint32_t>(r[13]+12,r[14]);goto L8011bc2;} // push {r3, r4, r5, lr}
L8011bc2: {TRACE(0x8011bc2);r[4]=s[0];goto L8011bc6;} // vmov r4, s0
L8011bc6: {TRACE(0x8011bc6);r[3] = (r[4]>>20u)&2047u;goto L8011bca;} // ubfx r3, r4, #0x14, #0xb
L8011bca: {TRACE(0x8011bca);sub(r[3],1012u);goto L8011bce;} // cmp.w r3, #0x3f4
L8011bce: {TRACE(0x8011bce);d[7]=double(f[0]);goto L8011bd2;} // vcvt.f64.f32 d7, s0
L8011bd2: {TRACE(0x8011bd2);if(c) goto L8011c12;goto L8011bd4;} // bhs #0x8011c12
L8011bd4: {TRACE(0x8011bd4);d[7]=(d[7]*d[7]);goto L8011bd8;} // vmul.f64 d7, d7, d7
L8011bd8: {TRACE(0x8011bd8);sub(r[3],920u);goto L8011bdc;} // cmp.w r3, #0x398
L8011bdc: {TRACE(0x8011bdc);if(!c) goto L8011cbe;goto L8011bde;} // blo #0x8011cbe
L8011bde: {TRACE(0x8011bde);d[1]=(d[7]*d[7]);goto L8011be2;} // vmul.f64 d1, d7, d7
L8011be2: {TRACE(0x8011be2);{uint32_t ad=134290404u+(396);r[3]=read<uint32_t>(ad);}goto L8011be4;} // ldr r3, [pc, #0x18c]
L8011be4: {TRACE(0x8011be4);{uint32_t ad=r[3]+(80);q[2]=read<uint64_t>(ad);}goto L8011be8;} // vldr d2, [r3, #0x50]
L8011be8: {TRACE(0x8011be8);{uint32_t ad=r[3]+(72);q[5]=read<uint64_t>(ad);}goto L8011bec;} // vldr d5, [r3, #0x48]
L8011bec: {TRACE(0x8011bec);{uint32_t ad=r[3]+(56);q[3]=read<uint64_t>(ad);}goto L8011bf0;} // vldr d3, [r3, #0x38]
L8011bf0: {TRACE(0x8011bf0);d[5]=surfaceFma(d[7],d[2],d[5]);goto L8011bf4;} // vfma.f64 d5, d7, d2
L8011bf4: {TRACE(0x8011bf4);{uint32_t ad=r[3]+(48);q[0]=read<uint64_t>(ad);}goto L8011bf8;} // vldr d0, [r3, #0x30]
L8011bf8: {TRACE(0x8011bf8);{uint32_t ad=r[3]+(64);q[4]=read<uint64_t>(ad);}goto L8011bfc;} // vldr d4, [r3, #0x40]
L8011bfc: {TRACE(0x8011bfc);d[0]=surfaceFma(d[7],d[3],d[0]);goto L8011c00;} // vfma.f64 d0, d7, d3
L8011c00: {TRACE(0x8011c00);d[7]=(d[7]*d[1]);goto L8011c04;} // vmul.f64 d7, d7, d1
L8011c04: {TRACE(0x8011c04);d[0]=surfaceFma(d[1],d[4],d[0]);goto L8011c08;} // vfma.f64 d0, d1, d4
L8011c08: {TRACE(0x8011c08);d[0]=surfaceFma(d[5],d[7],d[0]);goto L8011c0c;} // vfma.f64 d0, d5, d7
L8011c0c: {TRACE(0x8011c0c);f[0]=float(d[0]);goto L8011c10;} // vcvt.f32.f64 s0, d0
L8011c10: {TRACE(0x8011c10);r[3]=read<uint32_t>(r[13]+0);r[4]=read<uint32_t>(r[13]+4);r[5]=read<uint32_t>(r[13]+8);r[15]=read<uint32_t>(r[13]+12);r[13]+=16;entry=r[15];return entry;} // pop {r3, r4, r5, pc}
L8011c12: {TRACE(0x8011c12);r[2] = 1070u;goto L8011c16;} // movw r2, #0x42e
L8011c16: {TRACE(0x8011c16);sub(r[3],r[2]);goto L8011c18;} // cmp r3, r2
L8011c18: {TRACE(0x8011c18);if((c&&!z)) goto L8011cc4;goto L8011c1a;} // bhi #0x8011cc4
L8011c1a: {TRACE(0x8011c1a);{uint32_t ad=134290460u+(340);r[1]=read<uint32_t>(ad);}goto L8011c1c;} // ldr r1, [pc, #0x154]
L8011c1c: {TRACE(0x8011c1c);{uint32_t ad=r[1]+(32);q[6]=read<uint64_t>(ad);}goto L8011c20;} // vldr d6, [r1, #0x20]
L8011c20: {TRACE(0x8011c20);d[6]=(d[7]*d[6]);goto L8011c24;} // vmul.f64 d6, d7, d6
L8011c24: {TRACE(0x8011c24);s[13]=cvts(d[6]);goto L8011c28;} // vcvt.s32.f64 s13, d6
L8011c28: {TRACE(0x8011c28);{uint32_t ad=r[1]+(40);q[5]=read<uint64_t>(ad);}goto L8011c2c;} // vldr d5, [r1, #0x28]
L8011c2c: {TRACE(0x8011c2c);r[3]=s[13];goto L8011c30;} // vmov r3, s13
L8011c30: {TRACE(0x8011c30);r[3] = (r[3]+8388608u);goto L8011c34;} // add.w r3, r3, #0x800000
L8011c34: {TRACE(0x8011c34);if((24u)!=0)c=(24u<=32)?((r[3]>>((24u)-1))&1):(r[3]>>31);r[3] = nz(asr(r[3],24u));goto L8011c36;} // asrs r3, r3, #0x18
L8011c36: {TRACE(0x8011c36);nz((r[3]&2u));goto L8011c3a;} // tst.w r3, #2
L8011c3a: {TRACE(0x8011c3a);s[13]=r[3];goto L8011c3e;} // vmov s13, r3
L8011c3e: {TRACE(0x8011c3e);r[2] = (r[1]+112u);goto L8011c42;} // add.w r2, r1, #0x70
L8011c42: {TRACE(0x8011c42);goto L8011c44;} // it eq
L8011c44: {if(z){TRACE(0x8011c44);r[2] = r[1];}goto L8011c46;} // mov r2, r1
L8011c46: {TRACE(0x8011c46);if((31u)!=0)c=(31u<=32)?((r[3]>>(32-(31u)))&1):false;r[0] = nz(lsl(r[3],31u));goto L8011c48;} // lsls r0, r3, #0x1f
L8011c48: {TRACE(0x8011c48);d[6]=double(int32_t(s[13]));goto L8011c4c;} // vcvt.f64.s32 d6, s13
L8011c4c: {TRACE(0x8011c4c);d[7]=surfaceFma(-d[6],d[5],d[7]);goto L8011c50;} // vfms.f64 d7, d6, d5
L8011c50: {TRACE(0x8011c50);d[6]=(d[7]*d[7]);goto L8011c54;} // vmul.f64 d6, d7, d7
L8011c54: {TRACE(0x8011c54);if(!n) goto L8011c8c;goto L8011c56;} // bpl #0x8011c8c
L8011c56: {TRACE(0x8011c56);r[3] = (r[3]&3u);goto L8011c5a;} // and r3, r3, #3
L8011c5a: {TRACE(0x8011c5a);r[3] = (r[1]+lsl(r[3],3));goto L8011c5e;} // add.w r3, r1, r3, lsl #3
L8011c5e: {TRACE(0x8011c5e);{uint32_t ad=r[3];q[2]=read<uint64_t>(ad);}goto L8011c62;} // vldr d2, [r3]
L8011c62: {TRACE(0x8011c62);{uint32_t ad=r[2]+(104);q[4]=read<uint64_t>(ad);}goto L8011c66;} // vldr d4, [r2, #0x68]
L8011c66: {TRACE(0x8011c66);{uint32_t ad=r[2]+(96);q[5]=read<uint64_t>(ad);}goto L8011c6a;} // vldr d5, [r2, #0x60]
L8011c6a: {TRACE(0x8011c6a);{uint32_t ad=r[2]+(88);q[3]=read<uint64_t>(ad);}goto L8011c6e;} // vldr d3, [r2, #0x58]
L8011c6e: {TRACE(0x8011c6e);d[5]=surfaceFma(d[6],d[4],d[5]);goto L8011c72;} // vfma.f64 d5, d6, d4
L8011c72: {TRACE(0x8011c72);d[7]=(d[7]*d[2]);goto L8011c76;} // vmul.f64 d7, d7, d2
L8011c76: {TRACE(0x8011c76);d[4]=(d[7]*d[6]);goto L8011c7a;} // vmul.f64 d4, d7, d6
L8011c7a: {TRACE(0x8011c7a);d[6]=(d[6]*d[4]);goto L8011c7e;} // vmul.f64 d6, d6, d4
L8011c7e: {TRACE(0x8011c7e);d[7]=surfaceFma(d[4],d[3],d[7]);goto L8011c82;} // vfma.f64 d7, d4, d3
L8011c82: {TRACE(0x8011c82);d[7]=surfaceFma(d[5],d[6],d[7]);goto L8011c86;} // vfma.f64 d7, d5, d6
L8011c86: {TRACE(0x8011c86);f[0]=float(d[7]);goto L8011c8a;} // vcvt.f32.f64 s0, d7
L8011c8a: {TRACE(0x8011c8a);r[3]=read<uint32_t>(r[13]+0);r[4]=read<uint32_t>(r[13]+4);r[5]=read<uint32_t>(r[13]+8);r[15]=read<uint32_t>(r[13]+12);r[13]+=16;entry=r[15];return entry;} // pop {r3, r4, r5, pc}
L8011c8c: {TRACE(0x8011c8c);{uint32_t ad=r[2]+(80);q[2]=read<uint64_t>(ad);}goto L8011c90;} // vldr d2, [r2, #0x50]
L8011c90: {TRACE(0x8011c90);{uint32_t ad=r[2]+(72);q[7]=read<uint64_t>(ad);}goto L8011c94;} // vldr d7, [r2, #0x48]
L8011c94: {TRACE(0x8011c94);{uint32_t ad=r[2]+(56);q[3]=read<uint64_t>(ad);}goto L8011c98;} // vldr d3, [r2, #0x38]
L8011c98: {TRACE(0x8011c98);{uint32_t ad=r[2]+(48);q[0]=read<uint64_t>(ad);}goto L8011c9c;} // vldr d0, [r2, #0x30]
L8011c9c: {TRACE(0x8011c9c);{uint32_t ad=r[2]+(64);q[4]=read<uint64_t>(ad);}goto L8011ca0;} // vldr d4, [r2, #0x40]
L8011ca0: {TRACE(0x8011ca0);d[5]=(d[6]*d[6]);goto L8011ca4;} // vmul.f64 d5, d6, d6
L8011ca4: {TRACE(0x8011ca4);d[7]=surfaceFma(d[6],d[2],d[7]);goto L8011ca8;} // vfma.f64 d7, d6, d2
L8011ca8: {TRACE(0x8011ca8);d[0]=surfaceFma(d[6],d[3],d[0]);goto L8011cac;} // vfma.f64 d0, d6, d3
L8011cac: {TRACE(0x8011cac);d[6]=(d[6]*d[5]);goto L8011cb0;} // vmul.f64 d6, d6, d5
L8011cb0: {TRACE(0x8011cb0);d[0]=surfaceFma(d[5],d[4],d[0]);goto L8011cb4;} // vfma.f64 d0, d5, d4
L8011cb4: {TRACE(0x8011cb4);d[0]=surfaceFma(d[7],d[6],d[0]);goto L8011cb8;} // vfma.f64 d0, d7, d6
L8011cb8: {TRACE(0x8011cb8);f[0]=float(d[0]);goto L8011cbc;} // vcvt.f32.f64 s0, d0
L8011cbc: {TRACE(0x8011cbc);r[3]=read<uint32_t>(r[13]+0);r[4]=read<uint32_t>(r[13]+4);r[5]=read<uint32_t>(r[13]+8);r[15]=read<uint32_t>(r[13]+12);r[13]+=16;entry=r[15];return entry;} // pop {r3, r4, r5, pc}
L8011cbe: {TRACE(0x8011cbe);f[0]=1.0f;goto L8011cc2;} // vmov.f32 s0, #1.000000e+00
L8011cc2: {TRACE(0x8011cc2);r[3]=read<uint32_t>(r[13]+0);r[4]=read<uint32_t>(r[13]+4);r[5]=read<uint32_t>(r[13]+8);r[15]=read<uint32_t>(r[13]+12);r[13]+=16;entry=r[15];return entry;} // pop {r3, r4, r5, pc}
L8011cc4: {TRACE(0x8011cc4);sub(r[3],2040u);goto L8011cc8;} // cmp.w r3, #0x7f8
L8011cc8: {TRACE(0x8011cc8);if(c) goto L8011d46;goto L8011cca;} // bhs #0x8011d46
L8011cca: {TRACE(0x8011cca);{uint32_t ad=134290636u+(168);r[3]=read<uint32_t>(ad);}goto L8011ccc;} // ldr r3, [pc, #0xa8]
L8011ccc: {TRACE(0x8011ccc);r[2] = (r[4]>>26u)&15u;goto L8011cd0;} // ubfx r2, r4, #0x1a, #4
L8011cd0: {TRACE(0x8011cd0);r[1] = (r[3]+lsl(r[2],2));goto L8011cd4;} // add.w r1, r3, r2, lsl #2
L8011cd4: {TRACE(0x8011cd4);{uint32_t ad=r[3]+r[2]*4;r[2]=read<uint32_t>(ad);}goto L8011cd8;} // ldr.w r2, [r3, r2, lsl #2]
L8011cd8: {TRACE(0x8011cd8);{uint32_t ad=r[1]+(16);r[5]=read<uint32_t>(ad);}goto L8011cda;} // ldr r5, [r1, #0x10]
L8011cda: {TRACE(0x8011cda);r[3] = (r[4]>>0u)&8388607u;goto L8011cde;} // ubfx r3, r4, #0, #0x17
L8011cde: {TRACE(0x8011cde);r[0] = (r[4]>>23u)&7u;goto L8011ce2;} // ubfx r0, r4, #0x17, #3
L8011ce2: {TRACE(0x8011ce2);r[3] = (r[3]|8388608u);goto L8011ce6;} // orr r3, r3, #0x800000
L8011ce6: {TRACE(0x8011ce6);if((r[0])!=0)c=(r[0]<=32)?((r[3]>>(32-(r[0])))&1):false;r[3] = nz(lsl(r[3],r[0]));goto L8011ce8;} // lsls r3, r0
L8011ce8: {TRACE(0x8011ce8);{uint32_t ad=r[1]+(32);r[0]=read<uint32_t>(ad);}goto L8011cea;} // ldr r0, [r1, #0x20]
L8011cea: {TRACE(0x8011cea);r[2] = (r[3]*r[2]);goto L8011cee;} // mul r2, r3, r2
L8011cee: {TRACE(0x8011cee);{uint64_t t=surfaceMulWide(r[3], r[0]);r[1]=uint32_t(t);r[0]=uint32_t(t>>32);}goto L8011cf2;} // umull r1, r0, r3, r0
L8011cf2: {TRACE(0x8011cf2);{uint64_t t=surfaceMulWide(r[3], r[5])+(uint64_t(r[2])<<32)+r[0];r[0]=uint32_t(t);r[2]=uint32_t(t>>32);}goto L8011cf6;} // umlal r0, r2, r3, r5
L8011cf6: {TRACE(0x8011cf6);r[1] = (r[2]+536870912u);goto L8011cfa;} // add.w r1, r2, #0x20000000
L8011cfa: {TRACE(0x8011cfa);if((30u)!=0)c=(30u<=32)?((r[1]>>((30u)-1))&1):false;r[5] = nz(lsr(r[1],30u));goto L8011cfc;} // lsrs r5, r1, #0x1e
L8011cfc: {TRACE(0x8011cfc);r[1] = (r[1]&3221225472u);goto L8011d00;} // and r1, r1, #0xc0000000
L8011d00: {TRACE(0x8011d00);r[1] = sub(r[2],r[1]);goto L8011d02;} // subs r1, r2, r1
L8011d02: {TRACE(0x8011d02);r[14]=0x8011d07u; return 0x800069cu;} // bl #0x800069c
L8011d06: {TRACE(0x8011d06);{uint32_t ad=134290696u+(112);r[3]=read<uint32_t>(ad);}goto L8011d08;} // ldr r3, [pc, #0x70]
L8011d08: {TRACE(0x8011d08);{uint32_t ad=134290700u+(92);q[7]=read<uint64_t>(ad);}goto L8011d0c;} // vldr d7, [pc, #0x5c]
L8011d0c: {TRACE(0x8011d0c);r[4] = (r[5]+lsr(r[4],31));goto L8011d10;} // add.w r4, r5, r4, lsr #31
L8011d10: {TRACE(0x8011d10);q[6]=uint64_t(r[0])|(uint64_t(r[1])<<32);goto L8011d14;} // vmov d6, r0, r1
L8011d14: {TRACE(0x8011d14);nz((r[4]&2u));goto L8011d18;} // tst.w r4, #2
L8011d18: {TRACE(0x8011d18);r[2] = (r[3]-112u);goto L8011d1c;} // sub.w r2, r3, #0x70
L8011d1c: {TRACE(0x8011d1c);goto L8011d1e;} // it eq
L8011d1e: {if(z){TRACE(0x8011d1e);r[3] = r[2];}goto L8011d20;} // mov r3, r2
L8011d20: {TRACE(0x8011d20);if((31u)!=0)c=(31u<=32)?((r[5]>>(32-(31u)))&1):false;r[1] = nz(lsl(r[5],31u));goto L8011d22;} // lsls r1, r5, #0x1f
L8011d22: {TRACE(0x8011d22);d[7]=(d[6]*d[7]);goto L8011d26;} // vmul.f64 d7, d6, d7
L8011d26: {TRACE(0x8011d26);d[6]=(d[7]*d[7]);goto L8011d2a;} // vmul.f64 d6, d7, d7
L8011d2a: {TRACE(0x8011d2a);if(!n) goto L8011d4e;goto L8011d2c;} // bpl #0x8011d4e
L8011d2c: {TRACE(0x8011d2c);r[4] = (r[4]&3u);goto L8011d30;} // and r4, r4, #3
L8011d30: {TRACE(0x8011d30);r[4] = (r[2]+lsl(r[4],3));goto L8011d34;} // add.w r4, r2, r4, lsl #3
L8011d34: {TRACE(0x8011d34);{uint32_t ad=r[4];q[2]=read<uint64_t>(ad);}goto L8011d38;} // vldr d2, [r4]
L8011d38: {TRACE(0x8011d38);{uint32_t ad=r[3]+(104);q[4]=read<uint64_t>(ad);}goto L8011d3c;} // vldr d4, [r3, #0x68]
L8011d3c: {TRACE(0x8011d3c);{uint32_t ad=r[3]+(96);q[5]=read<uint64_t>(ad);}goto L8011d40;} // vldr d5, [r3, #0x60]
L8011d40: {TRACE(0x8011d40);{uint32_t ad=r[3]+(88);q[3]=read<uint64_t>(ad);}goto L8011d44;} // vldr d3, [r3, #0x58]
L8011d44: {TRACE(0x8011d44);goto L8011c6e;} // b #0x8011c6e
L8011d46: {TRACE(0x8011d46);r[3]=read<uint32_t>(r[13]+0);r[4]=read<uint32_t>(r[13]+4);r[5]=read<uint32_t>(r[13]+8);r[14]=read<uint32_t>(r[13]+12);r[13]+=16;goto L8011d4a;} // pop.w {r3, r4, r5, lr}
L8011d4a: {TRACE(0x8011d4a);goto L8011dfc;} // b.w #0x8011dfc
L8011d4e: {TRACE(0x8011d4e);{uint32_t ad=r[3]+(80);q[2]=read<uint64_t>(ad);}goto L8011d52;} // vldr d2, [r3, #0x50]
L8011d52: {TRACE(0x8011d52);{uint32_t ad=r[3]+(72);q[7]=read<uint64_t>(ad);}goto L8011d56;} // vldr d7, [r3, #0x48]
L8011d56: {TRACE(0x8011d56);{uint32_t ad=r[3]+(56);q[3]=read<uint64_t>(ad);}goto L8011d5a;} // vldr d3, [r3, #0x38]
L8011d5a: {TRACE(0x8011d5a);{uint32_t ad=r[3]+(48);q[0]=read<uint64_t>(ad);}goto L8011d5e;} // vldr d0, [r3, #0x30]
L8011d5e: {TRACE(0x8011d5e);{uint32_t ad=r[3]+(64);q[4]=read<uint64_t>(ad);}goto L8011d62;} // vldr d4, [r3, #0x40]
L8011d62: {TRACE(0x8011d62);goto L8011ca0;} // b #0x8011ca0
L8011d7c: {TRACE(0x8011d7c);r[13]-=8;write<uint32_t>(r[13]+0,r[4]);write<uint32_t>(r[13]+4,r[14]);goto L8011d7e;} // push {r4, lr}
L8011d7e: {TRACE(0x8011d7e);r[13] = (r[13]-8u);goto L8011d80;} // sub sp, #8
L8011d80: {TRACE(0x8011d80);{uint32_t ad=r[13]+(4);write<uint32_t>(ad,s[0]);}goto L8011d84;} // vstr s0, [sp, #4]
L8011d84: {TRACE(0x8011d84);r[4] = r[0];goto L8011d86;} // mov r4, r0
L8011d86: {TRACE(0x8011d86);r[14]=0x8011d8bu; return 0x8012744u;} // bl #0x8012744
L8011d8a: {TRACE(0x8011d8a);{uint32_t ad=r[13]+(4);s[0]=read<uint32_t>(ad);}goto L8011d8e;} // vldr s0, [sp, #4]
L8011d8e: {TRACE(0x8011d8e);{uint32_t ad=r[0];write<uint32_t>(ad,r[4]);}goto L8011d90;} // str r4, [r0]
L8011d90: {TRACE(0x8011d90);r[13] = (r[13]+8u);goto L8011d92;} // add sp, #8
L8011d92: {TRACE(0x8011d92);r[4]=read<uint32_t>(r[13]+0);r[15]=read<uint32_t>(r[13]+4);r[13]+=8;entry=r[15];return entry;} // pop {r4, pc}
L8011d94: {TRACE(0x8011d94);if(r[0]==0) goto L8011da4;goto L8011d96;} // cbz r0, #0x8011da4
L8011d96: {TRACE(0x8011d96);f[15]=-f[0];goto L8011d9a;} // vneg.f32 s15, s0
L8011d9a: {TRACE(0x8011d9a);f[0]=(f[15]*f[0]);goto L8011d9e;} // vmul.f32 s0, s15, s0
L8011d9e: {TRACE(0x8011d9e);r[0] = nz(34u);goto L8011da0;} // movs r0, #0x22
L8011da0: {TRACE(0x8011da0);goto L8011d7c;} // b.w #0x8011d7c
L8011da4: {TRACE(0x8011da4);f[15]=f[0];goto L8011da8;} // vmov.f32 s15, s0
L8011da8: {TRACE(0x8011da8);f[0]=(f[15]*f[0]);goto L8011dac;} // vmul.f32 s0, s15, s0
L8011dac: {TRACE(0x8011dac);r[0] = nz(34u);goto L8011dae;} // movs r0, #0x22
L8011dae: {TRACE(0x8011dae);goto L8011d7c;} // b.w #0x8011d7c
L8011db4: {TRACE(0x8011db4);{uint32_t ad=134290872u+(4);s[0]=read<uint32_t>(ad);}goto L8011db8;} // vldr s0, [pc, #4]
L8011db8: {TRACE(0x8011db8);goto L8011d94;} // b.w #0x8011d94
L8011dc0: {TRACE(0x8011dc0);{uint32_t ad=134290884u+(4);s[0]=read<uint32_t>(ad);}goto L8011dc4;} // vldr s0, [pc, #4]
L8011dc4: {TRACE(0x8011dc4);goto L8011d94;} // b.w #0x8011d94
L8011dcc: {TRACE(0x8011dcc);{uint32_t ad=134290896u+(4);s[0]=read<uint32_t>(ad);}goto L8011dd0;} // vldr s0, [pc, #4]
L8011dd0: {TRACE(0x8011dd0);goto L8011d94;} // b.w #0x8011d94
L8011dfc: {TRACE(0x8011dfc);f[15]=(f[0]-f[0]);goto L8011e00;} // vsub.f32 s15, s0, s0
L8011e00: {TRACE(0x8011e00);cmpfp(f[0],f[0]);return 0x8011e04u;} // vcmp.f32 s0, s0
}
