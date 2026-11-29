#include "../NativeState.h"

// Generated Surface v1.2.4 translation from Resonate v0.59.
// FM-1 port replaces standard library wrappers and exception exits.
#ifdef NATIVE_TRACE
void nativeTrace(SurfaceState&,uint32_t);
#define TRACE(a) nativeTrace(*this,a);
#else
#define TRACE(a)
#endif
uint32_t SurfaceState::part13(uint32_t entry) {
    switch (entry) {
    case 0x801327eu: goto L801327e;
    case 0x80132a8u: goto L80132a8;
    case 0x80132c8u: goto L80132c8;
    case 0x80132e2u: goto L80132e2;
    case 0x8013302u: goto L8013302;
    case 0x801330au: goto L801330a;
    case 0x801331eu: goto L801331e;
    case 0x8013362u: goto L8013362;
    case 0x80133a6u: goto L80133a6;
    case 0x80133bcu: goto L80133bc;
    case 0x80133f0u: goto L80133f0;
    case 0x80133f8u: goto L80133f8;
    case 0x8013420u: goto L8013420;
    case 0x8013428u: goto L8013428;
    case 0x8013430u: goto L8013430;
    case 0x801343cu: goto L801343c;
    case 0x8013446u: goto L8013446;
    case 0x8013450u: goto L8013450;
    case 0x8013468u: goto L8013468;
    case 0x8013476u: goto L8013476;
    case 0x801349cu: goto L801349c;
    case 0x80134a0u: goto L80134a0;
    case 0x80134b8u: goto L80134b8;
    case 0x80134d0u: goto L80134d0;
    case 0x80134dcu: goto L80134dc;
    case 0x801352cu: goto L801352c;
    case 0x801352eu: goto L801352e;
    case 0x801355au: goto L801355a;
    case 0x801357cu: goto L801357c;
    case 0x80135a0u: goto L80135a0;
    case 0x80135aau: goto L80135aa;
    case 0x80135e2u: goto L80135e2;
    case 0x80135fcu: goto L80135fc;
    case 0x8013608u: goto L8013608;
    case 0x8013638u: goto L8013638;
    case 0x8013660u: goto L8013660;
    case 0x8013664u: goto L8013664;
    default: fault = true; return 0;
    }
L801327e: {TRACE(0x801327e);sub(r[7],0u);goto L8013280;} // cmp r7, #0
L8013280: {TRACE(0x8013280);if(z) return 0x80131d6u;goto L8013282;} // beq #0x80131d6
L8013282: {TRACE(0x8013282);if((30u)!=0)c=(30u<=32)?((r[2]>>(32-(30u)))&1):false;r[3] = nz(lsl(r[2],30u));goto L8013284;} // lsls r3, r2, #0x1e
L8013284: {TRACE(0x8013284);{uint32_t ad=r[1];r[6]=read<uint32_t>(ad);}goto L8013286;} // ldr r6, [r1]
L8013286: {TRACE(0x8013286);goto L8013288;} // it eq
L8013288: {if(z){TRACE(0x8013288);{uint32_t ad=r[1]+(20);r[3]=read<uint32_t>(ad);}}goto L801328a;} // ldr r3, [r1, #0x14]
L801328a: {TRACE(0x801328a);{uint32_t ad=r[1];write<uint32_t>(ad,r[7]);}goto L801328c;} // str r7, [r1]
L801328c: {TRACE(0x801328c);goto L801328e;} // it ne
L801328e: {if(!z){TRACE(0x801328e);r[3] = 0u;}goto L8013290;} // movs r3, #0
L8013290: {TRACE(0x8013290);r[8] = (r[6]-r[7]);goto L8013294;} // sub.w r8, r6, r7
L8013294: {TRACE(0x8013294);{uint32_t ad=r[1]+(8);write<uint32_t>(ad,r[3]);}goto L8013296;} // str r3, [r1, #8]
L8013296: {TRACE(0x8013296);sub(r[8],0u);goto L801329a;} // cmp.w r8, #0
L801329a: {TRACE(0x801329a);if((z||n!=v)) return 0x80131d6u;goto L801329c;} // ble #0x80131d6
L801329c: {TRACE(0x801329c);{uint32_t ad=r[4]+(32);r[1]=read<uint32_t>(ad);}goto L801329e;} // ldr r1, [r4, #0x20]
L801329e: {TRACE(0x801329e);{uint32_t ad=r[4]+(40);r[6]=read<uint32_t>(ad);}goto L80132a0;} // ldr r6, [r4, #0x28]
L80132a0: {TRACE(0x80132a0);r[3] = r[8];goto L80132a2;} // mov r3, r8
L80132a2: {TRACE(0x80132a2);r[2] = r[7];goto L80132a4;} // mov r2, r7
L80132a4: {TRACE(0x80132a4);r[0] = r[5];goto L80132a6;} // mov r0, r5
L80132a6: {TRACE(0x80132a6);r[14]=0x80132a9u; entry=r[6];return entry;} // blx r6
L80132a8: {TRACE(0x80132a8);sub(r[0],0u);goto L80132aa;} // cmp r0, #0
L80132aa: {TRACE(0x80132aa);if((!z&&n==v)) goto L80132ba;goto L80132ac;} // bgt #0x80132ba
L80132ac: {TRACE(0x80132ac);{uint32_t ad=r[4]+(12);r[3]=read<uint16_t>(ad);}goto L80132ae;} // ldrh r3, [r4, #0xc]
L80132ae: {TRACE(0x80132ae);r[3] = (r[3]|64u);goto L80132b2;} // orr r3, r3, #0x40
L80132b2: {TRACE(0x80132b2);{uint32_t ad=r[4]+(12);write<uint16_t>(ad,r[3]);}goto L80132b4;} // strh r3, [r4, #0xc]
L80132b4: {TRACE(0x80132b4);r[0] = 4294967295u;goto L80132b8;} // mov.w r0, #-1
L80132b8: {TRACE(0x80132b8);return 0x80131d8u;} // b #0x80131d8
L80132ba: {TRACE(0x80132ba);r[7] = (r[7]+r[0]);goto L80132bc;} // add r7, r0
L80132bc: {TRACE(0x80132bc);r[8] = (r[8]-r[0]);goto L80132c0;} // sub.w r8, r8, r0
L80132c0: {TRACE(0x80132c0);goto L8013296;} // b #0x8013296
L80132c8: {TRACE(0x80132c8);r[13]-=16;write<uint32_t>(r[13]+0,r[3]);write<uint32_t>(r[13]+4,r[4]);write<uint32_t>(r[13]+8,r[5]);write<uint32_t>(r[13]+12,r[14]);goto L80132ca;} // push {r3, r4, r5, lr}
L80132ca: {TRACE(0x80132ca);{uint32_t ad=r[1]+(16);r[3]=read<uint32_t>(ad);}goto L80132cc;} // ldr r3, [r1, #0x10]
L80132cc: {TRACE(0x80132cc);r[5] = r[0];goto L80132ce;} // mov r5, r0
L80132ce: {TRACE(0x80132ce);r[4] = r[1];goto L80132d0;} // mov r4, r1
L80132d0: {TRACE(0x80132d0);if(r[3]!=0) goto L80132d8;goto L80132d2;} // cbnz r3, #0x80132d8
L80132d2: {TRACE(0x80132d2);r[5] = nz(0u);goto L80132d4;} // movs r5, #0
L80132d4: {TRACE(0x80132d4);r[0] = r[5];goto L80132d6;} // mov r0, r5
L80132d6: {TRACE(0x80132d6);r[3]=read<uint32_t>(r[13]+0);r[4]=read<uint32_t>(r[13]+4);r[5]=read<uint32_t>(r[13]+8);r[15]=read<uint32_t>(r[13]+12);r[13]+=16;entry=r[15];return entry;} // pop {r3, r4, r5, pc}
L80132d8: {TRACE(0x80132d8);if(r[0]==0) goto L80132e2;goto L80132da;} // cbz r0, #0x80132e2
L80132da: {TRACE(0x80132da);{uint32_t ad=r[0]+(24);r[3]=read<uint32_t>(ad);}goto L80132dc;} // ldr r3, [r0, #0x18]
L80132dc: {TRACE(0x80132dc);if(r[3]!=0) goto L80132e2;goto L80132de;} // cbnz r3, #0x80132e2
L80132de: {TRACE(0x80132de);r[14]=0x80132e3u; goto L80133f0;} // bl #0x80133f0
L80132e2: {TRACE(0x80132e2);{uint32_t ad=134296292u+(80);r[3]=read<uint32_t>(ad);}goto L80132e4;} // ldr r3, [pc, #0x50]
L80132e4: {TRACE(0x80132e4);sub(r[4],r[3]);goto L80132e6;} // cmp r4, r3
L80132e6: {TRACE(0x80132e6);if(!z) goto L8013320;goto L80132e8;} // bne #0x8013320
L80132e8: {TRACE(0x80132e8);{uint32_t ad=r[5]+(4);r[4]=read<uint32_t>(ad);}goto L80132ea;} // ldr r4, [r5, #4]
L80132ea: {TRACE(0x80132ea);{uint32_t ad=r[4]+(12);r[3]=read<int16_t>(ad);}goto L80132ee;} // ldrsh.w r3, [r4, #0xc]
L80132ee: {TRACE(0x80132ee);sub(r[3],0u);goto L80132f0;} // cmp r3, #0
L80132f0: {TRACE(0x80132f0);if(z) goto L80132d2;goto L80132f2;} // beq #0x80132d2
L80132f2: {TRACE(0x80132f2);{uint32_t ad=r[4]+(100);r[2]=read<uint32_t>(ad);}goto L80132f4;} // ldr r2, [r4, #0x64]
L80132f4: {TRACE(0x80132f4);if((31u)!=0)c=(31u<=32)?((r[2]>>(32-(31u)))&1):false;r[0] = nz(lsl(r[2],31u));goto L80132f6;} // lsls r0, r2, #0x1f
L80132f6: {TRACE(0x80132f6);if(n) goto L8013302;goto L80132f8;} // bmi #0x8013302
L80132f8: {TRACE(0x80132f8);if((22u)!=0)c=(22u<=32)?((r[3]>>(32-(22u)))&1):false;r[1] = nz(lsl(r[3],22u));goto L80132fa;} // lsls r1, r3, #0x16
L80132fa: {TRACE(0x80132fa);if(n) goto L8013302;goto L80132fc;} // bmi #0x8013302
L80132fc: {TRACE(0x80132fc);{uint32_t ad=r[4]+(88);r[0]=read<uint32_t>(ad);}goto L80132fe;} // ldr r0, [r4, #0x58]
L80132fe: {TRACE(0x80132fe);r[14]=0x8013303u; goto L801352c;} // bl #0x801352c
L8013302: {TRACE(0x8013302);r[0] = r[5];goto L8013304;} // mov r0, r5
L8013304: {TRACE(0x8013304);r[1] = r[4];goto L8013306;} // mov r1, r4
L8013306: {TRACE(0x8013306);r[14]=0x801330bu; return 0x80131bcu;} // bl #0x80131bc
L801330a: {TRACE(0x801330a);{uint32_t ad=r[4]+(100);r[3]=read<uint32_t>(ad);}goto L801330c;} // ldr r3, [r4, #0x64]
L801330c: {TRACE(0x801330c);if((31u)!=0)c=(31u<=32)?((r[3]>>(32-(31u)))&1):false;r[2] = nz(lsl(r[3],31u));goto L801330e;} // lsls r2, r3, #0x1f
L801330e: {TRACE(0x801330e);r[5] = r[0];goto L8013310;} // mov r5, r0
L8013310: {TRACE(0x8013310);if(n) goto L80132d4;goto L8013312;} // bmi #0x80132d4
L8013312: {TRACE(0x8013312);{uint32_t ad=r[4]+(12);r[3]=read<uint16_t>(ad);}goto L8013314;} // ldrh r3, [r4, #0xc]
L8013314: {TRACE(0x8013314);if((22u)!=0)c=(22u<=32)?((r[3]>>(32-(22u)))&1):false;r[3] = nz(lsl(r[3],22u));goto L8013316;} // lsls r3, r3, #0x16
L8013316: {TRACE(0x8013316);if(n) goto L80132d4;goto L8013318;} // bmi #0x80132d4
L8013318: {TRACE(0x8013318);{uint32_t ad=r[4]+(88);r[0]=read<uint32_t>(ad);}goto L801331a;} // ldr r0, [r4, #0x58]
L801331a: {TRACE(0x801331a);r[14]=0x801331fu; goto L801352e;} // bl #0x801352e
L801331e: {TRACE(0x801331e);goto L80132d4;} // b #0x80132d4
L8013320: {TRACE(0x8013320);{uint32_t ad=134296356u+(20);r[3]=read<uint32_t>(ad);}goto L8013322;} // ldr r3, [pc, #0x14]
L8013322: {TRACE(0x8013322);sub(r[4],r[3]);goto L8013324;} // cmp r4, r3
L8013324: {TRACE(0x8013324);if(!z) goto L801332a;goto L8013326;} // bne #0x801332a
L8013326: {TRACE(0x8013326);{uint32_t ad=r[5]+(8);r[4]=read<uint32_t>(ad);}goto L8013328;} // ldr r4, [r5, #8]
L8013328: {TRACE(0x8013328);goto L80132ea;} // b #0x80132ea
L801332a: {TRACE(0x801332a);{uint32_t ad=134296364u+(16);r[3]=read<uint32_t>(ad);}goto L801332c;} // ldr r3, [pc, #0x10]
L801332c: {TRACE(0x801332c);sub(r[4],r[3]);goto L801332e;} // cmp r4, r3
L801332e: {TRACE(0x801332e);goto L8013330;} // it eq
L8013330: {if(z){TRACE(0x8013330);{uint32_t ad=r[5]+(12);r[4]=read<uint32_t>(ad);}}goto L8013332;} // ldr r4, [r5, #0xc]
L8013332: {TRACE(0x8013332);goto L80132ea;} // b #0x80132ea
L8013340: {TRACE(0x8013340);r[3] = nz(0u);goto L8013342;} // movs r3, #0
L8013342: {TRACE(0x8013342);r[13]-=8;write<uint32_t>(r[13]+0,r[4]);write<uint32_t>(r[13]+4,r[14]);goto L8013344;} // push {r4, lr}
L8013344: {TRACE(0x8013344);r[4] = r[0];goto L8013346;} // mov r4, r0
L8013346: {TRACE(0x8013346);{uint32_t ad=r[0];write<uint32_t>(ad,r[3]);write<uint32_t>(ad+4,r[3]);}goto L801334a;} // strd r3, r3, [r0]
L801334a: {TRACE(0x801334a);{uint32_t ad=r[0]+(16);write<uint32_t>(ad,r[3]);write<uint32_t>(ad+4,r[3]);}goto L801334e;} // strd r3, r3, [r0, #0x10]
L801334e: {TRACE(0x801334e);{uint32_t ad=r[0]+(8);write<uint32_t>(ad,r[3]);}goto L8013350;} // str r3, [r0, #8]
L8013350: {TRACE(0x8013350);{uint32_t ad=r[0]+(12);write<uint16_t>(ad,r[1]);}goto L8013352;} // strh r1, [r0, #0xc]
L8013352: {TRACE(0x8013352);{uint32_t ad=r[0]+(100);write<uint32_t>(ad,r[3]);}goto L8013354;} // str r3, [r0, #0x64]
L8013354: {TRACE(0x8013354);{uint32_t ad=r[0]+(14);write<uint16_t>(ad,r[2]);}goto L8013356;} // strh r2, [r0, #0xe]
L8013356: {TRACE(0x8013356);{uint32_t ad=r[0]+(24);write<uint32_t>(ad,r[3]);}goto L8013358;} // str r3, [r0, #0x18]
L8013358: {TRACE(0x8013358);r[1] = r[3];goto L801335a;} // mov r1, r3
L801335a: {TRACE(0x801335a);r[2] = nz(8u);goto L801335c;} // movs r2, #8
L801335c: {TRACE(0x801335c);r[0] = add(r[0],92u);goto L801335e;} // adds r0, #0x5c
L801335e: {TRACE(0x801335e);r[14]=0x8013363u; return 0x80127e8u;} // bl #0x80127e8
L8013362: {TRACE(0x8013362);{uint32_t ad=134296420u+(20);r[3]=read<uint32_t>(ad);}goto L8013364;} // ldr r3, [pc, #0x14]
L8013364: {TRACE(0x8013364);{uint32_t ad=r[4]+(36);write<uint32_t>(ad,r[3]);}goto L8013366;} // str r3, [r4, #0x24]
L8013366: {TRACE(0x8013366);{uint32_t ad=134296424u+(20);r[3]=read<uint32_t>(ad);}goto L8013368;} // ldr r3, [pc, #0x14]
L8013368: {TRACE(0x8013368);{uint32_t ad=r[4]+(40);write<uint32_t>(ad,r[3]);}goto L801336a;} // str r3, [r4, #0x28]
L801336a: {TRACE(0x801336a);{uint32_t ad=134296428u+(20);r[3]=read<uint32_t>(ad);}goto L801336c;} // ldr r3, [pc, #0x14]
L801336c: {TRACE(0x801336c);{uint32_t ad=r[4]+(44);write<uint32_t>(ad,r[3]);}goto L801336e;} // str r3, [r4, #0x2c]
L801336e: {TRACE(0x801336e);{uint32_t ad=134296432u+(20);r[3]=read<uint32_t>(ad);}goto L8013370;} // ldr r3, [pc, #0x14]
L8013370: {TRACE(0x8013370);{uint32_t ad=r[4]+(32);write<uint32_t>(ad,r[4]);}goto L8013372;} // str r4, [r4, #0x20]
L8013372: {TRACE(0x8013372);{uint32_t ad=r[4]+(48);write<uint32_t>(ad,r[3]);}goto L8013374;} // str r3, [r4, #0x30]
L8013374: {TRACE(0x8013374);r[4]=read<uint32_t>(r[13]+0);r[15]=read<uint32_t>(r[13]+4);r[13]+=8;entry=r[15];return entry;} // pop {r4, pc}
L8013394: {TRACE(0x8013394);r[13]-=16;write<uint32_t>(r[13]+0,r[4]);write<uint32_t>(r[13]+4,r[5]);write<uint32_t>(r[13]+8,r[6]);write<uint32_t>(r[13]+12,r[14]);goto L8013396;} // push {r4, r5, r6, lr}
L8013396: {TRACE(0x8013396);r[2] = nz(104u);goto L8013398;} // movs r2, #0x68
L8013398: {TRACE(0x8013398);r[5] = sub(r[1],1u);goto L801339a;} // subs r5, r1, #1
L801339a: {TRACE(0x801339a);r[5] = nz((r[2]*r[5]));goto L801339c;} // muls r5, r2, r5
L801339c: {TRACE(0x801339c);r[6] = r[1];goto L801339e;} // mov r6, r1
L801339e: {TRACE(0x801339e);r[1] = (r[5]+116u);goto L80133a2;} // add.w r1, r5, #0x74
L80133a2: {TRACE(0x80133a2);r[14]=0x80133a7u; return 0x801297cu;} // bl #0x801297c
L80133a6: {TRACE(0x80133a6);r[4] = r[0];goto L80133a8;} // mov r4, r0
L80133a8: {TRACE(0x80133a8);if(r[0]==0) goto L80133bc;goto L80133aa;} // cbz r0, #0x80133bc
L80133aa: {TRACE(0x80133aa);r[1] = nz(0u);goto L80133ac;} // movs r1, #0
L80133ac: {TRACE(0x80133ac);{uint32_t ad=r[0];write<uint32_t>(ad,r[1]);write<uint32_t>(ad+4,r[6]);}goto L80133b0;} // strd r1, r6, [r0]
L80133b0: {TRACE(0x80133b0);r[0] = add(r[0],12u);goto L80133b2;} // adds r0, #0xc
L80133b2: {TRACE(0x80133b2);{uint32_t ad=r[4]+(8);write<uint32_t>(ad,r[0]);}goto L80133b4;} // str r0, [r4, #8]
L80133b4: {TRACE(0x80133b4);r[2] = (r[5]+104u);goto L80133b8;} // add.w r2, r5, #0x68
L80133b8: {TRACE(0x80133b8);r[14]=0x80133bdu; return 0x80127e8u;} // bl #0x80127e8
L80133bc: {TRACE(0x80133bc);r[0] = r[4];goto L80133be;} // mov r0, r4
L80133be: {TRACE(0x80133be);r[4]=read<uint32_t>(r[13]+0);r[5]=read<uint32_t>(r[13]+4);r[6]=read<uint32_t>(r[13]+8);r[15]=read<uint32_t>(r[13]+12);r[13]+=16;entry=r[15];return entry;} // pop {r4, r5, r6, pc}
L80133c0: {TRACE(0x80133c0);{uint32_t ad=134296516u+(4);r[0]=read<uint32_t>(ad);}goto L80133c2;} // ldr r0, [pc, #4]
L80133c2: {TRACE(0x80133c2);goto L801352c;} // b.w #0x801352c
L80133cc: {TRACE(0x80133cc);{uint32_t ad=134296528u+(4);r[0]=read<uint32_t>(ad);}goto L80133ce;} // ldr r0, [pc, #4]
L80133ce: {TRACE(0x80133ce);goto L801352e;} // b.w #0x801352e
L80133d8: {TRACE(0x80133d8);{uint32_t ad=134296540u+(4);r[0]=read<uint32_t>(ad);}goto L80133da;} // ldr r0, [pc, #4]
L80133da: {TRACE(0x80133da);goto L801352c;} // b.w #0x801352c
L80133e4: {TRACE(0x80133e4);{uint32_t ad=134296552u+(4);r[0]=read<uint32_t>(ad);}goto L80133e6;} // ldr r0, [pc, #4]
L80133e6: {TRACE(0x80133e6);goto L801352e;} // b.w #0x801352e
L80133f0: {TRACE(0x80133f0);r[13]-=8;write<uint32_t>(r[13]+0,r[4]);write<uint32_t>(r[13]+4,r[14]);goto L80133f2;} // push {r4, lr}
L80133f2: {TRACE(0x80133f2);r[4] = r[0];goto L80133f4;} // mov r4, r0
L80133f4: {TRACE(0x80133f4);r[14]=0x80133f9u; goto L80133d8;} // bl #0x80133d8
L80133f8: {TRACE(0x80133f8);{uint32_t ad=r[4]+(24);r[3]=read<uint32_t>(ad);}goto L80133fa;} // ldr r3, [r4, #0x18]
L80133fa: {TRACE(0x80133fa);if(r[3]==0) goto L8013404;goto L80133fc;} // cbz r3, #0x8013404
L80133fc: {TRACE(0x80133fc);r[4]=read<uint32_t>(r[13]+0);r[14]=read<uint32_t>(r[13]+4);r[13]+=8;goto L8013400;} // pop.w {r4, lr}
L8013400: {TRACE(0x8013400);goto L80133e4;} // b.w #0x80133e4
L8013404: {TRACE(0x8013404);{uint32_t ad=r[4]+(72);write<uint32_t>(ad,r[3]);write<uint32_t>(ad+4,r[3]);}goto L8013408;} // strd r3, r3, [r4, #0x48]
L8013408: {TRACE(0x8013408);{uint32_t ad=r[4]+(80);write<uint32_t>(ad,r[3]);}goto L801340a;} // str r3, [r4, #0x50]
L801340a: {TRACE(0x801340a);{uint32_t ad=134296588u+(76);r[3]=read<uint32_t>(ad);}goto L801340c;} // ldr r3, [pc, #0x4c]
L801340c: {TRACE(0x801340c);{uint32_t ad=134296592u+(76);r[2]=read<uint32_t>(ad);}goto L801340e;} // ldr r2, [pc, #0x4c]
L801340e: {TRACE(0x801340e);{uint32_t ad=r[3];r[3]=read<uint32_t>(ad);}goto L8013410;} // ldr r3, [r3]
L8013410: {TRACE(0x8013410);{uint32_t ad=r[4]+(40);write<uint32_t>(ad,r[2]);}goto L8013412;} // str r2, [r4, #0x28]
L8013412: {TRACE(0x8013412);sub(r[3],r[4]);goto L8013414;} // cmp r3, r4
L8013414: {TRACE(0x8013414);goto L8013416;} // itt eq
L8013416: {if(z){TRACE(0x8013416);r[3] = 1u;}goto L8013418;} // movs r3, #1
L8013418: {if(z){TRACE(0x8013418);{uint32_t ad=r[4]+(24);write<uint32_t>(ad,r[3]);}}goto L801341a;} // str r3, [r4, #0x18]
L801341a: {TRACE(0x801341a);r[0] = r[4];goto L801341c;} // mov r0, r4
L801341c: {TRACE(0x801341c);r[14]=0x8013421u; goto L8013460;} // bl #0x8013460
L8013420: {TRACE(0x8013420);{uint32_t ad=r[4]+(4);write<uint32_t>(ad,r[0]);}goto L8013422;} // str r0, [r4, #4]
L8013422: {TRACE(0x8013422);r[0] = r[4];goto L8013424;} // mov r0, r4
L8013424: {TRACE(0x8013424);r[14]=0x8013429u; goto L8013460;} // bl #0x8013460
L8013428: {TRACE(0x8013428);{uint32_t ad=r[4]+(8);write<uint32_t>(ad,r[0]);}goto L801342a;} // str r0, [r4, #8]
L801342a: {TRACE(0x801342a);r[0] = r[4];goto L801342c;} // mov r0, r4
L801342c: {TRACE(0x801342c);r[14]=0x8013431u; goto L8013460;} // bl #0x8013460
L8013430: {TRACE(0x8013430);r[2] = nz(0u);goto L8013432;} // movs r2, #0
L8013432: {TRACE(0x8013432);{uint32_t ad=r[4]+(12);write<uint32_t>(ad,r[0]);}goto L8013434;} // str r0, [r4, #0xc]
L8013434: {TRACE(0x8013434);r[1] = nz(4u);goto L8013436;} // movs r1, #4
L8013436: {TRACE(0x8013436);{uint32_t ad=r[4]+(4);r[0]=read<uint32_t>(ad);}goto L8013438;} // ldr r0, [r4, #4]
L8013438: {TRACE(0x8013438);r[14]=0x801343du; goto L8013340;} // bl #0x8013340
L801343c: {TRACE(0x801343c);{uint32_t ad=r[4]+(8);r[0]=read<uint32_t>(ad);}goto L801343e;} // ldr r0, [r4, #8]
L801343e: {TRACE(0x801343e);r[2] = nz(1u);goto L8013440;} // movs r2, #1
L8013440: {TRACE(0x8013440);r[1] = nz(9u);goto L8013442;} // movs r1, #9
L8013442: {TRACE(0x8013442);r[14]=0x8013447u; goto L8013340;} // bl #0x8013340
L8013446: {TRACE(0x8013446);{uint32_t ad=r[4]+(12);r[0]=read<uint32_t>(ad);}goto L8013448;} // ldr r0, [r4, #0xc]
L8013448: {TRACE(0x8013448);r[2] = nz(2u);goto L801344a;} // movs r2, #2
L801344a: {TRACE(0x801344a);r[1] = nz(18u);goto L801344c;} // movs r1, #0x12
L801344c: {TRACE(0x801344c);r[14]=0x8013451u; goto L8013340;} // bl #0x8013340
L8013450: {TRACE(0x8013450);r[3] = nz(1u);goto L8013452;} // movs r3, #1
L8013452: {TRACE(0x8013452);{uint32_t ad=r[4]+(24);write<uint32_t>(ad,r[3]);}goto L8013454;} // str r3, [r4, #0x18]
L8013454: {TRACE(0x8013454);goto L80133fc;} // b #0x80133fc
L8013460: {TRACE(0x8013460);r[13]-=24;write<uint32_t>(r[13]+0,r[3]);write<uint32_t>(r[13]+4,r[4]);write<uint32_t>(r[13]+8,r[5]);write<uint32_t>(r[13]+12,r[6]);write<uint32_t>(r[13]+16,r[7]);write<uint32_t>(r[13]+20,r[14]);goto L8013462;} // push {r3, r4, r5, r6, r7, lr}
L8013462: {TRACE(0x8013462);r[7] = r[0];goto L8013464;} // mov r7, r0
L8013464: {TRACE(0x8013464);r[14]=0x8013469u; goto L80133c0;} // bl #0x80133c0
L8013468: {TRACE(0x8013468);{uint32_t ad=134296684u+(120);r[3]=read<uint32_t>(ad);}goto L801346a;} // ldr r3, [pc, #0x78]
L801346a: {TRACE(0x801346a);{uint32_t ad=r[3];r[6]=read<uint32_t>(ad);}goto L801346c;} // ldr r6, [r3]
L801346c: {TRACE(0x801346c);{uint32_t ad=r[6]+(24);r[3]=read<uint32_t>(ad);}goto L801346e;} // ldr r3, [r6, #0x18]
L801346e: {TRACE(0x801346e);if(r[3]!=0) goto L8013476;goto L8013470;} // cbnz r3, #0x8013476
L8013470: {TRACE(0x8013470);r[0] = r[6];goto L8013472;} // mov r0, r6
L8013472: {TRACE(0x8013472);r[14]=0x8013477u; goto L80133f0;} // bl #0x80133f0
L8013476: {TRACE(0x8013476);r[6] = add(r[6],72u);goto L8013478;} // adds r6, #0x48
L8013478: {TRACE(0x8013478);{uint32_t ad=r[6]+(4);r[3]=read<uint32_t>(ad);r[4]=read<uint32_t>(ad+4);}goto L801347c;} // ldrd r3, r4, [r6, #4]
L801347c: {TRACE(0x801347c);r[3] = sub(r[3],1u);goto L801347e;} // subs r3, #1
L801347e: {TRACE(0x801347e);if(!n) goto L8013488;goto L8013480;} // bpl #0x8013488
L8013480: {TRACE(0x8013480);{uint32_t ad=r[6];r[3]=read<uint32_t>(ad);}goto L8013482;} // ldr r3, [r6]
L8013482: {TRACE(0x8013482);if(r[3]==0) goto L80134c8;goto L8013484;} // cbz r3, #0x80134c8
L8013484: {TRACE(0x8013484);{uint32_t ad=r[6];r[6]=read<uint32_t>(ad);}goto L8013486;} // ldr r6, [r6]
L8013486: {TRACE(0x8013486);goto L8013478;} // b #0x8013478
L8013488: {TRACE(0x8013488);{uint32_t ad=r[4]+(12);r[5]=read<int16_t>(ad);}goto L801348c;} // ldrsh.w r5, [r4, #0xc]
L801348c: {TRACE(0x801348c);if(r[5]!=0) goto L80134c4;goto L801348e;} // cbnz r5, #0x80134c4
L801348e: {TRACE(0x801348e);{uint32_t ad=134296720u+(88);r[3]=read<uint32_t>(ad);}goto L8013490;} // ldr r3, [pc, #0x58]
L8013490: {TRACE(0x8013490);{uint32_t ad=r[4]+(12);write<uint32_t>(ad,r[3]);}goto L8013492;} // str r3, [r4, #0xc]
L8013492: {TRACE(0x8013492);r[0] = (r[4]+88u);goto L8013496;} // add.w r0, r4, #0x58
L8013496: {TRACE(0x8013496);{uint32_t ad=r[4]+(100);write<uint32_t>(ad,r[5]);}goto L8013498;} // str r5, [r4, #0x64]
L8013498: {TRACE(0x8013498);r[14]=0x801349du; goto L801352a;} // bl #0x801352a
L801349c: {TRACE(0x801349c);r[14]=0x80134a1u; goto L80133cc;} // bl #0x80133cc
L80134a0: {TRACE(0x80134a0);{uint32_t ad=r[4]+(4);write<uint32_t>(ad,r[5]);write<uint32_t>(ad+4,r[5]);}goto L80134a4;} // strd r5, r5, [r4, #4]
L80134a4: {TRACE(0x80134a4);{uint32_t ad=r[4]+(16);write<uint32_t>(ad,r[5]);write<uint32_t>(ad+4,r[5]);}goto L80134a8;} // strd r5, r5, [r4, #0x10]
L80134a8: {TRACE(0x80134a8);{uint32_t ad=r[4];write<uint32_t>(ad,r[5]);}goto L80134aa;} // str r5, [r4]
L80134aa: {TRACE(0x80134aa);{uint32_t ad=r[4]+(24);write<uint32_t>(ad,r[5]);}goto L80134ac;} // str r5, [r4, #0x18]
L80134ac: {TRACE(0x80134ac);r[2] = nz(8u);goto L80134ae;} // movs r2, #8
L80134ae: {TRACE(0x80134ae);r[1] = r[5];goto L80134b0;} // mov r1, r5
L80134b0: {TRACE(0x80134b0);r[0] = (r[4]+92u);goto L80134b4;} // add.w r0, r4, #0x5c
L80134b4: {TRACE(0x80134b4);r[14]=0x80134b9u; return 0x80127e8u;} // bl #0x80127e8
L80134b8: {TRACE(0x80134b8);{uint32_t ad=r[4]+(52);write<uint32_t>(ad,r[5]);write<uint32_t>(ad+4,r[5]);}goto L80134bc;} // strd r5, r5, [r4, #0x34]
L80134bc: {TRACE(0x80134bc);{uint32_t ad=r[4]+(72);write<uint32_t>(ad,r[5]);write<uint32_t>(ad+4,r[5]);}goto L80134c0;} // strd r5, r5, [r4, #0x48]
L80134c0: {TRACE(0x80134c0);r[0] = r[4];goto L80134c2;} // mov r0, r4
L80134c2: {TRACE(0x80134c2);r[3]=read<uint32_t>(r[13]+0);r[4]=read<uint32_t>(r[13]+4);r[5]=read<uint32_t>(r[13]+8);r[6]=read<uint32_t>(r[13]+12);r[7]=read<uint32_t>(r[13]+16);r[15]=read<uint32_t>(r[13]+20);r[13]+=24;entry=r[15];return entry;} // pop {r3, r4, r5, r6, r7, pc}
L80134c4: {TRACE(0x80134c4);r[4] = add(r[4],104u);goto L80134c6;} // adds r4, #0x68
L80134c6: {TRACE(0x80134c6);goto L801347c;} // b #0x801347c
L80134c8: {TRACE(0x80134c8);r[1] = nz(4u);goto L80134ca;} // movs r1, #4
L80134ca: {TRACE(0x80134ca);r[0] = r[7];goto L80134cc;} // mov r0, r7
L80134cc: {TRACE(0x80134cc);r[14]=0x80134d1u; goto L8013394;} // bl #0x8013394
L80134d0: {TRACE(0x80134d0);r[4] = r[0];goto L80134d2;} // mov r4, r0
L80134d2: {TRACE(0x80134d2);{uint32_t ad=r[6];write<uint32_t>(ad,r[0]);}goto L80134d4;} // str r0, [r6]
L80134d4: {TRACE(0x80134d4);sub(r[0],0u);goto L80134d6;} // cmp r0, #0
L80134d6: {TRACE(0x80134d6);if(!z) goto L8013484;goto L80134d8;} // bne #0x8013484
L80134d8: {TRACE(0x80134d8);r[14]=0x80134ddu; goto L80133cc;} // bl #0x80133cc
L80134dc: {TRACE(0x80134dc);r[3] = nz(12u);goto L80134de;} // movs r3, #0xc
L80134de: {TRACE(0x80134de);{uint32_t ad=r[7];write<uint32_t>(ad,r[3]);}goto L80134e0;} // str r3, [r7]
L80134e0: {TRACE(0x80134e0);goto L80134c0;} // b #0x80134c0
L801352a: {TRACE(0x801352a);entry=r[14]; return entry;} // bx lr
L801352c: {TRACE(0x801352c);entry=r[14]; return entry;} // bx lr
L801352e: {TRACE(0x801352e);entry=r[14]; return entry;} // bx lr
L8013530: {TRACE(0x8013530);r[13]-=16;write<uint32_t>(r[13]+0,r[4]);write<uint32_t>(r[13]+4,r[5]);write<uint32_t>(r[13]+8,r[6]);write<uint32_t>(r[13]+12,r[14]);goto L8013532;} // push {r4, r5, r6, lr}
L8013532: {TRACE(0x8013532);r[6] = r[1];goto L8013534;} // mov r6, r1
L8013534: {TRACE(0x8013534);{uint32_t ad=r[1]+(14);r[1]=read<int16_t>(ad);}goto L8013538;} // ldrsh.w r1, [r1, #0xe]
L8013538: {TRACE(0x8013538);sub(r[1],0u);goto L801353a;} // cmp r1, #0
L801353a: {TRACE(0x801353a);r[13] = (r[13]-88u);goto L801353c;} // sub sp, #0x58
L801353c: {TRACE(0x801353c);r[4] = r[2];goto L801353e;} // mov r4, r2
L801353e: {TRACE(0x801353e);r[5] = r[3];goto L8013540;} // mov r5, r3
L8013540: {TRACE(0x8013540);if(n==v) goto L8013554;goto L8013542;} // bge #0x8013554
L8013542: {TRACE(0x8013542);{uint32_t ad=r[6]+(12);r[3]=read<int16_t>(ad);}goto L8013546;} // ldrsh.w r3, [r6, #0xc]
L8013546: {TRACE(0x8013546);r[2] = nz(0u);goto L8013548;} // movs r2, #0
L8013548: {TRACE(0x8013548);{uint32_t ad=r[5];write<uint32_t>(ad,r[2]);}goto L801354a;} // str r2, [r5]
L801354a: {TRACE(0x801354a);if((24u)!=0)c=(24u<=32)?((r[3]>>(32-(24u)))&1):false;r[2] = nz(lsl(r[3],24u));goto L801354c;} // lsls r2, r3, #0x18
L801354c: {TRACE(0x801354c);if(n) goto L8013570;goto L801354e;} // bmi #0x8013570
L801354e: {TRACE(0x801354e);r[3] = 1024u;goto L8013552;} // mov.w r3, #0x400
L8013552: {TRACE(0x8013552);goto L8013572;} // b #0x8013572
L8013554: {TRACE(0x8013554);r[2] = r[13];goto L8013556;} // mov r2, sp
L8013556: {TRACE(0x8013556);r[14]=0x801355bu; return 0x8013768u;} // bl #0x8013768
L801355a: {TRACE(0x801355a);sub(r[0],0u);goto L801355c;} // cmp r0, #0
L801355c: {TRACE(0x801355c);if((n!=v)) goto L8013542;goto L801355e;} // blt #0x8013542
L801355e: {TRACE(0x801355e);{uint32_t ad=r[13]+(4);r[2]=read<uint32_t>(ad);}goto L8013560;} // ldr r2, [sp, #4]
L8013560: {TRACE(0x8013560);r[2] = (r[2]&61440u);goto L8013564;} // and r2, r2, #0xf000
L8013564: {TRACE(0x8013564);r[3] = (r[2]-8192u);goto L8013568;} // sub.w r3, r2, #0x2000
L8013568: {TRACE(0x8013568);r[2] = sub(0u,r[3]);goto L801356a;} // rsbs r2, r3, #0
L801356a: {TRACE(0x801356a);{uint32_t aa=r[2],bb=r[3];uint64_t wide=uint64_t(aa)+bb+(c?1:0);uint32_t t=uint32_t(wide);r[2]=t;n=t>>31;z=t==0;c=wide>0xffffffffu;v=(~(aa^bb)&(aa^t))>>31;}goto L801356c;} // adcs r2, r3
L801356c: {TRACE(0x801356c);{uint32_t ad=r[5];write<uint32_t>(ad,r[2]);}goto L801356e;} // str r2, [r5]
L801356e: {TRACE(0x801356e);goto L801354e;} // b #0x801354e
L8013570: {TRACE(0x8013570);r[3] = nz(64u);goto L8013572;} // movs r3, #0x40
L8013572: {TRACE(0x8013572);r[0] = nz(0u);goto L8013574;} // movs r0, #0
L8013574: {TRACE(0x8013574);{uint32_t ad=r[4];write<uint32_t>(ad,r[3]);}goto L8013576;} // str r3, [r4]
L8013576: {TRACE(0x8013576);r[13] = (r[13]+88u);goto L8013578;} // add sp, #0x58
L8013578: {TRACE(0x8013578);r[4]=read<uint32_t>(r[13]+0);r[5]=read<uint32_t>(r[13]+4);r[6]=read<uint32_t>(r[13]+8);r[15]=read<uint32_t>(r[13]+12);r[13]+=16;entry=r[15];return entry;} // pop {r4, r5, r6, pc}
L801357c: {TRACE(0x801357c);{uint32_t ad=r[1]+(12);r[3]=read<uint16_t>(ad);}goto L801357e;} // ldrh r3, [r1, #0xc]
L801357e: {TRACE(0x801357e);r[13]-=24;write<uint32_t>(r[13]+0,r[0]);write<uint32_t>(r[13]+4,r[1]);write<uint32_t>(r[13]+8,r[4]);write<uint32_t>(r[13]+12,r[5]);write<uint32_t>(r[13]+16,r[6]);write<uint32_t>(r[13]+20,r[14]);goto L8013580;} // push {r0, r1, r4, r5, r6, lr}
L8013580: {TRACE(0x8013580);if((30u)!=0)c=(30u<=32)?((r[3]>>(32-(30u)))&1):false;r[5] = nz(lsl(r[3],30u));goto L8013582;} // lsls r5, r3, #0x1e
L8013582: {TRACE(0x8013582);r[6] = r[0];goto L8013584;} // mov r6, r0
L8013584: {TRACE(0x8013584);r[4] = r[1];goto L8013586;} // mov r4, r1
L8013586: {TRACE(0x8013586);if(!n) goto L8013598;goto L8013588;} // bpl #0x8013598
L8013588: {TRACE(0x8013588);r[3] = (r[4]+71u);goto L801358c;} // add.w r3, r4, #0x47
L801358c: {TRACE(0x801358c);{uint32_t ad=r[4];write<uint32_t>(ad,r[3]);}goto L801358e;} // str r3, [r4]
L801358e: {TRACE(0x801358e);{uint32_t ad=r[4]+(16);write<uint32_t>(ad,r[3]);}goto L8013590;} // str r3, [r4, #0x10]
L8013590: {TRACE(0x8013590);r[3] = nz(1u);goto L8013592;} // movs r3, #1
L8013592: {TRACE(0x8013592);{uint32_t ad=r[4]+(20);write<uint32_t>(ad,r[3]);}goto L8013594;} // str r3, [r4, #0x14]
L8013594: {TRACE(0x8013594);r[13] = (r[13]+8u);goto L8013596;} // add sp, #8
L8013596: {TRACE(0x8013596);r[4]=read<uint32_t>(r[13]+0);r[5]=read<uint32_t>(r[13]+4);r[6]=read<uint32_t>(r[13]+8);r[15]=read<uint32_t>(r[13]+12);r[13]+=16;entry=r[15];return entry;} // pop {r4, r5, r6, pc}
L8013598: {TRACE(0x8013598);r[3] = (r[13]+4u);goto L801359a;} // add r3, sp, #4
L801359a: {TRACE(0x801359a);r[2] = r[13];goto L801359c;} // mov r2, sp
L801359c: {TRACE(0x801359c);r[14]=0x80135a1u; goto L8013530;} // bl #0x8013530
L80135a0: {TRACE(0x80135a0);{uint32_t ad=r[13];r[1]=read<uint32_t>(ad);}goto L80135a2;} // ldr r1, [sp]
L80135a2: {TRACE(0x80135a2);r[5] = r[0];goto L80135a4;} // mov r5, r0
L80135a4: {TRACE(0x80135a4);r[0] = r[6];goto L80135a6;} // mov r0, r6
L80135a6: {TRACE(0x80135a6);r[14]=0x80135abu; return 0x801297cu;} // bl #0x801297c
L80135aa: {TRACE(0x80135aa);if(r[0]!=0) goto L80135c0;goto L80135ac;} // cbnz r0, #0x80135c0
L80135ac: {TRACE(0x80135ac);{uint32_t ad=r[4]+(12);r[3]=read<int16_t>(ad);}goto L80135b0;} // ldrsh.w r3, [r4, #0xc]
L80135b0: {TRACE(0x80135b0);if((22u)!=0)c=(22u<=32)?((r[3]>>(32-(22u)))&1):false;r[2] = nz(lsl(r[3],22u));goto L80135b2;} // lsls r2, r3, #0x16
L80135b2: {TRACE(0x80135b2);if(n) goto L8013594;goto L80135b4;} // bmi #0x8013594
L80135b4: {TRACE(0x80135b4);r[3] = (r[3]&~3u);goto L80135b8;} // bic r3, r3, #3
L80135b8: {TRACE(0x80135b8);r[3] = (r[3]|2u);goto L80135bc;} // orr r3, r3, #2
L80135bc: {TRACE(0x80135bc);{uint32_t ad=r[4]+(12);write<uint16_t>(ad,r[3]);}goto L80135be;} // strh r3, [r4, #0xc]
L80135be: {TRACE(0x80135be);goto L8013588;} // b #0x8013588
L80135c0: {TRACE(0x80135c0);{uint32_t ad=134297028u+(52);r[3]=read<uint32_t>(ad);}goto L80135c2;} // ldr r3, [pc, #0x34]
L80135c2: {TRACE(0x80135c2);{uint32_t ad=r[6]+(40);write<uint32_t>(ad,r[3]);}goto L80135c4;} // str r3, [r6, #0x28]
L80135c4: {TRACE(0x80135c4);{uint32_t ad=r[4]+(12);r[3]=read<uint16_t>(ad);}goto L80135c6;} // ldrh r3, [r4, #0xc]
L80135c6: {TRACE(0x80135c6);{uint32_t ad=r[4];write<uint32_t>(ad,r[0]);}goto L80135c8;} // str r0, [r4]
L80135c8: {TRACE(0x80135c8);r[3] = (r[3]|128u);goto L80135cc;} // orr r3, r3, #0x80
L80135cc: {TRACE(0x80135cc);{uint32_t ad=r[4]+(12);write<uint16_t>(ad,r[3]);}goto L80135ce;} // strh r3, [r4, #0xc]
L80135ce: {TRACE(0x80135ce);{uint32_t ad=r[13];r[3]=read<uint32_t>(ad);}goto L80135d0;} // ldr r3, [sp]
L80135d0: {TRACE(0x80135d0);{uint32_t ad=r[4]+(20);write<uint32_t>(ad,r[3]);}goto L80135d2;} // str r3, [r4, #0x14]
L80135d2: {TRACE(0x80135d2);{uint32_t ad=r[13]+(4);r[3]=read<uint32_t>(ad);}goto L80135d4;} // ldr r3, [sp, #4]
L80135d4: {TRACE(0x80135d4);{uint32_t ad=r[4]+(16);write<uint32_t>(ad,r[0]);}goto L80135d6;} // str r0, [r4, #0x10]
L80135d6: {TRACE(0x80135d6);if(r[3]==0) goto L80135f0;goto L80135d8;} // cbz r3, #0x80135f0
L80135d8: {TRACE(0x80135d8);{uint32_t ad=r[4]+(14);r[1]=read<int16_t>(ad);}goto L80135dc;} // ldrsh.w r1, [r4, #0xe]
L80135dc: {TRACE(0x80135dc);r[0] = r[6];goto L80135de;} // mov r0, r6
L80135de: {TRACE(0x80135de);r[14]=0x80135e3u; return 0x801378cu;} // bl #0x801378c
L80135e2: {TRACE(0x80135e2);if(r[0]==0) goto L80135f0;goto L80135e4;} // cbz r0, #0x80135f0
L80135e4: {TRACE(0x80135e4);{uint32_t ad=r[4]+(12);r[3]=read<uint16_t>(ad);}goto L80135e6;} // ldrh r3, [r4, #0xc]
L80135e6: {TRACE(0x80135e6);r[3] = (r[3]&~3u);goto L80135ea;} // bic r3, r3, #3
L80135ea: {TRACE(0x80135ea);r[3] = (r[3]|1u);goto L80135ee;} // orr r3, r3, #1
L80135ee: {TRACE(0x80135ee);{uint32_t ad=r[4]+(12);write<uint16_t>(ad,r[3]);}goto L80135f0;} // strh r3, [r4, #0xc]
L80135f0: {TRACE(0x80135f0);{uint32_t ad=r[4]+(12);r[0]=read<uint16_t>(ad);}goto L80135f2;} // ldrh r0, [r4, #0xc]
L80135f2: {TRACE(0x80135f2);r[5] = nz((r[5]|r[0]));goto L80135f4;} // orrs r5, r0
L80135f4: {TRACE(0x80135f4);{uint32_t ad=r[4]+(12);write<uint16_t>(ad,r[5]);}goto L80135f6;} // strh r5, [r4, #0xc]
L80135f6: {TRACE(0x80135f6);goto L8013594;} // b #0x8013594
L80135fc: {TRACE(0x80135fc);{uint32_t ad=134297088u+(4);r[0]=read<uint32_t>(ad);}goto L80135fe;} // ldr r0, [pc, #4]
L80135fe: {TRACE(0x80135fe);goto L801352c;} // b.w #0x801352c
L8013608: {TRACE(0x8013608);{uint32_t ad=134297100u+(4);r[0]=read<uint32_t>(ad);}goto L801360a;} // ldr r0, [pc, #4]
L801360a: {TRACE(0x801360a);goto L801352e;} // b.w #0x801352e
L8013614: {TRACE(0x8013614);sub(r[1],31u);goto L8013616;} // cmp r1, #0x1f
L8013616: {TRACE(0x8013616);r[13]-=16;write<uint32_t>(r[13]+0,r[3]);write<uint32_t>(r[13]+4,r[4]);write<uint32_t>(r[13]+8,r[5]);write<uint32_t>(r[13]+12,r[14]);goto L8013618;} // push {r3, r4, r5, lr}
L8013618: {TRACE(0x8013618);r[4] = r[0];goto L801361a;} // mov r4, r0
L801361a: {TRACE(0x801361a);r[5] = r[1];goto L801361c;} // mov r5, r1
L801361c: {TRACE(0x801361c);if((!c||z)) goto L8013628;goto L801361e;} // bls #0x8013628
L801361e: {TRACE(0x801361e);r[3] = nz(22u);goto L8013620;} // movs r3, #0x16
L8013620: {TRACE(0x8013620);{uint32_t ad=r[0];write<uint32_t>(ad,r[3]);}goto L8013622;} // str r3, [r0]
L8013622: {TRACE(0x8013622);r[0] = 4294967295u;goto L8013626;} // mov.w r0, #-1
L8013626: {TRACE(0x8013626);r[3]=read<uint32_t>(r[13]+0);r[4]=read<uint32_t>(r[13]+4);r[5]=read<uint32_t>(r[13]+8);r[15]=read<uint32_t>(r[13]+12);r[13]+=16;entry=r[15];return entry;} // pop {r3, r4, r5, pc}
L8013628: {TRACE(0x8013628);{uint32_t ad=r[0]+(68);r[2]=read<uint32_t>(ad);}goto L801362a;} // ldr r2, [r0, #0x44]
L801362a: {TRACE(0x801362a);if(r[2]==0) goto L8013632;goto L801362c;} // cbz r2, #0x8013632
L801362c: {TRACE(0x801362c);{uint32_t ad=r[2]+r[1]*4;r[3]=read<uint32_t>(ad);}goto L8013630;} // ldr.w r3, [r2, r1, lsl #2]
L8013630: {TRACE(0x8013630);if(r[3]!=0) goto L8013646;goto L8013632;} // cbnz r3, #0x8013646
L8013632: {TRACE(0x8013632);r[0] = r[4];goto L8013634;} // mov r0, r4
L8013634: {TRACE(0x8013634);r[14]=0x8013639u; return 0x8013698u;} // bl #0x8013698
L8013638: {TRACE(0x8013638);r[2] = r[5];goto L801363a;} // mov r2, r5
L801363a: {TRACE(0x801363a);r[1] = r[0];goto L801363c;} // mov r1, r0
L801363c: {TRACE(0x801363c);r[0] = r[4];goto L801363e;} // mov r0, r4
L801363e: {TRACE(0x801363e);r[3]=read<uint32_t>(r[13]+0);r[4]=read<uint32_t>(r[13]+4);r[5]=read<uint32_t>(r[13]+8);r[14]=read<uint32_t>(r[13]+12);r[13]+=16;goto L8013642;} // pop.w {r3, r4, r5, lr}
L8013642: {TRACE(0x8013642);goto L8013674;} // b.w #0x8013674
L8013646: {TRACE(0x8013646);sub(r[3],1u);goto L8013648;} // cmp r3, #1
L8013648: {TRACE(0x8013648);if(z) goto L8013660;goto L801364a;} // beq #0x8013660
L801364a: {TRACE(0x801364a);r[1] = add(r[3],1u);goto L801364c;} // adds r1, r3, #1
L801364c: {TRACE(0x801364c);if(!z) goto L8013656;goto L801364e;} // bne #0x8013656
L801364e: {TRACE(0x801364e);r[3] = nz(22u);goto L8013650;} // movs r3, #0x16
L8013650: {TRACE(0x8013650);{uint32_t ad=r[0];write<uint32_t>(ad,r[3]);}goto L8013652;} // str r3, [r0]
L8013652: {TRACE(0x8013652);r[0] = nz(1u);goto L8013654;} // movs r0, #1
L8013654: {TRACE(0x8013654);goto L8013626;} // b #0x8013626
L8013656: {TRACE(0x8013656);r[4] = nz(0u);goto L8013658;} // movs r4, #0
L8013658: {TRACE(0x8013658);{uint32_t ad=r[2]+r[5]*4;write<uint32_t>(ad,r[4]);}goto L801365c;} // str.w r4, [r2, r5, lsl #2]
L801365c: {TRACE(0x801365c);r[0] = r[5];goto L801365e;} // mov r0, r5
L801365e: {TRACE(0x801365e);r[14]=0x8013661u; entry=r[3];return entry;} // blx r3
L8013660: {TRACE(0x8013660);r[0] = nz(0u);goto L8013662;} // movs r0, #0
L8013662: {TRACE(0x8013662);goto L8013626;} // b #0x8013626
L8013664: {TRACE(0x8013664);{uint32_t ad=134297192u+(8);r[3]=read<uint32_t>(ad);}goto L8013666;} // ldr r3, [pc, #8]
L8013666: {TRACE(0x8013666);r[1] = r[0];goto L8013668;} // mov r1, r0
L8013668: {TRACE(0x8013668);{uint32_t ad=r[3];r[0]=read<uint32_t>(ad);}goto L801366a;} // ldr r0, [r3]
L801366a: {TRACE(0x801366a);goto L8013614;} // b.w #0x8013614
L8013674: {TRACE(0x8013674);r[13]-=16;write<uint32_t>(r[13]+0,r[3]);write<uint32_t>(r[13]+4,r[4]);write<uint32_t>(r[13]+8,r[5]);write<uint32_t>(r[13]+12,r[14]);goto L8013676;} // push {r3, r4, r5, lr}
L8013676: {TRACE(0x8013676);{uint32_t ad=134297208u+(28);r[5]=read<uint32_t>(ad);}goto L8013678;} // ldr r5, [pc, #0x1c]
L8013678: {TRACE(0x8013678);r[3] = nz(0u);goto L801367a;} // movs r3, #0
L801367a: {TRACE(0x801367a);r[4] = r[0];goto L801367c;} // mov r4, r0
L801367c: {TRACE(0x801367c);r[0] = r[1];return 0x801367eu;} // mov r0, r1
}
