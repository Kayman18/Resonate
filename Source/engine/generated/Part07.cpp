#include "../NativeState.h"

// Generated Surface v1.2.4 translation from Resonate v0.59.
// FM-1 port replaces standard library wrappers and exception exits.
#ifdef NATIVE_TRACE
void nativeTrace(SurfaceState&,uint32_t);
#define TRACE(a) nativeTrace(*this,a);
#else
#define TRACE(a)
#endif
uint32_t SurfaceState::part07(uint32_t entry) {
    switch (entry) {
    case 0x8005f3eu: goto L8005f3e;
    case 0x8005fb8u: goto L8005fb8;
    case 0x8009cd8u: goto L8009cd8;
    case 0x8009cf8u: goto L8009cf8;
    case 0x8011250u: goto L8011250;
    case 0x8011280u: goto L8011280;
    case 0x8011438u: goto L8011438;
    case 0x8011450u: goto L8011450;
    case 0x80114e0u: goto L80114e0;
    case 0x8011546u: goto L8011546;
    case 0x801155eu: goto L801155e;
    case 0x801158eu: goto L801158e;
    case 0x8011618u: goto L8011618;
    case 0x8011620u: goto L8011620;
    case 0x80116dcu: goto L80116dc;
    case 0x80116f4u: goto L80116f4;
    case 0x801171eu: goto L801171e;
    default: fault = true; return 0;
    }
L8005f3e: {TRACE(0x8005f3e);r[3] = nz(0u);goto L8005f40;} // movs r3, #0
L8005f40: {TRACE(0x8005f40);{uint32_t ad=r[0];write<uint8_t>(ad,r[3]);}return 0x8005f42u;} // strb r3, [r0]
L8005fb8: {TRACE(0x8005fb8);r[3] = nz(2u);goto L8005fba;} // movs r3, #2
L8005fba: {TRACE(0x8005fba);{uint32_t ad=r[0];write<uint8_t>(ad,r[3]);}goto L8005fbc;} // strb r3, [r0]
L8005fbc: {TRACE(0x8005fbc);return 0x8005ee2u;} // b #0x8005ee2
L80098dc: {TRACE(0x80098dc);goto L8009f40;} // b.w #0x8009f40
L8009cd8: {TRACE(0x8009cd8);{uint32_t ad=134257884u+(24);r[3]=read<uint32_t>(ad);}goto L8009cda;} // ldr r3, [pc, #0x18]
L8009cda: {TRACE(0x8009cda);r[1] = (r[1]+lsl(r[1],1));goto L8009cde;} // add.w r1, r1, r1, lsl #1
L8009cde: {TRACE(0x8009cde);r[1] = (r[3]+lsl(r[1],2));goto L8009ce2;} // add.w r1, r3, r1, lsl #2
L8009ce2: {TRACE(0x8009ce2);{uint32_t ad=r[1];r[12]=read<uint32_t>(ad);}goto L8009ce6;} // ldr.w ip, [r1]
L8009ce6: {TRACE(0x8009ce6);{uint32_t ad=r[1]+(4);r[2]=read<uint32_t>(ad);}goto L8009ce8;} // ldr r2, [r1, #4]
L8009ce8: {TRACE(0x8009ce8);{uint32_t ad=r[1]+(8);r[3]=read<uint32_t>(ad);}goto L8009cea;} // ldr r3, [r1, #8]
L8009cea: {TRACE(0x8009cea);{uint32_t ad=r[0];write<uint32_t>(ad,r[12]);}goto L8009cee;} // str.w ip, [r0]
L8009cee: {TRACE(0x8009cee);{uint32_t ad=r[0]+(4);write<uint32_t>(ad,r[2]);}goto L8009cf0;} // str r2, [r0, #4]
L8009cf0: {TRACE(0x8009cf0);{uint32_t ad=r[0]+(8);write<uint32_t>(ad,r[3]);}goto L8009cf2;} // str r3, [r0, #8]
L8009cf2: {TRACE(0x8009cf2);entry=r[14]; return entry;} // bx lr
L8009cf8: {TRACE(0x8009cf8);{uint32_t ad=r[0];write<uint32_t>(ad,s[0]);}goto L8009cfc;} // vstr s0, [r0]
L8009cfc: {TRACE(0x8009cfc);{uint32_t ad=r[0]+(4);write<uint32_t>(ad,s[1]);}goto L8009d00;} // vstr s1, [r0, #4]
L8009d00: {TRACE(0x8009d00);{uint32_t ad=r[0]+(8);write<uint32_t>(ad,s[2]);}goto L8009d04;} // vstr s2, [r0, #8]
L8009d04: {TRACE(0x8009d04);entry=r[14]; return entry;} // bx lr
L8009f40: {TRACE(0x8009f40);{uint32_t ad=134258500u+(4);r[3]=read<uint32_t>(ad);}goto L8009f42;} // ldr r3, [pc, #4]
L8009f42: {TRACE(0x8009f42);{uint32_t ad=r[3];r[0]=read<uint32_t>(ad);}goto L8009f44;} // ldr r0, [r3]
L8009f44: {TRACE(0x8009f44);entry=r[14]; return entry;} // bx lr
L8011250: {TRACE(0x8011250);r[1] = nz(0u);goto L8011252;} // movs r1, #0
L8011252: {TRACE(0x8011252);{uint32_t ad=134287956u+(36);r[3]=read<uint32_t>(ad);}goto L8011254;} // ldr r3, [pc, #0x24]
L8011254: {TRACE(0x8011254);r[2] = nz(0u);goto L8011256;} // movs r2, #0
L8011256: {TRACE(0x8011256);r[12] = 1065353216u;goto L801125a;} // mov.w ip, #0x3f800000
L801125a: {TRACE(0x801125a);{uint32_t ad=r[0];write<uint8_t>(ad,r[1]);}goto L801125c;} // strb r1, [r0]
L801125c: {TRACE(0x801125c);{uint32_t ad=r[0]+(48);write<uint32_t>(ad,r[1]);}goto L801125e;} // str r1, [r0, #0x30]
L801125e: {TRACE(0x801125e);{uint32_t ad=134287968u+(28);r[1]=read<uint32_t>(ad);}goto L8011260;} // ldr r1, [pc, #0x1c]
L8011260: {TRACE(0x8011260);{uint32_t ad=r[0]+(24);write<uint32_t>(ad,r[12]);}goto L8011264;} // str.w ip, [r0, #0x18]
L8011264: {TRACE(0x8011264);{uint32_t ad=r[0]+(16);write<uint32_t>(ad,s[0]);}goto L8011268;} // vstr s0, [r0, #0x10]
L8011268: {TRACE(0x8011268);{uint32_t ad=r[0]+(32);write<uint32_t>(ad,r[2]);}goto L801126a;} // str r2, [r0, #0x20]
L801126a: {TRACE(0x801126a);{uint32_t ad=r[0]+(20);write<uint32_t>(ad,r[2]);}goto L801126c;} // str r2, [r0, #0x14]
L801126c: {TRACE(0x801126c);{uint32_t ad=r[0]+(4);write<uint32_t>(ad,r[3]);}goto L801126e;} // str r3, [r0, #4]
L801126e: {TRACE(0x801126e);{uint32_t ad=r[0]+(8);write<uint32_t>(ad,r[3]);}goto L8011270;} // str r3, [r0, #8]
L8011270: {TRACE(0x8011270);{uint32_t ad=r[0]+(28);write<uint32_t>(ad,r[1]);}goto L8011272;} // str r1, [r0, #0x1c]
L8011272: {TRACE(0x8011272);{uint32_t ad=r[0]+(12);write<uint32_t>(ad,r[3]);}goto L8011274;} // str r3, [r0, #0xc]
L8011274: {TRACE(0x8011274);entry=r[14]; return entry;} // bx lr
L8011280: {TRACE(0x8011280);{uint32_t ad=r[0]+(52);r[3]=read<uint8_t>(ad);}goto L8011284;} // ldrb.w r3, [r0, #0x34]
L8011284: {TRACE(0x8011284);sub(r[3],0u);goto L8011286;} // cmp r3, #0
L8011286: {TRACE(0x8011286);if(z) goto L8011330;goto L8011288;} // beq #0x8011330
L8011288: {TRACE(0x8011288);{uint32_t ad=r[0]+(8);s[15]=read<uint32_t>(ad);}goto L801128c;} // vldr s15, [r0, #8]
L801128c: {TRACE(0x801128c);r[3] = nz(0u);goto L801128e;} // movs r3, #0
L801128e: {TRACE(0x801128e);{uint32_t ad=r[0]+(16);s[14]=read<uint32_t>(ad);}goto L8011292;} // vldr s14, [r0, #0x10]
L8011292: {TRACE(0x8011292);r[1] = nz(1u);goto L8011294;} // movs r1, #1
L8011294: {TRACE(0x8011294);{uint32_t ad=r[0]+(28);s[12]=read<uint32_t>(ad);}goto L8011298;} // vldr s12, [r0, #0x1c]
L8011298: {TRACE(0x8011298);r[2] = nz(0u);goto L801129a;} // movs r2, #0
L801129a: {TRACE(0x801129a);f[15]=(f[15]*f[14]);goto L801129e;} // vmul.f32 s15, s15, s14
L801129e: {TRACE(0x801129e);{uint32_t ad=r[0]+(52);write<uint8_t>(ad,r[3]);}goto L80112a2;} // strb.w r3, [r0, #0x34]
L80112a2: {TRACE(0x80112a2);f[13]=f[12];goto L80112a6;} // vmov.f32 s13, s12
L80112a6: {TRACE(0x80112a6);{uint32_t ad=r[0];write<uint8_t>(ad,r[1]);}goto L80112a8;} // strb r1, [r0]
L80112a8: {TRACE(0x80112a8);{uint32_t ad=r[0]+(48);write<uint32_t>(ad,r[3]);}goto L80112aa;} // str r3, [r0, #0x30]
L80112aa: {TRACE(0x80112aa);s[15]=cvtu(f[15]);goto L80112ae;} // vcvt.u32.f32 s15, s15
L80112ae: {TRACE(0x80112ae);{uint32_t ad=r[0]+(40);write<uint32_t>(ad,r[2]);}goto L80112b0;} // str r2, [r0, #0x28]
L80112b0: {TRACE(0x80112b0);{uint32_t ad=r[0]+(44);write<uint32_t>(ad,s[12]);}goto L80112b4;} // vstr s12, [r0, #0x2c]
L80112b4: {TRACE(0x80112b4);f[9]=1.0f;goto L80112b8;} // vmov.f32 s9, #1.000000e+00
L80112b8: {TRACE(0x80112b8);r[3] = nz(1u);goto L80112ba;} // movs r3, #1
L80112ba: {TRACE(0x80112ba);f[9]=(f[9]-f[13]);goto L80112be;} // vsub.f32 s9, s9, s13
L80112be: {TRACE(0x80112be);{uint32_t ad=r[0]+(1);r[2]=read<uint8_t>(ad);}goto L80112c0;} // ldrb r2, [r0, #1]
L80112c0: {TRACE(0x80112c0);sub(r[2],r[3]);goto L80112c2;} // cmp r2, r3
L80112c2: {TRACE(0x80112c2);if(z) goto L8011360;goto L80112c4;} // beq #0x8011360
L80112c4: {TRACE(0x80112c4);r[12] = 0u;goto L80112c8;} // mov.w ip, #0
L80112c8: {TRACE(0x80112c8);r[1] = nz(0u);goto L80112ca;} // movs r1, #0
L80112ca: {TRACE(0x80112ca);r[2] = nz(1u);goto L80112cc;} // movs r2, #1
L80112cc: {TRACE(0x80112cc);{uint32_t ad=r[0]+(40);write<uint32_t>(ad,r[12]);}goto L80112d0;} // str.w ip, [r0, #0x28]
L80112d0: {TRACE(0x80112d0);{uint32_t ad=r[0]+(48);write<uint32_t>(ad,r[1]);}goto L80112d2;} // str r1, [r0, #0x30]
L80112d2: {TRACE(0x80112d2);{uint32_t ad=r[0]+(32);s[10]=read<uint32_t>(ad);}goto L80112d6;} // vldr s10, [r0, #0x20]
L80112d6: {TRACE(0x80112d6);f[15]=float(s[15]);goto L80112da;} // vcvt.f32.u32 s15, s15
L80112da: {TRACE(0x80112da);cmpfp(f[10],0u);goto L80112de;} // vcmp.f32 s10, #0
L80112de: {TRACE(0x80112de);n=fn;z=fz;c=fc;v=fv;goto L80112e2;} // vmrs apsr_nzcv, fpscr
L80112e2: {TRACE(0x80112e2);if(!z) goto L8011382;goto L80112e4;} // bne #0x8011382
L80112e4: {TRACE(0x80112e4);f[14]=(f[9]/f[15]);goto L80112e8;} // vdiv.f32 s14, s9, s15
L80112e8: {TRACE(0x80112e8);f[15]=(f[14]+f[12]);goto L80112ec;} // vadd.f32 s15, s14, s12
L80112ec: {TRACE(0x80112ec);{uint32_t ad=r[0]+(36);write<uint32_t>(ad,s[14]);}goto L80112f0;} // vstr s14, [r0, #0x24]
L80112f0: {TRACE(0x80112f0);{uint32_t ad=r[0]+(48);write<uint32_t>(ad,r[2]);}goto L80112f2;} // str r2, [r0, #0x30]
L80112f2: {TRACE(0x80112f2);{uint32_t ad=r[0]+(1);write<uint8_t>(ad,r[3]);}goto L80112f4;} // strb r3, [r0, #1]
L80112f4: {TRACE(0x80112f4);sub(r[3],0u);goto L80112f6;} // cmp r3, #0
L80112f6: {TRACE(0x80112f6);if(z) goto L8011378;goto L80112f8;} // beq #0x8011378
L80112f8: {TRACE(0x80112f8);sub(r[3],1u);goto L80112fa;} // cmp r3, #1
L80112fa: {TRACE(0x80112fa);if(!z) goto L801130c;goto L80112fc;} // bne #0x801130c
L80112fc: {TRACE(0x80112fc);f[14]=1.0f;goto L8011300;} // vmov.f32 s14, #1.000000e+00
L8011300: {TRACE(0x8011300);cmpfp(f[12],f[14]);goto L8011304;} // vcmpe.f32 s12, s14
L8011304: {TRACE(0x8011304);n=fn;z=fz;c=fc;v=fv;goto L8011308;} // vmrs apsr_nzcv, fpscr
L8011308: {TRACE(0x8011308);if(n==v) goto L801141e;goto L801130c;} // bge.w #0x801141e
L801130c: {TRACE(0x801130c);cmpfp(f[12],0u);goto L8011310;} // vcmp.f32 s12, #0
L8011310: {TRACE(0x8011310);n=fn;z=fz;c=fc;v=fv;goto L8011314;} // vmrs apsr_nzcv, fpscr
L8011314: {TRACE(0x8011314);if((c&&!z)) goto L801131a;goto L8011316;} // bhi #0x801131a
L8011316: {TRACE(0x8011316);sub(r[3],2u);goto L8011318;} // cmp r3, #2
L8011318: {TRACE(0x8011318);if(z) goto L8011374;goto L801131a;} // beq #0x8011374
L801131a: {TRACE(0x801131a);{uint32_t ad=r[0]+(20);s[0]=read<uint32_t>(ad);}goto L801131e;} // vldr s0, [r0, #0x14]
L801131e: {TRACE(0x801131e);{uint32_t ad=r[0]+(24);s[14]=read<uint32_t>(ad);}goto L8011322;} // vldr s14, [r0, #0x18]
L8011322: {TRACE(0x8011322);{uint32_t ad=r[0]+(28);write<uint32_t>(ad,s[15]);}goto L8011326;} // vstr s15, [r0, #0x1c]
L8011326: {TRACE(0x8011326);f[15]=(f[14]-f[0]);goto L801132a;} // vsub.f32 s15, s14, s0
L801132a: {TRACE(0x801132a);f[0]=surfaceFma(f[15],f[12],f[0]);goto L801132e;} // vfma.f32 s0, s15, s12
L801132e: {TRACE(0x801132e);entry=r[14]; return entry;} // bx lr
L8011330: {TRACE(0x8011330);{uint32_t ad=r[0];r[3]=read<uint8_t>(ad);}goto L8011332;} // ldrb r3, [r0]
L8011332: {TRACE(0x8011332);{uint32_t ad=r[0]+(16);s[14]=read<uint32_t>(ad);}goto L8011336;} // vldr s14, [r0, #0x10]
L8011336: {TRACE(0x8011336);r[2] = (r[0]+lsl(r[3],2));goto L801133a;} // add.w r2, r0, r3, lsl #2
L801133a: {TRACE(0x801133a);sub(r[3],1u);goto L801133c;} // cmp r3, #1
L801133c: {TRACE(0x801133c);{uint32_t ad=r[2]+(4);s[15]=read<uint32_t>(ad);}goto L8011340;} // vldr s15, [r2, #4]
L8011340: {TRACE(0x8011340);f[15]=(f[15]*f[14]);goto L8011344;} // vmul.f32 s15, s15, s14
L8011344: {TRACE(0x8011344);s[15]=cvtu(f[15]);goto L8011348;} // vcvt.u32.f32 s15, s15
L8011348: {TRACE(0x8011348);if(z) goto L8011424;goto L801134a;} // beq #0x8011424
L801134a: {TRACE(0x801134a);sub(r[3],2u);goto L801134c;} // cmp r3, #2
L801134c: {TRACE(0x801134c);if(!z) goto L8011366;goto L801134e;} // bne #0x8011366
L801134e: {TRACE(0x801134e);{uint32_t ad=r[0]+(1);r[2]=read<uint8_t>(ad);}goto L8011350;} // ldrb r2, [r0, #1]
L8011350: {TRACE(0x8011350);f[9]=-1.0f;goto L8011354;} // vmov.f32 s9, #-1.000000e+00
L8011354: {TRACE(0x8011354);f[13]=1.0f;goto L8011358;} // vmov.f32 s13, #1.000000e+00
L8011358: {TRACE(0x8011358);{uint32_t ad=r[0]+(28);s[12]=read<uint32_t>(ad);}goto L801135c;} // vldr s12, [r0, #0x1c]
L801135c: {TRACE(0x801135c);sub(r[2],r[3]);goto L801135e;} // cmp r2, r3
L801135e: {TRACE(0x801135e);if(!z) goto L80112c4;goto L8011360;} // bne #0x80112c4
L8011360: {TRACE(0x8011360);{uint32_t ad=r[0]+(48);r[2]=read<uint32_t>(ad);}goto L8011362;} // ldr r2, [r0, #0x30]
L8011362: {TRACE(0x8011362);r[2] = add(r[2],1u);goto L8011364;} // adds r2, #1
L8011364: {TRACE(0x8011364);goto L80112d2;} // b #0x80112d2
L8011366: {TRACE(0x8011366);{uint32_t ad=134288232u+(200);s[9]=read<uint32_t>(ad);}goto L801136a;} // vldr s9, [pc, #0xc8]
L801136a: {TRACE(0x801136a);{uint32_t ad=r[0]+(28);s[12]=read<uint32_t>(ad);}goto L801136e;} // vldr s12, [r0, #0x1c]
L801136e: {TRACE(0x801136e);f[13]=f[9];goto L8011372;} // vmov.f32 s13, s9
L8011372: {TRACE(0x8011372);goto L80112be;} // b #0x80112be
L8011374: {TRACE(0x8011374);r[3] = nz(0u);goto L8011376;} // movs r3, #0
L8011376: {TRACE(0x8011376);{uint32_t ad=r[0];write<uint8_t>(ad,r[3]);}goto L8011378;} // strb r3, [r0]
L8011378: {TRACE(0x8011378);{uint32_t ad=134288252u+(180);s[12]=read<uint32_t>(ad);}goto L801137c;} // vldr s12, [pc, #0xb4]
L801137c: {TRACE(0x801137c);f[15]=f[12];goto L8011380;} // vmov.f32 s15, s12
L8011380: {TRACE(0x8011380);goto L801131a;} // b #0x801131a
L8011382: {TRACE(0x8011382);f[11]=1.0f;goto L8011386;} // vmov.f32 s11, #1.000000e+00
L8011386: {TRACE(0x8011386);{uint32_t ad=134288264u+(172);s[7]=read<uint32_t>(ad);}goto L801138a;} // vldr s7, [pc, #0xac]
L801138a: {TRACE(0x801138a);f[8]=(f[10]/f[15]);goto L801138e;} // vdiv.f32 s8, s10, s15
L801138e: {TRACE(0x801138e);{uint32_t ad=r[0]+(40);s[6]=read<uint32_t>(ad);}goto L8011392;} // vldr s6, [r0, #0x28]
L8011392: {TRACE(0x8011392);f[14]=f[11];goto L8011396;} // vmov.f32 s14, s11
L8011396: {TRACE(0x8011396);f[15]=f[11];goto L801139a;} // vmov.f32 s15, s11
L801139a: {TRACE(0x801139a);f[14]=surfaceFma(f[10],f[7],f[14]);goto L801139e;} // vfma.f32 s14, s10, s7
L801139e: {TRACE(0x801139e);f[14]=(f[14]*f[14]);goto L80113a2;} // vmul.f32 s14, s14, s14
L80113a2: {TRACE(0x80113a2);f[10]=(f[8]+f[6]);goto L80113a6;} // vadd.f32 s10, s8, s6
L80113a6: {TRACE(0x80113a6);f[14]=(f[14]*f[14]);goto L80113aa;} // vmul.f32 s14, s14, s14
L80113aa: {TRACE(0x80113aa);f[15]=surfaceFma(f[10],f[7],f[15]);goto L80113ae;} // vfma.f32 s15, s10, s7
L80113ae: {TRACE(0x80113ae);{uint32_t ad=r[0]+(40);write<uint32_t>(ad,s[10]);}goto L80113b2;} // vstr s10, [r0, #0x28]
L80113b2: {TRACE(0x80113b2);f[14]=(f[14]*f[14]);goto L80113b6;} // vmul.f32 s14, s14, s14
L80113b6: {TRACE(0x80113b6);f[10]=f[11];goto L80113ba;} // vmov.f32 s10, s11
L80113ba: {TRACE(0x80113ba);f[14]=(f[14]*f[14]);goto L80113be;} // vmul.f32 s14, s14, s14
L80113be: {TRACE(0x80113be);f[15]=(f[15]*f[15]);goto L80113c2;} // vmul.f32 s15, s15, s15
L80113c2: {TRACE(0x80113c2);f[14]=(f[14]*f[14]);goto L80113c6;} // vmul.f32 s14, s14, s14
L80113c6: {TRACE(0x80113c6);f[15]=(f[15]*f[15]);goto L80113ca;} // vmul.f32 s15, s15, s15
L80113ca: {TRACE(0x80113ca);f[14]=(f[14]*f[14]);goto L80113ce;} // vmul.f32 s14, s14, s14
L80113ce: {TRACE(0x80113ce);f[15]=(f[15]*f[15]);goto L80113d2;} // vmul.f32 s15, s15, s15
L80113d2: {TRACE(0x80113d2);f[14]=(f[14]*f[14]);goto L80113d6;} // vmul.f32 s14, s14, s14
L80113d6: {TRACE(0x80113d6);f[15]=(f[15]*f[15]);goto L80113da;} // vmul.f32 s15, s15, s15
L80113da: {TRACE(0x80113da);f[14]=(f[14]*f[14]);goto L80113de;} // vmul.f32 s14, s14, s14
L80113de: {TRACE(0x80113de);f[15]=(f[15]*f[15]);goto L80113e2;} // vmul.f32 s15, s15, s15
L80113e2: {TRACE(0x80113e2);f[14]=(f[14]*f[14]);goto L80113e6;} // vmul.f32 s14, s14, s14
L80113e6: {TRACE(0x80113e6);f[15]=(f[15]*f[15]);goto L80113ea;} // vmul.f32 s15, s15, s15
L80113ea: {TRACE(0x80113ea);f[10]=surfaceFma(-f[14],f[14],f[10]);goto L80113ee;} // vfms.f32 s10, s14, s14
L80113ee: {TRACE(0x80113ee);f[15]=(f[15]*f[15]);goto L80113f2;} // vmul.f32 s15, s15, s15
L80113f2: {TRACE(0x80113f2);f[15]=(f[15]*f[15]);goto L80113f6;} // vmul.f32 s15, s15, s15
L80113f6: {TRACE(0x80113f6);f[14]=(f[9]/f[10]);goto L80113fa;} // vdiv.f32 s14, s9, s10
L80113fa: {TRACE(0x80113fa);f[15]=(f[15]*f[15]);goto L80113fe;} // vmul.f32 s15, s15, s15
L80113fe: {TRACE(0x80113fe);f[11]=surfaceFma(-f[15],f[15],f[11]);goto L8011402;} // vfms.f32 s11, s15, s15
L8011402: {TRACE(0x8011402);f[15]=f[13];goto L8011406;} // vmov.f32 s15, s13
L8011406: {TRACE(0x8011406);f[15]=surfaceFma(f[14],f[11],f[15]);goto L801140a;} // vfma.f32 s15, s14, s11
L801140a: {TRACE(0x801140a);{uint32_t ad=r[0]+(36);write<uint32_t>(ad,s[14]);}goto L801140e;} // vstr s14, [r0, #0x24]
L801140e: {TRACE(0x801140e);cmpfp(f[15],f[15]);goto L8011412;} // vcmp.f32 s15, s15
L8011412: {TRACE(0x8011412);n=fn;z=fz;c=fc;v=fv;goto L8011416;} // vmrs apsr_nzcv, fpscr
L8011416: {TRACE(0x8011416);goto L8011418;} // it ne
L8011418: {if(!z){TRACE(0x8011418);{uint32_t ad=134288412u+(20);s[15]=read<uint32_t>(ad);}}goto L801141c;} // vldr s15, [pc, #0x14]
L801141c: {TRACE(0x801141c);goto L80112f0;} // b #0x80112f0
L801141e: {TRACE(0x801141e);r[3] = nz(2u);goto L8011420;} // movs r3, #2
L8011420: {TRACE(0x8011420);{uint32_t ad=r[0];write<uint8_t>(ad,r[3]);}goto L8011422;} // strb r3, [r0]
L8011422: {TRACE(0x8011422);goto L801131a;} // b #0x801131a
L8011424: {TRACE(0x8011424);{uint32_t ad=r[0]+(28);s[12]=read<uint32_t>(ad);}goto L8011428;} // vldr s12, [r0, #0x1c]
L8011428: {TRACE(0x8011428);{uint32_t ad=r[0]+(44);s[13]=read<uint32_t>(ad);}goto L801142c;} // vldr s13, [r0, #0x2c]
L801142c: {TRACE(0x801142c);goto L80112b4;} // b #0x80112b4
L8011438: {TRACE(0x8011438);r[3] = 1065353216u;goto L801143c;} // mov.w r3, #0x3f800000
L801143c: {TRACE(0x801143c);r[1] = 1056964608u;goto L8011440;} // mov.w r1, #0x3f000000
L8011440: {TRACE(0x8011440);r[2] = nz(0u);goto L8011442;} // movs r2, #0
L8011442: {TRACE(0x8011442);{uint32_t ad=r[0]+(20);write<uint32_t>(ad,s[0]);}goto L8011446;} // vstr s0, [r0, #0x14]
L8011446: {TRACE(0x8011446);{uint32_t ad=r[0]+(8);write<uint32_t>(ad,r[1]);}goto L8011448;} // str r1, [r0, #8]
L8011448: {TRACE(0x8011448);{uint32_t ad=r[0]+(4);write<uint32_t>(ad,r[2]);}goto L801144a;} // str r2, [r0, #4]
L801144a: {TRACE(0x801144a);{uint32_t ad=r[0];write<uint32_t>(ad,r[3]);}goto L801144c;} // str r3, [r0]
L801144c: {TRACE(0x801144c);{uint32_t ad=r[0]+(16);write<uint32_t>(ad,r[3]);}goto L801144e;} // str r3, [r0, #0x10]
L801144e: {TRACE(0x801144e);entry=r[14]; return entry;} // bx lr
L8011450: {TRACE(0x8011450);{uint32_t ad=r[0]+(20);s[15]=read<uint32_t>(ad);}goto L8011454;} // vldr s15, [r0, #0x14]
L8011454: {TRACE(0x8011454);f[13]=(f[1]-f[0]);goto L8011458;} // vsub.f32 s13, s1, s0
L8011458: {TRACE(0x8011458);r[3] = nz(0u);goto L801145a;} // movs r3, #0
L801145a: {TRACE(0x801145a);{uint32_t ad=r[0];write<uint32_t>(ad,s[0]);}goto L801145e;} // vstr s0, [r0]
L801145e: {TRACE(0x801145e);f[15]=(f[2]*f[15]);goto L8011462;} // vmul.f32 s15, s2, s15
L8011462: {TRACE(0x8011462);{uint32_t ad=r[0]+(4);write<uint32_t>(ad,s[1]);}goto L8011466;} // vstr s1, [r0, #4]
L8011466: {TRACE(0x8011466);{uint32_t ad=r[0]+(8);write<uint32_t>(ad,s[2]);}goto L801146a;} // vstr s2, [r0, #8]
L801146a: {TRACE(0x801146a);{uint32_t ad=r[0]+(16);write<uint32_t>(ad,s[0]);}goto L801146e;} // vstr s0, [r0, #0x10]
L801146e: {TRACE(0x801146e);f[14]=(f[13]/f[15]);goto L8011472;} // vdiv.f32 s14, s13, s15
L8011472: {TRACE(0x8011472);{uint32_t ad=r[0]+(24);write<uint8_t>(ad,r[3]);}goto L8011474;} // strb r3, [r0, #0x18]
L8011474: {TRACE(0x8011474);{uint32_t ad=r[0]+(12);write<uint32_t>(ad,s[14]);}goto L8011478;} // vstr s14, [r0, #0xc]
L8011478: {TRACE(0x8011478);entry=r[14]; return entry;} // bx lr
L80114e0: {TRACE(0x80114e0);f[15]=1.0f;goto L80114e4;} // vmov.f32 s15, #1.000000e+00
L80114e4: {TRACE(0x80114e4);r[13]-=8;write<uint32_t>(r[13]+0,r[4]);write<uint32_t>(r[13]+4,r[14]);goto L80114e6;} // push {r4, lr}
L80114e6: {TRACE(0x80114e6);cmpfp(f[0],f[15]);goto L80114ea;} // vcmpe.f32 s0, s15
L80114ea: {TRACE(0x80114ea);r[4] = r[0];goto L80114ec;} // mov r4, r0
L80114ec: {TRACE(0x80114ec);r[13]-=8;write<uint64_t>(r[13]+0,q[8]);goto L80114f0;} // vpush {d8}
L80114f0: {TRACE(0x80114f0);n=fn;z=fz;c=fc;v=fv;goto L80114f4;} // vmrs apsr_nzcv, fpscr
L80114f4: {TRACE(0x80114f4);if((z||n!=v)) goto L80115ca;goto L80114f6;} // ble #0x80115ca
L80114f6: {TRACE(0x80114f6);{uint32_t ad=134288632u+(264);s[14]=read<uint32_t>(ad);}goto L80114fa;} // vldr s14, [pc, #0x108]
L80114fa: {TRACE(0x80114fa);cmpfp(f[0],f[14]);goto L80114fe;} // vcmpe.f32 s0, s14
L80114fe: {TRACE(0x80114fe);n=fn;z=fz;c=fc;v=fv;goto L8011502;} // vmrs apsr_nzcv, fpscr
L8011502: {TRACE(0x8011502);if((z||n!=v)) goto L80115da;goto L8011504;} // ble #0x80115da
L8011504: {TRACE(0x8011504);{uint32_t ad=134288648u+(252);s[0]=read<uint32_t>(ad);}goto L8011508;} // vldr s0, [pc, #0xfc]
L8011508: {TRACE(0x8011508);{uint32_t ad=134288652u+(252);s[12]=read<uint32_t>(ad);}goto L801150c;} // vldr s12, [pc, #0xfc]
L801150c: {TRACE(0x801150c);{uint32_t ad=134288656u+(252);s[13]=read<uint32_t>(ad);}goto L8011510;} // vldr s13, [pc, #0xfc]
L8011510: {TRACE(0x8011510);{uint32_t ad=134288660u+(252);r[3]=read<uint32_t>(ad);}goto L8011512;} // ldr r3, [pc, #0xfc]
L8011512: {TRACE(0x8011512);f[17]=1.0f;goto L8011516;} // vmov.f32 s17, #1.000000e+00
L8011516: {TRACE(0x8011516);{uint32_t ad=r[4]+(32);s[14]=read<uint32_t>(ad);}goto L801151a;} // vldr s14, [r4, #0x20]
L801151a: {TRACE(0x801151a);f[15]=-0.5f;goto L801151e;} // vmov.f32 s15, #-5.000000e-01
L801151e: {TRACE(0x801151e);{uint32_t ad=134288672u+(244);s[16]=read<uint32_t>(ad);}goto L8011522;} // vldr s16, [pc, #0xf4]
L8011522: {TRACE(0x8011522);r[2] = 1073741824u;goto L8011526;} // mov.w r2, #0x40000000
L8011526: {TRACE(0x8011526);{uint32_t ad=r[4]+(48);write<uint32_t>(ad,r[3]);}goto L8011528;} // str r3, [r4, #0x30]
L8011528: {TRACE(0x8011528);f[14]=(f[17]-f[14]);goto L801152c;} // vsub.f32 s14, s17, s14
L801152c: {TRACE(0x801152c);{uint32_t ad=r[4]+(52);write<uint32_t>(ad,s[12]);}goto L8011530;} // vstr s12, [r4, #0x34]
L8011530: {TRACE(0x8011530);{uint32_t ad=r[4]+(56);write<uint32_t>(ad,s[13]);}goto L8011534;} // vstr s13, [r4, #0x38]
L8011534: {TRACE(0x8011534);{uint32_t ad=r[4];write<uint32_t>(ad,r[2]);}goto L8011536;} // str r2, [r4]
L8011536: {TRACE(0x8011536);f[14]=(f[14]*f[15]);goto L801153a;} // vmul.f32 s14, s14, s15
L801153a: {TRACE(0x801153a);{uint32_t ad=r[4]+(8);write<uint32_t>(ad,s[16]);}goto L801153e;} // vstr s16, [r4, #8]
L801153e: {TRACE(0x801153e);{uint32_t ad=r[4]+(36);write<uint32_t>(ad,s[14]);}goto L8011542;} // vstr s14, [r4, #0x24]
L8011542: {TRACE(0x8011542);r[14]=0x8011547u; return 0x8011e1cu;} // bl #0x8011e1c
L8011546: {TRACE(0x8011546);{uint32_t ad=r[4]+(52);s[14]=read<uint32_t>(ad);}goto L801154a;} // vldr s14, [r4, #0x34]
L801154a: {TRACE(0x801154a);{uint32_t ad=r[4]+(8);s[15]=read<uint32_t>(ad);}goto L801154e;} // vldr s15, [r4, #8]
L801154e: {TRACE(0x801154e);{uint32_t ad=r[4]+(40);write<uint32_t>(ad,s[0]);}goto L8011552;} // vstr s0, [r4, #0x28]
L8011552: {TRACE(0x8011552);f[0]=(f[14]/f[15]);goto L8011556;} // vdiv.f32 s0, s14, s15
L8011556: {TRACE(0x8011556);f[0]=-f[0];goto L801155a;} // vneg.f32 s0, s0
L801155a: {TRACE(0x801155a);r[14]=0x801155fu; return 0x8011e1cu;} // bl #0x8011e1c
L801155e: {TRACE(0x801155e);{uint32_t ad=r[4];s[13]=read<uint32_t>(ad);}goto L8011562;} // vldr s13, [r4]
L8011562: {TRACE(0x8011562);{uint32_t ad=r[4]+(56);s[14]=read<uint32_t>(ad);}goto L8011566;} // vldr s14, [r4, #0x38]
L8011566: {TRACE(0x8011566);f[15]=(f[17]/f[13]);goto L801156a;} // vdiv.f32 s15, s17, s13
L801156a: {TRACE(0x801156a);{uint32_t ad=r[4]+(12);write<uint32_t>(ad,s[16]);}goto L801156e;} // vstr s16, [r4, #0xc]
L801156e: {TRACE(0x801156e);{uint32_t ad=r[4]+(32);write<uint32_t>(ad,s[0]);}goto L8011572;} // vstr s0, [r4, #0x20]
L8011572: {TRACE(0x8011572);f[13]=(f[14]/f[16]);goto L8011576;} // vdiv.f32 s13, s14, s16
L8011576: {TRACE(0x8011576);f[14]=(f[17]-f[0]);goto L801157a;} // vsub.f32 s14, s17, s0
L801157a: {TRACE(0x801157a);f[15]=(f[15]-f[17]);goto L801157e;} // vsub.f32 s15, s15, s17
L801157e: {TRACE(0x801157e);f[15]=(f[15]*f[14]);goto L8011582;} // vmul.f32 s15, s15, s14
L8011582: {TRACE(0x8011582);f[0]=-f[13];goto L8011586;} // vneg.f32 s0, s13
L8011586: {TRACE(0x8011586);{uint32_t ad=r[4]+(36);write<uint32_t>(ad,s[15]);}goto L801158a;} // vstr s15, [r4, #0x24]
L801158a: {TRACE(0x801158a);r[14]=0x801158fu; return 0x8011e1cu;} // bl #0x8011e1c
L801158e: {TRACE(0x801158e);f[15]=-12.0f;goto L8011592;} // vmov.f32 s15, #-1.200000e+01
L8011592: {TRACE(0x8011592);{uint32_t ad=r[4];s[12]=read<uint32_t>(ad);}goto L8011596;} // vldr s12, [r4]
L8011596: {TRACE(0x8011596);f[14]=0.5f;goto L801159a;} // vmov.f32 s14, #5.000000e-01
L801159a: {TRACE(0x801159a);r[3] = nz(1u);goto L801159c;} // movs r3, #1
L801159c: {TRACE(0x801159c);{uint32_t ad=r[4]+(28);write<uint32_t>(ad,s[16]);}goto L80115a0;} // vstr s16, [r4, #0x1c]
L80115a0: {TRACE(0x80115a0);f[13]=(f[15]/f[12]);goto L80115a4;} // vdiv.f32 s13, s15, s12
L80115a4: {TRACE(0x80115a4);{uint32_t ad=r[4]+(4);write<uint32_t>(ad,s[15]);}goto L80115a8;} // vstr s15, [r4, #4]
L80115a8: {TRACE(0x80115a8);{uint32_t ad=r[4]+(24);write<uint32_t>(ad,s[16]);}goto L80115ac;} // vstr s16, [r4, #0x18]
L80115ac: {TRACE(0x80115ac);{uint32_t ad=r[4]+(44);write<uint32_t>(ad,s[0]);}goto L80115b0;} // vstr s0, [r4, #0x2c]
L80115b0: {TRACE(0x80115b0);{uint32_t ad=r[4]+(60);write<uint8_t>(ad,r[3]);}goto L80115b4;} // strb.w r3, [r4, #0x3c]
L80115b4: {TRACE(0x80115b4);q[8]=read<uint64_t>(r[13]+0);r[13]+=8;goto L80115b8;} // vpop {d8}
L80115b8: {TRACE(0x80115b8);f[15]=(f[15]-f[13]);goto L80115bc;} // vsub.f32 s15, s15, s13
L80115bc: {TRACE(0x80115bc);f[15]=__builtin_fabsf(f[15]);goto L80115c0;} // vabs.f32 s15, s15
L80115c0: {TRACE(0x80115c0);f[15]=(f[15]*f[14]);goto L80115c4;} // vmul.f32 s15, s15, s14
L80115c4: {TRACE(0x80115c4);{uint32_t ad=r[4]+(16);write<uint32_t>(ad,s[15]);}goto L80115c8;} // vstr s15, [r4, #0x10]
L80115c8: {TRACE(0x80115c8);r[4]=read<uint32_t>(r[13]+0);r[15]=read<uint32_t>(r[13]+4);r[13]+=8;entry=r[15];return entry;} // pop {r4, pc}
L80115ca: {TRACE(0x80115ca);f[0]=-10.0f;goto L80115ce;} // vmov.f32 s0, #-1.000000e+01
L80115ce: {TRACE(0x80115ce);r[3] = nz(1u);goto L80115d0;} // movs r3, #1
L80115d0: {TRACE(0x80115d0);f[12]=2.0f;goto L80115d4;} // vmov.f32 s12, #2.000000e+00
L80115d4: {TRACE(0x80115d4);f[13]=f[15];goto L80115d8;} // vmov.f32 s13, s15
L80115d8: {TRACE(0x80115d8);goto L8011512;} // b #0x8011512
L80115da: {TRACE(0x80115da);s[14]=cvts(f[0]);goto L80115de;} // vcvt.s32.f32 s14, s0
L80115de: {TRACE(0x80115de);{uint32_t ad=134288864u+(52);s[11]=read<uint32_t>(ad);}goto L80115e2;} // vldr s11, [pc, #0x34]
L80115e2: {TRACE(0x80115e2);f[10]=2.0f;goto L80115e6;} // vmov.f32 s10, #2.000000e+00
L80115e6: {TRACE(0x80115e6);r[3]=s[14];goto L80115ea;} // vmov r3, s14
L80115ea: {TRACE(0x80115ea);f[14]=float(int32_t(s[14]));goto L80115ee;} // vcvt.f32.s32 s14, s14
L80115ee: {TRACE(0x80115ee);f[13]=(f[15]/f[14]);goto L80115f2;} // vdiv.f32 s13, s15, s14
L80115f2: {TRACE(0x80115f2);f[12]=(f[10]/f[14]);goto L80115f6;} // vdiv.f32 s12, s10, s14
L80115f6: {TRACE(0x80115f6);f[0]=(f[13]/f[11]);goto L80115fa;} // vdiv.f32 s0, s13, s11
L80115fa: {TRACE(0x80115fa);f[0]=-f[0];goto L80115fe;} // vneg.f32 s0, s0
L80115fe: {TRACE(0x80115fe);goto L8011512;} // b #0x8011512
L8011618: {TRACE(0x8011618);r[3] = 1056964608u;goto L801161c;} // mov.w r3, #0x3f000000
L801161c: {TRACE(0x801161c);{uint32_t ad=r[0];write<uint32_t>(ad,r[3]);}goto L801161e;} // str r3, [r0]
L801161e: {TRACE(0x801161e);entry=r[14]; return entry;} // bx lr
L8011620: {TRACE(0x8011620);r[3] = sub(r[2],1u);goto L8011622;} // subs r3, r2, #1
L8011622: {TRACE(0x8011622);sub(r[2],0u);goto L8011624;} // cmp r2, #0
L8011624: {TRACE(0x8011624);if(z) goto L80116ce;goto L8011626;} // beq #0x80116ce
L8011626: {TRACE(0x8011626);f[10]=1.0f;goto L801162a;} // vmov.f32 s10, #1.000000e+00
L801162a: {TRACE(0x801162a);{uint32_t ad=134288940u+(164);s[8]=read<uint32_t>(ad);}goto L801162e;} // vldr s8, [pc, #0xa4]
L801162e: {TRACE(0x801162e);f[12]=27.0f;goto L8011632;} // vmov.f32 s12, #2.700000e+01
L8011632: {TRACE(0x8011632);{uint32_t ad=134288948u+(160);s[9]=read<uint32_t>(ad);}goto L8011636;} // vldr s9, [pc, #0xa0]
L8011636: {TRACE(0x8011636);f[6]=9.0f;goto L801163a;} // vmov.f32 s6, #9.000000e+00
L801163a: {TRACE(0x801163a);{uint32_t ad=134288956u+(156);s[7]=read<uint32_t>(ad);}goto L801163e;} // vldr s7, [pc, #0x9c]
L801163e: {TRACE(0x801163e);s[15]=read<uint32_t>(r[1]+0);r[1]+=4;goto L8011642;} // vldmia r1!, {s15}
L8011642: {TRACE(0x8011642);{uint32_t ad=r[0];s[13]=read<uint32_t>(ad);}goto L8011646;} // vldr s13, [r0]
L8011646: {TRACE(0x8011646);f[15]=(f[15]*f[0]);goto L801164a;} // vmul.f32 s15, s15, s0
L801164a: {TRACE(0x801164a);f[14]=__builtin_fabsf(f[15]);goto L801164e;} // vabs.f32 s14, s15
L801164e: {TRACE(0x801164e);f[14]=(f[14]-f[13]);goto L8011652;} // vsub.f32 s14, s14, s13
L8011652: {TRACE(0x8011652);cmpfp(f[14],0u);goto L8011656;} // vcmpe.f32 s14, #0
L8011656: {TRACE(0x8011656);n=fn;z=fz;c=fc;v=fv;goto L801165a;} // vmrs apsr_nzcv, fpscr
L801165a: {TRACE(0x801165a);f[11]=((!z&&n==v)?f[8]:f[9]);goto L801165e;} // vselgt.f32 s11, s8, s9
L801165e: {TRACE(0x801165e);f[13]=surfaceFma(f[11],f[14],f[13]);goto L8011662;} // vfma.f32 s13, s11, s14
L8011662: {TRACE(0x8011662);cmpfp(f[13],f[10]);goto L8011666;} // vcmpe.f32 s13, s10
L8011666: {TRACE(0x8011666);{uint32_t ad=r[0];write<uint32_t>(ad,s[13]);}goto L801166a;} // vstr s13, [r0]
L801166a: {TRACE(0x801166a);n=fn;z=fz;c=fc;v=fv;goto L801166e;} // vmrs apsr_nzcv, fpscr
L801166e: {TRACE(0x801166e);if((!c||z)) goto L80116a4;goto L8011670;} // bls #0x80116a4
L8011670: {TRACE(0x8011670);f[14]=(f[10]/f[13]);goto L8011674;} // vdiv.f32 s14, s10, s13
L8011674: {TRACE(0x8011674);r[3] = sub(r[3],1u);goto L8011676;} // subs r3, #1
L8011676: {TRACE(0x8011676);r[2] = add(r[3],1u);goto L8011678;} // adds r2, r3, #1
L8011678: {TRACE(0x8011678);f[13]=f[12];goto L801167c;} // vmov.f32 s13, s12
L801167c: {TRACE(0x801167c);f[15]=(f[14]*f[15]);goto L8011680;} // vmul.f32 s15, s14, s15
L8011680: {TRACE(0x8011680);f[14]=f[12];goto L8011684;} // vmov.f32 s14, s12
L8011684: {TRACE(0x8011684);f[15]=(f[15]*f[7]);goto L8011688;} // vmul.f32 s15, s15, s7
L8011688: {TRACE(0x8011688);f[14]=surfaceFma(f[15],f[15],f[14]);goto L801168c;} // vfma.f32 s14, s15, s15
L801168c: {TRACE(0x801168c);f[11]=(f[15]*f[6]);goto L8011690;} // vmul.f32 s11, s15, s6
L8011690: {TRACE(0x8011690);f[13]=surfaceFma(f[15],f[11],f[13]);goto L8011694;} // vfma.f32 s13, s15, s11
L8011694: {TRACE(0x8011694);f[15]=(f[15]*f[14]);goto L8011698;} // vmul.f32 s15, s15, s14
L8011698: {TRACE(0x8011698);f[14]=(f[15]/f[13]);goto L801169c;} // vdiv.f32 s14, s15, s13
L801169c: {TRACE(0x801169c);{uint32_t ad=r[1]+(-4);write<uint32_t>(ad,s[14]);}goto L80116a0;} // vstr s14, [r1, #-4]
L80116a0: {TRACE(0x80116a0);if(!z) goto L801163e;goto L80116a2;} // bne #0x801163e
L80116a2: {TRACE(0x80116a2);entry=r[14]; return entry;} // bx lr
L80116a4: {TRACE(0x80116a4);f[15]=(f[15]*f[7]);goto L80116a8;} // vmul.f32 s15, s15, s7
L80116a8: {TRACE(0x80116a8);r[3] = sub(r[3],1u);goto L80116aa;} // subs r3, #1
L80116aa: {TRACE(0x80116aa);f[14]=f[12];goto L80116ae;} // vmov.f32 s14, s12
L80116ae: {TRACE(0x80116ae);f[13]=f[12];goto L80116b2;} // vmov.f32 s13, s12
L80116b2: {TRACE(0x80116b2);r[2] = add(r[3],1u);goto L80116b4;} // adds r2, r3, #1
L80116b4: {TRACE(0x80116b4);f[11]=(f[15]*f[6]);goto L80116b8;} // vmul.f32 s11, s15, s6
L80116b8: {TRACE(0x80116b8);f[14]=surfaceFma(f[15],f[15],f[14]);goto L80116bc;} // vfma.f32 s14, s15, s15
L80116bc: {TRACE(0x80116bc);f[13]=surfaceFma(f[15],f[11],f[13]);goto L80116c0;} // vfma.f32 s13, s15, s11
L80116c0: {TRACE(0x80116c0);f[15]=(f[15]*f[14]);goto L80116c4;} // vmul.f32 s15, s15, s14
L80116c4: {TRACE(0x80116c4);f[14]=(f[15]/f[13]);goto L80116c8;} // vdiv.f32 s14, s15, s13
L80116c8: {TRACE(0x80116c8);{uint32_t ad=r[1]+(-4);write<uint32_t>(ad,s[14]);}goto L80116cc;} // vstr s14, [r1, #-4]
L80116cc: {TRACE(0x80116cc);if(!z) goto L801163e;goto L80116ce;} // bne #0x801163e
L80116ce: {TRACE(0x80116ce);entry=r[14]; return entry;} // bx lr
L80116dc: {TRACE(0x80116dc);r[3] = nz(0u);goto L80116de;} // movs r3, #0
L80116de: {TRACE(0x80116de);r[1] = 1065353216u;goto L80116e2;} // mov.w r1, #0x3f800000
L80116e2: {TRACE(0x80116e2);r[2] = nz(0u);goto L80116e4;} // movs r2, #0
L80116e4: {TRACE(0x80116e4);{uint32_t ad=r[0]+(4);write<uint32_t>(ad,r[1]);}goto L80116e6;} // str r1, [r0, #4]
L80116e6: {TRACE(0x80116e6);{uint32_t ad=r[0]+(8);write<uint32_t>(ad,r[3]);}goto L80116e8;} // str r3, [r0, #8]
L80116e8: {TRACE(0x80116e8);{uint32_t ad=r[0]+(16);write<uint32_t>(ad,r[3]);}goto L80116ea;} // str r3, [r0, #0x10]
L80116ea: {TRACE(0x80116ea);{uint32_t ad=r[0]+(20);write<uint32_t>(ad,r[3]);}goto L80116ec;} // str r3, [r0, #0x14]
L80116ec: {TRACE(0x80116ec);{uint32_t ad=r[0]+(24);write<uint32_t>(ad,r[2]);write<uint32_t>(ad+4,r[2]);}goto L80116f0;} // strd r2, r2, [r0, #0x18]
L80116f0: {TRACE(0x80116f0);entry=r[14]; return entry;} // bx lr
L80116f4: {TRACE(0x80116f4);{uint32_t ad=r[0]+(4);s[15]=read<uint32_t>(ad);}goto L80116f8;} // vldr s15, [r0, #4]
L80116f8: {TRACE(0x80116f8);{uint32_t ad=134289148u+(72);s[14]=read<uint32_t>(ad);}goto L80116fc;} // vldr s14, [pc, #0x48]
L80116fc: {TRACE(0x80116fc);f[15]=(f[15]*f[15]);goto L8011700;} // vmul.f32 s15, s15, s15
L8011700: {TRACE(0x8011700);{uint32_t ad=r[0]+(24);r[2]=read<uint32_t>(ad);}goto L8011702;} // ldr r2, [r0, #0x18]
L8011702: {TRACE(0x8011702);r[2] = add(r[2],1u);goto L8011704;} // adds r2, #1
L8011704: {TRACE(0x8011704);f[15]=(f[15]*f[14]);goto L8011708;} // vmul.f32 s15, s15, s14
L8011708: {TRACE(0x8011708);{uint32_t ad=r[0]+(24);write<uint32_t>(ad,r[2]);}goto L801170a;} // str r2, [r0, #0x18]
L801170a: {TRACE(0x801170a);s[15]=cvtu(f[15]);goto L801170e;} // vcvt.u32.f32 s15, s15
L801170e: {TRACE(0x801170e);r[3]=s[15];goto L8011712;} // vmov r3, s15
L8011712: {TRACE(0x8011712);{uint32_t ad=r[0]+(28);write<uint32_t>(ad,s[15]);}goto L8011716;} // vstr s15, [r0, #0x1c]
L8011716: {TRACE(0x8011716);sub(r[3],r[2]);goto L8011718;} // cmp r3, r2
L8011718: {TRACE(0x8011718);if(!c) return 0x801173au;goto L801171a;} // blo #0x801173a
L801171a: {TRACE(0x801171a);{uint32_t ad=r[0]+(16);s[0]=read<uint32_t>(ad);}goto L801171e;} // vldr s0, [r0, #0x10]
L801171e: {TRACE(0x801171e);s[0]=cvts((f[0]*65536.0));goto L8011722;} // vcvt.s32.f32 s0, s0, #0x10
L8011722: {TRACE(0x8011722);{uint32_t ad=r[0]+(12);r[2]=read<uint32_t>(ad);}goto L8011724;} // ldr r2, [r0, #0xc]
L8011724: {TRACE(0x8011724);r[3]=s[0];goto L8011728;} // vmov r3, s0
L8011728: {TRACE(0x8011728);if((r[2])!=0)c=(r[2]<=32)?((r[3]>>((r[2])-1))&1):(r[3]>>31);r[3] = nz(asr(r[3],r[2]));goto L801172a;} // asrs r3, r2
L801172a: {TRACE(0x801172a);if((r[2])!=0)c=(r[2]<=32)?((r[3]>>(32-(r[2])))&1):false;r[3] = nz(lsl(r[3],r[2]));goto L801172c;} // lsls r3, r2
L801172c: {TRACE(0x801172c);s[0]=r[3];return 0x8011730u;} // vmov s0, r3
}
