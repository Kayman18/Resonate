#include "../NativeState.h"

// Generated Surface v1.2.4 translation from Resonate v0.59.
// FM-1 port replaces standard library wrappers and exception exits.
#ifdef NATIVE_TRACE
void nativeTrace(SurfaceState&,uint32_t);
#define TRACE(a) nativeTrace(*this,a);
#else
#define TRACE(a)
#endif
uint32_t SurfaceState::part09(uint32_t entry) {
    switch (entry) {
    case 0x8011e04u: goto L8011e04;
    case 0x8011e1cu: goto L8011e1c;
    case 0x8012228u: goto L8012228;
    case 0x801227au: goto L801227a;
    case 0x8012282u: goto L8012282;
    case 0x80122beu: goto L80122be;
    case 0x80122cau: goto L80122ca;
    case 0x801231au: goto L801231a;
    case 0x801231eu: goto L801231e;
    case 0x8012334u: goto L8012334;
    case 0x8012342u: goto L8012342;
    case 0x801236eu: goto L801236e;
    case 0x8012418u: goto L8012418;
    case 0x8012428u: goto L8012428;
    case 0x801246cu: goto L801246c;
    case 0x8012478u: goto L8012478;
    case 0x801248cu: goto L801248c;
    case 0x8012744u: goto L8012744;
    case 0x80127e8u: goto L80127e8;
    default: fault = true; return 0;
    }
L8011e04: {TRACE(0x8011e04);f[14]=(f[15]/f[15]);goto L8011e08;} // vdiv.f32 s14, s15, s15
L8011e08: {TRACE(0x8011e08);n=fn;z=fz;c=fc;v=fv;goto L8011e0c;} // vmrs apsr_nzcv, fpscr
L8011e0c: {TRACE(0x8011e0c);f[0]=f[14];goto L8011e10;} // vmov.f32 s0, s14
L8011e10: {TRACE(0x8011e10);if(v) goto L8011e18;goto L8011e12;} // bvs #0x8011e18
L8011e12: {TRACE(0x8011e12);r[0] = nz(33u);goto L8011e14;} // movs r0, #0x21
L8011e14: {TRACE(0x8011e14);return 0x8011d7cu;} // b.w #0x8011d7c
L8011e18: {TRACE(0x8011e18);entry=r[14]; return entry;} // bx lr
L8011e1c: {TRACE(0x8011e1c);r[3]=s[0];goto L8011e20;} // vmov r3, s0
L8011e20: {TRACE(0x8011e20);r[1] = 1066u;goto L8011e24;} // movw r1, #0x42a
L8011e24: {TRACE(0x8011e24);r[2] = (r[3]>>20u)&2047u;goto L8011e28;} // ubfx r2, r3, #0x14, #0xb
L8011e28: {TRACE(0x8011e28);sub(r[2],r[1]);goto L8011e2a;} // cmp r2, r1
L8011e2a: {TRACE(0x8011e2a);d[3]=double(f[0]);goto L8011e2e;} // vcvt.f64.f32 d3, s0
L8011e2e: {TRACE(0x8011e2e);if((c&&!z)) goto L8011e96;goto L8011e30;} // bhi #0x8011e96
L8011e30: {TRACE(0x8011e30);d[0]=1.0;goto L8011e34;} // vmov.f64 d0, #1.000000e+00
L8011e34: {TRACE(0x8011e34);{uint32_t ad=134291000u+(180);r[3]=read<uint32_t>(ad);}goto L8011e36;} // ldr r3, [pc, #0xb4]
L8011e36: {TRACE(0x8011e36);{uint32_t ad=r[3]+(296);q[2]=read<uint64_t>(ad);}goto L8011e3a;} // vldr d2, [r3, #0x128]
L8011e3a: {TRACE(0x8011e3a);{uint32_t ad=r[3]+(288);q[1]=read<uint64_t>(ad);}goto L8011e3e;} // vldr d1, [r3, #0x120]
L8011e3e: {TRACE(0x8011e3e);d[7]=d[1];goto L8011e42;} // vmov.f64 d7, d1
L8011e42: {TRACE(0x8011e42);d[7]=surfaceFma(d[2],d[3],d[7]);goto L8011e46;} // vfma.f64 d7, d2, d3
L8011e46: {TRACE(0x8011e46);r[0]=s[14];goto L8011e4a;} // vmov r0, s14
L8011e4a: {TRACE(0x8011e4a);d[7]=(d[7]-d[1]);goto L8011e4e;} // vsub.f64 d7, d7, d1
L8011e4e: {TRACE(0x8011e4e);r[2] = (r[0]&31u);goto L8011e52;} // and r2, r0, #0x1f
L8011e52: {TRACE(0x8011e52);r[1] = (r[3]+lsl(r[2],3));goto L8011e56;} // add.w r1, r3, r2, lsl #3
L8011e56: {TRACE(0x8011e56);r[13]-=8;write<uint32_t>(r[13]+0,r[4]);write<uint32_t>(r[13]+4,r[5]);goto L8011e58;} // push {r4, r5}
L8011e58: {TRACE(0x8011e58);d[7]=surfaceFma(d[2],d[3],-d[7]);goto L8011e5c;} // vfnms.f64 d7, d2, d3
L8011e5c: {TRACE(0x8011e5c);{uint32_t ad=r[3]+(304);q[4]=read<uint64_t>(ad);}goto L8011e60;} // vldr d4, [r3, #0x130]
L8011e60: {TRACE(0x8011e60);{uint32_t ad=r[3]+r[2]*8;r[4]=read<uint32_t>(ad);}goto L8011e64;} // ldr.w r4, [r3, r2, lsl #3]
L8011e64: {TRACE(0x8011e64);{uint32_t ad=r[1]+(4);r[5]=read<uint32_t>(ad);}goto L8011e66;} // ldr r5, [r1, #4]
L8011e66: {TRACE(0x8011e66);{uint32_t ad=r[3]+(312);q[6]=read<uint64_t>(ad);}goto L8011e6a;} // vldr d6, [r3, #0x138]
L8011e6a: {TRACE(0x8011e6a);{uint32_t ad=r[3]+(320);q[5]=read<uint64_t>(ad);}goto L8011e6e;} // vldr d5, [r3, #0x140]
L8011e6e: {TRACE(0x8011e6e);d[6]=surfaceFma(d[4],d[7],d[6]);goto L8011e72;} // vfma.f64 d6, d4, d7
L8011e72: {TRACE(0x8011e72);d[4]=(d[7]*d[7]);goto L8011e76;} // vmul.f64 d4, d7, d7
L8011e76: {TRACE(0x8011e76);r[1] = nz(0u);goto L8011e78;} // movs r1, #0
L8011e78: {TRACE(0x8011e78);r[2] = add(r[1],r[4]);goto L8011e7a;} // adds r2, r1, r4
L8011e7a: {TRACE(0x8011e7a);r[3] = (r[5]+lsl(r[0],15));goto L8011e7e;} // add.w r3, r5, r0, lsl #15
L8011e7e: {TRACE(0x8011e7e);d[0]=surfaceFma(d[5],d[7],d[0]);goto L8011e82;} // vfma.f64 d0, d5, d7
L8011e82: {TRACE(0x8011e82);q[7]=uint64_t(r[2])|(uint64_t(r[3])<<32);goto L8011e86;} // vmov d7, r2, r3
L8011e86: {TRACE(0x8011e86);d[0]=surfaceFma(d[6],d[4],d[0]);goto L8011e8a;} // vfma.f64 d0, d6, d4
L8011e8a: {TRACE(0x8011e8a);r[4]=read<uint32_t>(r[13]+0);r[5]=read<uint32_t>(r[13]+4);r[13]+=8;goto L8011e8c;} // pop {r4, r5}
L8011e8c: {TRACE(0x8011e8c);d[0]=(d[0]*d[7]);goto L8011e90;} // vmul.f64 d0, d0, d7
L8011e90: {TRACE(0x8011e90);f[0]=float(d[0]);goto L8011e94;} // vcvt.f32.f64 s0, d0
L8011e94: {TRACE(0x8011e94);entry=r[14]; return entry;} // bx lr
L8011e96: {TRACE(0x8011e96);add(r[3],8388608u);goto L8011e9a;} // cmn.w r3, #0x800000
L8011e9a: {TRACE(0x8011e9a);if(z) goto L8011ede;goto L8011e9c;} // beq #0x8011ede
L8011e9c: {TRACE(0x8011e9c);sub(r[2],2040u);goto L8011ea0;} // cmp.w r2, #0x7f8
L8011ea0: {TRACE(0x8011ea0);if(c) goto L8011ed8;goto L8011ea2;} // bhs #0x8011ed8
L8011ea2: {TRACE(0x8011ea2);{uint32_t ad=134291108u+(76);s[15]=read<uint32_t>(ad);}goto L8011ea6;} // vldr s15, [pc, #0x4c]
L8011ea6: {TRACE(0x8011ea6);cmpfp(f[0],f[15]);goto L8011eaa;} // vcmpe.f32 s0, s15
L8011eaa: {TRACE(0x8011eaa);n=fn;z=fz;c=fc;v=fv;goto L8011eae;} // vmrs apsr_nzcv, fpscr
L8011eae: {TRACE(0x8011eae);if((!z&&n==v)) goto L8011ed2;goto L8011eb0;} // bgt #0x8011ed2
L8011eb0: {TRACE(0x8011eb0);{uint32_t ad=134291124u+(64);s[15]=read<uint32_t>(ad);}goto L8011eb4;} // vldr s15, [pc, #0x40]
L8011eb4: {TRACE(0x8011eb4);cmpfp(f[0],f[15]);goto L8011eb8;} // vcmpe.f32 s0, s15
L8011eb8: {TRACE(0x8011eb8);n=fn;z=fz;c=fc;v=fv;goto L8011ebc;} // vmrs apsr_nzcv, fpscr
L8011ebc: {TRACE(0x8011ebc);if(n) goto L8011ee4;goto L8011ebe;} // bmi #0x8011ee4
L8011ebe: {TRACE(0x8011ebe);{uint32_t ad=134291136u+(56);s[15]=read<uint32_t>(ad);}goto L8011ec2;} // vldr s15, [pc, #0x38]
L8011ec2: {TRACE(0x8011ec2);cmpfp(f[0],f[15]);goto L8011ec6;} // vcmpe.f32 s0, s15
L8011ec6: {TRACE(0x8011ec6);n=fn;z=fz;c=fc;v=fv;goto L8011eca;} // vmrs apsr_nzcv, fpscr
L8011eca: {TRACE(0x8011eca);if(!n) goto L8011e30;goto L8011ecc;} // bpl #0x8011e30
L8011ecc: {TRACE(0x8011ecc);r[0] = nz(0u);goto L8011ece;} // movs r0, #0
L8011ece: {TRACE(0x8011ece);return 0x8011dc0u;} // b.w #0x8011dc0
L8011ed2: {TRACE(0x8011ed2);r[0] = nz(0u);goto L8011ed4;} // movs r0, #0
L8011ed4: {TRACE(0x8011ed4);return 0x8011dccu;} // b.w #0x8011dcc
L8011ed8: {TRACE(0x8011ed8);f[0]=(f[0]+f[0]);goto L8011edc;} // vadd.f32 s0, s0, s0
L8011edc: {TRACE(0x8011edc);entry=r[14]; return entry;} // bx lr
L8011ede: {TRACE(0x8011ede);{uint32_t ad=134291168u+(28);s[0]=read<uint32_t>(ad);}goto L8011ee2;} // vldr s0, [pc, #0x1c]
L8011ee2: {TRACE(0x8011ee2);entry=r[14]; return entry;} // bx lr
L8011ee4: {TRACE(0x8011ee4);r[0] = nz(0u);goto L8011ee6;} // movs r0, #0
L8011ee6: {TRACE(0x8011ee6);return 0x8011db4u;} // b.w #0x8011db4
L8012228: {TRACE(0x8012228);r[13]-=8;write<uint32_t>(r[13]+0,r[4]);write<uint32_t>(r[13]+4,r[14]);goto L801222a;} // push {r4, lr}
L801222a: {TRACE(0x801222a);r[13] = (r[13]-8u);goto L801222c;} // sub sp, #8
L801222c: {TRACE(0x801222c);{uint32_t ad=r[13]+(4);write<uint32_t>(ad,s[0]);}goto L8012230;} // vstr s0, [sp, #4]
L8012230: {TRACE(0x8012230);{uint32_t ad=r[13]+(4);r[4]=read<uint32_t>(ad);}goto L8012232;} // ldr r4, [sp, #4]
L8012232: {TRACE(0x8012232);r[3] = (r[4]&~2147483648u);goto L8012236;} // bic r3, r4, #0x80000000
L8012236: {TRACE(0x8012236);sub(r[3],2139095040u);goto L801223a;} // cmp.w r3, #0x7f800000
L801223a: {TRACE(0x801223a);if((n!=v)) goto L8012254;goto L801223c;} // blt #0x8012254
L801223c: {TRACE(0x801223c);sub(r[4],0u);goto L801223e;} // cmp r4, #0
L801223e: {TRACE(0x801223e);f[15]=1.0f;goto L8012242;} // vmov.f32 s15, #1.000000e+00
L8012242: {TRACE(0x8012242);if((n!=v)) goto L8012298;goto L8012244;} // blt #0x8012298
L8012244: {TRACE(0x8012244);f[14]=f[0];goto L8012248;} // vmov.f32 s14, s0
L8012248: {TRACE(0x8012248);f[0]=(f[15]/f[14]);goto L801224c;} // vdiv.f32 s0, s15, s14
L801224c: {TRACE(0x801224c);f[0]=(f[0]+f[15]);goto L8012250;} // vadd.f32 s0, s0, s15
L8012250: {TRACE(0x8012250);r[13] = (r[13]+8u);goto L8012252;} // add sp, #8
L8012252: {TRACE(0x8012252);r[4]=read<uint32_t>(r[13]+0);r[15]=read<uint32_t>(r[13]+4);r[13]+=8;entry=r[15];return entry;} // pop {r4, pc}
L8012254: {TRACE(0x8012254);{uint32_t ad=134292056u+(132);r[2]=read<uint32_t>(ad);}goto L8012256;} // ldr r2, [pc, #0x84]
L8012256: {TRACE(0x8012256);sub(r[3],r[2]);goto L8012258;} // cmp r3, r2
L8012258: {TRACE(0x8012258);if((z||n!=v)) goto L801226a;goto L801225a;} // ble #0x801226a
L801225a: {TRACE(0x801225a);f[0]=1.0f;goto L801225e;} // vmov.f32 s0, #1.000000e+00
L801225e: {TRACE(0x801225e);sub(r[4],0u);goto L8012260;} // cmp r4, #0
L8012260: {TRACE(0x8012260);goto L8012262;} // it lt
L8012262: {if((n!=v)){TRACE(0x8012262);f[0]=-f[0];}goto L8012266;} // vneg.f32 s0, s0
L8012266: {TRACE(0x8012266);r[13] = (r[13]+8u);goto L8012268;} // add sp, #8
L8012268: {TRACE(0x8012268);r[4]=read<uint32_t>(r[13]+0);r[15]=read<uint32_t>(r[13]+4);r[13]+=8;entry=r[15];return entry;} // pop {r4, pc}
L801226a: {TRACE(0x801226a);sub(r[3],603979776u);goto L801226e;} // cmp.w r3, #0x24000000
L801226e: {TRACE(0x801226e);if((n!=v)) goto L80122a8;goto L8012270;} // blt #0x80122a8
L8012270: {TRACE(0x8012270);sub(r[3],1065353216u);goto L8012274;} // cmp.w r3, #0x3f800000
L8012274: {TRACE(0x8012274);if((n!=v)) goto L80122ba;goto L8012276;} // blt #0x80122ba
L8012276: {TRACE(0x8012276);r[14]=0x801227bu; goto L8012718;} // bl #0x8012718
L801227a: {TRACE(0x801227a);f[0]=(f[0]+f[0]);goto L801227e;} // vadd.f32 s0, s0, s0
L801227e: {TRACE(0x801227e);r[14]=0x8012283u; goto L80124ac;} // bl #0x80124ac
L8012282: {TRACE(0x8012282);f[14]=2.0f;goto L8012286;} // vmov.f32 s14, #2.000000e+00
L8012286: {TRACE(0x8012286);f[0]=(f[0]+f[14]);goto L801228a;} // vadd.f32 s0, s0, s14
L801228a: {TRACE(0x801228a);f[15]=1.0f;goto L801228e;} // vmov.f32 s15, #1.000000e+00
L801228e: {TRACE(0x801228e);f[13]=(f[14]/f[0]);goto L8012292;} // vdiv.f32 s13, s14, s0
L8012292: {TRACE(0x8012292);f[0]=(f[15]-f[13]);goto L8012296;} // vsub.f32 s0, s15, s13
L8012296: {TRACE(0x8012296);goto L801225e;} // b #0x801225e
L8012298: {TRACE(0x8012298);{uint32_t ad=r[13]+(4);s[14]=read<uint32_t>(ad);}goto L801229c;} // vldr s14, [sp, #4]
L801229c: {TRACE(0x801229c);f[0]=(f[15]/f[14]);goto L80122a0;} // vdiv.f32 s0, s15, s14
L80122a0: {TRACE(0x80122a0);f[0]=(f[0]-f[15]);goto L80122a4;} // vsub.f32 s0, s0, s15
L80122a4: {TRACE(0x80122a4);r[13] = (r[13]+8u);goto L80122a6;} // add sp, #8
L80122a6: {TRACE(0x80122a6);r[4]=read<uint32_t>(r[13]+0);r[15]=read<uint32_t>(r[13]+4);r[13]+=8;entry=r[15];return entry;} // pop {r4, pc}
L80122a8: {TRACE(0x80122a8);{uint32_t ad=r[13]+(4);s[15]=read<uint32_t>(ad);}goto L80122ac;} // vldr s15, [sp, #4]
L80122ac: {TRACE(0x80122ac);f[0]=1.0f;goto L80122b0;} // vmov.f32 s0, #1.000000e+00
L80122b0: {TRACE(0x80122b0);f[0]=(f[15]+f[0]);goto L80122b4;} // vadd.f32 s0, s15, s0
L80122b4: {TRACE(0x80122b4);f[0]=(f[0]*f[15]);goto L80122b8;} // vmul.f32 s0, s0, s15
L80122b8: {TRACE(0x80122b8);goto L8012250;} // b #0x8012250
L80122ba: {TRACE(0x80122ba);r[14]=0x80122bfu; goto L8012718;} // bl #0x8012718
L80122be: {TRACE(0x80122be);f[15]=-2.0f;goto L80122c2;} // vmov.f32 s15, #-2.000000e+00
L80122c2: {TRACE(0x80122c2);f[0]=(f[0]*f[15]);goto L80122c6;} // vmul.f32 s0, s0, s15
L80122c6: {TRACE(0x80122c6);r[14]=0x80122cbu; goto L80124ac;} // bl #0x80124ac
L80122ca: {TRACE(0x80122ca);f[14]=2.0f;goto L80122ce;} // vmov.f32 s14, #2.000000e+00
L80122ce: {TRACE(0x80122ce);f[14]=(f[0]+f[14]);goto L80122d2;} // vadd.f32 s14, s0, s14
L80122d2: {TRACE(0x80122d2);f[15]=-f[0];goto L80122d6;} // vneg.f32 s15, s0
L80122d6: {TRACE(0x80122d6);f[0]=(f[15]/f[14]);goto L80122da;} // vdiv.f32 s0, s15, s14
L80122da: {TRACE(0x80122da);goto L801225e;} // b #0x801225e
L801231a: {TRACE(0x801231a);r[14]=0x801231fu; goto L8012744;} // bl #0x8012744
L801231e: {TRACE(0x801231e);f[0]=(f[17]/f[17]);goto L8012322;} // vdiv.f32 s0, s17, s17
L8012322: {TRACE(0x8012322);q[8]=read<uint64_t>(r[13]+0);r[13]+=8;goto L8012326;} // vpop {d8}
L8012326: {TRACE(0x8012326);r[3] = nz(33u);goto L8012328;} // movs r3, #0x21
L8012328: {TRACE(0x8012328);{uint32_t ad=r[0];write<uint32_t>(ad,r[3]);}goto L801232a;} // str r3, [r0]
L801232a: {TRACE(0x801232a);r[3]=read<uint32_t>(r[13]+0);r[15]=read<uint32_t>(r[13]+4);r[13]+=8;entry=r[15];return entry;} // pop {r3, pc}
L8012334: {TRACE(0x8012334);r[13]-=8;write<uint32_t>(r[13]+0,r[3]);write<uint32_t>(r[13]+4,r[14]);goto L8012336;} // push {r3, lr}
L8012336: {TRACE(0x8012336);r[13]-=8;write<uint64_t>(r[13]+0,q[8]);goto L801233a;} // vpush {d8}
L801233a: {TRACE(0x801233a);f[16]=f[0];goto L801233e;} // vmov.f32 s16, s0
L801233e: {TRACE(0x801233e);r[14]=0x8012343u; goto L80124a4;} // bl #0x80124a4
L8012342: {TRACE(0x8012342);{uint32_t ad=134292292u+(56);r[3]=read<uint32_t>(ad);}goto L8012344;} // ldr r3, [pc, #0x38]
L8012344: {TRACE(0x8012344);{uint32_t ad=r[3];r[3]=read<int8_t>(ad);}goto L8012348;} // ldrsb.w r3, [r3]
L8012348: {TRACE(0x8012348);r[3] = add(r[3],1u);goto L801234a;} // adds r3, #1
L801234a: {TRACE(0x801234a);if(z) goto L8012364;goto L801234c;} // beq #0x8012364
L801234c: {TRACE(0x801234c);cmpfp(f[16],f[16]);goto L8012350;} // vcmp.f32 s16, s16
L8012350: {TRACE(0x8012350);n=fn;z=fz;c=fc;v=fv;goto L8012354;} // vmrs apsr_nzcv, fpscr
L8012354: {TRACE(0x8012354);if(v) goto L8012364;goto L8012356;} // bvs #0x8012364
L8012356: {TRACE(0x8012356);{uint32_t ad=134292312u+(40);s[17]=read<uint32_t>(ad);}goto L801235a;} // vldr s17, [pc, #0x28]
L801235a: {TRACE(0x801235a);cmpfp(f[16],f[17]);goto L801235e;} // vcmpe.f32 s16, s17
L801235e: {TRACE(0x801235e);n=fn;z=fz;c=fc;v=fv;goto L8012362;} // vmrs apsr_nzcv, fpscr
L8012362: {TRACE(0x8012362);if(n) goto L801236a;goto L8012364;} // bmi #0x801236a
L8012364: {TRACE(0x8012364);q[8]=read<uint64_t>(r[13]+0);r[13]+=8;goto L8012368;} // vpop {d8}
L8012368: {TRACE(0x8012368);r[3]=read<uint32_t>(r[13]+0);r[15]=read<uint32_t>(r[13]+4);r[13]+=8;entry=r[15];return entry;} // pop {r3, pc}
L801236a: {TRACE(0x801236a);r[14]=0x801236fu; goto L8012744;} // bl #0x8012744
L801236e: {TRACE(0x801236e);f[0]=(f[17]/f[17]);goto L8012372;} // vdiv.f32 s0, s17, s17
L8012372: {TRACE(0x8012372);q[8]=read<uint64_t>(r[13]+0);r[13]+=8;goto L8012376;} // vpop {d8}
L8012376: {TRACE(0x8012376);r[3] = nz(33u);goto L8012378;} // movs r3, #0x21
L8012378: {TRACE(0x8012378);{uint32_t ad=r[0];write<uint32_t>(ad,r[3]);}goto L801237a;} // str r3, [r0]
L801237a: {TRACE(0x801237a);r[3]=read<uint32_t>(r[13]+0);r[15]=read<uint32_t>(r[13]+4);r[13]+=8;entry=r[15];return entry;} // pop {r3, pc}
L8012418: {TRACE(0x8012418);{uint32_t ad=r[13]+(4);s[15]=read<uint32_t>(ad);}goto L801241c;} // vldr s15, [sp, #4]
L801241c: {TRACE(0x801241c);f[15]=(f[0]*f[15]);goto L8012420;} // vmul.f32 s15, s0, s15
L8012420: {TRACE(0x8012420);f[0]=(f[15]/f[15]);return 0x8012424u;} // vdiv.f32 s0, s15, s15
L8012428: {TRACE(0x8012428);{uint32_t ad=134292524u+(116);r[3]=read<uint32_t>(ad);}goto L801242a;} // ldr r3, [pc, #0x74]
L801242a: {TRACE(0x801242a);r[3] = (r[3]+lsr(r[4],29));goto L801242e;} // add.w r3, r3, r4, lsr #29
L801242e: {TRACE(0x801242e);{uint32_t ad=r[3];s[0]=read<uint32_t>(ad);}goto L8012432;} // vldr s0, [r3]
L8012432: {TRACE(0x8012432);r[13] = (r[13]+12u);goto L8012434;} // add sp, #0xc
L8012434: {TRACE(0x8012434);r[4]=read<uint32_t>(r[13]+0);r[5]=read<uint32_t>(r[13]+4);r[15]=read<uint32_t>(r[13]+8);r[13]+=12;entry=r[15];return entry;} // pop {r4, r5, pc}
L801246c: {TRACE(0x801246c);r[1] = ~125u;goto L8012470;} // mvn r1, #0x7d
L8012470: {TRACE(0x8012470);r[1] = (r[1]-r[12]);goto L8012474;} // sub.w r1, r1, ip
L8012474: {TRACE(0x8012474);if((r[1])!=0)c=(r[1]<=32)?((r[0]>>(32-(r[1])))&1):false;r[0] = nz(lsl(r[0],r[1]));goto L8012476;} // lsls r0, r1
L8012476: {TRACE(0x8012476);return 0x80123feu;} // b #0x80123fe
L8012478: {TRACE(0x8012478);r[1] = ~125u;goto L801247c;} // mvn r1, #0x7d
L801247c: {TRACE(0x801247c);r[1] = sub(r[1],r[2]);goto L801247e;} // subs r1, r1, r2
L801247e: {TRACE(0x801247e);if((r[1])!=0)c=(r[1]<=32)?((r[3]>>(32-(r[1])))&1):false;r[3] = nz(lsl(r[3],r[1]));goto L8012480;} // lsls r3, r1
L8012480: {TRACE(0x8012480);return 0x80123f0u;} // b #0x80123f0
L801248c: {TRACE(0x801248c);r[2] = ~125u;goto L8012490;} // mvn r2, #0x7d
L8012490: {TRACE(0x8012490);r[12] = (r[2]-r[12]);goto L8012494;} // sub.w ip, r2, ip
L8012494: {TRACE(0x8012494);r[3] = asr(r[3],r[12]);goto L8012498;} // asr.w r3, r3, ip
L8012498: {TRACE(0x8012498);r[3] = nz((r[3]|r[4]));goto L801249a;} // orrs r3, r4
L801249a: {TRACE(0x801249a);s[0]=r[3];goto L801249e;} // vmov s0, r3
L801249e: {TRACE(0x801249e);return 0x8012424u;} // b #0x8012424
L80124a4: {TRACE(0x80124a4);f[0]=surfaceSqrt(f[0]);goto L80124a8;} // vsqrt.f32 s0, s0
L80124a8: {TRACE(0x80124a8);entry=r[14]; return entry;} // bx lr
L80124ac: {TRACE(0x80124ac);r[2]=s[0];goto L80124b0;} // vmov r2, s0
L80124b0: {TRACE(0x80124b0);{uint32_t ad=134292660u+(552);r[1]=read<uint32_t>(ad);}goto L80124b2;} // ldr r1, [pc, #0x228]
L80124b2: {TRACE(0x80124b2);r[3] = (r[2]&~2147483648u);goto L80124b6;} // bic r3, r2, #0x80000000
L80124b6: {TRACE(0x80124b6);sub(r[3],r[1]);goto L80124b8;} // cmp r3, r1
L80124b8: {TRACE(0x80124b8);if((!c||z)) goto L8012510;goto L80124ba;} // bls #0x8012510
L80124ba: {TRACE(0x80124ba);sub(r[3],2139095040u);goto L80124be;} // cmp.w r3, #0x7f800000
L80124be: {TRACE(0x80124be);if((c&&!z)) goto L80125be;goto L80124c0;} // bhi #0x80125be
L80124c0: {TRACE(0x80124c0);if(z) goto L8012674;goto L80124c4;} // beq.w #0x8012674
L80124c4: {TRACE(0x80124c4);sub(r[2],0u);goto L80124c6;} // cmp r2, #0
L80124c6: {TRACE(0x80124c6);if((n!=v)) goto L80125de;goto L80124ca;} // blt.w #0x80125de
L80124ca: {TRACE(0x80124ca);{uint32_t ad=134292684u+(532);r[2]=read<uint32_t>(ad);}goto L80124cc;} // ldr r2, [pc, #0x214]
L80124cc: {TRACE(0x80124cc);sub(r[3],r[2]);goto L80124ce;} // cmp r3, r2
L80124ce: {TRACE(0x80124ce);if((c&&!z)) goto L80126b6;goto L80124d2;} // bhi.w #0x80126b6
L80124d2: {TRACE(0x80124d2);{uint32_t ad=134292692u+(528);s[13]=read<uint32_t>(ad);}goto L80124d6;} // vldr s13, [pc, #0x210]
L80124d6: {TRACE(0x80124d6);f[13]=(f[0]*f[13]);goto L80124da;} // vmul.f32 s13, s0, s13
L80124da: {TRACE(0x80124da);f[15]=0.5f;goto L80124de;} // vmov.f32 s15, #5.000000e-01
L80124de: {TRACE(0x80124de);f[15]=(f[15]+f[13]);goto L80124e2;} // vadd.f32 s15, s15, s13
L80124e2: {TRACE(0x80124e2);{uint32_t ad=134292708u+(516);s[12]=read<uint32_t>(ad);}goto L80124e6;} // vldr s12, [pc, #0x204]
L80124e6: {TRACE(0x80124e6);{uint32_t ad=134292712u+(516);s[13]=read<uint32_t>(ad);}goto L80124ea;} // vldr s13, [pc, #0x204]
L80124ea: {TRACE(0x80124ea);s[15]=cvts(f[15]);goto L80124ee;} // vcvt.s32.f32 s15, s15
L80124ee: {TRACE(0x80124ee);f[14]=f[0];goto L80124f2;} // vmov.f32 s14, s0
L80124f2: {TRACE(0x80124f2);r[3]=s[15];goto L80124f6;} // vmov r3, s15
L80124f6: {TRACE(0x80124f6);f[15]=float(int32_t(s[15]));goto L80124fa;} // vcvt.f32.s32 s15, s15
L80124fa: {TRACE(0x80124fa);f[14]=surfaceFma(-f[15],f[12],f[14]);goto L80124fe;} // vfms.f32 s14, s15, s12
L80124fe: {TRACE(0x80124fe);f[13]=(f[15]*f[13]);goto L8012502;} // vmul.f32 s13, s15, s13
L8012502: {TRACE(0x8012502);f[0]=(f[14]-f[13]);goto L8012506;} // vsub.f32 s0, s14, s13
L8012506: {TRACE(0x8012506);f[15]=(f[14]-f[0]);goto L801250a;} // vsub.f32 s15, s14, s0
L801250a: {TRACE(0x801250a);f[15]=(f[15]-f[13]);goto L801250e;} // vsub.f32 s15, s15, s13
L801250e: {TRACE(0x801250e);goto L8012520;} // b #0x8012520
L8012510: {TRACE(0x8012510);{uint32_t ad=134292756u+(476);r[1]=read<uint32_t>(ad);}goto L8012512;} // ldr r1, [pc, #0x1dc]
L8012512: {TRACE(0x8012512);sub(r[3],r[1]);goto L8012514;} // cmp r3, r1
L8012514: {TRACE(0x8012514);if((c&&!z)) goto L80125c4;goto L8012516;} // bhi #0x80125c4
L8012516: {TRACE(0x8012516);sub(r[3],855638016u);goto L801251a;} // cmp.w r3, #0x33000000
L801251a: {TRACE(0x801251a);if(!c) goto L8012626;goto L801251e;} // blo.w #0x8012626
L801251e: {TRACE(0x801251e);r[3] = nz(0u);goto L8012520;} // movs r3, #0
L8012520: {TRACE(0x8012520);f[6]=0.5f;goto L8012524;} // vmov.f32 s6, #5.000000e-01
L8012524: {TRACE(0x8012524);f[8]=(f[0]*f[6]);goto L8012528;} // vmul.f32 s8, s0, s6
L8012528: {TRACE(0x8012528);{uint32_t ad=134292780u+(456);s[13]=read<uint32_t>(ad);}goto L801252c;} // vldr s13, [pc, #0x1c8]
L801252c: {TRACE(0x801252c);{uint32_t ad=134292784u+(456);s[12]=read<uint32_t>(ad);}goto L8012530;} // vldr s12, [pc, #0x1c8]
L8012530: {TRACE(0x8012530);{uint32_t ad=134292788u+(456);s[9]=read<uint32_t>(ad);}goto L8012534;} // vldr s9, [pc, #0x1c8]
L8012534: {TRACE(0x8012534);{uint32_t ad=134292792u+(456);s[10]=read<uint32_t>(ad);}goto L8012538;} // vldr s10, [pc, #0x1c8]
L8012538: {TRACE(0x8012538);f[14]=(f[0]*f[8]);goto L801253c;} // vmul.f32 s14, s0, s8
L801253c: {TRACE(0x801253c);f[7]=1.0f;goto L8012540;} // vmov.f32 s7, #1.000000e+00
L8012540: {TRACE(0x8012540);f[12]=surfaceFma(f[14],f[13],f[12]);goto L8012544;} // vfma.f32 s12, s14, s13
L8012544: {TRACE(0x8012544);{uint32_t ad=134292808u+(444);s[13]=read<uint32_t>(ad);}goto L8012548;} // vldr s13, [pc, #0x1bc]
L8012548: {TRACE(0x8012548);f[9]=surfaceFma(f[12],f[14],f[9]);goto L801254c;} // vfma.f32 s9, s12, s14
L801254c: {TRACE(0x801254c);f[12]=3.0f;goto L8012550;} // vmov.f32 s12, #3.000000e+00
L8012550: {TRACE(0x8012550);f[13]=surfaceFma(f[9],f[14],f[13]);goto L8012554;} // vfma.f32 s13, s9, s14
L8012554: {TRACE(0x8012554);f[11]=6.0f;goto L8012558;} // vmov.f32 s11, #6.000000e+00
L8012558: {TRACE(0x8012558);f[10]=surfaceFma(f[13],f[14],f[10]);goto L801255c;} // vfma.f32 s10, s13, s14
L801255c: {TRACE(0x801255c);f[13]=f[7];goto L8012560;} // vmov.f32 s13, s7
L8012560: {TRACE(0x8012560);f[13]=surfaceFma(f[10],f[14],f[13]);goto L8012564;} // vfma.f32 s13, s10, s14
L8012564: {TRACE(0x8012564);f[12]=surfaceFma(-f[8],f[13],f[12]);goto L8012568;} // vfms.f32 s12, s8, s13
L8012568: {TRACE(0x8012568);f[11]=surfaceFma(-f[0],f[12],f[11]);goto L801256c;} // vfms.f32 s11, s0, s12
L801256c: {TRACE(0x801256c);f[12]=(f[13]-f[12]);goto L8012570;} // vsub.f32 s12, s13, s12
L8012570: {TRACE(0x8012570);f[13]=(f[12]/f[11]);goto L8012574;} // vdiv.f32 s13, s12, s11
L8012574: {TRACE(0x8012574);f[13]=(f[13]*f[14]);goto L8012578;} // vmul.f32 s13, s13, s14
L8012578: {TRACE(0x8012578);sub(r[3],0u);goto L801257a;} // cmp r3, #0
L801257a: {TRACE(0x801257a);if(z) goto L8012618;goto L801257c;} // beq #0x8012618
L801257c: {TRACE(0x801257c);f[13]=(f[13]-f[15]);goto L8012580;} // vsub.f32 s13, s13, s15
L8012580: {TRACE(0x8012580);r[2] = add(r[3],1u);goto L8012582;} // adds r2, r3, #1
L8012582: {TRACE(0x8012582);f[15]=surfaceFma(f[13],f[0],-f[15]);goto L8012586;} // vfnms.f32 s15, s13, s0
L8012586: {TRACE(0x8012586);f[15]=(f[15]-f[14]);goto L801258a;} // vsub.f32 s15, s15, s14
L801258a: {TRACE(0x801258a);if(z) goto L8012658;goto L801258c;} // beq #0x8012658
L801258c: {TRACE(0x801258c);sub(r[3],1u);goto L801258e;} // cmp r3, #1
L801258e: {TRACE(0x801258e);if(z) goto L8012638;goto L8012590;} // beq #0x8012638
L8012590: {TRACE(0x8012590);r[2] = add(r[3],1u);goto L8012592;} // adds r2, r3, #1
L8012592: {TRACE(0x8012592);sub(r[2],57u);goto L8012594;} // cmp r2, #0x39
L8012594: {TRACE(0x8012594);if((c&&!z)) goto L80125fe;goto L8012596;} // bhi #0x80125fe
L8012596: {TRACE(0x8012596);sub(r[3],22u);goto L8012598;} // cmp r3, #0x16
L8012598: {TRACE(0x8012598);if((!z&&n==v)) goto L8012680;goto L801259a;} // bgt #0x8012680
L801259a: {TRACE(0x801259a);r[2] = 16777216u;goto L801259e;} // mov.w r2, #0x1000000
L801259e: {TRACE(0x801259e);if((r[3])!=0)c=(r[3]<=32)?((r[2]>>((r[3])-1))&1):(r[2]>>31);r[2] = nz(asr(r[2],r[3]));goto L80125a0;} // asrs r2, r3
L80125a0: {TRACE(0x80125a0);r[2] = (1065353216u-r[2]);goto L80125a4;} // rsb.w r2, r2, #0x3f800000
L80125a4: {TRACE(0x80125a4);f[15]=(f[15]-f[0]);goto L80125a8;} // vsub.f32 s15, s15, s0
L80125a8: {TRACE(0x80125a8);s[0]=r[2];goto L80125ac;} // vmov s0, r2
L80125ac: {TRACE(0x80125ac);f[0]=(f[0]-f[15]);goto L80125b0;} // vsub.f32 s0, s0, s15
L80125b0: {TRACE(0x80125b0);r[2]=s[0];goto L80125b4;} // vmov r2, s0
L80125b4: {TRACE(0x80125b4);r[3] = (r[2]+lsl(r[3],23));goto L80125b8;} // add.w r3, r2, r3, lsl #23
L80125b8: {TRACE(0x80125b8);s[0]=r[3];goto L80125bc;} // vmov s0, r3
L80125bc: {TRACE(0x80125bc);entry=r[14]; return entry;} // bx lr
L80125be: {TRACE(0x80125be);f[0]=(f[0]+f[0]);goto L80125c2;} // vadd.f32 s0, s0, s0
L80125c2: {TRACE(0x80125c2);entry=r[14]; return entry;} // bx lr
L80125c4: {TRACE(0x80125c4);{uint32_t ad=134292936u+(320);r[1]=read<uint32_t>(ad);}goto L80125c6;} // ldr r1, [pc, #0x140]
L80125c6: {TRACE(0x80125c6);sub(r[3],r[1]);goto L80125c8;} // cmp r3, r1
L80125c8: {TRACE(0x80125c8);if((c&&!z)) goto L80126c2;goto L80125ca;} // bhi #0x80126c2
L80125ca: {TRACE(0x80125ca);sub(r[2],0u);goto L80125cc;} // cmp r2, #0
L80125cc: {TRACE(0x80125cc);{uint32_t ad=134292944u+(280);s[14]=read<uint32_t>(ad);}goto L80125d0;} // vldr s14, [pc, #0x118]
L80125d0: {TRACE(0x80125d0);if((n!=v)) goto L8012666;goto L80125d2;} // blt #0x8012666
L80125d2: {TRACE(0x80125d2);{uint32_t ad=134292948u+(280);s[13]=read<uint32_t>(ad);}goto L80125d6;} // vldr s13, [pc, #0x118]
L80125d6: {TRACE(0x80125d6);f[14]=(f[0]-f[14]);goto L80125da;} // vsub.f32 s14, s0, s14
L80125da: {TRACE(0x80125da);r[3] = nz(1u);goto L80125dc;} // movs r3, #1
L80125dc: {TRACE(0x80125dc);goto L8012502;} // b #0x8012502
L80125de: {TRACE(0x80125de);{uint32_t ad=134292960u+(300);s[15]=read<uint32_t>(ad);}goto L80125e2;} // vldr s15, [pc, #0x12c]
L80125e2: {TRACE(0x80125e2);f[15]=(f[0]+f[15]);goto L80125e6;} // vadd.f32 s15, s0, s15
L80125e6: {TRACE(0x80125e6);cmpfp(f[15],0u);goto L80125ea;} // vcmpe.f32 s15, #0
L80125ea: {TRACE(0x80125ea);n=fn;z=fz;c=fc;v=fv;goto L80125ee;} // vmrs apsr_nzcv, fpscr
L80125ee: {TRACE(0x80125ee);if(n) goto L80126bc;goto L80125f0;} // bmi #0x80126bc
L80125f0: {TRACE(0x80125f0);{uint32_t ad=134292980u+(240);s[13]=read<uint32_t>(ad);}goto L80125f4;} // vldr s13, [pc, #0xf0]
L80125f4: {TRACE(0x80125f4);f[15]=-0.5f;goto L80125f8;} // vmov.f32 s15, #-5.000000e-01
L80125f8: {TRACE(0x80125f8);f[13]=(f[0]*f[13]);goto L80125fc;} // vmul.f32 s13, s0, s13
L80125fc: {TRACE(0x80125fc);goto L80124de;} // b #0x80124de
L80125fe: {TRACE(0x80125fe);f[15]=(f[15]-f[0]);goto L8012602;} // vsub.f32 s15, s15, s0
L8012602: {TRACE(0x8012602);f[0]=(f[7]-f[15]);goto L8012606;} // vsub.f32 s0, s7, s15
L8012606: {TRACE(0x8012606);r[2]=s[0];goto L801260a;} // vmov r2, s0
L801260a: {TRACE(0x801260a);r[3] = (r[2]+lsl(r[3],23));goto L801260e;} // add.w r3, r2, r3, lsl #23
L801260e: {TRACE(0x801260e);s[0]=r[3];goto L8012612;} // vmov s0, r3
L8012612: {TRACE(0x8012612);f[0]=(f[0]-f[7]);goto L8012616;} // vsub.f32 s0, s0, s7
L8012616: {TRACE(0x8012616);entry=r[14]; return entry;} // bx lr
L8012618: {TRACE(0x8012618);f[15]=f[14];goto L801261c;} // vmov.f32 s15, s14
L801261c: {TRACE(0x801261c);f[15]=surfaceFma(f[0],f[13],-f[15]);goto L8012620;} // vfnms.f32 s15, s0, s13
L8012620: {TRACE(0x8012620);f[0]=(f[0]-f[15]);goto L8012624;} // vsub.f32 s0, s0, s15
L8012624: {TRACE(0x8012624);entry=r[14]; return entry;} // bx lr
L8012626: {TRACE(0x8012626);{uint32_t ad=134293032u+(232);s[15]=read<uint32_t>(ad);}goto L801262a;} // vldr s15, [pc, #0xe8]
L801262a: {TRACE(0x801262a);f[15]=(f[0]+f[15]);goto L801262e;} // vadd.f32 s15, s0, s15
L801262e: {TRACE(0x801262e);f[15]=(f[15]-f[15]);goto L8012632;} // vsub.f32 s15, s15, s15
L8012632: {TRACE(0x8012632);f[0]=(f[0]-f[15]);goto L8012636;} // vsub.f32 s0, s0, s15
L8012636: {TRACE(0x8012636);entry=r[14]; return entry;} // bx lr
L8012638: {TRACE(0x8012638);f[14]=-0.25f;goto L801263c;} // vmov.f32 s14, #-2.500000e-01
L801263c: {TRACE(0x801263c);cmpfp(f[0],f[14]);goto L8012640;} // vcmpe.f32 s0, s14
L8012640: {TRACE(0x8012640);n=fn;z=fz;c=fc;v=fv;goto L8012644;} // vmrs apsr_nzcv, fpscr
L8012644: {TRACE(0x8012644);if(!n) goto L80126a4;goto L8012646;} // bpl #0x80126a4
L8012646: {TRACE(0x8012646);f[6]=(f[0]+f[6]);goto L801264a;} // vadd.f32 s6, s0, s6
L801264a: {TRACE(0x801264a);f[0]=-2.0f;goto L801264e;} // vmov.f32 s0, #-2.000000e+00
L801264e: {TRACE(0x801264e);f[15]=(f[15]-f[6]);goto L8012652;} // vsub.f32 s15, s15, s6
L8012652: {TRACE(0x8012652);f[0]=(f[15]*f[0]);goto L8012656;} // vmul.f32 s0, s15, s0
L8012656: {TRACE(0x8012656);entry=r[14]; return entry;} // bx lr
L8012658: {TRACE(0x8012658);f[15]=(f[0]-f[15]);goto L801265c;} // vsub.f32 s15, s0, s15
L801265c: {TRACE(0x801265c);f[0]=-0.5f;goto L8012660;} // vmov.f32 s0, #-5.000000e-01
L8012660: {TRACE(0x8012660);f[0]=surfaceFma(f[15],f[6],f[0]);goto L8012664;} // vfma.f32 s0, s15, s6
L8012664: {TRACE(0x8012664);entry=r[14]; return entry;} // bx lr
L8012666: {TRACE(0x8012666);{uint32_t ad=134293096u+(172);s[13]=read<uint32_t>(ad);}goto L801266a;} // vldr s13, [pc, #0xac]
L801266a: {TRACE(0x801266a);f[14]=(f[0]+f[14]);goto L801266e;} // vadd.f32 s14, s0, s14
L801266e: {TRACE(0x801266e);r[3] = 4294967295u;goto L8012672;} // mov.w r3, #-1
L8012672: {TRACE(0x8012672);goto L8012502;} // b #0x8012502
L8012674: {TRACE(0x8012674);f[15]=-1.0f;goto L8012678;} // vmov.f32 s15, #-1.000000e+00
L8012678: {TRACE(0x8012678);sub(r[2],0u);goto L801267a;} // cmp r2, #0
L801267a: {TRACE(0x801267a);f[0]=((n==v)?f[0]:f[15]);goto L801267e;} // vselge.f32 s0, s0, s15
L801267e: {TRACE(0x801267e);entry=r[14]; return entry;} // bx lr
L8012680: {TRACE(0x8012680);r[2] = (127u-r[3]);goto L8012684;} // rsb.w r2, r3, #0x7f
L8012684: {TRACE(0x8012684);if((23u)!=0)c=(23u<=32)?((r[2]>>(32-(23u)))&1):false;r[2] = nz(lsl(r[2],23u));goto L8012686;} // lsls r2, r2, #0x17
L8012686: {TRACE(0x8012686);s[14]=r[2];goto L801268a;} // vmov s14, r2
L801268a: {TRACE(0x801268a);f[15]=(f[15]+f[14]);goto L801268e;} // vadd.f32 s15, s15, s14
L801268e: {TRACE(0x801268e);f[15]=(f[0]-f[15]);goto L8012692;} // vsub.f32 s15, s0, s15
L8012692: {TRACE(0x8012692);f[0]=(f[15]+f[7]);goto L8012696;} // vadd.f32 s0, s15, s7
L8012696: {TRACE(0x8012696);r[2]=s[0];goto L801269a;} // vmov r2, s0
L801269a: {TRACE(0x801269a);r[3] = (r[2]+lsl(r[3],23));goto L801269e;} // add.w r3, r2, r3, lsl #23
L801269e: {TRACE(0x801269e);s[0]=r[3];goto L80126a2;} // vmov s0, r3
L80126a2: {TRACE(0x80126a2);entry=r[14]; return entry;} // bx lr
L80126a4: {TRACE(0x80126a4);f[15]=(f[0]-f[15]);goto L80126a8;} // vsub.f32 s15, s0, s15
L80126a8: {TRACE(0x80126a8);f[14]=2.0f;goto L80126ac;} // vmov.f32 s14, #2.000000e+00
L80126ac: {TRACE(0x80126ac);f[7]=surfaceFma(f[15],f[14],f[7]);goto L80126b0;} // vfma.f32 s7, s15, s14
L80126b0: {TRACE(0x80126b0);f[0]=f[7];goto L80126b4;} // vmov.f32 s0, s7
L80126b4: {TRACE(0x80126b4);entry=r[14]; return entry;} // bx lr
L80126b6: {TRACE(0x80126b6);r[0] = nz(0u);goto L80126b8;} // movs r0, #0
L80126b8: {TRACE(0x80126b8);return 0x8011dccu;} // b.w #0x8011dcc
L80126bc: {TRACE(0x80126bc);f[0]=-1.0f;goto L80126c0;} // vmov.f32 s0, #-1.000000e+00
L80126c0: {TRACE(0x80126c0);entry=r[14]; return entry;} // bx lr
L80126c2: {TRACE(0x80126c2);{uint32_t ad=134293188u+(32);s[15]=read<uint32_t>(ad);}goto L80126c6;} // vldr s15, [pc, #0x20]
L80126c6: {TRACE(0x80126c6);f[14]=0.5f;goto L80126ca;} // vmov.f32 s14, #5.000000e-01
L80126ca: {TRACE(0x80126ca);f[13]=(f[0]*f[15]);goto L80126ce;} // vmul.f32 s13, s0, s15
L80126ce: {TRACE(0x80126ce);f[15]=-0.5f;goto L80126d2;} // vmov.f32 s15, #-5.000000e-01
L80126d2: {TRACE(0x80126d2);sub(r[2],0u);goto L80126d4;} // cmp r2, #0
L80126d4: {TRACE(0x80126d4);f[15]=((n==v)?f[14]:f[15]);goto L80126d8;} // vselge.f32 s15, s14, s15
L80126d8: {TRACE(0x80126d8);goto L80124de;} // b #0x80124de
L8012718: {TRACE(0x8012718);r[3]=s[0];goto L801271c;} // vmov r3, s0
L801271c: {TRACE(0x801271c);r[3] = (r[3]&~2147483648u);goto L8012720;} // bic r3, r3, #0x80000000
L8012720: {TRACE(0x8012720);s[0]=r[3];goto L8012724;} // vmov s0, r3
L8012724: {TRACE(0x8012724);entry=r[14]; return entry;} // bx lr
L8012744: {TRACE(0x8012744);{uint32_t ad=134293320u+(4);r[3]=read<uint32_t>(ad);}goto L8012746;} // ldr r3, [pc, #4]
L8012746: {TRACE(0x8012746);{uint32_t ad=r[3];r[0]=read<uint32_t>(ad);}goto L8012748;} // ldr r0, [r3]
L8012748: {TRACE(0x8012748);entry=r[14]; return entry;} // bx lr
L80127e8: {TRACE(0x80127e8);r[2] = (r[2]+r[0]);return 0x80127eau;} // add r2, r0
}
