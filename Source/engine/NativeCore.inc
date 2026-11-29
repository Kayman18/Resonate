#include "NativeState.h"

// Generated Surface v1.2.4 translation from Resonate v0.59.
// FM-1 port replaces standard library wrappers and exception exits.
#ifdef NATIVE_TRACE
void nativeTrace(SurfaceState&,uint32_t);
#define TRACE(a) nativeTrace(*this,a);
#else
#define TRACE(a)
#endif
void SurfaceState::execute(uint32_t entry){
goto dispatch;
L80002e0: {TRACE(0x80002e0);r[1] = (r[1]&255u);goto L80002e4;} // and r1, r1, #0xff
L80002e4: {TRACE(0x80002e4);sub(r[2],16u);goto L80002e6;} // cmp r2, #0x10
L80002e6: {TRACE(0x80002e6);if((n!=v)) goto L8000340;goto L80002e8;} // blt #0x8000340
L80002e8: {TRACE(0x80002e8);nz((r[0]&7u));goto L80002ec;} // tst.w r0, #7
L80002ec: {TRACE(0x80002ec);if(z) goto L8000300;goto L80002ee;} // beq #0x8000300
L80002ee: {TRACE(0x80002ee);{uint32_t ad=r[0];r[3]=read<uint8_t>(ad);r[0]=(r[0]+1u);}goto L80002f2;} // ldrb r3, [r0], #1
L80002f2: {TRACE(0x80002f2);r[2] = sub(r[2],1u);goto L80002f4;} // subs r2, #1
L80002f4: {TRACE(0x80002f4);sub(r[3],r[1]);goto L80002f6;} // cmp r3, r1
L80002f6: {TRACE(0x80002f6);if(z) goto L8000354;goto L80002f8;} // beq #0x8000354
L80002f8: {TRACE(0x80002f8);nz((r[0]&7u));goto L80002fc;} // tst.w r0, #7
L80002fc: {TRACE(0x80002fc);if(r[2]==0) goto L8000350;goto L80002fe;} // cbz r2, #0x8000350
L80002fe: {TRACE(0x80002fe);if(!z) goto L80002ee;goto L8000300;} // bne #0x80002ee
L8000300: {TRACE(0x8000300);r[13]-=16;write<uint32_t>(r[13]+0,r[4]);write<uint32_t>(r[13]+4,r[5]);write<uint32_t>(r[13]+8,r[6]);write<uint32_t>(r[13]+12,r[7]);goto L8000302;} // push {r4, r5, r6, r7}
L8000302: {TRACE(0x8000302);r[1] = (r[1]|lsl(r[1],8));goto L8000306;} // orr.w r1, r1, r1, lsl #8
L8000306: {TRACE(0x8000306);r[1] = (r[1]|lsl(r[1],16));goto L800030a;} // orr.w r1, r1, r1, lsl #16
L800030a: {TRACE(0x800030a);r[4] = (r[2]&~7u);goto L800030e;} // bic r4, r2, #7
L800030e: {TRACE(0x800030e);r[7] = nz(~0u);goto L8000312;} // mvns r7, #0
L8000312: {TRACE(0x8000312);r[3] = nz(0u);goto L8000314;} // movs r3, #0
L8000314: {TRACE(0x8000314);{uint32_t ad=r[0];r[5]=read<uint32_t>(ad);r[6]=read<uint32_t>(ad+4);r[0]=(r[0]+8u);}goto L8000318;} // ldrd r5, r6, [r0], #8
L8000318: {TRACE(0x8000318);r[4] = sub(r[4],8u);goto L800031a;} // subs r4, #8
L800031a: {TRACE(0x800031a);r[5] = (r[5]^r[1]);goto L800031e;} // eor.w r5, r5, r1
L800031e: {TRACE(0x800031e);r[6] = (r[6]^r[1]);goto L8000322;} // eor.w r6, r6, r1
L8000322: {TRACE(0x8000322);{uint32_t aa=r[5],bb=r[7],out=0;ge=0;for(int k=0;k<4;k++){uint32_t t=((aa>>(8*k))&255)+((bb>>(8*k))&255);out|=(t&255)<<(8*k);ge|=(t>>8)<<k;}r[5]=out;}goto L8000326;} // uadd8 r5, r5, r7
L8000326: {TRACE(0x8000326);{uint32_t aa=r[3],bb=r[7],out=0;for(int k=0;k<4;k++)out|=((ge&(1<<k)?aa:bb)&(255u<<(8*k)));r[5]=out;}goto L800032a;} // sel r5, r3, r7
L800032a: {TRACE(0x800032a);{uint32_t aa=r[6],bb=r[7],out=0;ge=0;for(int k=0;k<4;k++){uint32_t t=((aa>>(8*k))&255)+((bb>>(8*k))&255);out|=(t&255)<<(8*k);ge|=(t>>8)<<k;}r[6]=out;}goto L800032e;} // uadd8 r6, r6, r7
L800032e: {TRACE(0x800032e);{uint32_t aa=r[5],bb=r[7],out=0;for(int k=0;k<4;k++)out|=((ge&(1<<k)?aa:bb)&(255u<<(8*k)));r[6]=out;}goto L8000332;} // sel r6, r5, r7
L8000332: {TRACE(0x8000332);if(r[6]!=0) goto L8000358;goto L8000334;} // cbnz r6, #0x8000358
L8000334: {TRACE(0x8000334);if(!z) goto L8000314;goto L8000336;} // bne #0x8000314
L8000336: {TRACE(0x8000336);r[4]=read<uint32_t>(r[13]+0);r[5]=read<uint32_t>(r[13]+4);r[6]=read<uint32_t>(r[13]+8);r[7]=read<uint32_t>(r[13]+12);r[13]+=16;goto L8000338;} // pop {r4, r5, r6, r7}
L8000338: {TRACE(0x8000338);r[1] = (r[1]&255u);goto L800033c;} // and r1, r1, #0xff
L800033c: {TRACE(0x800033c);r[2] = (r[2]&7u);goto L8000340;} // and r2, r2, #7
L8000340: {TRACE(0x8000340);if(r[2]==0) goto L8000350;goto L8000342;} // cbz r2, #0x8000350
L8000342: {TRACE(0x8000342);{uint32_t ad=r[0];r[3]=read<uint8_t>(ad);r[0]=(r[0]+1u);}goto L8000346;} // ldrb r3, [r0], #1
L8000346: {TRACE(0x8000346);r[2] = sub(r[2],1u);goto L8000348;} // subs r2, #1
L8000348: {TRACE(0x8000348);r[3] = (r[3]^r[1]);goto L800034c;} // eor.w r3, r3, r1
L800034c: {TRACE(0x800034c);if(r[3]==0) goto L8000354;goto L800034e;} // cbz r3, #0x8000354
L800034e: {TRACE(0x800034e);if(!z) goto L8000342;goto L8000350;} // bne #0x8000342
L8000350: {TRACE(0x8000350);r[0] = nz(0u);goto L8000352;} // movs r0, #0
L8000352: {TRACE(0x8000352);entry=r[14]; goto dispatch;} // bx lr
L8000354: {TRACE(0x8000354);r[0] = sub(r[0],1u);goto L8000356;} // subs r0, #1
L8000356: {TRACE(0x8000356);entry=r[14]; goto dispatch;} // bx lr
L8000358: {TRACE(0x8000358);sub(r[5],0u);goto L800035a;} // cmp r5, #0
L800035a: {TRACE(0x800035a);goto L800035c;} // itte eq
L800035c: {if(z){TRACE(0x800035c);r[5] = r[6];}goto L800035e;} // mov r5, r6
L800035e: {if(z){TRACE(0x800035e);r[0] = (r[0]-3u);}goto L8000360;} // subs r0, #3
L8000360: {if(!z){TRACE(0x8000360);r[0] = (r[0]-7u);}goto L8000362;} // subs r0, #7
L8000362: {TRACE(0x8000362);nz((r[5]&1u));goto L8000366;} // tst.w r5, #1
L8000366: {TRACE(0x8000366);if(!z) goto L8000378;goto L8000368;} // bne #0x8000378
L8000368: {TRACE(0x8000368);r[0] = add(r[0],1u);goto L800036a;} // adds r0, #1
L800036a: {TRACE(0x800036a);nz((r[5]&256u));goto L800036e;} // tst.w r5, #0x100
L800036e: {TRACE(0x800036e);goto L8000370;} // ittt eq
L8000370: {if(z){TRACE(0x8000370);r[0] = (r[0]+1u);}goto L8000372;} // adds r0, #1
L8000372: {if(z){TRACE(0x8000372);nz((r[5]&98304u));}goto L8000376;} // tst.w r5, #0x18000
L8000376: {if(z){TRACE(0x8000376);r[0] = (r[0]+1u);}goto L8000378;} // adds r0, #1
L8000378: {TRACE(0x8000378);r[4]=read<uint32_t>(r[13]+0);r[5]=read<uint32_t>(r[13]+4);r[6]=read<uint32_t>(r[13]+8);r[7]=read<uint32_t>(r[13]+12);r[13]+=16;goto L800037a;} // pop {r4, r5, r6, r7}
L800037a: {TRACE(0x800037a);r[0] = sub(r[0],1u);goto L800037c;} // subs r0, #1
L800037c: {TRACE(0x800037c);entry=r[14]; goto dispatch;} // bx lr
L8000472: {TRACE(0x8000472);sub(r[1],1048576u);goto L8000476;} // cmp.w r1, #0x100000
L8000476: {TRACE(0x8000476);if(!c) goto L80004b0;goto L8000478;} // blo #0x80004b0
L8000478: {TRACE(0x8000478);sub(r[1],2097152u);goto L800047c;} // cmp.w r1, #0x200000
L800047c: {TRACE(0x800047c);if(!c) goto L8000498;goto L800047e;} // blo #0x8000498
L800047e: {TRACE(0x800047e);if((1u)!=0)c=(1u<=32)?((r[1]>>((1u)-1))&1):false;r[1] = nz(lsr(r[1],1u));goto L8000480;} // lsrs r1, r1, #1
L8000480: {TRACE(0x8000480);{uint32_t t=(r[0]>>1)|(uint32_t(c)<<31);c=r[0]&1;r[0]=nz(t);}goto L8000484;} // rrxs r0, r0
L8000484: {TRACE(0x8000484);{uint32_t t=(r[12]>>1)|(uint32_t(c)<<31);r[12]=t;}goto L8000488;} // rrx ip, ip
L8000488: {TRACE(0x8000488);r[4] = (r[4]+1u);goto L800048c;} // add.w r4, r4, #1
L800048c: {TRACE(0x800048c);r[2] = lsl(r[4],21u);goto L8000490;} // lsl.w r2, r4, #0x15
L8000490: {TRACE(0x8000490);add(r[2],4194304u);goto L8000494;} // cmn.w r2, #0x400000
L8000494: {TRACE(0x8000494);if(c) goto L80005cc;goto L8000498;} // bhs.w #0x80005cc
L8000498: {TRACE(0x8000498);sub(r[12],2147483648u);goto L800049c;} // cmp.w ip, #-0x80000000
L800049c: {TRACE(0x800049c);goto L800049e;} // it eq
L800049e: {if(z){TRACE(0x800049e);r[12] = lsr(r[0],1u);}goto L80004a2;} // lsrs.w ip, r0, #1
L80004a2: {TRACE(0x80004a2);{uint32_t aa=r[0],bb=0u;uint64_t wide=uint64_t(aa)+bb+(c?1:0);uint32_t t=uint32_t(wide);r[0]=t;n=t>>31;z=t==0;c=wide>0xffffffffu;v=(~(aa^bb)&(aa^t))>>31;}goto L80004a6;} // adcs r0, r0, #0
L80004a6: {TRACE(0x80004a6);{uint32_t aa=r[1],bb=lsl(r[4],20);uint64_t wide=uint64_t(aa)+bb+(c?1:0);uint32_t t=uint32_t(wide);r[1]=t;n=t>>31;z=t==0;c=wide>0xffffffffu;v=(~(aa^bb)&(aa^t))>>31;}goto L80004aa;} // adc.w r1, r1, r4, lsl #20
L80004aa: {TRACE(0x80004aa);r[1] = (r[1]|r[5]);goto L80004ae;} // orr.w r1, r1, r5
L80004ae: {TRACE(0x80004ae);r[4]=read<uint32_t>(r[13]+0);r[5]=read<uint32_t>(r[13]+4);r[15]=read<uint32_t>(r[13]+8);r[13]+=12;entry=r[15];goto dispatch;} // pop {r4, r5, pc}
L80004b0: {TRACE(0x80004b0);if((1u)!=0)c=(1u<=32)?((r[12]>>(32-(1u)))&1):false;r[12] = nz(lsl(r[12],1u));goto L80004b4;} // lsls.w ip, ip, #1
L80004b4: {TRACE(0x80004b4);{uint32_t aa=r[0],bb=r[0];uint64_t wide=uint64_t(aa)+bb+(c?1:0);uint32_t t=uint32_t(wide);r[0]=t;n=t>>31;z=t==0;c=wide>0xffffffffu;v=(~(aa^bb)&(aa^t))>>31;}goto L80004b6;} // adcs r0, r0
L80004b6: {TRACE(0x80004b6);{uint32_t aa=r[1],bb=r[1];uint64_t wide=uint64_t(aa)+bb+(c?1:0);uint32_t t=uint32_t(wide);r[1]=t;n=t>>31;z=t==0;c=wide>0xffffffffu;v=(~(aa^bb)&(aa^t))>>31;}goto L80004ba;} // adc.w r1, r1, r1
L80004ba: {TRACE(0x80004ba);r[4] = sub(r[4],1u);goto L80004bc;} // subs r4, #1
L80004bc: {TRACE(0x80004bc);goto L80004be;} // it hs
L80004be: {if(c){TRACE(0x80004be);sub(r[1],1048576u);}goto L80004c2;} // cmp.w r1, #0x100000
L80004c2: {TRACE(0x80004c2);if(c) goto L8000498;goto L80004c4;} // bhs #0x8000498
L80004c4: {TRACE(0x80004c4);nz(r[1]^0u);goto L80004c8;} // teq.w r1, #0
L80004c8: {TRACE(0x80004c8);goto L80004ca;} // itt eq
L80004ca: {if(z){TRACE(0x80004ca);r[1] = r[0];}goto L80004cc;} // mov r1, r0
L80004cc: {if(z){TRACE(0x80004cc);r[0] = 0u;}goto L80004ce;} // movs r0, #0
L80004ce: {TRACE(0x80004ce);r[3] = (r[1]?clz(r[1]):32);goto L80004d2;} // clz r3, r1
L80004d2: {TRACE(0x80004d2);goto L80004d4;} // it eq
L80004d4: {if(z){TRACE(0x80004d4);r[3] = (r[3]+32u);}goto L80004d6;} // adds r3, #0x20
L80004d6: {TRACE(0x80004d6);r[3] = (r[3]-11u);goto L80004da;} // sub.w r3, r3, #0xb
L80004da: {TRACE(0x80004da);r[2] = sub(r[3],32u);goto L80004de;} // subs.w r2, r3, #0x20
L80004de: {TRACE(0x80004de);if(n==v) goto L80004fa;goto L80004e0;} // bge #0x80004fa
L80004e0: {TRACE(0x80004e0);r[2] = add(r[2],12u);goto L80004e2;} // adds r2, #0xc
L80004e2: {TRACE(0x80004e2);if((z||n!=v)) goto L80004f6;goto L80004e4;} // ble #0x80004f6
L80004e4: {TRACE(0x80004e4);r[12] = (r[2]+20u);goto L80004e8;} // add.w ip, r2, #0x14
L80004e8: {TRACE(0x80004e8);r[2] = (12u-r[2]);goto L80004ec;} // rsb.w r2, r2, #0xc
L80004ec: {TRACE(0x80004ec);r[0] = lsl(r[1],r[12]);goto L80004f0;} // lsl.w r0, r1, ip
L80004f0: {TRACE(0x80004f0);r[1] = lsr(r[1],r[2]);goto L80004f4;} // lsr.w r1, r1, r2
L80004f4: {TRACE(0x80004f4);goto L8000510;} // b #0x8000510
L80004f6: {TRACE(0x80004f6);r[2] = (r[2]+20u);goto L80004fa;} // add.w r2, r2, #0x14
L80004fa: {TRACE(0x80004fa);goto L80004fc;} // it le
L80004fc: {if((z||n!=v)){TRACE(0x80004fc);r[12] = (32u-r[2]);}goto L8000500;} // rsb.w ip, r2, #0x20
L8000500: {TRACE(0x8000500);r[1] = lsl(r[1],r[2]);goto L8000504;} // lsl.w r1, r1, r2
L8000504: {TRACE(0x8000504);r[12] = lsr(r[0],r[12]);goto L8000508;} // lsr.w ip, r0, ip
L8000508: {TRACE(0x8000508);goto L800050a;} // itt le
L800050a: {if((z||n!=v)){TRACE(0x800050a);r[1] = (r[1]|r[12]);}goto L800050e;} // orr.w r1, r1, ip
L800050e: {if((z||n!=v)){TRACE(0x800050e);r[0] = lsl(r[0],r[2]);}goto L8000510;} // lsls r0, r2
L8000510: {TRACE(0x8000510);r[4] = sub(r[4],r[3]);goto L8000512;} // subs r4, r4, r3
L8000512: {TRACE(0x8000512);goto L8000514;} // ittt ge
L8000514: {if(n==v){TRACE(0x8000514);r[1] = (r[1]+lsl(r[4],20));}goto L8000518;} // add.w r1, r1, r4, lsl #20
L8000518: {if(n==v){TRACE(0x8000518);r[1] = (r[1]|r[5]);}goto L800051a;} // orrs r1, r5
L800051a: {if(n==v){TRACE(0x800051a);r[4]=read<uint32_t>(r[13]+0);r[5]=read<uint32_t>(r[13]+4);r[15]=read<uint32_t>(r[13]+8);r[13]+=12;entry=r[15];goto dispatch;}goto L800051c;} // pop {r4, r5, pc}
L800051c: {TRACE(0x800051c);r[4] = ~r[4];goto L8000520;} // mvn.w r4, r4
L8000520: {TRACE(0x8000520);r[4] = sub(r[4],31u);goto L8000522;} // subs r4, #0x1f
L8000522: {TRACE(0x8000522);if(n==v) goto L800055e;goto L8000524;} // bge #0x800055e
L8000524: {TRACE(0x8000524);r[4] = add(r[4],12u);goto L8000526;} // adds r4, #0xc
L8000526: {TRACE(0x8000526);if((!z&&n==v)) goto L8000546;goto L8000528;} // bgt #0x8000546
L8000528: {TRACE(0x8000528);r[4] = (r[4]+20u);goto L800052c;} // add.w r4, r4, #0x14
L800052c: {TRACE(0x800052c);r[2] = (32u-r[4]);goto L8000530;} // rsb.w r2, r4, #0x20
L8000530: {TRACE(0x8000530);r[0] = lsr(r[0],r[4]);goto L8000534;} // lsr.w r0, r0, r4
L8000534: {TRACE(0x8000534);r[3] = lsl(r[1],r[2]);goto L8000538;} // lsl.w r3, r1, r2
L8000538: {TRACE(0x8000538);r[0] = (r[0]|r[3]);goto L800053c;} // orr.w r0, r0, r3
L800053c: {TRACE(0x800053c);r[3] = lsr(r[1],r[4]);goto L8000540;} // lsr.w r3, r1, r4
L8000540: {TRACE(0x8000540);r[1] = (r[5]|r[3]);goto L8000544;} // orr.w r1, r5, r3
L8000544: {TRACE(0x8000544);r[4]=read<uint32_t>(r[13]+0);r[5]=read<uint32_t>(r[13]+4);r[15]=read<uint32_t>(r[13]+8);r[13]+=12;entry=r[15];goto dispatch;} // pop {r4, r5, pc}
L8000546: {TRACE(0x8000546);r[4] = (12u-r[4]);goto L800054a;} // rsb.w r4, r4, #0xc
L800054a: {TRACE(0x800054a);r[2] = (32u-r[4]);goto L800054e;} // rsb.w r2, r4, #0x20
L800054e: {TRACE(0x800054e);r[0] = lsr(r[0],r[2]);goto L8000552;} // lsr.w r0, r0, r2
L8000552: {TRACE(0x8000552);r[3] = lsl(r[1],r[4]);goto L8000556;} // lsl.w r3, r1, r4
L8000556: {TRACE(0x8000556);r[0] = (r[0]|r[3]);goto L800055a;} // orr.w r0, r0, r3
L800055a: {TRACE(0x800055a);r[1] = r[5];goto L800055c;} // mov r1, r5
L800055c: {TRACE(0x800055c);r[4]=read<uint32_t>(r[13]+0);r[5]=read<uint32_t>(r[13]+4);r[15]=read<uint32_t>(r[13]+8);r[13]+=12;entry=r[15];goto dispatch;} // pop {r4, r5, pc}
L800055e: {TRACE(0x800055e);r[0] = lsr(r[1],r[4]);goto L8000562;} // lsr.w r0, r1, r4
L8000562: {TRACE(0x8000562);r[1] = r[5];goto L8000564;} // mov r1, r5
L8000564: {TRACE(0x8000564);r[4]=read<uint32_t>(r[13]+0);r[5]=read<uint32_t>(r[13]+4);r[15]=read<uint32_t>(r[13]+8);r[13]+=12;entry=r[15];goto dispatch;} // pop {r4, r5, pc}
L80005cc: {TRACE(0x80005cc);r[1] = (r[5]|2130706432u);goto L80005d0;} // orr r1, r5, #0x7f000000
L80005d0: {TRACE(0x80005d0);r[1] = (r[1]|15728640u);goto L80005d4;} // orr r1, r1, #0xf00000
L80005d4: {TRACE(0x80005d4);r[0] = 0u;goto L80005d8;} // mov.w r0, #0
L80005d8: {TRACE(0x80005d8);r[4]=read<uint32_t>(r[13]+0);r[5]=read<uint32_t>(r[13]+4);r[15]=read<uint32_t>(r[13]+8);r[13]+=12;entry=r[15];goto dispatch;} // pop {r4, r5, pc}
L800069c: {TRACE(0x800069c);r[2] = nz((r[0]|r[1]));goto L80006a0;} // orrs.w r2, r0, r1
L80006a0: {TRACE(0x80006a0);goto L80006a2;} // it eq
L80006a2: {if(z){TRACE(0x80006a2);entry=r[14]; goto dispatch;}goto L80006a4;} // bx lr
L80006a4: {TRACE(0x80006a4);r[13]-=12;write<uint32_t>(r[13]+0,r[4]);write<uint32_t>(r[13]+4,r[5]);write<uint32_t>(r[13]+8,r[14]);goto L80006a6;} // push {r4, r5, lr}
L80006a6: {TRACE(0x80006a6);r[5] = nz((r[1]&2147483648u));goto L80006aa;} // ands r5, r1, #0x80000000
L80006aa: {TRACE(0x80006aa);if(!n) goto L80006b2;goto L80006ac;} // bpl #0x80006b2
L80006ac: {TRACE(0x80006ac);r[0] = sub(0u,r[0]);goto L80006ae;} // rsbs r0, r0, #0
L80006ae: {TRACE(0x80006ae);{uint32_t aa=r[1],bb=lsl(r[1],1);uint64_t wide=uint64_t(aa)-uint64_t(bb)-(c?0:1);uint32_t t=uint32_t(wide);r[1]=t;n=t>>31;z=t==0;c=uint64_t(aa)>=uint64_t(bb)+(c?0:1);v=((aa^bb)&(aa^t))>>31;}goto L80006b2;} // sbc.w r1, r1, r1, lsl #1
L80006b2: {TRACE(0x80006b2);r[4] = 1024u;goto L80006b6;} // mov.w r4, #0x400
L80006b6: {TRACE(0x80006b6);r[4] = (r[4]+50u);goto L80006ba;} // add.w r4, r4, #0x32
L80006ba: {TRACE(0x80006ba);if((22u)!=0)c=(22u<=32)?((r[1]>>((22u)-1))&1):false;r[12] = nz(lsr(r[1],22u));goto L80006be;} // lsrs.w ip, r1, #0x16
L80006be: {TRACE(0x80006be);if(z) goto L8000472;goto L80006c2;} // beq.w #0x8000472
L80006c2: {TRACE(0x80006c2);r[2] = 3u;goto L80006c6;} // mov.w r2, #3
L80006c6: {TRACE(0x80006c6);if((3u)!=0)c=(3u<=32)?((r[12]>>((3u)-1))&1):false;r[12] = nz(lsr(r[12],3u));goto L80006ca;} // lsrs.w ip, ip, #3
L80006ca: {TRACE(0x80006ca);goto L80006cc;} // it ne
L80006cc: {if(!z){TRACE(0x80006cc);r[2] = (r[2]+3u);}goto L80006ce;} // adds r2, #3
L80006ce: {TRACE(0x80006ce);if((3u)!=0)c=(3u<=32)?((r[12]>>((3u)-1))&1):false;r[12] = nz(lsr(r[12],3u));goto L80006d2;} // lsrs.w ip, ip, #3
L80006d2: {TRACE(0x80006d2);goto L80006d4;} // it ne
L80006d4: {if(!z){TRACE(0x80006d4);r[2] = (r[2]+3u);}goto L80006d6;} // adds r2, #3
L80006d6: {TRACE(0x80006d6);r[2] = (r[2]+lsr(r[12],3));goto L80006da;} // add.w r2, r2, ip, lsr #3
L80006da: {TRACE(0x80006da);r[3] = (32u-r[2]);goto L80006de;} // rsb.w r3, r2, #0x20
L80006de: {TRACE(0x80006de);r[12] = lsl(r[0],r[3]);goto L80006e2;} // lsl.w ip, r0, r3
L80006e2: {TRACE(0x80006e2);r[0] = lsr(r[0],r[2]);goto L80006e6;} // lsr.w r0, r0, r2
L80006e6: {TRACE(0x80006e6);r[14] = lsl(r[1],r[3]);goto L80006ea;} // lsl.w lr, r1, r3
L80006ea: {TRACE(0x80006ea);r[0] = (r[0]|r[14]);goto L80006ee;} // orr.w r0, r0, lr
L80006ee: {TRACE(0x80006ee);r[1] = lsr(r[1],r[2]);goto L80006f2;} // lsr.w r1, r1, r2
L80006f2: {TRACE(0x80006f2);r[4] = (r[4]+r[2]);goto L80006f4;} // add r4, r2
L80006f4: {TRACE(0x80006f4);goto L8000472;} // b #0x8000472
L8000b68: {TRACE(0x8000b68);r[13]-=40;write<uint32_t>(r[13]+0,r[3]);write<uint32_t>(r[13]+4,r[4]);write<uint32_t>(r[13]+8,r[5]);write<uint32_t>(r[13]+12,r[6]);write<uint32_t>(r[13]+16,r[7]);write<uint32_t>(r[13]+20,r[8]);write<uint32_t>(r[13]+24,r[9]);write<uint32_t>(r[13]+28,r[10]);write<uint32_t>(r[13]+32,r[11]);write<uint32_t>(r[13]+36,r[14]);goto L8000b6c;} // push.w {r3, r4, r5, r6, r7, r8, sb, sl, fp, lr}
L8000b6c: {TRACE(0x8000b6c);r[3] = nz(0u);goto L8000b6e;} // movs r3, #0
L8000b6e: {TRACE(0x8000b6e);r[4] = r[0];goto L8000b70;} // mov r4, r0
L8000b70: {TRACE(0x8000b70);{uint32_t ad=134220660u+(972);r[8]=read<uint32_t>(ad);}goto L8000b74;} // ldr.w r8, [pc, #0x3cc]
L8000b74: {TRACE(0x8000b74);r[5] = 1065353216u;goto L8000b78;} // mov.w r5, #0x3f800000
L8000b78: {TRACE(0x8000b78);{uint32_t ad=134220668u+(896);r[6]=read<uint32_t>(ad);}goto L8000b7a;} // ldr r6, [pc, #0x380]
L8000b7a: {TRACE(0x8000b7a);r[7] = (r[4]+312u);goto L8000b7e;} // add.w r7, r4, #0x138
L8000b7e: {TRACE(0x8000b7e);{uint32_t ad=134220672u+(972);r[10]=read<uint32_t>(ad);}goto L8000b82;} // ldr.w sl, [pc, #0x3cc]
L8000b82: {TRACE(0x8000b82);r[9] = (r[4]+604u);goto L8000b86;} // add.w sb, r4, #0x25c
L8000b86: {TRACE(0x8000b86);r[13]-=16;write<uint64_t>(r[13]+0,q[8]);write<uint64_t>(r[13]+8,q[9]);goto L8000b8a;} // vpush {d8, d9}
L8000b8a: {TRACE(0x8000b8a);f[16]=f[0];goto L8000b8e;} // vmov.f32 s16, s0
L8000b8e: {TRACE(0x8000b8e);{uint32_t ad=r[0]+(16);write<uint32_t>(ad,r[3]);}goto L8000b90;} // str r3, [r0, #0x10]
L8000b90: {TRACE(0x8000b90);{uint32_t ad=r[0]+(20);write<uint32_t>(ad,r[3]);}goto L8000b92;} // str r3, [r0, #0x14]
L8000b92: {TRACE(0x8000b92);{uint32_t ad=134220692u+(876);r[3]=read<uint32_t>(ad);}goto L8000b94;} // ldr r3, [pc, #0x36c]
L8000b94: {TRACE(0x8000b94);{uint32_t ad=r[0];write<uint32_t>(ad,s[0]);}goto L8000b98;} // vstr s0, [r0]
L8000b98: {TRACE(0x8000b98);{uint32_t ad=r[0]+(4);write<uint32_t>(ad,r[8]);}goto L8000b9c;} // str.w r8, [r0, #4]
L8000b9c: {TRACE(0x8000b9c);r[0] = (r[0]+268u);goto L8000ba0;} // add.w r0, r0, #0x10c
L8000ba0: {TRACE(0x8000ba0);{uint32_t ad=r[4]+(8);write<uint32_t>(ad,r[3]);}goto L8000ba2;} // str r3, [r4, #8]
L8000ba2: {TRACE(0x8000ba2);{uint32_t ad=r[4]+(12);write<uint32_t>(ad,r[3]);}goto L8000ba4;} // str r3, [r4, #0xc]
L8000ba4: {TRACE(0x8000ba4);r[14]=0x8000ba9u; goto L8005cc4;} // bl #0x8005cc4
L8000ba8: {TRACE(0x8000ba8);f[0]=f[16];goto L8000bac;} // vmov.f32 s0, s16
L8000bac: {TRACE(0x8000bac);r[0] = (r[4]+132u);goto L8000bb0;} // add.w r0, r4, #0x84
L8000bb0: {TRACE(0x8000bb0);{uint32_t ad=r[4]+(288);write<uint32_t>(ad,r[5]);}goto L8000bb4;} // str.w r5, [r4, #0x120]
L8000bb4: {TRACE(0x8000bb4);{uint32_t ad=r[4]+(116);write<uint32_t>(ad,r[8]);}goto L8000bb8;} // str.w r8, [r4, #0x74]
L8000bb8: {TRACE(0x8000bb8);r[14]=0x8000bbdu; goto L8005e10;} // bl #0x8005e10
L8000bbc: {TRACE(0x8000bbc);f[0]=f[16];goto L8000bc0;} // vmov.f32 s0, s16
L8000bc0: {TRACE(0x8000bc0);r[0] = (r[4]+200u);goto L8000bc4;} // add.w r0, r4, #0xc8
L8000bc4: {TRACE(0x8000bc4);r[14]=0x8000bc9u; goto L8005e10;} // bl #0x8005e10
L8000bc8: {TRACE(0x8000bc8);r[0] = (r[4]+308u);goto L8000bcc;} // add.w r0, r4, #0x134
L8000bcc: {TRACE(0x8000bcc);{uint32_t ad=r[4]+(152);write<uint32_t>(ad,r[6]);}goto L8000bd0;} // str.w r6, [r4, #0x98]
L8000bd0: {TRACE(0x8000bd0);{uint32_t ad=r[4]+(156);write<uint32_t>(ad,r[6]);}goto L8000bd4;} // str.w r6, [r4, #0x9c]
L8000bd4: {TRACE(0x8000bd4);{uint32_t ad=r[4]+(220);write<uint32_t>(ad,r[6]);}goto L8000bd8;} // str.w r6, [r4, #0xdc]
L8000bd8: {TRACE(0x8000bd8);{uint32_t ad=r[4]+(224);write<uint32_t>(ad,r[6]);}goto L8000bdc;} // str.w r6, [r4, #0xe0]
L8000bdc: {TRACE(0x8000bdc);r[14]=0x8000be1u; goto L8011618;} // bl #0x8011618
L8000be0: {TRACE(0x8000be0);f[0]=f[16];goto L8000be4;} // vmov.f32 s0, s16
L8000be4: {TRACE(0x8000be4);r[0] = r[7];goto L8000be6;} // mov r0, r7
L8000be6: {TRACE(0x8000be6);{uint32_t ad=r[4]+(340);write<uint32_t>(ad,r[5]);}goto L8000bea;} // str.w r5, [r4, #0x154]
L8000bea: {TRACE(0x8000bea);{uint32_t ad=r[4]+(344);write<uint32_t>(ad,r[5]);}goto L8000bee;} // str.w r5, [r4, #0x158]
L8000bee: {TRACE(0x8000bee);r[14]=0x8000bf3u; goto L8011860;} // bl #0x8011860
L8000bf2: {TRACE(0x8000bf2);r[0] = r[7];goto L8000bf4;} // mov r0, r7
L8000bf4: {TRACE(0x8000bf4);{uint32_t ad=r[4]+(324);write<uint32_t>(ad,r[10]);}goto L8000bf8;} // str.w sl, [r4, #0x144]
L8000bf8: {TRACE(0x8000bf8);r[7] = 1056964608u;goto L8000bfc;} // mov.w r7, #0x3f000000
L8000bfc: {TRACE(0x8000bfc);r[14]=0x8000c01u; goto L801189c;} // bl #0x801189c
L8000c00: {TRACE(0x8000c00);{uint32_t ad=134220804u+(768);r[3]=read<uint32_t>(ad);}goto L8000c02;} // ldr r3, [pc, #0x300]
L8000c02: {TRACE(0x8000c02);f[0]=f[16];goto L8000c06;} // vmov.f32 s0, s16
L8000c06: {TRACE(0x8000c06);r[0] = (r[4]+384u);goto L8000c0a;} // add.w r0, r4, #0x180
L8000c0a: {TRACE(0x8000c0a);{uint32_t ad=r[4]+(360);write<uint32_t>(ad,r[3]);}goto L8000c0e;} // str.w r3, [r4, #0x168]
L8000c0e: {TRACE(0x8000c0e);{uint32_t ad=r[4]+(356);write<uint32_t>(ad,r[5]);}goto L8000c12;} // str.w r5, [r4, #0x164]
L8000c12: {TRACE(0x8000c12);{uint32_t ad=r[4]+(352);write<uint32_t>(ad,r[7]);}goto L8000c16;} // str.w r7, [r4, #0x160]
L8000c16: {TRACE(0x8000c16);r[14]=0x8000c1bu; goto L8011250;} // bl #0x8011250
L8000c1a: {TRACE(0x8000c1a);f[0]=f[16];goto L8000c1e;} // vmov.f32 s0, s16
L8000c1e: {TRACE(0x8000c1e);r[0] = (r[4]+440u);goto L8000c22;} // add.w r0, r4, #0x1b8
L8000c22: {TRACE(0x8000c22);r[14]=0x8000c27u; goto L8011250;} // bl #0x8011250
L8000c26: {TRACE(0x8000c26);f[0]=f[16];goto L8000c2a;} // vmov.f32 s0, s16
L8000c2a: {TRACE(0x8000c2a);r[0] = (r[4]+496u);goto L8000c2e;} // add.w r0, r4, #0x1f0
L8000c2e: {TRACE(0x8000c2e);r[14]=0x8000c33u; goto L8011250;} // bl #0x8011250
L8000c32: {TRACE(0x8000c32);f[0]=f[16];goto L8000c36;} // vmov.f32 s0, s16
L8000c36: {TRACE(0x8000c36);r[0] = (r[4]+552u);goto L8000c3a;} // add.w r0, r4, #0x228
L8000c3a: {TRACE(0x8000c3a);r[14]=0x8000c3fu; goto L8005cc4;} // bl #0x8005cc4
L8000c3e: {TRACE(0x8000c3e);r[0] = r[9];goto L8000c40;} // mov r0, sb
L8000c40: {TRACE(0x8000c40);f[0]=f[16];goto L8000c44;} // vmov.f32 s0, s16
L8000c44: {TRACE(0x8000c44);{uint32_t ad=r[4]+(632);write<uint32_t>(ad,r[5]);}goto L8000c48;} // str.w r5, [r4, #0x278]
L8000c48: {TRACE(0x8000c48);{uint32_t ad=r[4]+(636);write<uint32_t>(ad,r[5]);}goto L8000c4c;} // str.w r5, [r4, #0x27c]
L8000c4c: {TRACE(0x8000c4c);r[14]=0x8000c51u; goto L8011860;} // bl #0x8011860
L8000c50: {TRACE(0x8000c50);r[0] = r[9];goto L8000c52;} // mov r0, sb
L8000c52: {TRACE(0x8000c52);{uint32_t ad=r[4]+(616);write<uint32_t>(ad,r[10]);}goto L8000c56;} // str.w sl, [r4, #0x268]
L8000c56: {TRACE(0x8000c56);r[10] = 7332u;goto L8000c5a;} // movw sl, #0x1ca4
L8000c5a: {TRACE(0x8000c5a);r[14]=0x8000c5fu; goto L801189c;} // bl #0x801189c
L8000c5e: {TRACE(0x8000c5e);{uint32_t ad=134220896u+(680);r[3]=read<uint32_t>(ad);}goto L8000c60;} // ldr r3, [pc, #0x2a8]
L8000c60: {TRACE(0x8000c60);{uint32_t ad=r[4]+(592);write<uint32_t>(ad,r[5]);}goto L8000c64;} // str.w r5, [r4, #0x250]
L8000c64: {TRACE(0x8000c64);r[2] = nz(1u);goto L8000c66;} // movs r2, #1
L8000c66: {TRACE(0x8000c66);{uint32_t ad=r[4]+(572);write<uint32_t>(ad,r[5]);}goto L8000c6a;} // str.w r5, [r4, #0x23c]
L8000c6a: {TRACE(0x8000c6a);r[5] = (r[4]+4096u);goto L8000c6e;} // add.w r5, r4, #0x1000
L8000c6e: {TRACE(0x8000c6e);{uint32_t ad=r[4]+(416);write<uint32_t>(ad,r[3]);}goto L8000c72;} // str.w r3, [r4, #0x1a0]
L8000c72: {TRACE(0x8000c72);r[10] = (r[10]+r[4]);goto L8000c74;} // add sl, r4
L8000c74: {TRACE(0x8000c74);{uint32_t ad=r[4]+(528);write<uint32_t>(ad,r[3]);}goto L8000c78;} // str.w r3, [r4, #0x210]
L8000c78: {TRACE(0x8000c78);r[3] = nz(0u);goto L8000c7a;} // movs r3, #0
L8000c7a: {TRACE(0x8000c7a);{uint32_t ad=r[4]+(472);write<uint32_t>(ad,r[6]);}goto L8000c7e;} // str.w r6, [r4, #0x1d8]
L8000c7e: {TRACE(0x8000c7e);r[6] = 7044u;goto L8000c82;} // movw r6, #0x1b84
L8000c82: {TRACE(0x8000c82);{uint32_t ad=r[4]+(600);write<uint8_t>(ad,r[3]);}goto L8000c86;} // strb.w r3, [r4, #0x258]
L8000c86: {TRACE(0x8000c86);{uint32_t ad=r[4]+(596);write<uint32_t>(ad,r[2]);}goto L8000c8a;} // str.w r2, [r4, #0x254]
L8000c8a: {TRACE(0x8000c8a);r[6] = (r[6]+r[4]);goto L8000c8c;} // add r6, r4
L8000c8c: {TRACE(0x8000c8c);{uint32_t ad=r[5]+(2812);write<uint8_t>(ad,r[3]);}goto L8000c90;} // strb.w r3, [r5, #0xafc]
L8000c90: {TRACE(0x8000c90);r[3] = (r[5]+2812u);goto L8000c94;} // addw r3, r5, #0xafc
L8000c94: {TRACE(0x8000c94);{uint32_t ad=134220952u+(696);r[9]=read<uint32_t>(ad);}goto L8000c98;} // ldr.w sb, [pc, #0x2b8]
L8000c98: {TRACE(0x8000c98);{uint32_t ad=r[3]+(8);write<uint32_t>(ad,r[8]);}goto L8000c9c;} // str.w r8, [r3, #8]
L8000c9c: {TRACE(0x8000c9c);{uint32_t ad=134220960u+(692);r[8]=read<uint32_t>(ad);}goto L8000ca0;} // ldr.w r8, [pc, #0x2b4]
L8000ca0: {TRACE(0x8000ca0);{uint32_t ad=r[3]+(12);write<uint32_t>(ad,r[7]);}goto L8000ca2;} // str r7, [r3, #0xc]
L8000ca2: {TRACE(0x8000ca2);{uint32_t ad=r[3]+(16);write<uint32_t>(ad,r[7]);}goto L8000ca4;} // str r7, [r3, #0x10]
L8000ca4: {TRACE(0x8000ca4);{uint32_t ad=r[3]+(20);write<uint32_t>(ad,r[7]);}goto L8000ca6;} // str r7, [r3, #0x14]
L8000ca6: {TRACE(0x8000ca6);r[7] = (r[5]+2812u);goto L8000caa;} // addw r7, r5, #0xafc
L8000caa: {TRACE(0x8000caa);r[0] = r[6];goto L8000cac;} // mov r0, r6
L8000cac: {TRACE(0x8000cac);f[0]=f[16];goto L8000cb0;} // vmov.f32 s0, s16
L8000cb0: {TRACE(0x8000cb0);r[6] = add(r[6],48u);goto L8000cb2;} // adds r6, #0x30
L8000cb2: {TRACE(0x8000cb2);r[14]=0x8000cb7u; goto L8011748;} // bl #0x8011748
L8000cb6: {TRACE(0x8000cb6);s[14]=read<uint32_t>(r[9]+0);r[9]+=4;goto L8000cba;} // vldmia sb!, {s14}
L8000cba: {TRACE(0x8000cba);{uint32_t ad=r[7]+(8);s[15]=read<uint32_t>(ad);}goto L8000cbe;} // vldr s15, [r7, #8]
L8000cbe: {TRACE(0x8000cbe);sub(r[6],r[10]);goto L8000cc0;} // cmp r6, sl
L8000cc0: {TRACE(0x8000cc0);f[15]=(f[15]*f[14]);goto L8000cc4;} // vmul.f32 s15, s15, s14
L8000cc4: {TRACE(0x8000cc4);{uint32_t ad=r[6]+(-48);write<uint32_t>(ad,s[15]);}goto L8000cc8;} // vstr s15, [r6, #-0x30]
L8000cc8: {TRACE(0x8000cc8);{uint32_t ad=r[8];r[3]=read<uint32_t>(ad);r[8]=(r[8]+4u);}goto L8000ccc;} // ldr r3, [r8], #4
L8000ccc: {TRACE(0x8000ccc);{uint32_t ad=r[6]+(-44);write<uint32_t>(ad,r[3]);}goto L8000cd0;} // str r3, [r6, #-0x2c]
L8000cd0: {TRACE(0x8000cd0);if(!z) goto L8000ca6;goto L8000cd2;} // bne #0x8000ca6
L8000cd2: {TRACE(0x8000cd2);r[8] = 6908u;goto L8000cd6;} // movw r8, #0x1afc
L8000cd6: {TRACE(0x8000cd6);f[0]=f[16];goto L8000cda;} // vmov.f32 s0, s16
L8000cda: {TRACE(0x8000cda);r[8] = (r[8]+r[4]);goto L8000cdc;} // add r8, r4
L8000cdc: {TRACE(0x8000cdc);r[0] = (r[8]+40u);goto L8000ce0;} // add.w r0, r8, #0x28
L8000ce0: {TRACE(0x8000ce0);r[14]=0x8000ce5u; goto L8011748;} // bl #0x8011748
L8000ce4: {TRACE(0x8000ce4);{uint32_t ad=134221032u+(548);r[3]=read<uint32_t>(ad);}goto L8000ce6;} // ldr r3, [pc, #0x224]
L8000ce6: {TRACE(0x8000ce6);f[0]=f[16];goto L8000cea;} // vmov.f32 s0, s16
L8000cea: {TRACE(0x8000cea);r[0] = (r[8]+88u);goto L8000cee;} // add.w r0, r8, #0x58
L8000cee: {TRACE(0x8000cee);{uint32_t ad=r[7]+(44);write<uint32_t>(ad,r[3]);}goto L8000cf0;} // str r3, [r7, #0x2c]
L8000cf0: {TRACE(0x8000cf0);{uint32_t ad=134221044u+(540);r[3]=read<uint32_t>(ad);}goto L8000cf2;} // ldr r3, [pc, #0x21c]
L8000cf2: {TRACE(0x8000cf2);{uint32_t ad=r[7]+(40);write<uint32_t>(ad,r[3]);}goto L8000cf4;} // str r3, [r7, #0x28]
L8000cf4: {TRACE(0x8000cf4);r[14]=0x8000cf9u; goto L8011748;} // bl #0x8011748
L8000cf8: {TRACE(0x8000cf8);{uint32_t ad=134221052u+(536);r[3]=read<uint32_t>(ad);}goto L8000cfa;} // ldr r3, [pc, #0x218]
L8000cfa: {TRACE(0x8000cfa);f[0]=f[16];goto L8000cfe;} // vmov.f32 s0, s16
L8000cfe: {TRACE(0x8000cfe);r[0] = (r[8]+492u);goto L8000d02;} // add.w r0, r8, #0x1ec
L8000d02: {TRACE(0x8000d02);{uint32_t ad=r[7]+(92);write<uint32_t>(ad,r[3]);}goto L8000d04;} // str r3, [r7, #0x5c]
L8000d04: {TRACE(0x8000d04);{uint32_t ad=134221064u+(528);r[3]=read<uint32_t>(ad);}goto L8000d06;} // ldr r3, [pc, #0x210]
L8000d06: {TRACE(0x8000d06);{uint32_t ad=r[7]+(88);write<uint32_t>(ad,r[3]);}goto L8000d08;} // str r3, [r7, #0x58]
L8000d08: {TRACE(0x8000d08);r[14]=0x8000d0du; goto L8005e10;} // bl #0x8005e10
L8000d0c: {TRACE(0x8000d0c);r[3] = (r[5]+3304u);goto L8000d10;} // addw r3, r5, #0xce8
L8000d10: {TRACE(0x8000d10);{uint32_t ad=134221076u+(488);r[2]=read<uint32_t>(ad);}goto L8000d12;} // ldr r2, [pc, #0x1e8]
L8000d12: {TRACE(0x8000d12);f[0]=f[16];goto L8000d16;} // vmov.f32 s0, s16
L8000d16: {TRACE(0x8000d16);r[0] = (r[8]+428u);goto L8000d1a;} // add.w r0, r8, #0x1ac
L8000d1a: {TRACE(0x8000d1a);{uint32_t ad=r[3]+(20);write<uint32_t>(ad,r[2]);}goto L8000d1c;} // str r2, [r3, #0x14]
L8000d1c: {TRACE(0x8000d1c);{uint32_t ad=r[3]+(24);write<uint32_t>(ad,r[2]);}goto L8000d1e;} // str r2, [r3, #0x18]
L8000d1e: {TRACE(0x8000d1e);{uint32_t ad=134221088u+(508);r[2]=read<uint32_t>(ad);}goto L8000d20;} // ldr r2, [pc, #0x1fc]
L8000d20: {TRACE(0x8000d20);{uint32_t ad=r[3]+(8);write<uint32_t>(ad,r[2]);}goto L8000d22;} // str r2, [r3, #8]
L8000d22: {TRACE(0x8000d22);r[14]=0x8000d27u; goto L80114e0;} // bl #0x80114e0
L8000d26: {TRACE(0x8000d26);f[15]=-6.0f;goto L8000d2a;} // vmov.f32 s15, #-6.000000e+00
L8000d2a: {TRACE(0x8000d2a);r[3] = (r[5]+3240u);goto L8000d2e;} // addw r3, r5, #0xca8
L8000d2e: {TRACE(0x8000d2e);{uint32_t ad=r[5]+(3300);r[2]=read<uint8_t>(ad);}goto L8000d32;} // ldrb.w r2, [r5, #0xce4]
L8000d32: {TRACE(0x8000d32);{uint32_t ad=r[3]+(4);write<uint32_t>(ad,s[15]);}goto L8000d36;} // vstr s15, [r3, #4]
L8000d36: {TRACE(0x8000d36);if(r[2]==0) goto L8000d54;goto L8000d38;} // cbz r2, #0x8000d54
L8000d38: {TRACE(0x8000d38);{uint32_t ad=r[3];s[12]=read<uint32_t>(ad);}goto L8000d3c;} // vldr s12, [r3]
L8000d3c: {TRACE(0x8000d3c);f[14]=0.5f;goto L8000d40;} // vmov.f32 s14, #5.000000e-01
L8000d40: {TRACE(0x8000d40);f[13]=(f[15]/f[12]);goto L8000d44;} // vdiv.f32 s13, s15, s12
L8000d44: {TRACE(0x8000d44);f[15]=(f[15]-f[13]);goto L8000d48;} // vsub.f32 s15, s15, s13
L8000d48: {TRACE(0x8000d48);f[15]=__builtin_fabsf(f[15]);goto L8000d4c;} // vabs.f32 s15, s15
L8000d4c: {TRACE(0x8000d4c);f[15]=(f[15]*f[14]);goto L8000d50;} // vmul.f32 s15, s15, s14
L8000d50: {TRACE(0x8000d50);{uint32_t ad=r[3]+(16);write<uint32_t>(ad,s[15]);}goto L8000d54;} // vstr s15, [r3, #0x10]
L8000d54: {TRACE(0x8000d54);r[6] = (r[5]+3240u);goto L8000d58;} // addw r6, r5, #0xca8
L8000d58: {TRACE(0x8000d58);{uint32_t ad=134221148u+(452);s[14]=read<uint32_t>(ad);}goto L8000d5c;} // vldr s14, [pc, #0x1c4]
L8000d5c: {TRACE(0x8000d5c);f[17]=1.0f;goto L8000d60;} // vmov.f32 s17, #1.000000e+00
L8000d60: {TRACE(0x8000d60);{uint32_t ad=134221156u+(448);s[13]=read<uint32_t>(ad);}goto L8000d64;} // vldr s13, [pc, #0x1c0]
L8000d64: {TRACE(0x8000d64);{uint32_t ad=r[6]+(56);s[12]=read<uint32_t>(ad);}goto L8000d68;} // vldr s12, [r6, #0x38]
L8000d68: {TRACE(0x8000d68);r[7] = (r[4]+644u);goto L8000d6c;} // add.w r7, r4, #0x284
L8000d6c: {TRACE(0x8000d6c);{uint32_t ad=r[6]+(32);s[15]=read<uint32_t>(ad);}goto L8000d70;} // vldr s15, [r6, #0x20]
L8000d70: {TRACE(0x8000d70);f[0]=(f[12]/f[14]);goto L8000d74;} // vdiv.f32 s0, s12, s14
L8000d74: {TRACE(0x8000d74);{uint32_t ad=134221176u+(432);r[3]=read<uint32_t>(ad);}goto L8000d76;} // ldr r3, [pc, #0x1b0]
L8000d76: {TRACE(0x8000d76);{uint32_t ad=r[6]+(8);write<uint32_t>(ad,s[14]);}goto L8000d7a;} // vstr s14, [r6, #8]
L8000d7a: {TRACE(0x8000d7a);{uint32_t ad=r[6];write<uint32_t>(ad,r[3]);}goto L8000d7c;} // str r3, [r6]
L8000d7c: {TRACE(0x8000d7c);{uint32_t ad=134221184u+(428);s[18]=read<uint32_t>(ad);}goto L8000d80;} // vldr s18, [pc, #0x1ac]
L8000d80: {TRACE(0x8000d80);f[15]=(f[17]-f[15]);goto L8000d84;} // vsub.f32 s15, s17, s15
L8000d84: {TRACE(0x8000d84);f[15]=(f[15]*f[13]);goto L8000d88;} // vmul.f32 s15, s15, s13
L8000d88: {TRACE(0x8000d88);{uint32_t ad=r[6]+(36);write<uint32_t>(ad,s[15]);}goto L8000d8c;} // vstr s15, [r6, #0x24]
L8000d8c: {TRACE(0x8000d8c);f[0]=-f[0];goto L8000d90;} // vneg.f32 s0, s0
L8000d90: {TRACE(0x8000d90);r[14]=0x8000d95u; goto L8011e1c;} // bl #0x8011e1c
L8000d94: {TRACE(0x8000d94);{uint32_t ad=r[6]+(52);s[14]=read<uint32_t>(ad);}goto L8000d98;} // vldr s14, [r6, #0x34]
L8000d98: {TRACE(0x8000d98);{uint32_t ad=r[6]+(8);s[15]=read<uint32_t>(ad);}goto L8000d9c;} // vldr s15, [r6, #8]
L8000d9c: {TRACE(0x8000d9c);{uint32_t ad=r[6]+(40);write<uint32_t>(ad,s[0]);}goto L8000da0;} // vstr s0, [r6, #0x28]
L8000da0: {TRACE(0x8000da0);f[0]=(f[14]/f[15]);goto L8000da4;} // vdiv.f32 s0, s14, s15
L8000da4: {TRACE(0x8000da4);f[0]=-f[0];goto L8000da8;} // vneg.f32 s0, s0
L8000da8: {TRACE(0x8000da8);r[14]=0x8000dadu; goto L8011e1c;} // bl #0x8011e1c
L8000dac: {TRACE(0x8000dac);{uint32_t ad=r[6];s[14]=read<uint32_t>(ad);}goto L8000db0;} // vldr s14, [r6]
L8000db0: {TRACE(0x8000db0);{uint32_t ad=r[6]+(56);s[12]=read<uint32_t>(ad);}goto L8000db4;} // vldr s12, [r6, #0x38]
L8000db4: {TRACE(0x8000db4);f[15]=(f[17]/f[14]);goto L8000db8;} // vdiv.f32 s15, s17, s14
L8000db8: {TRACE(0x8000db8);{uint32_t ad=r[6]+(32);write<uint32_t>(ad,s[0]);}goto L8000dbc;} // vstr s0, [r6, #0x20]
L8000dbc: {TRACE(0x8000dbc);{uint32_t ad=r[6]+(12);write<uint32_t>(ad,s[18]);}goto L8000dc0;} // vstr s18, [r6, #0xc]
L8000dc0: {TRACE(0x8000dc0);f[13]=(f[12]/f[18]);goto L8000dc4;} // vdiv.f32 s13, s12, s18
L8000dc4: {TRACE(0x8000dc4);f[14]=(f[17]-f[0]);goto L8000dc8;} // vsub.f32 s14, s17, s0
L8000dc8: {TRACE(0x8000dc8);f[15]=(f[15]-f[17]);goto L8000dcc;} // vsub.f32 s15, s15, s17
L8000dcc: {TRACE(0x8000dcc);f[15]=(f[15]*f[14]);goto L8000dd0;} // vmul.f32 s15, s15, s14
L8000dd0: {TRACE(0x8000dd0);f[0]=-f[13];goto L8000dd4;} // vneg.f32 s0, s13
L8000dd4: {TRACE(0x8000dd4);{uint32_t ad=r[6]+(36);write<uint32_t>(ad,s[15]);}goto L8000dd8;} // vstr s15, [r6, #0x24]
L8000dd8: {TRACE(0x8000dd8);r[14]=0x8000dddu; goto L8011e1c;} // bl #0x8011e1c
L8000ddc: {TRACE(0x8000ddc);r[0] = (r[8]+424u);goto L8000de0;} // add.w r0, r8, #0x1a8
L8000de0: {TRACE(0x8000de0);{uint32_t ad=r[6]+(44);write<uint32_t>(ad,s[0]);}goto L8000de4;} // vstr s0, [r6, #0x2c]
L8000de4: {TRACE(0x8000de4);r[6] = nz(0u);goto L8000de6;} // movs r6, #0
L8000de6: {TRACE(0x8000de6);r[14]=0x8000debu; goto L8011618;} // bl #0x8011618
L8000dea: {TRACE(0x8000dea);r[0] = (r[8]+560u);goto L8000dee;} // add.w r0, r8, #0x230
L8000dee: {TRACE(0x8000dee);r[14]=0x8000df3u; goto L80116dc;} // bl #0x80116dc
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
L8000e20: {TRACE(0x8000e20);r[14]=0x8000e25u; goto L8011904;} // bl #0x8011904
L8000e24: {TRACE(0x8000e24);f[0]=f[16];goto L8000e28;} // vmov.f32 s0, s16
L8000e28: {TRACE(0x8000e28);r[0] = (r[4]+784u);goto L8000e2c;} // add.w r0, r4, #0x310
L8000e2c: {TRACE(0x8000e2c);{uint32_t ad=r[4]+(732);write<uint32_t>(ad,s[17]);}goto L8000e30;} // vstr s17, [r4, #0x2dc]
L8000e30: {TRACE(0x8000e30);r[14]=0x8000e35u; goto L8011860;} // bl #0x8011860
L8000e34: {TRACE(0x8000e34);f[0]=f[16];goto L8000e38;} // vmov.f32 s0, s16
L8000e38: {TRACE(0x8000e38);r[0] = (r[4]+812u);goto L8000e3c;} // add.w r0, r4, #0x32c
L8000e3c: {TRACE(0x8000e3c);r[14]=0x8000e41u; goto L8011860;} // bl #0x8011860
L8000e40: {TRACE(0x8000e40);f[0]=f[16];goto L8000e44;} // vmov.f32 s0, s16
L8000e44: {TRACE(0x8000e44);r[0] = (r[4]+840u);goto L8000e48;} // add.w r0, r4, #0x348
L8000e48: {TRACE(0x8000e48);r[14]=0x8000e4du; goto L8005e10;} // bl #0x8005e10
L8000e4c: {TRACE(0x8000e4c);f[0]=f[16];goto L8000e50;} // vmov.f32 s0, s16
L8000e50: {TRACE(0x8000e50);r[0] = (r[4]+664u);goto L8000e54;} // add.w r0, r4, #0x298
L8000e54: {TRACE(0x8000e54);{uint32_t ad=r[4]+(860);write<uint32_t>(ad,r[6]);}goto L8000e58;} // str.w r6, [r4, #0x35c]
L8000e58: {TRACE(0x8000e58);{uint32_t ad=r[4]+(864);write<uint32_t>(ad,r[6]);}goto L8000e5c;} // str.w r6, [r4, #0x360]
L8000e5c: {TRACE(0x8000e5c);r[14]=0x8000e61u; goto L8011438;} // bl #0x8011438
L8000e60: {TRACE(0x8000e60);f[0]=f[16];goto L8000e64;} // vmov.f32 s0, s16
L8000e64: {TRACE(0x8000e64);r[0] = (r[4]+692u);goto L8000e68;} // add.w r0, r4, #0x2b4
L8000e68: {TRACE(0x8000e68);r[14]=0x8000e6du; goto L8011438;} // bl #0x8011438
L8000e6c: {TRACE(0x8000e6c);r[0] = 4368u;goto L8000e70;} // movw r0, #0x1110
L8000e70: {TRACE(0x8000e70);f[0]=f[16];goto L8000e74;} // vmov.f32 s0, s16
L8000e74: {TRACE(0x8000e74);r[0] = (r[0]+r[7]);goto L8000e76;} // add r0, r7
L8000e76: {TRACE(0x8000e76);r[7] = 7880u;goto L8000e7a;} // movw r7, #0x1ec8
L8000e7a: {TRACE(0x8000e7a);r[14]=0x8000e7fu; goto L8011b84;} // bl #0x8011b84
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
L8000ebc: {TRACE(0x8000ebc);r[14]=0x8000ec1u; goto L8011b84;} // bl #0x8011b84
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
L8000ee6: {TRACE(0x8000ee6);r[14]=0x8000eebu; goto L8011904;} // bl #0x8011904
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
L8000f60: {TRACE(0x8000f60);r[14]=0x8000f65u; goto L8011748;} // bl #0x8011748
L8000f64: {TRACE(0x8000f64);sub(r[6],r[7]);goto L8000f66;} // cmp r6, r7
L8000f66: {TRACE(0x8000f66);if(!z) goto L8000f58;goto L8000f68;} // bne #0x8000f58
L8000f68: {TRACE(0x8000f68);r[0] = (r[8]+420u);goto L8000f6c;} // add.w r0, r8, #0x1a4
L8000f6c: {TRACE(0x8000f6c);f[0]=f[16];goto L8000f70;} // vmov.f32 s0, s16
L8000f70: {TRACE(0x8000f70);r[14]=0x8000f75u; goto L8011250;} // bl #0x8011250
L8000f74: {TRACE(0x8000f74);r[0] = (r[8]+372u);goto L8000f78;} // add.w r0, r8, #0x174
L8000f78: {TRACE(0x8000f78);f[0]=f[16];goto L8000f7c;} // vmov.f32 s0, s16
L8000f7c: {TRACE(0x8000f7c);r[7] = 5044u;goto L8000f80;} // movw r7, #0x13b4
L8000f80: {TRACE(0x8000f80);r[14]=0x8000f85u; goto L8011b84;} // bl #0x8011b84
L8000f84: {TRACE(0x8000f84);r[0] = (r[8]+388u);goto L8000f88;} // add.w r0, r8, #0x184
L8000f88: {TRACE(0x8000f88);r[14]=0x8000f8du; goto L80116dc;} // bl #0x80116dc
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
L8000fc4: {TRACE(0x8000fc4);r[14]=0x8000fc9u; goto L8005cc4;} // bl #0x8005cc4
L8000fc8: {TRACE(0x8000fc8);r[0] = r[7];goto L8000fca;} // mov r0, r7
L8000fca: {TRACE(0x8000fca);f[0]=f[16];goto L8000fce;} // vmov.f32 s0, s16
L8000fce: {TRACE(0x8000fce);r[7] = add(r[7],56u);goto L8000fd0;} // adds r7, #0x38
L8000fd0: {TRACE(0x8000fd0);r[14]=0x8000fd5u; goto L8011250;} // bl #0x8011250
L8000fd4: {TRACE(0x8000fd4);write<uint32_t>(r[6]+0,s[17]);r[6]+=4;goto L8000fd8;} // vstmia r6!, {s17}
L8000fd8: {TRACE(0x8000fd8);sub(r[6],r[9]);goto L8000fda;} // cmp r6, sb
L8000fda: {TRACE(0x8000fda);{uint32_t ad=r[6]+(12);write<uint32_t>(ad,s[17]);}goto L8000fde;} // vstr s17, [r6, #0xc]
L8000fde: {TRACE(0x8000fde);if(!z) goto L8000fb6;goto L8000fe0;} // bne #0x8000fb6
L8000fe0: {TRACE(0x8000fe0);r[0] = 5428u;goto L8000fe4;} // movw r0, #0x1534
L8000fe4: {TRACE(0x8000fe4);f[0]=f[16];goto L8000fe8;} // vmov.f32 s0, s16
L8000fe8: {TRACE(0x8000fe8);r[0] = (r[0]+r[4]);goto L8000fea;} // add r0, r4
L8000fea: {TRACE(0x8000fea);r[14]=0x8000fefu; goto L8005cc4;} // bl #0x8005cc4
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
L80010fc: {TRACE(0x80010fc);r[14]=0x8001101u; goto L8005cc4;} // bl #0x8005cc4
L8001100: {TRACE(0x8001100);r[0] = r[8];goto L8001102;} // mov r0, r8
L8001102: {TRACE(0x8001102);f[0]=f[16];goto L8001106;} // vmov.f32 s0, s16
L8001106: {TRACE(0x8001106);r[8] = (r[8]+56u);goto L800110a;} // add.w r8, r8, #0x38
L800110a: {TRACE(0x800110a);r[14]=0x800110fu; goto L8011250;} // bl #0x8011250
L800110e: {TRACE(0x800110e);write<uint32_t>(r[6]+0,s[17]);r[6]+=4;goto L8001112;} // vstmia r6!, {s17}
L8001112: {TRACE(0x8001112);sub(r[6],r[9]);goto L8001114;} // cmp r6, sb
L8001114: {TRACE(0x8001114);{uint32_t ad=r[6]+(12);write<uint32_t>(ad,s[17]);}goto L8001118;} // vstr s17, [r6, #0xc]
L8001118: {TRACE(0x8001118);if(!z) goto L80010f0;goto L800111a;} // bne #0x80010f0
L800111a: {TRACE(0x800111a);f[0]=f[16];goto L800111e;} // vmov.f32 s0, s16
L800111e: {TRACE(0x800111e);r[0] = (r[10]+384u);goto L8001122;} // add.w r0, sl, #0x180
L8001122: {TRACE(0x8001122);r[14]=0x8001127u; goto L8005cc4;} // bl #0x8005cc4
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
L8001224: {TRACE(0x8001224);r[14]=0x8001229u; goto L8009cf8;} // bl #0x8009cf8
L8001228: {TRACE(0x8001228);r[0] = 9068u;goto L800122c;} // movw r0, #0x236c
L800122c: {TRACE(0x800122c);r[1] = nz(2u);goto L800122e;} // movs r1, #2
L800122e: {TRACE(0x800122e);r[0] = (r[0]+r[4]);goto L8001230;} // add r0, r4
L8001230: {TRACE(0x8001230);r[14]=0x8001235u; goto L8009cd8;} // bl #0x8009cd8
L8001234: {TRACE(0x8001234);{uint32_t ad=134222392u+(168);s[2]=read<uint32_t>(ad);}goto L8001238;} // vldr s2, [pc, #0xa8]
L8001238: {TRACE(0x8001238);r[0] = 9080u;goto L800123c;} // movw r0, #0x2378
L800123c: {TRACE(0x800123c);{uint32_t ad=134222400u+(152);s[0]=read<uint32_t>(ad);}goto L8001240;} // vldr s0, [pc, #0x98]
L8001240: {TRACE(0x8001240);f[1]=f[2];goto L8001244;} // vmov.f32 s1, s2
L8001244: {TRACE(0x8001244);r[0] = (r[0]+r[4]);goto L8001246;} // add r0, r4
L8001246: {TRACE(0x8001246);r[14]=0x800124bu; goto L8009cf8;} // bl #0x8009cf8
L800124a: {TRACE(0x800124a);r[0] = 9092u;goto L800124e;} // movw r0, #0x2384
L800124e: {TRACE(0x800124e);r[1] = nz(1u);goto L8001250;} // movs r1, #1
L8001250: {TRACE(0x8001250);r[0] = (r[0]+r[4]);goto L8001252;} // add r0, r4
L8001252: {TRACE(0x8001252);r[14]=0x8001257u; goto L8009cd8;} // bl #0x8009cd8
L8001256: {TRACE(0x8001256);{uint32_t ad=134222424u+(132);s[1]=read<uint32_t>(ad);}goto L800125a;} // vldr s1, [pc, #0x84]
L800125a: {TRACE(0x800125a);r[0] = 9104u;goto L800125e;} // movw r0, #0x2390
L800125e: {TRACE(0x800125e);{uint32_t ad=134222432u+(120);s[2]=read<uint32_t>(ad);}goto L8001262;} // vldr s2, [pc, #0x78]
L8001262: {TRACE(0x8001262);f[0]=f[1];goto L8001266;} // vmov.f32 s0, s1
L8001266: {TRACE(0x8001266);r[0] = (r[0]+r[4]);goto L8001268;} // add r0, r4
L8001268: {TRACE(0x8001268);r[14]=0x800126du; goto L8009cf8;} // bl #0x8009cf8
L800126c: {TRACE(0x800126c);r[0] = 9116u;goto L8001270;} // movw r0, #0x239c
L8001270: {TRACE(0x8001270);r[1] = nz(6u);goto L8001272;} // movs r1, #6
L8001272: {TRACE(0x8001272);r[0] = (r[0]+r[4]);goto L8001274;} // add r0, r4
L8001274: {TRACE(0x8001274);r[14]=0x8001279u; goto L8009cd8;} // bl #0x8009cd8
L8001278: {TRACE(0x8001278);r[0] = 9128u;goto L800127c;} // movw r0, #0x23a8
L800127c: {TRACE(0x800127c);r[1] = nz(0u);goto L800127e;} // movs r1, #0
L800127e: {TRACE(0x800127e);r[0] = (r[0]+r[4]);goto L8001280;} // add r0, r4
L8001280: {TRACE(0x8001280);r[14]=0x8001285u; goto L8009cd8;} // bl #0x8009cd8
L8001284: {TRACE(0x8001284);r[3] = nz(1u);goto L8001286;} // movs r3, #1
L8001286: {TRACE(0x8001286);r[2] = nz(0u);goto L8001288;} // movs r2, #0
L8001288: {TRACE(0x8001288);f[0]=f[16];goto L800128c;} // vmov.f32 s0, s16
L800128c: {TRACE(0x800128c);r[0] = r[5];goto L800128e;} // mov r0, r5
L800128e: {TRACE(0x800128e);{uint32_t ad=r[4]+(26);write<uint8_t>(ad,r[3]);}goto L8001290;} // strb r3, [r4, #0x1a]
L8001290: {TRACE(0x8001290);{uint32_t ad=r[4]+(24);write<uint8_t>(ad,r[2]);}goto L8001292;} // strb r2, [r4, #0x18]
L8001292: {TRACE(0x8001292);r[14]=0x8001297u; goto L8011438;} // bl #0x8011438
L8001296: {TRACE(0x8001296);f[1]=f[17];goto L800129a;} // vmov.f32 s1, s17
L800129a: {TRACE(0x800129a);r[0] = r[5];goto L800129c;} // mov r0, r5
L800129c: {TRACE(0x800129c);{uint32_t ad=134222496u+(68);s[2]=read<uint32_t>(ad);}goto L80012a0;} // vldr s2, [pc, #0x44]
L80012a0: {TRACE(0x80012a0);{uint32_t ad=134222500u+(52);s[0]=read<uint32_t>(ad);}goto L80012a4;} // vldr s0, [pc, #0x34]
L80012a4: {TRACE(0x80012a4);q[8]=read<uint64_t>(r[13]+0);q[9]=read<uint64_t>(r[13]+8);r[13]+=16;goto L80012a8;} // vpop {d8, d9}
L80012a8: {TRACE(0x80012a8);r[3]=read<uint32_t>(r[13]+0);r[4]=read<uint32_t>(r[13]+4);r[5]=read<uint32_t>(r[13]+8);r[6]=read<uint32_t>(r[13]+12);r[7]=read<uint32_t>(r[13]+16);r[8]=read<uint32_t>(r[13]+20);r[9]=read<uint32_t>(r[13]+24);r[10]=read<uint32_t>(r[13]+28);r[11]=read<uint32_t>(r[13]+32);r[14]=read<uint32_t>(r[13]+36);r[13]+=40;goto L80012ac;} // pop.w {r3, r4, r5, r6, r7, r8, sb, sl, fp, lr}
L80012ac: {TRACE(0x80012ac);goto L8011450;} // b.w #0x8011450
L80012f0: {TRACE(0x80012f0);r[13]-=36;write<uint32_t>(r[13]+0,r[4]);write<uint32_t>(r[13]+4,r[5]);write<uint32_t>(r[13]+8,r[6]);write<uint32_t>(r[13]+12,r[7]);write<uint32_t>(r[13]+16,r[8]);write<uint32_t>(r[13]+20,r[9]);write<uint32_t>(r[13]+24,r[10]);write<uint32_t>(r[13]+28,r[11]);write<uint32_t>(r[13]+32,r[14]);goto L80012f4;} // push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}
L80012f4: {TRACE(0x80012f4);r[3] = nz(0u);goto L80012f6;} // movs r3, #0
L80012f6: {TRACE(0x80012f6);r[10] = r[0];goto L80012f8;} // mov sl, r0
L80012f8: {TRACE(0x80012f8);r[9] = r[2];goto L80012fa;} // mov sb, r2
L80012fa: {TRACE(0x80012fa);r[13]-=64;write<uint64_t>(r[13]+0,q[8]);write<uint64_t>(r[13]+8,q[9]);write<uint64_t>(r[13]+16,q[10]);write<uint64_t>(r[13]+24,q[11]);write<uint64_t>(r[13]+32,q[12]);write<uint64_t>(r[13]+40,q[13]);write<uint64_t>(r[13]+48,q[14]);write<uint64_t>(r[13]+56,q[15]);goto L80012fe;} // vpush {d8, d9, d10, d11, d12, d13, d14, d15}
L80012fe: {TRACE(0x80012fe);r[13] = (r[13]-100u);goto L8001300;} // sub sp, #0x64
L8001300: {TRACE(0x8001300);{uint32_t ad=r[13]+(75);write<uint8_t>(ad,r[3]);}goto L8001304;} // strb.w r3, [sp, #0x4b]
L8001304: {TRACE(0x8001304);{uint32_t ad=r[0]+(25);r[3]=read<uint8_t>(ad);}goto L8001306;} // ldrb r3, [r0, #0x19]
L8001306: {TRACE(0x8001306);{uint32_t ad=r[13]+(4);write<uint32_t>(ad,r[1]);}goto L8001308;} // str r1, [sp, #4]
L8001308: {TRACE(0x8001308);sub(r[3],6u);goto L800130a;} // cmp r3, #6
L800130a: {TRACE(0x800130a);if((c&&!z)) goto L80016f2;goto L800130e;} // bhi.w #0x80016f2
L800130e: {TRACE(0x800130e);switch(r[3]){case 0: goto L8001854;case 2: goto L8002570;case 3: goto L8002988;case 4: goto L8002e54;case 5: goto L8002c20;case 6: goto L8001320;default:fault = true; return;}} // tbh [pc, r3, lsl #1]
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
L8001342: {TRACE(0x8001342);{uint32_t ad=r[3]+(4);write<uint32_t>(ad,r[2]);}goto L8001344;} // str r2, [r3, #4]
L8001344: {TRACE(0x8001344);{uint32_t ad=r[3]+(8);write<uint32_t>(ad,s[14]);}goto L8001348;} // vstr s14, [r3, #8]
L8001348: {TRACE(0x8001348);{uint32_t ad=r[3]+(12);write<uint32_t>(ad,s[15]);}goto L800134c;} // vstr s15, [r3, #0xc]
L800134c: {TRACE(0x800134c);if(!z) goto L800391e;goto L8001350;} // bne.w #0x800391e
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
L80013b8: {TRACE(0x80013b8);if(z) goto L800318c;goto L80013bc;} // beq.w #0x800318c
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
L80013e8: {TRACE(0x80013e8);if(!n) goto L80034ac;goto L80013ec;} // bpl.w #0x80034ac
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
L8001544: {TRACE(0x8001544);if(z) goto L8003652;goto L8001548;} // beq.w #0x8003652
L8001548: {TRACE(0x8001548);sub(r[1],1u);goto L800154a;} // cmp r1, #1
L800154a: {TRACE(0x800154a);if(z) goto L80015ce;goto L800154c;} // beq #0x80015ce
L800154c: {TRACE(0x800154c);{uint32_t ad=r[8]+(3896);r[4]=read<uint32_t>(ad);}goto L8001550;} // ldr.w r4, [r8, #0xf38]
L8001550: {TRACE(0x8001550);r[0] = nz(0u);goto L8001552;} // movs r0, #0
L8001552: {TRACE(0x8001552);sub(r[3],r[4]);goto L8001554;} // cmp r3, r4
L8001554: {TRACE(0x8001554);if(z) goto L8003668;goto L8001558;} // beq.w #0x8003668
L8001558: {TRACE(0x8001558);sub(r[1],2u);goto L800155a;} // cmp r1, #2
L800155a: {TRACE(0x800155a);if(z) goto L80015c8;goto L800155c;} // beq #0x80015c8
L800155c: {TRACE(0x800155c);{uint32_t ad=r[8]+(3900);r[4]=read<uint32_t>(ad);}goto L8001560;} // ldr.w r4, [r8, #0xf3c]
L8001560: {TRACE(0x8001560);sub(r[3],r[4]);goto L8001562;} // cmp r3, r4
L8001562: {TRACE(0x8001562);if(z) goto L8003682;goto L8001566;} // beq.w #0x8003682
L8001566: {TRACE(0x8001566);sub(r[1],3u);goto L8001568;} // cmp r1, #3
L8001568: {TRACE(0x8001568);if(z) goto L80015c8;goto L800156a;} // beq #0x80015c8
L800156a: {TRACE(0x800156a);{uint32_t ad=r[8]+(3904);r[4]=read<uint32_t>(ad);}goto L800156e;} // ldr.w r4, [r8, #0xf40]
L800156e: {TRACE(0x800156e);sub(r[3],r[4]);goto L8001570;} // cmp r3, r4
L8001570: {TRACE(0x8001570);if(z) goto L800369c;goto L8001574;} // beq.w #0x800369c
L8001574: {TRACE(0x8001574);sub(r[1],4u);goto L8001576;} // cmp r1, #4
L8001576: {TRACE(0x8001576);if(z) goto L80015c8;goto L8001578;} // beq #0x80015c8
L8001578: {TRACE(0x8001578);{uint32_t ad=r[8]+(3908);r[4]=read<uint32_t>(ad);}goto L800157c;} // ldr.w r4, [r8, #0xf44]
L800157c: {TRACE(0x800157c);sub(r[3],r[4]);goto L800157e;} // cmp r3, r4
L800157e: {TRACE(0x800157e);if(z) goto L8003728;goto L8001582;} // beq.w #0x8003728
L8001582: {TRACE(0x8001582);sub(r[1],5u);goto L8001584;} // cmp r1, #5
L8001584: {TRACE(0x8001584);if(z) goto L80015c8;goto L8001586;} // beq #0x80015c8
L8001586: {TRACE(0x8001586);{uint32_t ad=r[8]+(3912);r[4]=read<uint32_t>(ad);}goto L800158a;} // ldr.w r4, [r8, #0xf48]
L800158a: {TRACE(0x800158a);sub(r[3],r[4]);goto L800158c;} // cmp r3, r4
L800158c: {TRACE(0x800158c);if(z) goto L8003760;goto L8001590;} // beq.w #0x8003760
L8001590: {TRACE(0x8001590);sub(r[1],6u);goto L8001592;} // cmp r1, #6
L8001592: {TRACE(0x8001592);if(z) goto L80015c8;goto L8001594;} // beq #0x80015c8
L8001594: {TRACE(0x8001594);{uint32_t ad=r[8]+(3916);r[4]=read<uint32_t>(ad);}goto L8001598;} // ldr.w r4, [r8, #0xf4c]
L8001598: {TRACE(0x8001598);sub(r[3],r[4]);goto L800159a;} // cmp r3, r4
L800159a: {TRACE(0x800159a);if(z) goto L8003820;goto L800159e;} // beq.w #0x8003820
L800159e: {TRACE(0x800159e);sub(r[1],7u);goto L80015a0;} // cmp r1, #7
L80015a0: {TRACE(0x80015a0);if(z) goto L80015c8;goto L80015a2;} // beq #0x80015c8
L80015a2: {TRACE(0x80015a2);{uint32_t ad=r[8]+(3920);r[4]=read<uint32_t>(ad);}goto L80015a6;} // ldr.w r4, [r8, #0xf50]
L80015a6: {TRACE(0x80015a6);sub(r[3],r[4]);goto L80015a8;} // cmp r3, r4
L80015a8: {TRACE(0x80015a8);if(z) goto L8003858;goto L80015ac;} // beq.w #0x8003858
L80015ac: {TRACE(0x80015ac);sub(r[1],8u);goto L80015ae;} // cmp r1, #8
L80015ae: {TRACE(0x80015ae);if(z) goto L80015c8;goto L80015b0;} // beq #0x80015c8
L80015b0: {TRACE(0x80015b0);{uint32_t ad=r[8]+(3924);r[2]=read<uint32_t>(ad);}goto L80015b4;} // ldr.w r2, [r8, #0xf54]
L80015b4: {TRACE(0x80015b4);sub(r[3],r[2]);goto L80015b6;} // cmp r3, r2
L80015b6: {TRACE(0x80015b6);if(z) goto L80030e2;goto L80015ba;} // beq.w #0x80030e2
L80015ba: {TRACE(0x80015ba);sub(r[1],9u);goto L80015bc;} // cmp r1, #9
L80015bc: {TRACE(0x80015bc);if(z) goto L80015c8;goto L80015be;} // beq #0x80015c8
L80015be: {TRACE(0x80015be);{uint32_t ad=r[8]+(3928);r[2]=read<uint32_t>(ad);}goto L80015c2;} // ldr.w r2, [r8, #0xf58]
L80015c2: {TRACE(0x80015c2);sub(r[3],r[2]);goto L80015c4;} // cmp r3, r2
L80015c4: {TRACE(0x80015c4);if(z) goto L80030f6;goto L80015c8;} // beq.w #0x80030f6
L80015c8: {TRACE(0x80015c8);sub(r[0],0u);goto L80015ca;} // cmp r0, #0
L80015ca: {TRACE(0x80015ca);if(!z) goto L80030fe;goto L80015ce;} // bne.w #0x80030fe
L80015ce: {TRACE(0x80015ce);f[22]=0.25f;goto L80015d2;} // vmov.f32 s22, #2.500000e-01
L80015d2: {TRACE(0x80015d2);r[1] = r[11];goto L80015d4;} // mov r1, fp
L80015d4: {TRACE(0x80015d4);r[0] = r[10];goto L80015d6;} // mov r0, sl
L80015d6: {TRACE(0x80015d6);{uint32_t ad=134223320u+(388);s[19]=read<uint32_t>(ad);}goto L80015da;} // vldr s19, [pc, #0x184]
L80015da: {TRACE(0x80015da);r[14]=0x80015dfu; goto L80119e0;} // bl #0x80119e0
L80015de: {TRACE(0x80015de);r[0]=s[23];goto L80015e2;} // vmov r0, s23
L80015e2: {TRACE(0x80015e2);f[22]=(f[0]*f[22]);goto L80015e6;} // vmul.f32 s22, s0, s22
L80015e6: {TRACE(0x80015e6);f[16]=f[0];goto L80015ea;} // vmov.f32 s16, s0
L80015ea: {TRACE(0x80015ea);f[0]=f[22];goto L80015ee;} // vmov.f32 s0, s22
L80015ee: {TRACE(0x80015ee);r[14]=0x80015f3u; goto L8011794;} // bl #0x8011794
L80015f2: {TRACE(0x80015f2);r[0]=s[24];goto L80015f6;} // vmov r0, s24
L80015f6: {TRACE(0x80015f6);f[20]=(f[0]+f[19]);goto L80015fa;} // vadd.f32 s20, s0, s19
L80015fa: {TRACE(0x80015fa);f[0]=f[22];goto L80015fe;} // vmov.f32 s0, s22
L80015fe: {TRACE(0x80015fe);r[14]=0x8001603u; goto L8011794;} // bl #0x8011794
L8001602: {TRACE(0x8001602);f[19]=f[0];goto L8001606;} // vmov.f32 s19, s0
L8001606: {TRACE(0x8001606);r[0]=s[25];goto L800160a;} // vmov r0, s25
L800160a: {TRACE(0x800160a);f[0]=f[22];goto L800160e;} // vmov.f32 s0, s22
L800160e: {TRACE(0x800160e);r[14]=0x8001613u; goto L8011794;} // bl #0x8011794
L8001612: {TRACE(0x8001612);r[0]=s[26];goto L8001616;} // vmov r0, s26
L8001616: {TRACE(0x8001616);f[19]=(f[20]+f[19]);goto L800161a;} // vadd.f32 s19, s20, s19
L800161a: {TRACE(0x800161a);f[20]=0.125f;goto L800161e;} // vmov.f32 s20, #1.250000e-01
L800161e: {TRACE(0x800161e);f[19]=(f[19]+f[0]);goto L8001622;} // vadd.f32 s19, s19, s0
L8001622: {TRACE(0x8001622);f[20]=(f[16]*f[20]);goto L8001626;} // vmul.f32 s20, s16, s20
L8001626: {TRACE(0x8001626);f[0]=f[20];goto L800162a;} // vmov.f32 s0, s20
L800162a: {TRACE(0x800162a);r[14]=0x800162fu; goto L8011794;} // bl #0x8011794
L800162e: {TRACE(0x800162e);f[18]=f[0];goto L8001632;} // vmov.f32 s18, s0
L8001632: {TRACE(0x8001632);r[0]=s[27];goto L8001636;} // vmov r0, s27
L8001636: {TRACE(0x8001636);f[0]=f[20];goto L800163a;} // vmov.f32 s0, s20
L800163a: {TRACE(0x800163a);r[14]=0x800163fu; goto L8011794;} // bl #0x8011794
L800163e: {TRACE(0x800163e);r[0]=s[28];goto L8001642;} // vmov r0, s28
L8001642: {TRACE(0x8001642);f[18]=(f[19]+f[18]);goto L8001646;} // vadd.f32 s18, s19, s18
L8001646: {TRACE(0x8001646);f[18]=(f[18]+f[0]);goto L800164a;} // vadd.f32 s18, s18, s0
L800164a: {TRACE(0x800164a);{uint32_t ad=134223436u+(236);s[0]=read<uint32_t>(ad);}goto L800164e;} // vldr s0, [pc, #0xec]
L800164e: {TRACE(0x800164e);f[0]=(f[16]*f[0]);goto L8001652;} // vmul.f32 s0, s16, s0
L8001652: {TRACE(0x8001652);r[14]=0x8001657u; goto L8011794;} // bl #0x8011794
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
L8001694: {TRACE(0x8001694);r[14]=0x8001699u; goto L8011778;} // bl #0x8011778
L8001698: {TRACE(0x8001698);sub(r[4],r[9]);goto L800169a;} // cmp r4, sb
L800169a: {TRACE(0x800169a);if(!z) goto L800168e;goto L800169c;} // bne #0x800168e
L800169c: {TRACE(0x800169c);r[3] = (r[8]+3412u);goto L80016a0;} // addw r3, r8, #0xd54
L80016a0: {TRACE(0x80016a0);r[2] = nz(0u);goto L80016a2;} // movs r2, #0
L80016a2: {TRACE(0x80016a2);r[0] = r[7];goto L80016a4;} // mov r0, r7
L80016a4: {TRACE(0x80016a4);{uint32_t ad=r[3]+(28);write<uint32_t>(ad,r[2]);}goto L80016a6;} // str r2, [r3, #0x1c]
L80016a6: {TRACE(0x80016a6);r[14]=0x80016abu; goto L8011280;} // bl #0x8011280
L80016aa: {TRACE(0x80016aa);f[15]=0.5f;goto L80016ae;} // vmov.f32 s15, #5.000000e-01
L80016ae: {TRACE(0x80016ae);r[0]=s[29];goto L80016b2;} // vmov r0, s29
L80016b2: {TRACE(0x80016b2);f[16]=(f[16]*f[15]);goto L80016b6;} // vmul.f32 s16, s16, s15
L80016b6: {TRACE(0x80016b6);f[0]=(f[16]*f[0]);goto L80016ba;} // vmul.f32 s0, s16, s0
L80016ba: {TRACE(0x80016ba);r[14]=0x80016bfu; goto L8011b94;} // bl #0x8011b94
L80016be: {TRACE(0x80016be);{uint32_t ad=r[13]+(16);r[3]=read<uint32_t>(ad);}goto L80016c0;} // ldr r3, [sp, #0x10]
L80016c0: {TRACE(0x80016c0);f[0]=(f[0]*f[21]);goto L80016c4;} // vmul.f32 s0, s0, s21
L80016c4: {TRACE(0x80016c4);r[0] = (r[3]+388u);goto L80016c8;} // add.w r0, r3, #0x184
L80016c8: {TRACE(0x80016c8);r[14]=0x80016cdu; goto L80116f4;} // bl #0x80116f4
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
L80016ee: {TRACE(0x80016ee);r[14]=0x80016f3u; goto L8011620;} // bl #0x8011620
L80016f2: {TRACE(0x80016f2);sub(r[9],0u);goto L80016f6;} // cmp.w sb, #0
L80016f6: {TRACE(0x80016f6);if(z) goto L8001834;goto L80016fa;} // beq.w #0x8001834
L80016fa: {TRACE(0x80016fa);goto L8001760;} // b #0x8001760
L8001760: {TRACE(0x8001760);r[6] = (r[10]+72u);goto L8001764;} // add.w r6, sl, #0x48
L8001764: {TRACE(0x8001764);{uint32_t ad=r[13]+(4);r[4]=read<uint32_t>(ad);}goto L8001766;} // ldr r4, [sp, #4]
L8001766: {TRACE(0x8001766);r[5] = nz(0u);goto L8001768;} // movs r5, #0
L8001768: {TRACE(0x8001768);{uint32_t ad=r[10]+(52);s[15]=read<uint32_t>(ad);}goto L800176c;} // vldr s15, [sl, #0x34]
L800176c: {TRACE(0x800176c);r[1] = (r[13]+75u);goto L8001770;} // add.w r1, sp, #0x4b
L8001770: {TRACE(0x8001770);{uint32_t ad=r[10]+(100);s[14]=read<uint32_t>(ad);}goto L8001774;} // vldr s14, [sl, #0x64]
L8001774: {TRACE(0x8001774);r[0] = r[6];goto L8001776;} // mov r0, r6
L8001776: {TRACE(0x8001776);{uint32_t ad=r[10]+(56);s[13]=read<uint32_t>(ad);}goto L800177a;} // vldr s13, [sl, #0x38]
L800177a: {TRACE(0x800177a);f[14]=(f[14]-f[15]);goto L800177e;} // vsub.f32 s14, s14, s15
L800177e: {TRACE(0x800177e);f[15]=surfaceFma(f[13],f[14],f[15]);goto L8001782;} // vfma.f32 s15, s13, s14
L8001782: {TRACE(0x8001782);{uint32_t ad=r[10]+(52);write<uint32_t>(ad,s[15]);}goto L8001786;} // vstr s15, [sl, #0x34]
L8001786: {TRACE(0x8001786);{uint32_t ad=r[4];s[14]=read<uint32_t>(ad);}goto L800178a;} // vldr s14, [r4]
L800178a: {TRACE(0x800178a);f[15]=(f[14]*f[15]);goto L800178e;} // vmul.f32 s15, s14, s15
L800178e: {TRACE(0x800178e);write<uint32_t>(r[4]+0,s[15]);r[4]+=4;goto L8001792;} // vstmia r4!, {s15}
L8001792: {TRACE(0x8001792);r[14]=0x8001797u; goto L801147c;} // bl #0x801147c
L8001796: {TRACE(0x8001796);{uint32_t ad=r[4]+(-4);s[15]=read<uint32_t>(ad);}goto L800179a;} // vldr s15, [r4, #-4]
L800179a: {TRACE(0x800179a);{uint32_t ad=r[13]+(75);r[3]=read<uint8_t>(ad);}goto L800179e;} // ldrb.w r3, [sp, #0x4b]
L800179e: {TRACE(0x800179e);f[0]=(f[15]*f[0]);goto L80017a2;} // vmul.f32 s0, s15, s0
L80017a2: {TRACE(0x80017a2);{uint32_t ad=r[4]+(-4);write<uint32_t>(ad,s[0]);}goto L80017a6;} // vstr s0, [r4, #-4]
L80017a6: {TRACE(0x80017a6);sub(r[3],0u);goto L80017a8;} // cmp r3, #0
L80017a8: {TRACE(0x80017a8);if(z) goto L800182e;goto L80017aa;} // beq #0x800182e
L80017aa: {TRACE(0x80017aa);{uint32_t ad=r[10]+(32);r[3]=read<uint8_t>(ad);}goto L80017ae;} // ldrb.w r3, [sl, #0x20]
L80017ae: {TRACE(0x80017ae);sub(r[3],0u);goto L80017b0;} // cmp r3, #0
L80017b0: {TRACE(0x80017b0);if(z) goto L800182e;goto L80017b2;} // beq #0x800182e
L80017b2: {TRACE(0x80017b2);{uint32_t ad=r[10]+(26);r[3]=read<uint8_t>(ad);}goto L80017b6;} // ldrb.w r3, [sl, #0x1a]
L80017b6: {TRACE(0x80017b6);sub(r[3],1u);goto L80017b8;} // cmp r3, #1
L80017b8: {TRACE(0x80017b8);if(z) goto L800183e;goto L80017ba;} // beq #0x800183e
L80017ba: {TRACE(0x80017ba);if(r[3]!=0) goto L800182e;goto L80017bc;} // cbnz r3, #0x800182e
L80017bc: {TRACE(0x80017bc);r[7] = (r[10]+8192u);goto L80017c0;} // add.w r7, sl, #0x2000
L80017c0: {TRACE(0x80017c0);{uint32_t ad=r[7]+(948);r[3]=read<uint32_t>(ad);}goto L80017c4;} // ldr.w r3, [r7, #0x3b4]
L80017c4: {TRACE(0x80017c4);r[3] = add(r[3],1u);goto L80017c6;} // adds r3, #1
L80017c6: {TRACE(0x80017c6);sub(r[3],11u);goto L80017c8;} // cmp r3, #0xb
L80017c8: {TRACE(0x80017c8);{uint32_t ad=r[7]+(948);write<uint32_t>(ad,r[3]);}goto L80017cc;} // str.w r3, [r7, #0x3b4]
L80017cc: {TRACE(0x80017cc);if((!c||z)) goto L800182e;goto L80017ce;} // bls #0x800182e
L80017ce: {TRACE(0x80017ce);{uint32_t ad=r[10]+(24);r[2]=read<uint8_t>(ad);}goto L80017d2;} // ldrb.w r2, [sl, #0x18]
L80017d2: {TRACE(0x80017d2);{uint32_t ad=r[10]+(25);r[1]=read<uint8_t>(ad);}goto L80017d6;} // ldrb.w r1, [sl, #0x19]
L80017d6: {TRACE(0x80017d6);r[3] = (r[2]-1u);goto L80017da;} // sub.w r3, r2, #1
L80017da: {TRACE(0x80017da);r[3] = (r[3]?clz(r[3]):32);goto L80017de;} // clz r3, r3
L80017de: {TRACE(0x80017de);if((5u)!=0)c=(5u<=32)?((r[3]>>((5u)-1))&1):false;r[3] = nz(lsr(r[3],5u));goto L80017e0;} // lsrs r3, r3, #5
L80017e0: {TRACE(0x80017e0);sub(r[1],r[2]);goto L80017e2;} // cmp r1, r2
L80017e2: {TRACE(0x80017e2);goto L80017e4;} // it ne
L80017e4: {if(!z){TRACE(0x80017e4);r[3] = (r[3]|1u);}goto L80017e8;} // orr r3, r3, #1
L80017e8: {TRACE(0x80017e8);if(r[3]!=0) goto L80017f0;goto L80017ea;} // cbnz r3, #0x80017f0
L80017ea: {TRACE(0x80017ea);sub(r[2],6u);goto L80017ec;} // cmp r2, #6
L80017ec: {TRACE(0x80017ec);if(!z) goto L8003874;goto L80017f0;} // bne.w #0x8003874
L80017f0: {TRACE(0x80017f0);{uint32_t ad=134223860u+(-172);s[2]=read<uint32_t>(ad);}goto L80017f4;} // vldr s2, [pc, #-0xac]
L80017f4: {TRACE(0x80017f4);f[1]=1.0f;goto L80017f8;} // vmov.f32 s1, #1.000000e+00
L80017f8: {TRACE(0x80017f8);{uint32_t ad=134223868u+(-160);s[0]=read<uint32_t>(ad);}goto L80017fc;} // vldr s0, [pc, #-0xa0]
L80017fc: {TRACE(0x80017fc);r[0] = r[6];goto L80017fe;} // mov r0, r6
L80017fe: {TRACE(0x80017fe);r[14]=0x8001803u; goto L8011450;} // bl #0x8011450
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
L800182a: {TRACE(0x800182a);{uint32_t ad=r[10]+(25);write<uint8_t>(ad,r[3]);}goto L800182e;} // strb.w r3, [sl, #0x19]
L800182e: {TRACE(0x800182e);r[5] = add(r[5],1u);goto L8001830;} // adds r5, #1
L8001830: {TRACE(0x8001830);sub(r[9],r[5]);goto L8001832;} // cmp sb, r5
L8001832: {TRACE(0x8001832);if((c&&!z)) goto L8001768;goto L8001834;} // bhi #0x8001768
L8001834: {TRACE(0x8001834);r[13] = (r[13]+100u);goto L8001836;} // add sp, #0x64
L8001836: {TRACE(0x8001836);q[8]=read<uint64_t>(r[13]+0);q[9]=read<uint64_t>(r[13]+8);q[10]=read<uint64_t>(r[13]+16);q[11]=read<uint64_t>(r[13]+24);q[12]=read<uint64_t>(r[13]+32);q[13]=read<uint64_t>(r[13]+40);q[14]=read<uint64_t>(r[13]+48);q[15]=read<uint64_t>(r[13]+56);r[13]+=64;goto L800183a;} // vpop {d8, d9, d10, d11, d12, d13, d14, d15}
L800183a: {TRACE(0x800183a);r[4]=read<uint32_t>(r[13]+0);r[5]=read<uint32_t>(r[13]+4);r[6]=read<uint32_t>(r[13]+8);r[7]=read<uint32_t>(r[13]+12);r[8]=read<uint32_t>(r[13]+16);r[9]=read<uint32_t>(r[13]+20);r[10]=read<uint32_t>(r[13]+24);r[11]=read<uint32_t>(r[13]+28);r[15]=read<uint32_t>(r[13]+32);r[13]+=36;entry=r[15];goto dispatch;} // pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}
L800183e: {TRACE(0x800183e);r[3] = nz(0u);goto L8001840;} // movs r3, #0
L8001840: {TRACE(0x8001840);r[2] = (r[10]+8192u);goto L8001844;} // add.w r2, sl, #0x2000
L8001844: {TRACE(0x8001844);{uint32_t ad=r[10]+(26);write<uint8_t>(ad,r[3]);}goto L8001848;} // strb.w r3, [sl, #0x1a]
L8001848: {TRACE(0x8001848);{uint32_t ad=r[2]+(948);write<uint32_t>(ad,r[3]);}goto L800184c;} // str.w r3, [r2, #0x3b4]
L800184c: {TRACE(0x800184c);r[3] = nz(0u);goto L800184e;} // movs r3, #0
L800184e: {TRACE(0x800184e);{uint32_t ad=r[10]+(100);write<uint32_t>(ad,r[3]);}goto L8001852;} // str.w r3, [sl, #0x64]
L8001852: {TRACE(0x8001852);goto L800182e;} // b #0x800182e
L8001854: {TRACE(0x8001854);{uint32_t ad=r[0]+(8);s[6]=read<uint32_t>(ad);}goto L8001858;} // vldr s6, [r0, #8]
L8001858: {TRACE(0x8001858);f[8]=0.75f;goto L800185c;} // vmov.f32 s8, #7.500000e-01
L800185c: {TRACE(0x800185c);f[12]=0.125f;goto L8001860;} // vmov.f32 s12, #1.250000e-01
L8001860: {TRACE(0x8001860);{uint32_t ad=r[0]+(28);s[10]=read<uint32_t>(ad);}goto L8001864;} // vldr s10, [r0, #0x1c]
L8001864: {TRACE(0x8001864);f[6]=(f[6]*f[6]);goto L8001868;} // vmul.f32 s6, s6, s6
L8001868: {TRACE(0x8001868);{uint32_t ad=134223980u+(-288);s[11]=read<uint32_t>(ad);}goto L800186c;} // vldr s11, [pc, #-0x120]
L800186c: {TRACE(0x800186c);cmpfp(f[10],0u);goto L8001870;} // vcmp.f32 s10, #0
L8001870: {TRACE(0x8001870);{uint32_t ad=r[0]+(4);s[15]=read<uint32_t>(ad);}goto L8001874;} // vldr s15, [r0, #4]
L8001874: {TRACE(0x8001874);f[13]=f[11];goto L8001878;} // vmov.f32 s13, s11
L8001878: {TRACE(0x8001878);{uint32_t ad=r[0]+(12);s[7]=read<uint32_t>(ad);}goto L800187c;} // vldr s7, [r0, #0xc]
L800187c: {TRACE(0x800187c);f[5]=(f[6]*f[6]);goto L8001880;} // vmul.f32 s5, s6, s6
L8001880: {TRACE(0x8001880);{uint32_t ad=r[0]+(20);s[14]=read<uint32_t>(ad);}goto L8001884;} // vldr s14, [r0, #0x14]
L8001884: {TRACE(0x8001884);n=fn;z=fz;c=fc;v=fv;goto L8001888;} // vmrs apsr_nzcv, fpscr
L8001888: {TRACE(0x8001888);{uint32_t ad=134224012u+(-316);s[4]=read<uint32_t>(ad);}goto L800188c;} // vldr s4, [pc, #-0x13c]
L800188c: {TRACE(0x800188c);{uint32_t ad=134224016u+(-316);s[9]=read<uint32_t>(ad);}goto L8001890;} // vldr s9, [pc, #-0x13c]
L8001890: {TRACE(0x8001890);r[3] = 0u;goto L8001894;} // mov.w r3, #0
L8001894: {TRACE(0x8001894);f[12]=surfaceFma(f[5],f[8],f[12]);goto L8001898;} // vfma.f32 s12, s5, s8
L8001898: {TRACE(0x8001898);{uint32_t ad=r[0]+(648);write<uint32_t>(ad,s[15]);}goto L800189c;} // vstr s15, [r0, #0x288]
L800189c: {TRACE(0x800189c);f[13]=surfaceFma(f[7],f[4],f[13]);goto L80018a0;} // vfma.f32 s13, s7, s4
L80018a0: {TRACE(0x80018a0);{uint32_t ad=r[0]+(736);write<uint32_t>(ad,s[15]);}goto L80018a4;} // vstr s15, [r0, #0x2e0]
L80018a4: {TRACE(0x80018a4);f[13]=surfaceMax(f[13],f[11]);goto L80018a8;} // vmaxnm.f32 s13, s13, s11
L80018a8: {TRACE(0x80018a8);{uint32_t ad=r[0]+(660);write<uint32_t>(ad,s[6]);}goto L80018ac;} // vstr s6, [r0, #0x294]
L80018ac: {TRACE(0x80018ac);f[13]=surfaceMin(f[13],f[9]);goto L80018b0;} // vminnm.f32 s13, s13, s9
L80018b0: {TRACE(0x80018b0);{uint32_t ad=r[0]+(656);write<uint32_t>(ad,s[14]);}goto L80018b4;} // vstr s14, [r0, #0x290]
L80018b4: {TRACE(0x80018b4);{uint32_t ad=r[0]+(652);write<uint32_t>(ad,s[7]);}goto L80018b8;} // vstr s7, [r0, #0x28c]
L80018b8: {TRACE(0x80018b8);{uint32_t ad=r[0]+(740);write<uint32_t>(ad,s[13]);}goto L80018bc;} // vstr s13, [r0, #0x2e4]
L80018bc: {TRACE(0x80018bc);{uint32_t ad=r[0]+(744);write<uint32_t>(ad,s[12]);}goto L80018c0;} // vstr s12, [r0, #0x2e8]
L80018c0: {TRACE(0x80018c0);if(z) goto L80018ca;goto L80018c2;} // beq #0x80018ca
L80018c2: {TRACE(0x80018c2);r[2] = nz(1u);goto L80018c4;} // movs r2, #1
L80018c4: {TRACE(0x80018c4);{uint32_t ad=r[0]+(28);write<uint32_t>(ad,r[3]);}goto L80018c6;} // str r3, [r0, #0x1c]
L80018c6: {TRACE(0x80018c6);{uint32_t ad=r[0]+(644);write<uint8_t>(ad,r[2]);}goto L80018ca;} // strb.w r2, [r0, #0x284]
L80018ca: {TRACE(0x80018ca);sub(r[9],0u);goto L80018ce;} // cmp.w sb, #0
L80018ce: {TRACE(0x80018ce);if(z) goto L8001834;goto L80018d0;} // beq #0x8001834
L80018d0: {TRACE(0x80018d0);r[3] = 5012u;goto L80018d4;} // movw r3, #0x1394
L80018d4: {TRACE(0x80018d4);r[11] = (r[13]+80u);goto L80018d8;} // add.w fp, sp, #0x50
L80018d8: {TRACE(0x80018d8);{uint32_t ad=r[13]+(8);write<uint32_t>(ad,r[9]);}goto L80018dc;} // str.w sb, [sp, #8]
L80018dc: {TRACE(0x80018dc);r[5] = (r[10]+784u);goto L80018e0;} // add.w r5, sl, #0x310
L80018e0: {TRACE(0x80018e0);r[3] = (r[3]+r[10]);goto L80018e2;} // add r3, sl
L80018e2: {TRACE(0x80018e2);r[6] = (r[10]+692u);goto L80018e6;} // add.w r6, sl, #0x2b4
L80018e6: {TRACE(0x80018e6);r[7] = (r[10]+664u);goto L80018ea;} // add.w r7, sl, #0x298
L80018ea: {TRACE(0x80018ea);r[8] = (r[10]+4096u);goto L80018ee;} // add.w r8, sl, #0x1000
L80018ee: {TRACE(0x80018ee);s[23]=r[3];goto L80018f2;} // vmov s23, r3
L80018f2: {TRACE(0x80018f2);r[3] = (r[10]+909u);goto L80018f6;} // addw r3, sl, #0x38d
L80018f6: {TRACE(0x80018f6);r[4] = nz(0u);goto L80018f8;} // movs r4, #0
L80018f8: {TRACE(0x80018f8);s[22]=r[3];goto L80018fc;} // vmov s22, r3
L80018fc: {TRACE(0x80018fc);r[3] = (r[10]+732u);goto L8001900;} // add.w r3, sl, #0x2dc
L8001900: {TRACE(0x8001900);s[24]=r[3];goto L8001904;} // vmov s24, r3
L8001904: {TRACE(0x8001904);r[3] = (r[10]+908u);goto L8001908;} // add.w r3, sl, #0x38c
L8001908: {TRACE(0x8001908);s[25]=r[3];goto L800190c;} // vmov s25, r3
L800190c: {TRACE(0x800190c);r[3] = (r[10]+840u);goto L8001910;} // add.w r3, sl, #0x348
L8001910: {TRACE(0x8001910);s[26]=r[3];goto L8001914;} // vmov s26, r3
L8001914: {TRACE(0x8001914);{uint32_t ad=r[13]+(4);r[3]=read<uint32_t>(ad);}goto L8001916;} // ldr r3, [sp, #4]
L8001916: {TRACE(0x8001916);r[9] = r[3];goto L8001918;} // mov sb, r3
L8001918: {TRACE(0x8001918);r[3] = r[11];goto L800191a;} // mov r3, fp
L800191a: {TRACE(0x800191a);r[11] = r[10];goto L800191c;} // mov fp, sl
L800191c: {TRACE(0x800191c);r[10] = r[3];goto L800191e;} // mov sl, r3
L800191e: {TRACE(0x800191e);goto L8001b48;} // b #0x8001b48
L8001920: {TRACE(0x8001920);d[4]=0.75;goto L8001924;} // vmov.f64 d4, #7.500000e-01
L8001924: {TRACE(0x8001924);{uint32_t ad=134224168u+(-464);s[21]=read<uint32_t>(ad);}goto L8001928;} // vldr s21, [pc, #-0x1d0]
L8001928: {TRACE(0x8001928);d[0]=double(f[7]);goto L800192c;} // vcvt.f64.f32 d0, s7
L800192c: {TRACE(0x800192c);{uint32_t ad=134224176u+(-468);s[20]=read<uint32_t>(ad);}goto L8001930;} // vldr s20, [pc, #-0x1d4]
L8001930: {TRACE(0x8001930);f[10]=0.5f;goto L8001934;} // vmov.f32 s10, #5.000000e-01
L8001934: {TRACE(0x8001934);r[0] = r[5];goto L8001936;} // mov r0, r5
L8001936: {TRACE(0x8001936);f[16]=1.0f;goto L800193a;} // vmov.f32 s16, #1.000000e+00
L800193a: {TRACE(0x800193a);{uint32_t ad=r[13]+(80);write<uint32_t>(ad,s[20]);}goto L800193e;} // vstr s20, [sp, #0x50]
L800193e: {TRACE(0x800193e);f[13]=2.0f;goto L8001942;} // vmov.f32 s13, #2.000000e+00
L8001942: {TRACE(0x8001942);f[12]=f[10];goto L8001946;} // vmov.f32 s12, s10
L8001946: {TRACE(0x8001946);{uint32_t ad=r[8]+(932);write<uint32_t>(ad,s[10]);}goto L800194a;} // vstr s10, [r8, #0x3a4]
L800194a: {TRACE(0x800194a);f[3]=5.0f;goto L800194e;} // vmov.f32 s3, #5.000000e+00
L800194e: {TRACE(0x800194e);f[14]=(f[16]-f[14]);goto L8001952;} // vsub.f32 s14, s16, s14
L8001952: {TRACE(0x8001952);f[12]=surfaceFma(f[7],f[10],f[12]);goto L8001956;} // vfma.f32 s12, s7, s10
L8001956: {TRACE(0x8001956);f[18]=f[21];goto L800195a;} // vmov.f32 s18, s21
L800195a: {TRACE(0x800195a);{uint32_t ad=134224220u+(884);q[2]=read<uint64_t>(ad);}goto L800195e;} // vldr d2, [pc, #0x374]
L800195e: {TRACE(0x800195e);d[2]=surfaceFma(-d[0],d[4],d[2]);goto L8001962;} // vfms.f64 d2, d0, d4
L8001962: {TRACE(0x8001962);{uint32_t ad=134224228u+(884);s[8]=read<uint32_t>(ad);}goto L8001966;} // vldr s8, [pc, #0x374]
L8001966: {TRACE(0x8001966);f[9]=f[16];goto L800196a;} // vmov.f32 s9, s16
L800196a: {TRACE(0x800196a);f[18]=surfaceFma(f[14],f[8],f[18]);goto L800196e;} // vfma.f32 s18, s14, s8
L800196e: {TRACE(0x800196e);f[14]=(f[12]*f[15]);goto L8001972;} // vmul.f32 s14, s12, s15
L8001972: {TRACE(0x8001972);f[9]=surfaceFma(f[7],f[13],f[9]);goto L8001976;} // vfma.f32 s9, s7, s13
L8001976: {TRACE(0x8001976);f[13]=f[21];goto L800197a;} // vmov.f32 s13, s21
L800197a: {TRACE(0x800197a);f[11]=float(d[2]);goto L800197e;} // vcvt.f32.f64 s11, d2
L800197e: {TRACE(0x800197e);f[13]=surfaceFma(f[6],f[3],f[13]);goto L8001982;} // vfma.f32 s13, s6, s3
L8001982: {TRACE(0x8001982);{uint32_t ad=r[8]+(936);write<uint32_t>(ad,s[9]);}goto L8001986;} // vstr s9, [r8, #0x3a8]
L8001986: {TRACE(0x8001986);f[17]=(f[16]/f[9]);goto L800198a;} // vdiv.f32 s17, s16, s9
L800198a: {TRACE(0x800198a);{uint32_t ad=r[8]+(940);write<uint32_t>(ad,s[11]);}goto L800198e;} // vstr s11, [r8, #0x3ac]
L800198e: {TRACE(0x800198e);{uint32_t ad=r[11]+(796);write<uint32_t>(ad,s[14]);}goto L8001992;} // vstr s14, [fp, #0x31c]
L8001992: {TRACE(0x8001992);f[19]=(f[18]+f[13]);goto L8001996;} // vadd.f32 s19, s18, s13
L8001996: {TRACE(0x8001996);r[14]=0x800199bu; goto L801189c;} // bl #0x801189c
L800199a: {TRACE(0x800199a);{uint32_t ad=r[11]+(644);r[2]=read<uint8_t>(ad);}goto L800199e;} // ldrb.w r2, [fp, #0x284]
L800199e: {TRACE(0x800199e);sub(r[2],0u);goto L80019a0;} // cmp r2, #0
L80019a0: {TRACE(0x80019a0);if(!z) goto L8003530;goto L80019a4;} // bne.w #0x8003530
L80019a4: {TRACE(0x80019a4);{uint32_t ad=r[11]+(656);s[14]=read<uint32_t>(ad);}goto L80019a8;} // vldr s14, [fp, #0x290]
L80019a8: {TRACE(0x80019a8);f[13]=0.5f;goto L80019ac;} // vmov.f32 s13, #5.000000e-01
L80019ac: {TRACE(0x80019ac);cmpfp(f[14],f[13]);goto L80019b0;} // vcmpe.f32 s14, s13
L80019b0: {TRACE(0x80019b0);n=fn;z=fz;c=fc;v=fv;goto L80019b4;} // vmrs apsr_nzcv, fpscr
L80019b4: {TRACE(0x80019b4);if((!z&&n==v)) goto L80034c4;goto L80019b8;} // bgt.w #0x80034c4
L80019b8: {TRACE(0x80019b8);f[15]=1.0f;goto L80019bc;} // vmov.f32 s15, #1.000000e+00
L80019bc: {TRACE(0x80019bc);f[12]=1.5f;goto L80019c0;} // vmov.f32 s12, #1.500000e+00
L80019c0: {TRACE(0x80019c0);f[14]=(f[15]-f[14]);goto L80019c4;} // vsub.f32 s14, s15, s14
L80019c4: {TRACE(0x80019c4);f[14]=(f[14]-f[13]);goto L80019c8;} // vsub.f32 s14, s14, s13
L80019c8: {TRACE(0x80019c8);f[15]=surfaceFma(f[14],f[12],f[15]);goto L80019cc;} // vfma.f32 s15, s14, s12
L80019cc: {TRACE(0x80019cc);f[13]=f[15];goto L80019d0;} // vmov.f32 s13, s15
L80019d0: {TRACE(0x80019d0);f[16]=1.0f;goto L80019d4;} // vmov.f32 s16, #1.000000e+00
L80019d4: {TRACE(0x80019d4);{uint32_t ad=r[11]+(652);s[14]=read<uint32_t>(ad);}goto L80019d8;} // vldr s14, [fp, #0x28c]
L80019d8: {TRACE(0x80019d8);f[11]=1.5f;goto L80019dc;} // vmov.f32 s11, #1.500000e+00
L80019dc: {TRACE(0x80019dc);r[1]=s[22];goto L80019e0;} // vmov r1, s22
L80019e0: {TRACE(0x80019e0);f[12]=2.5f;goto L80019e4;} // vmov.f32 s12, #2.500000e+00
L80019e4: {TRACE(0x80019e4);r[0] = r[6];goto L80019e6;} // mov r0, r6
L80019e6: {TRACE(0x80019e6);f[14]=(f[16]-f[14]);goto L80019ea;} // vsub.f32 s14, s16, s14
L80019ea: {TRACE(0x80019ea);f[15]=f[16];goto L80019ee;} // vmov.f32 s15, s16
L80019ee: {TRACE(0x80019ee);f[15]=surfaceFma(f[14],f[11],f[15]);goto L80019f2;} // vfma.f32 s15, s14, s11
L80019f2: {TRACE(0x80019f2);f[15]=(f[15]*f[13]);goto L80019f6;} // vmul.f32 s15, s15, s13
L80019f6: {TRACE(0x80019f6);f[15]=surfaceMax(f[15],f[16]);goto L80019fa;} // vmaxnm.f32 s15, s15, s16
L80019fa: {TRACE(0x80019fa);f[15]=surfaceMin(f[15],f[12]);goto L80019fe;} // vminnm.f32 s15, s15, s12
L80019fe: {TRACE(0x80019fe);{uint32_t ad=r[8]+(912);write<uint32_t>(ad,s[15]);}goto L8001a02;} // vstr s15, [r8, #0x390]
L8001a02: {TRACE(0x8001a02);r[14]=0x8001a07u; goto L801147c;} // bl #0x801147c
L8001a06: {TRACE(0x8001a06);{uint32_t ad=r[11]+(909);r[2]=read<uint8_t>(ad);}goto L8001a0a;} // ldrb.w r2, [fp, #0x38d]
L8001a0a: {TRACE(0x8001a0a);f[20]=f[0];goto L8001a0e;} // vmov.f32 s20, s0
L8001a0e: {TRACE(0x8001a0e);if(r[2]==0) goto L8001a28;goto L8001a10;} // cbz r2, #0x8001a28
L8001a10: {TRACE(0x8001a10);{uint32_t ad=r[11]+(720);s[15]=read<uint32_t>(ad);}goto L8001a14;} // vldr s15, [fp, #0x2d0]
L8001a14: {TRACE(0x8001a14);{uint32_t ad=134224408u+(708);s[21]=read<uint32_t>(ad);}goto L8001a18;} // vldr s21, [pc, #0x2c4]
L8001a18: {TRACE(0x8001a18);cmpfp(f[15],f[21]);goto L8001a1c;} // vcmp.f32 s15, s21
L8001a1c: {TRACE(0x8001a1c);n=fn;z=fz;c=fc;v=fv;goto L8001a20;} // vmrs apsr_nzcv, fpscr
L8001a20: {TRACE(0x8001a20);if(!z) goto L80037f8;goto L8001a24;} // bne.w #0x80037f8
L8001a24: {TRACE(0x8001a24);f[20]=f[16];goto L8001a28;} // vmov.f32 s20, s16
L8001a28: {TRACE(0x8001a28);r[1] = r[10];goto L8001a2a;} // mov r1, sl
L8001a2a: {TRACE(0x8001a2a);r[0]=s[24];goto L8001a2e;} // vmov r0, s24
L8001a2e: {TRACE(0x8001a2e);r[14]=0x8001a33u; goto L80119e0;} // bl #0x80119e0
L8001a32: {TRACE(0x8001a32);r[0]=s[23];goto L8001a36;} // vmov r0, s23
L8001a36: {TRACE(0x8001a36);r[14]=0x8001a3bu; goto L8011b94;} // bl #0x8011b94
L8001a3a: {TRACE(0x8001a3a);r[1]=s[25];goto L8001a3e;} // vmov r1, s25
L8001a3e: {TRACE(0x8001a3e);r[0] = r[7];goto L8001a40;} // mov r0, r7
L8001a40: {TRACE(0x8001a40);{uint32_t ad=r[13]+(76);write<uint32_t>(ad,s[0]);}goto L8001a44;} // vstr s0, [sp, #0x4c]
L8001a44: {TRACE(0x8001a44);r[14]=0x8001a49u; goto L801147c;} // bl #0x801147c
L8001a48: {TRACE(0x8001a48);{uint32_t ad=r[11]+(724);s[15]=read<uint32_t>(ad);}goto L8001a4c;} // vldr s15, [fp, #0x2d4]
L8001a4c: {TRACE(0x8001a4c);{uint32_t ad=134224464u+(656);s[14]=read<uint32_t>(ad);}goto L8001a50;} // vldr s14, [pc, #0x290]
L8001a50: {TRACE(0x8001a50);f[13]=10.0f;goto L8001a54;} // vmov.f32 s13, #1.000000e+01
L8001a54: {TRACE(0x8001a54);f[12]=f[15];goto L8001a58;} // vmov.f32 s12, s15
L8001a58: {TRACE(0x8001a58);{uint32_t ad=134224476u+(648);r[2]=read<uint32_t>(ad);}goto L8001a5a;} // ldr r2, [pc, #0x288]
L8001a5a: {TRACE(0x8001a5a);r[1] = (r[13]+76u);goto L8001a5c;} // add r1, sp, #0x4c
L8001a5c: {TRACE(0x8001a5c);r[0] = r[5];goto L8001a5e;} // mov r0, r5
L8001a5e: {TRACE(0x8001a5e);f[13]=(f[19]*f[13]);goto L8001a62;} // vmul.f32 s13, s19, s13
L8001a62: {TRACE(0x8001a62);{uint32_t ad=r[11]+(848);write<uint32_t>(ad,r[2]);}goto L8001a66;} // str.w r2, [fp, #0x350]
L8001a66: {TRACE(0x8001a66);f[12]=surfaceFma(f[0],f[0],-f[12]);goto L8001a6a;} // vfnms.f32 s12, s0, s0
L8001a6a: {TRACE(0x8001a6a);{uint32_t ad=r[11]+(852);write<uint32_t>(ad,s[13]);}goto L8001a6e;} // vstr s13, [fp, #0x354]
L8001a6e: {TRACE(0x8001a6e);f[15]=surfaceFma(f[12],f[14],f[15]);goto L8001a72;} // vfma.f32 s15, s12, s14
L8001a72: {TRACE(0x8001a72);{uint32_t ad=r[11]+(724);write<uint32_t>(ad,s[15]);}goto L8001a76;} // vstr s15, [fp, #0x2d4]
L8001a76: {TRACE(0x8001a76);r[14]=0x8001a7bu; goto L801187c;} // bl #0x801187c
L8001a7a: {TRACE(0x8001a7a);f[16]=f[0];goto L8001a7e;} // vmov.f32 s16, s0
L8001a7e: {TRACE(0x8001a7e);r[0]=s[26];goto L8001a82;} // vmov r0, s26
L8001a82: {TRACE(0x8001a82);r[14]=0x8001a87u; goto L8005e44;} // bl #0x8005e44
L8001a86: {TRACE(0x8001a86);f[15]=1.0f;goto L8001a8a;} // vmov.f32 s15, #1.000000e+00
L8001a8a: {TRACE(0x8001a8a);f[13]=(f[16]*f[0]);goto L8001a8e;} // vmul.f32 s13, s16, s0
L8001a8e: {TRACE(0x8001a8e);{uint32_t ad=134224528u+(600);s[16]=read<uint32_t>(ad);}goto L8001a92;} // vldr s16, [pc, #0x258]
L8001a92: {TRACE(0x8001a92);{uint32_t ad=r[11]+(724);s[14]=read<uint32_t>(ad);}goto L8001a96;} // vldr s14, [fp, #0x2d4]
L8001a96: {TRACE(0x8001a96);f[10]=0.5f;goto L8001a9a;} // vmov.f32 s10, #5.000000e-01
L8001a9a: {TRACE(0x8001a9a);{uint32_t ad=r[8]+(940);s[11]=read<uint32_t>(ad);}goto L8001a9e;} // vldr s11, [r8, #0x3ac]
L8001a9e: {TRACE(0x8001a9e);f[13]=(f[13]*f[16]);goto L8001aa2;} // vmul.f32 s13, s13, s16
L8001aa2: {TRACE(0x8001aa2);{uint32_t ad=134224548u+(584);s[12]=read<uint32_t>(ad);}goto L8001aa6;} // vldr s12, [pc, #0x248]
L8001aa6: {TRACE(0x8001aa6);f[16]=(f[15]/f[11]);goto L8001aaa;} // vdiv.f32 s16, s15, s11
L8001aaa: {TRACE(0x8001aaa);{uint32_t ad=r[8]+(932);s[15]=read<uint32_t>(ad);}goto L8001aae;} // vldr s15, [r8, #0x3a4]
L8001aae: {TRACE(0x8001aae);{uint32_t ad=r[8]+(912);s[7]=read<uint32_t>(ad);}goto L8001ab2;} // vldr s7, [r8, #0x390]
L8001ab2: {TRACE(0x8001ab2);{uint32_t ad=134224564u+(572);s[8]=read<uint32_t>(ad);}goto L8001ab6;} // vldr s8, [pc, #0x23c]
L8001ab6: {TRACE(0x8001ab6);{uint32_t ad=r[8]+(936);s[9]=read<uint32_t>(ad);}goto L8001aba;} // vldr s9, [r8, #0x3a8]
L8001aba: {TRACE(0x8001aba);f[13]=(f[13]*f[14]);goto L8001abe;} // vmul.f32 s13, s13, s14
L8001abe: {TRACE(0x8001abe);f[15]=(f[15]-f[10]);goto L8001ac2;} // vsub.f32 s15, s15, s10
L8001ac2: {TRACE(0x8001ac2);f[14]=(f[13]*f[20]);goto L8001ac6;} // vmul.f32 s14, s13, s20
L8001ac6: {TRACE(0x8001ac6);f[0]=(f[15]+f[15]);goto L8001aca;} // vadd.f32 s0, s15, s15
L8001aca: {TRACE(0x8001aca);f[15]=(f[14]*f[12]);goto L8001ace;} // vmul.f32 s15, s14, s12
L8001ace: {TRACE(0x8001ace);{uint32_t ad=r[11]+(728);write<uint32_t>(ad,s[14]);}goto L8001ad2;} // vstr s14, [fp, #0x2d8]
L8001ad2: {TRACE(0x8001ad2);f[15]=(f[15]*f[7]);goto L8001ad6;} // vmul.f32 s15, s15, s7
L8001ad6: {TRACE(0x8001ad6);f[16]=(f[16]*f[10]);goto L8001ada;} // vmul.f32 s16, s16, s10
L8001ada: {TRACE(0x8001ada);f[15]=(f[15]*f[8]);goto L8001ade;} // vmul.f32 s15, s15, s8
L8001ade: {TRACE(0x8001ade);f[0]=surfaceFma(f[9],f[15],f[0]);goto L8001ae2;} // vfma.f32 s0, s9, s15
L8001ae2: {TRACE(0x8001ae2);cmpfp(f[11],f[0]);goto L8001ae6;} // vcmpe.f32 s11, s0
L8001ae6: {TRACE(0x8001ae6);n=fn;z=fz;c=fc;v=fv;goto L8001aea;} // vmrs apsr_nzcv, fpscr
L8001aea: {TRACE(0x8001aea);if(n) goto L8001afa;goto L8001aec;} // bmi #0x8001afa
L8001aec: {TRACE(0x8001aec);f[15]=-f[11];goto L8001af0;} // vneg.f32 s15, s11
L8001af0: {TRACE(0x8001af0);cmpfp(f[0],f[15]);goto L8001af4;} // vcmpe.f32 s0, s15
L8001af4: {TRACE(0x8001af4);n=fn;z=fz;c=fc;v=fv;goto L8001af8;} // vmrs apsr_nzcv, fpscr
L8001af8: {TRACE(0x8001af8);if(!n) goto L8001b22;goto L8001afa;} // bpl #0x8001b22
L8001afa: {TRACE(0x8001afa);f[1]=4.0f;goto L8001afe;} // vmov.f32 s1, #4.000000e+00
L8001afe: {TRACE(0x8001afe);f[0]=(f[0]-f[11]);goto L8001b02;} // vsub.f32 s0, s0, s11
L8001b02: {TRACE(0x8001b02);f[1]=(f[11]*f[1]);goto L8001b06;} // vmul.f32 s1, s11, s1
L8001b06: {TRACE(0x8001b06);r[14]=0x8001b0bu; goto L80122e0;} // bl #0x80122e0
L8001b0a: {TRACE(0x8001b0a);f[14]=2.0f;goto L8001b0e;} // vmov.f32 s14, #2.000000e+00
L8001b0e: {TRACE(0x8001b0e);f[0]=__builtin_fabsf(f[0]);goto L8001b12;} // vabs.f32 s0, s0
L8001b12: {TRACE(0x8001b12);{uint32_t ad=r[8]+(940);s[15]=read<uint32_t>(ad);}goto L8001b16;} // vldr s15, [r8, #0x3ac]
L8001b16: {TRACE(0x8001b16);f[0]=surfaceFma(-f[15],f[14],f[0]);goto L8001b1a;} // vfms.f32 s0, s15, s14
L8001b1a: {TRACE(0x8001b1a);f[0]=__builtin_fabsf(f[0]);goto L8001b1e;} // vabs.f32 s0, s0
L8001b1e: {TRACE(0x8001b1e);f[0]=(f[0]-f[15]);goto L8001b22;} // vsub.f32 s0, s0, s15
L8001b22: {TRACE(0x8001b22);f[0]=(f[16]*f[0]);goto L8001b26;} // vmul.f32 s0, s16, s0
L8001b26: {TRACE(0x8001b26);r[4] = add(r[4],1u);goto L8001b28;} // adds r4, #1
L8001b28: {TRACE(0x8001b28);{uint32_t ad=r[13]+(8);r[3]=read<uint32_t>(ad);}goto L8001b2a;} // ldr r3, [sp, #8]
L8001b2a: {TRACE(0x8001b2a);f[0]=(f[0]*f[17]);goto L8001b2e;} // vmul.f32 s0, s0, s17
L8001b2e: {TRACE(0x8001b2e);sub(r[3],r[4]);goto L8001b30;} // cmp r3, r4
L8001b30: {TRACE(0x8001b30);write<uint32_t>(r[9]+0,s[0]);r[9]+=4;goto L8001b34;} // vstmia sb!, {s0}
L8001b34: {TRACE(0x8001b34);if(z) goto L8001cca;goto L8001b38;} // beq.w #0x8001cca
L8001b38: {TRACE(0x8001b38);{uint32_t ad=r[11]+(656);s[14]=read<uint32_t>(ad);}goto L8001b3c;} // vldr s14, [fp, #0x290]
L8001b3c: {TRACE(0x8001b3c);{uint32_t ad=r[11]+(660);s[6]=read<uint32_t>(ad);}goto L8001b40;} // vldr s6, [fp, #0x294]
L8001b40: {TRACE(0x8001b40);{uint32_t ad=r[11]+(648);s[15]=read<uint32_t>(ad);}goto L8001b44;} // vldr s15, [fp, #0x288]
L8001b44: {TRACE(0x8001b44);{uint32_t ad=r[11]+(652);s[7]=read<uint32_t>(ad);}goto L8001b48;} // vldr s7, [fp, #0x28c]
L8001b48: {TRACE(0x8001b48);{uint32_t ad=r[8]+(928);r[2]=read<uint8_t>(ad);}goto L8001b4c;} // ldrb.w r2, [r8, #0x3a0]
L8001b4c: {TRACE(0x8001b4c);sub(r[2],0u);goto L8001b4e;} // cmp r2, #0
L8001b4e: {TRACE(0x8001b4e);if(!z) goto L8001920;goto L8001b52;} // bne.w #0x8001920
L8001b52: {TRACE(0x8001b52);f[13]=0.5f;goto L8001b56;} // vmov.f32 s13, #5.000000e-01
L8001b56: {TRACE(0x8001b56);{uint32_t ad=134224728u+(412);s[16]=read<uint32_t>(ad);}goto L8001b5a;} // vldr s16, [pc, #0x19c]
L8001b5a: {TRACE(0x8001b5a);f[17]=1.0f;goto L8001b5e;} // vmov.f32 s17, #1.000000e+00
L8001b5e: {TRACE(0x8001b5e);{uint32_t ad=134224736u+(376);s[12]=read<uint32_t>(ad);}goto L8001b62;} // vldr s12, [pc, #0x178]
L8001b62: {TRACE(0x8001b62);f[11]=5.0f;goto L8001b66;} // vmov.f32 s11, #5.000000e+00
L8001b66: {TRACE(0x8001b66);{uint32_t ad=134224744u+(372);s[20]=read<uint32_t>(ad);}goto L8001b6a;} // vldr s20, [pc, #0x174]
L8001b6a: {TRACE(0x8001b6a);f[13]=surfaceFma(f[7],f[13],f[13]);goto L8001b6e;} // vfma.f32 s13, s7, s13
L8001b6e: {TRACE(0x8001b6e);r[0] = r[5];goto L8001b70;} // mov r0, r5
L8001b70: {TRACE(0x8001b70);f[14]=(f[17]-f[14]);goto L8001b74;} // vsub.f32 s14, s17, s14
L8001b74: {TRACE(0x8001b74);{uint32_t ad=r[13]+(12);write<uint32_t>(ad,r[2]);}goto L8001b76;} // str r2, [sp, #0xc]
L8001b76: {TRACE(0x8001b76);f[19]=f[16];goto L8001b7a;} // vmov.f32 s19, s16
L8001b7a: {TRACE(0x8001b7a);{uint32_t ad=r[13]+(80);write<uint32_t>(ad,s[20]);}goto L8001b7e;} // vstr s20, [sp, #0x50]
L8001b7e: {TRACE(0x8001b7e);f[18]=f[16];goto L8001b82;} // vmov.f32 s18, s16
L8001b82: {TRACE(0x8001b82);f[19]=surfaceFma(f[6],f[11],f[19]);goto L8001b86;} // vfma.f32 s19, s6, s11
L8001b86: {TRACE(0x8001b86);f[18]=surfaceFma(f[14],f[12],f[18]);goto L8001b8a;} // vfma.f32 s18, s14, s12
L8001b8a: {TRACE(0x8001b8a);f[15]=(f[13]*f[15]);goto L8001b8e;} // vmul.f32 s15, s13, s15
L8001b8e: {TRACE(0x8001b8e);{uint32_t ad=r[11]+(796);write<uint32_t>(ad,s[15]);}goto L8001b92;} // vstr s15, [fp, #0x31c]
L8001b92: {TRACE(0x8001b92);r[14]=0x8001b97u; goto L801189c;} // bl #0x801189c
L8001b96: {TRACE(0x8001b96);{uint32_t ad=r[11]+(644);r[1]=read<uint8_t>(ad);}goto L8001b9a;} // ldrb.w r1, [fp, #0x284]
L8001b9a: {TRACE(0x8001b9a);f[19]=(f[18]+f[19]);goto L8001b9e;} // vadd.f32 s19, s18, s19
L8001b9e: {TRACE(0x8001b9e);{uint32_t ad=r[13]+(12);r[2]=read<uint32_t>(ad);}goto L8001ba0;} // ldr r2, [sp, #0xc]
L8001ba0: {TRACE(0x8001ba0);sub(r[1],0u);goto L8001ba2;} // cmp r1, #0
L8001ba2: {TRACE(0x8001ba2);if(!z) goto L80034cc;goto L8001ba6;} // bne.w #0x80034cc
L8001ba6: {TRACE(0x8001ba6);{uint32_t ad=r[11]+(656);s[14]=read<uint32_t>(ad);}goto L8001baa;} // vldr s14, [fp, #0x290]
L8001baa: {TRACE(0x8001baa);f[13]=0.5f;goto L8001bae;} // vmov.f32 s13, #5.000000e-01
L8001bae: {TRACE(0x8001bae);cmpfp(f[14],f[13]);goto L8001bb2;} // vcmpe.f32 s14, s13
L8001bb2: {TRACE(0x8001bb2);n=fn;z=fz;c=fc;v=fv;goto L8001bb6;} // vmrs apsr_nzcv, fpscr
L8001bb6: {TRACE(0x8001bb6);if((!z&&n==v)) goto L80034bc;goto L8001bba;} // bgt.w #0x80034bc
L8001bba: {TRACE(0x8001bba);f[15]=1.0f;goto L8001bbe;} // vmov.f32 s15, #1.000000e+00
L8001bbe: {TRACE(0x8001bbe);f[12]=1.5f;goto L8001bc2;} // vmov.f32 s12, #1.500000e+00
L8001bc2: {TRACE(0x8001bc2);f[14]=(f[15]-f[14]);goto L8001bc6;} // vsub.f32 s14, s15, s14
L8001bc6: {TRACE(0x8001bc6);f[14]=(f[14]-f[13]);goto L8001bca;} // vsub.f32 s14, s14, s13
L8001bca: {TRACE(0x8001bca);f[15]=surfaceFma(f[14],f[12],f[15]);goto L8001bce;} // vfma.f32 s15, s14, s12
L8001bce: {TRACE(0x8001bce);f[13]=f[15];goto L8001bd2;} // vmov.f32 s13, s15
L8001bd2: {TRACE(0x8001bd2);f[16]=1.0f;goto L8001bd6;} // vmov.f32 s16, #1.000000e+00
L8001bd6: {TRACE(0x8001bd6);{uint32_t ad=r[11]+(652);s[14]=read<uint32_t>(ad);}goto L8001bda;} // vldr s14, [fp, #0x28c]
L8001bda: {TRACE(0x8001bda);f[11]=1.5f;goto L8001bde;} // vmov.f32 s11, #1.500000e+00
L8001bde: {TRACE(0x8001bde);r[1]=s[22];goto L8001be2;} // vmov r1, s22
L8001be2: {TRACE(0x8001be2);f[12]=2.5f;goto L8001be6;} // vmov.f32 s12, #2.500000e+00
L8001be6: {TRACE(0x8001be6);r[0] = r[6];goto L8001be8;} // mov r0, r6
L8001be8: {TRACE(0x8001be8);f[14]=(f[16]-f[14]);goto L8001bec;} // vsub.f32 s14, s16, s14
L8001bec: {TRACE(0x8001bec);f[15]=f[16];goto L8001bf0;} // vmov.f32 s15, s16
L8001bf0: {TRACE(0x8001bf0);f[15]=surfaceFma(f[14],f[11],f[15]);goto L8001bf4;} // vfma.f32 s15, s14, s11
L8001bf4: {TRACE(0x8001bf4);f[15]=(f[15]*f[13]);goto L8001bf8;} // vmul.f32 s15, s15, s13
L8001bf8: {TRACE(0x8001bf8);f[15]=surfaceMax(f[15],f[16]);goto L8001bfc;} // vmaxnm.f32 s15, s15, s16
L8001bfc: {TRACE(0x8001bfc);f[15]=surfaceMin(f[15],f[12]);goto L8001c00;} // vminnm.f32 s15, s15, s12
L8001c00: {TRACE(0x8001c00);{uint32_t ad=r[8]+(912);write<uint32_t>(ad,s[15]);}goto L8001c04;} // vstr s15, [r8, #0x390]
L8001c04: {TRACE(0x8001c04);r[14]=0x8001c09u; goto L801147c;} // bl #0x801147c
L8001c08: {TRACE(0x8001c08);{uint32_t ad=r[11]+(909);r[2]=read<uint8_t>(ad);}goto L8001c0c;} // ldrb.w r2, [fp, #0x38d]
L8001c0c: {TRACE(0x8001c0c);f[17]=f[0];goto L8001c10;} // vmov.f32 s17, s0
L8001c10: {TRACE(0x8001c10);if(r[2]==0) goto L8001c2a;goto L8001c12;} // cbz r2, #0x8001c2a
L8001c12: {TRACE(0x8001c12);{uint32_t ad=r[11]+(720);s[15]=read<uint32_t>(ad);}goto L8001c16;} // vldr s15, [fp, #0x2d0]
L8001c16: {TRACE(0x8001c16);{uint32_t ad=134224920u+(196);s[20]=read<uint32_t>(ad);}goto L8001c1a;} // vldr s20, [pc, #0xc4]
L8001c1a: {TRACE(0x8001c1a);cmpfp(f[15],f[20]);goto L8001c1e;} // vcmp.f32 s15, s20
L8001c1e: {TRACE(0x8001c1e);n=fn;z=fz;c=fc;v=fv;goto L8001c22;} // vmrs apsr_nzcv, fpscr
L8001c22: {TRACE(0x8001c22);if(!z) goto L80037aa;goto L8001c26;} // bne.w #0x80037aa
L8001c26: {TRACE(0x8001c26);f[17]=f[16];goto L8001c2a;} // vmov.f32 s17, s16
L8001c2a: {TRACE(0x8001c2a);r[1] = r[10];goto L8001c2c;} // mov r1, sl
L8001c2c: {TRACE(0x8001c2c);r[0]=s[24];goto L8001c30;} // vmov r0, s24
L8001c30: {TRACE(0x8001c30);r[14]=0x8001c35u; goto L80119e0;} // bl #0x80119e0
L8001c34: {TRACE(0x8001c34);r[0]=s[23];goto L8001c38;} // vmov r0, s23
L8001c38: {TRACE(0x8001c38);r[14]=0x8001c3du; goto L8011b94;} // bl #0x8011b94
L8001c3c: {TRACE(0x8001c3c);r[1]=s[25];goto L8001c40;} // vmov r1, s25
L8001c40: {TRACE(0x8001c40);r[0] = r[7];goto L8001c42;} // mov r0, r7
L8001c42: {TRACE(0x8001c42);{uint32_t ad=r[13]+(76);write<uint32_t>(ad,s[0]);}goto L8001c46;} // vstr s0, [sp, #0x4c]
L8001c46: {TRACE(0x8001c46);r[14]=0x8001c4bu; goto L801147c;} // bl #0x801147c
L8001c4a: {TRACE(0x8001c4a);{uint32_t ad=r[11]+(724);s[15]=read<uint32_t>(ad);}goto L8001c4e;} // vldr s15, [fp, #0x2d4]
L8001c4e: {TRACE(0x8001c4e);{uint32_t ad=134224976u+(144);s[14]=read<uint32_t>(ad);}goto L8001c52;} // vldr s14, [pc, #0x90]
L8001c52: {TRACE(0x8001c52);f[12]=10.0f;goto L8001c56;} // vmov.f32 s12, #1.000000e+01
L8001c56: {TRACE(0x8001c56);f[13]=f[15];goto L8001c5a;} // vmov.f32 s13, s15
L8001c5a: {TRACE(0x8001c5a);{uint32_t ad=134224988u+(136);r[2]=read<uint32_t>(ad);}goto L8001c5c;} // ldr r2, [pc, #0x88]
L8001c5c: {TRACE(0x8001c5c);r[1] = (r[13]+76u);goto L8001c5e;} // add r1, sp, #0x4c
L8001c5e: {TRACE(0x8001c5e);r[0] = r[5];goto L8001c60;} // mov r0, r5
L8001c60: {TRACE(0x8001c60);f[19]=(f[19]*f[12]);goto L8001c64;} // vmul.f32 s19, s19, s12
L8001c64: {TRACE(0x8001c64);{uint32_t ad=r[11]+(848);write<uint32_t>(ad,r[2]);}goto L8001c68;} // str.w r2, [fp, #0x350]
L8001c68: {TRACE(0x8001c68);f[13]=surfaceFma(f[0],f[0],-f[13]);goto L8001c6c;} // vfnms.f32 s13, s0, s0
L8001c6c: {TRACE(0x8001c6c);r[4] = add(r[4],1u);goto L8001c6e;} // adds r4, #1
L8001c6e: {TRACE(0x8001c6e);{uint32_t ad=r[11]+(852);write<uint32_t>(ad,s[19]);}goto L8001c72;} // vstr s19, [fp, #0x354]
L8001c72: {TRACE(0x8001c72);f[15]=surfaceFma(f[13],f[14],f[15]);goto L8001c76;} // vfma.f32 s15, s13, s14
L8001c76: {TRACE(0x8001c76);{uint32_t ad=r[11]+(724);write<uint32_t>(ad,s[15]);}goto L8001c7a;} // vstr s15, [fp, #0x2d4]
L8001c7a: {TRACE(0x8001c7a);r[14]=0x8001c7fu; goto L801187c;} // bl #0x801187c
L8001c7e: {TRACE(0x8001c7e);f[16]=f[0];goto L8001c82;} // vmov.f32 s16, s0
L8001c82: {TRACE(0x8001c82);r[0]=s[26];goto L8001c86;} // vmov r0, s26
L8001c86: {TRACE(0x8001c86);r[14]=0x8001c8bu; goto L8005e44;} // bl #0x8005e44
L8001c8a: {TRACE(0x8001c8a);{uint32_t ad=r[11]+(724);s[14]=read<uint32_t>(ad);}goto L8001c8e;} // vldr s14, [fp, #0x2d4]
L8001c8e: {TRACE(0x8001c8e);f[13]=(f[16]*f[0]);goto L8001c92;} // vmul.f32 s13, s16, s0
L8001c92: {TRACE(0x8001c92);{uint32_t ad=134225044u+(84);s[16]=read<uint32_t>(ad);}goto L8001c96;} // vldr s16, [pc, #0x54]
L8001c96: {TRACE(0x8001c96);{uint32_t ad=134225048u+(84);s[15]=read<uint32_t>(ad);}goto L8001c9a;} // vldr s15, [pc, #0x54]
L8001c9a: {TRACE(0x8001c9a);{uint32_t ad=r[8]+(912);s[11]=read<uint32_t>(ad);}goto L8001c9e;} // vldr s11, [r8, #0x390]
L8001c9e: {TRACE(0x8001c9e);f[13]=(f[13]*f[16]);goto L8001ca2;} // vmul.f32 s13, s13, s16
L8001ca2: {TRACE(0x8001ca2);{uint32_t ad=134225060u+(76);s[12]=read<uint32_t>(ad);}goto L8001ca6;} // vldr s12, [pc, #0x4c]
L8001ca6: {TRACE(0x8001ca6);{uint32_t ad=r[13]+(8);r[3]=read<uint32_t>(ad);}goto L8001ca8;} // ldr r3, [sp, #8]
L8001ca8: {TRACE(0x8001ca8);f[13]=(f[13]*f[14]);goto L8001cac;} // vmul.f32 s13, s13, s14
L8001cac: {TRACE(0x8001cac);sub(r[3],r[4]);goto L8001cae;} // cmp r3, r4
L8001cae: {TRACE(0x8001cae);f[14]=(f[13]*f[17]);goto L8001cb2;} // vmul.f32 s14, s13, s17
L8001cb2: {TRACE(0x8001cb2);f[0]=(f[14]*f[15]);goto L8001cb6;} // vmul.f32 s0, s14, s15
L8001cb6: {TRACE(0x8001cb6);{uint32_t ad=r[11]+(728);write<uint32_t>(ad,s[14]);}goto L8001cba;} // vstr s14, [fp, #0x2d8]
L8001cba: {TRACE(0x8001cba);f[0]=(f[0]*f[11]);goto L8001cbe;} // vmul.f32 s0, s0, s11
L8001cbe: {TRACE(0x8001cbe);f[0]=(f[0]*f[12]);goto L8001cc2;} // vmul.f32 s0, s0, s12
L8001cc2: {TRACE(0x8001cc2);write<uint32_t>(r[9]+0,s[0]);r[9]+=4;goto L8001cc6;} // vstmia sb!, {s0}
L8001cc6: {TRACE(0x8001cc6);if(!z) goto L8001b38;goto L8001cca;} // bne.w #0x8001b38
L8001cca: {TRACE(0x8001cca);r[9] = r[3];goto L8001ccc;} // mov sb, r3
L8001ccc: {TRACE(0x8001ccc);r[10] = r[11];goto L8001cce;} // mov sl, fp
L8001cce: {TRACE(0x8001cce);goto L8001760;} // b #0x8001760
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
L800264e: {TRACE(0x800264e);if(z) goto L8001834;goto L8002652;} // beq.w #0x8001834
L8002652: {TRACE(0x8002652);r[5] = 5040u;goto L8002656;} // movw r5, #0x13b0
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
L800269c: {TRACE(0x800269c);r[14]=0x80026a1u; goto L8011280;} // bl #0x8011280
L80026a0: {TRACE(0x80026a0);r[0] = (r[8]+1452u);goto L80026a4;} // addw r0, r8, #0x5ac
L80026a4: {TRACE(0x80026a4);f[24]=f[0];goto L80026a8;} // vmov.f32 s24, s0
L80026a8: {TRACE(0x80026a8);r[4] = (r[8]+1372u);goto L80026ac;} // addw r4, r8, #0x55c
L80026ac: {TRACE(0x80026ac);{uint32_t ad=r[0];s[16]=read<uint32_t>(ad);}goto L80026b0;} // vldr s16, [r0]
L80026b0: {TRACE(0x80026b0);r[0] = r[10];goto L80026b2;} // mov r0, sl
L80026b2: {TRACE(0x80026b2);d[9]=1.0;goto L80026b6;} // vmov.f64 d9, #1.000000e+00
L80026b6: {TRACE(0x80026b6);r[6] = add(r[6],1u);goto L80026b8;} // adds r6, #1
L80026b8: {TRACE(0x80026b8);f[16]=(f[0]*f[16]);goto L80026bc;} // vmul.f32 s16, s0, s16
L80026bc: {TRACE(0x80026bc);r[14]=0x80026c1u; goto L8005d14;} // bl #0x8005d14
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
L8002710: {TRACE(0x8002710);r[14]=0x8002715u; goto L8005d14;} // bl #0x8005d14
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
L8002788: {TRACE(0x8002788);r[14]=0x800278du; goto L8005d14;} // bl #0x8005d14
L800278c: {TRACE(0x800278c);{uint32_t ad=r[9];s[20]=read<uint32_t>(ad);}goto L8002790;} // vldr s20, [sb]
L8002790: {TRACE(0x8002790);r[0] = (r[8]+1456u);goto L8002794;} // add.w r0, r8, #0x5b0
L8002794: {TRACE(0x8002794);f[16]=f[0];goto L8002798;} // vmov.f32 s16, s0
L8002798: {TRACE(0x8002798);d[10]=double(f[20]);goto L800279c;} // vcvt.f64.f32 d10, s20
L800279c: {TRACE(0x800279c);{uint32_t ad=r[0];s[14]=read<uint32_t>(ad);}goto L80027a0;} // vldr s14, [r0]
L80027a0: {TRACE(0x80027a0);r[0] = r[11];goto L80027a2;} // mov r0, fp
L80027a2: {TRACE(0x80027a2);d[10]=(d[10]*d[13]);goto L80027a6;} // vmul.f64 d10, d10, d13
L80027a6: {TRACE(0x80027a6);d[7]=double(f[14]);goto L80027aa;} // vcvt.f64.f32 d7, s14
L80027aa: {TRACE(0x80027aa);d[10]=(d[10]*d[7]);goto L80027ae;} // vmul.f64 d10, d10, d7
L80027ae: {TRACE(0x80027ae);r[14]=0x80027b3u; goto L8005d14;} // bl #0x8005d14
L80027b2: {TRACE(0x80027b2);r[0] = r[5];goto L80027b4;} // mov r0, r5
L80027b4: {TRACE(0x80027b4);d[8]=double(f[16]);goto L80027b8;} // vcvt.f64.f32 d8, s16
L80027b8: {TRACE(0x80027b8);d[0]=double(f[0]);goto L80027bc;} // vcvt.f64.f32 d0, s0
L80027bc: {TRACE(0x80027bc);d[8]=(d[8]*d[11]);goto L80027c0;} // vmul.f64 d8, d8, d11
L80027c0: {TRACE(0x80027c0);d[10]=(d[10]*d[12]);goto L80027c4;} // vmul.f64 d10, d10, d12
L80027c4: {TRACE(0x80027c4);f[16]=float(d[8]);goto L80027c8;} // vcvt.f32.f64 s16, d8
L80027c8: {TRACE(0x80027c8);d[8]=double(f[16]);goto L80027cc;} // vcvt.f64.f32 d8, s16
L80027cc: {TRACE(0x80027cc);d[8]=surfaceFma(d[10],d[0],d[8]);goto L80027d0;} // vfma.f64 d8, d10, d0
L80027d0: {TRACE(0x80027d0);r[14]=0x80027d5u; goto L8005d14;} // bl #0x8005d14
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
L8002808: {TRACE(0x8002808);if(z) goto L8002bf4;goto L800280c;} // beq.w #0x8002bf4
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
L800283e: {TRACE(0x800283e);r[14]=0x8002843u; goto L8011280;} // bl #0x8011280
L8002842: {TRACE(0x8002842);r[0] = (r[8]+1452u);goto L8002846;} // addw r0, r8, #0x5ac
L8002846: {TRACE(0x8002846);f[26]=f[0];goto L800284a;} // vmov.f32 s26, s0
L800284a: {TRACE(0x800284a);r[6] = add(r[6],1u);goto L800284c;} // adds r6, #1
L800284c: {TRACE(0x800284c);{uint32_t ad=r[0];s[16]=read<uint32_t>(ad);}goto L8002850;} // vldr s16, [r0]
L8002850: {TRACE(0x8002850);r[0] = r[10];goto L8002852;} // mov r0, sl
L8002852: {TRACE(0x8002852);d[9]=1.0;goto L8002856;} // vmov.f64 d9, #1.000000e+00
L8002856: {TRACE(0x8002856);f[16]=(f[0]*f[16]);goto L800285a;} // vmul.f32 s16, s0, s16
L800285a: {TRACE(0x800285a);r[14]=0x800285fu; goto L8005d14;} // bl #0x8005d14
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
L800288e: {TRACE(0x800288e);r[14]=0x8002893u; goto L8005d14;} // bl #0x8005d14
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
L80028d2: {TRACE(0x80028d2);r[14]=0x80028d7u; goto L8005d14;} // bl #0x8005d14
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
L80028fc: {TRACE(0x80028fc);r[14]=0x8002901u; goto L8005d14;} // bl #0x8005d14
L8002900: {TRACE(0x8002900);r[0] = r[5];goto L8002902;} // mov r0, r5
L8002902: {TRACE(0x8002902);d[8]=double(f[16]);goto L8002906;} // vcvt.f64.f32 d8, s16
L8002906: {TRACE(0x8002906);d[0]=double(f[0]);goto L800290a;} // vcvt.f64.f32 d0, s0
L800290a: {TRACE(0x800290a);d[8]=(d[8]*d[11]);goto L800290e;} // vmul.f64 d8, d8, d11
L800290e: {TRACE(0x800290e);d[10]=(d[10]*d[13]);goto L8002912;} // vmul.f64 d10, d10, d13
L8002912: {TRACE(0x8002912);f[16]=float(d[8]);goto L8002916;} // vcvt.f32.f64 s16, d8
L8002916: {TRACE(0x8002916);d[8]=double(f[16]);goto L800291a;} // vcvt.f64.f32 d8, s16
L800291a: {TRACE(0x800291a);d[8]=surfaceFma(d[10],d[0],d[8]);goto L800291e;} // vfma.f64 d8, d10, d0
L800291e: {TRACE(0x800291e);r[14]=0x8002923u; goto L8005d14;} // bl #0x8005d14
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
L8002960: {TRACE(0x8002960);goto L8001760;} // b.w #0x8001760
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
L8002a5c: {TRACE(0x8002a5c);if(z) goto L8001834;goto L8002a60;} // beq.w #0x8001834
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
L8002aa6: {TRACE(0x8002aa6);r[14]=0x8002aabu; goto L8011280;} // bl #0x8011280
L8002aaa: {TRACE(0x8002aaa);r[0]=s[21];goto L8002aae;} // vmov r0, s21
L8002aae: {TRACE(0x8002aae);{uint32_t ad=r[5]+(504);s[18]=read<uint32_t>(ad);}goto L8002ab2;} // vldr s18, [r5, #0x1f8]
L8002ab2: {TRACE(0x8002ab2);f[16]=f[0];goto L8002ab6;} // vmov.f32 s16, s0
L8002ab6: {TRACE(0x8002ab6);{uint32_t ad=134228664u+(340);s[20]=read<uint32_t>(ad);}goto L8002aba;} // vldr s20, [pc, #0x154]
L8002aba: {TRACE(0x8002aba);r[7] = add(r[7],1u);goto L8002abc;} // adds r7, #1
L8002abc: {TRACE(0x8002abc);f[18]=(f[0]*f[18]);goto L8002ac0;} // vmul.f32 s18, s0, s18
L8002ac0: {TRACE(0x8002ac0);r[14]=0x8002ac5u; goto L8005d14;} // bl #0x8005d14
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
L8002afe: {TRACE(0x8002afe);r[14]=0x8002b03u; goto L8011280;} // bl #0x8011280
L8002b02: {TRACE(0x8002b02);r[0]=s[23];goto L8002b06;} // vmov r0, s23
L8002b06: {TRACE(0x8002b06);f[19]=(f[19]*f[0]);goto L8002b0a;} // vmul.f32 s19, s19, s0
L8002b0a: {TRACE(0x8002b0a);r[14]=0x8002b0fu; goto L8005d14;} // bl #0x8005d14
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
L8002b6e: {TRACE(0x8002b6e);r[14]=0x8002b73u; goto L8005d14;} // bl #0x8005d14
L8002b72: {TRACE(0x8002b72);{uint32_t ad=r[5]+(524);s[18]=read<uint32_t>(ad);}goto L8002b76;} // vldr s18, [r5, #0x20c]
L8002b76: {TRACE(0x8002b76);{uint32_t ad=r[5]+(508);s[14]=read<uint32_t>(ad);}goto L8002b7a;} // vldr s14, [r5, #0x1fc]
L8002b7a: {TRACE(0x8002b7a);r[0]=s[25];goto L8002b7e;} // vmov r0, s25
L8002b7e: {TRACE(0x8002b7e);d[9]=double(f[18]);goto L8002b82;} // vcvt.f64.f32 d9, s18
L8002b82: {TRACE(0x8002b82);d[7]=double(f[14]);goto L8002b86;} // vcvt.f64.f32 d7, s14
L8002b86: {TRACE(0x8002b86);f[16]=(f[16]*f[0]);goto L8002b8a;} // vmul.f32 s16, s16, s0
L8002b8a: {TRACE(0x8002b8a);{uint32_t ad=134228876u+(116);q[6]=read<uint64_t>(ad);}goto L8002b8e;} // vldr d6, [pc, #0x74]
L8002b8e: {TRACE(0x8002b8e);d[9]=(d[9]*d[6]);goto L8002b92;} // vmul.f64 d9, d9, d6
L8002b92: {TRACE(0x8002b92);d[9]=(d[9]*d[7]);goto L8002b96;} // vmul.f64 d9, d9, d7
L8002b96: {TRACE(0x8002b96);r[14]=0x8002b9bu; goto L8011280;} // bl #0x8011280
L8002b9a: {TRACE(0x8002b9a);r[0]=s[24];goto L8002b9e;} // vmov r0, s24
L8002b9e: {TRACE(0x8002b9e);d[0]=double(f[0]);goto L8002ba2;} // vcvt.f64.f32 d0, s0
L8002ba2: {TRACE(0x8002ba2);d[9]=(d[0]*d[9]);goto L8002ba6;} // vmul.f64 d9, d0, d9
L8002ba6: {TRACE(0x8002ba6);r[14]=0x8002babu; goto L8005d14;} // bl #0x8005d14
L8002baa: {TRACE(0x8002baa);r[0] = r[11];goto L8002bac;} // mov r0, fp
L8002bac: {TRACE(0x8002bac);d[0]=double(f[0]);goto L8002bb0;} // vcvt.f64.f32 d0, s0
L8002bb0: {TRACE(0x8002bb0);d[8]=double(f[16]);goto L8002bb4;} // vcvt.f64.f32 d8, s16
L8002bb4: {TRACE(0x8002bb4);d[8]=surfaceFma(d[9],d[0],d[8]);goto L8002bb8;} // vfma.f64 d8, d9, d0
L8002bb8: {TRACE(0x8002bb8);r[14]=0x8002bbdu; goto L8005d14;} // bl #0x8005d14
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
L8002bf0: {TRACE(0x8002bf0);if(!z) goto L8002aa0;goto L8002bf4;} // bne.w #0x8002aa0
L8002bf4: {TRACE(0x8002bf4);{uint32_t ad=r[13]+(12);r[10]=read<uint32_t>(ad);}goto L8002bf8;} // ldr.w sl, [sp, #0xc]
L8002bf8: {TRACE(0x8002bf8);r[9] = r[3];goto L8002bfa;} // mov sb, r3
L8002bfa: {TRACE(0x8002bfa);goto L8001760;} // b.w #0x8001760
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
L8002c60: {TRACE(0x8002c60);if(n) goto L800390a;goto L8002c64;} // bmi.w #0x800390a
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
L8002ca6: {TRACE(0x8002ca6);if(z) goto L8001834;goto L8002caa;} // beq.w #0x8001834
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
L8002cce: {TRACE(0x8002cce);r[14]=0x8002cd3u; goto L8011280;} // bl #0x8011280
L8002cd2: {TRACE(0x8002cd2);r[0] = r[7];goto L8002cd4;} // mov r0, r7
L8002cd4: {TRACE(0x8002cd4);f[18]=f[0];goto L8002cd8;} // vmov.f32 s18, s0
L8002cd8: {TRACE(0x8002cd8);r[14]=0x8002cddu; goto L8011280;} // bl #0x8011280
L8002cdc: {TRACE(0x8002cdc);r[0] = r[6];goto L8002cde;} // mov r0, r6
L8002cde: {TRACE(0x8002cde);f[21]=f[0];goto L8002ce2;} // vmov.f32 s21, s0
L8002ce2: {TRACE(0x8002ce2);r[14]=0x8002ce7u; goto L8011280;} // bl #0x8011280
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
L8002d52: {TRACE(0x8002d52);r[14]=0x8002d57u; goto L8005d14;} // bl #0x8005d14
L8002d56: {TRACE(0x8002d56);{uint32_t ad=r[10]+(640);s[15]=read<uint32_t>(ad);}goto L8002d5a;} // vldr s15, [sl, #0x280]
L8002d5a: {TRACE(0x8002d5a);f[14]=5.0f;goto L8002d5e;} // vmov.f32 s14, #5.000000e+00
L8002d5e: {TRACE(0x8002d5e);f[15]=(f[15]*f[15]);goto L8002d62;} // vmul.f32 s15, s15, s15
L8002d62: {TRACE(0x8002d62);f[0]=(f[18]*f[0]);goto L8002d66;} // vmul.f32 s0, s18, s0
L8002d66: {TRACE(0x8002d66);f[17]=surfaceFma(f[15],f[14],f[17]);goto L8002d6a;} // vfma.f32 s17, s15, s14
L8002d6a: {TRACE(0x8002d6a);f[0]=(f[0]*f[17]);goto L8002d6e;} // vmul.f32 s0, s0, s17
L8002d6e: {TRACE(0x8002d6e);r[14]=0x8002d73u; goto L8012228;} // bl #0x8012228
L8002d72: {TRACE(0x8002d72);f[0]=(f[0]+f[0]);goto L8002d76;} // vadd.f32 s0, s0, s0
L8002d76: {TRACE(0x8002d76);f[0]=(f[0]*f[17]);goto L8002d7a;} // vmul.f32 s0, s0, s17
L8002d7a: {TRACE(0x8002d7a);r[14]=0x8002d7fu; goto L8012228;} // bl #0x8012228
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
L8002db8: {TRACE(0x8002db8);if(z) goto L8001760;goto L8002dbc;} // beq.w #0x8001760
L8002dbc: {TRACE(0x8002dbc);{uint32_t ad=r[10]+(600);r[3]=read<uint8_t>(ad);}goto L8002dc0;} // ldrb.w r3, [sl, #0x258]
L8002dc0: {TRACE(0x8002dc0);sub(r[3],0u);goto L8002dc2;} // cmp r3, #0
L8002dc2: {TRACE(0x8002dc2);if(!z) goto L8002cc8;goto L8002dc4;} // bne #0x8002cc8
L8002dc4: {TRACE(0x8002dc4);r[0] = r[8];goto L8002dc6;} // mov r0, r8
L8002dc6: {TRACE(0x8002dc6);r[4] = add(r[4],1u);goto L8002dc8;} // adds r4, #1
L8002dc8: {TRACE(0x8002dc8);r[14]=0x8002dcdu; goto L8011280;} // bl #0x8011280
L8002dcc: {TRACE(0x8002dcc);r[0] = r[7];goto L8002dce;} // mov r0, r7
L8002dce: {TRACE(0x8002dce);f[17]=f[0];goto L8002dd2;} // vmov.f32 s17, s0
L8002dd2: {TRACE(0x8002dd2);r[14]=0x8002dd7u; goto L8011280;} // bl #0x8011280
L8002dd6: {TRACE(0x8002dd6);r[0] = r[6];goto L8002dd8;} // mov r0, r6
L8002dd8: {TRACE(0x8002dd8);f[19]=f[0];goto L8002ddc;} // vmov.f32 s19, s0
L8002ddc: {TRACE(0x8002ddc);r[14]=0x8002de1u; goto L8011280;} // bl #0x8011280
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
L8002e22: {TRACE(0x8002e22);r[14]=0x8002e27u; goto L8005d14;} // bl #0x8005d14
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
L8002e50: {TRACE(0x8002e50);goto L8001760;} // b.w #0x8001760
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
L8002e94: {TRACE(0x8002e94);if(!z) goto L8003898;goto L8002e98;} // bne.w #0x8003898
L8002e98: {TRACE(0x8002e98);sub(r[9],0u);goto L8002e9c;} // cmp.w sb, #0
L8002e9c: {TRACE(0x8002e9c);if(z) goto L8001834;goto L8002ea0;} // beq.w #0x8001834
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
L8002f20: {TRACE(0x8002f20);r[14]=0x8002f25u; goto L8005e44;} // bl #0x8005e44
L8002f24: {TRACE(0x8002f24);r[0] = r[7];goto L8002f26;} // mov r0, r7
L8002f26: {TRACE(0x8002f26);f[17]=f[0];goto L8002f2a;} // vmov.f32 s17, s0
L8002f2a: {TRACE(0x8002f2a);r[14]=0x8002f2fu; goto L8005e44;} // bl #0x8005e44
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
L8002f88: {TRACE(0x8002f88);r[14]=0x8002f8du; goto L8005d14;} // bl #0x8005d14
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
L8002fd4: {TRACE(0x8002fd4);r[14]=0x8002fd9u; goto L80122e0;} // bl #0x80122e0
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
L8003004: {TRACE(0x8003004);if(z) goto L8001760;goto L8003008;} // beq.w #0x8001760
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
L8003030: {TRACE(0x8003030);r[14]=0x8003035u; goto L8005e44;} // bl #0x8005e44
L8003034: {TRACE(0x8003034);r[0] = r[7];goto L8003036;} // mov r0, r7
L8003036: {TRACE(0x8003036);f[17]=f[0];goto L800303a;} // vmov.f32 s17, s0
L800303a: {TRACE(0x800303a);r[14]=0x800303fu; goto L8005e44;} // bl #0x8005e44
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
L8003084: {TRACE(0x8003084);r[14]=0x8003089u; goto L8005d14;} // bl #0x8005d14
L8003088: {TRACE(0x8003088);{uint32_t ad=r[10]+(348);s[15]=read<uint32_t>(ad);}goto L800308c;} // vldr s15, [sl, #0x15c]
L800308c: {TRACE(0x800308c);f[14]=5.0f;goto L8003090;} // vmov.f32 s14, #5.000000e+00
L8003090: {TRACE(0x8003090);f[15]=(f[15]*f[15]);goto L8003094;} // vmul.f32 s15, s15, s15
L8003094: {TRACE(0x8003094);f[0]=(f[17]*f[0]);goto L8003098;} // vmul.f32 s0, s17, s0
L8003098: {TRACE(0x8003098);f[16]=surfaceFma(f[15],f[14],f[16]);goto L800309c;} // vfma.f32 s16, s15, s14
L800309c: {TRACE(0x800309c);f[0]=(f[0]*f[16]);goto L80030a0;} // vmul.f32 s0, s0, s16
L80030a0: {TRACE(0x80030a0);r[14]=0x80030a5u; goto L8012228;} // bl #0x8012228
L80030a4: {TRACE(0x80030a4);f[0]=(f[0]+f[0]);goto L80030a8;} // vadd.f32 s0, s0, s0
L80030a8: {TRACE(0x80030a8);f[0]=(f[0]*f[16]);goto L80030ac;} // vmul.f32 s0, s0, s16
L80030ac: {TRACE(0x80030ac);r[14]=0x80030b1u; goto L8012228;} // bl #0x8012228
L80030b0: {TRACE(0x80030b0);f[15]=0.5f;goto L80030b4;} // vmov.f32 s15, #5.000000e-01
L80030b4: {TRACE(0x80030b4);f[0]=(f[0]+f[0]);goto L80030b8;} // vadd.f32 s0, s0, s0
L80030b8: {TRACE(0x80030b8);{uint32_t ad=134230204u+(124);s[14]=read<uint32_t>(ad);}goto L80030bc;} // vldr s14, [pc, #0x7c]
L80030bc: {TRACE(0x80030bc);f[15]=(f[0]*f[15]);goto L80030c0;} // vmul.f32 s15, s0, s15
L80030c0: {TRACE(0x80030c0);f[15]=(f[15]*f[14]);goto L80030c4;} // vmul.f32 s15, s15, s14
L80030c4: {TRACE(0x80030c4);goto L8002ffc;} // b #0x8002ffc
L80030c6: {TRACE(0x80030c6);r[0] = r[4];goto L80030c8;} // mov r0, r4
L80030c8: {TRACE(0x80030c8);r[4] = add(r[4],48u);goto L80030ca;} // adds r4, #0x30
L80030ca: {TRACE(0x80030ca);r[14]=0x80030cfu; goto L8011778;} // bl #0x8011778
L80030ce: {TRACE(0x80030ce);sub(r[7],r[4]);goto L80030d0;} // cmp r7, r4
L80030d0: {TRACE(0x80030d0);if(!z) goto L80030c6;goto L80030d2;} // bne #0x80030c6
L80030d2: {TRACE(0x80030d2);r[0] = r[10];goto L80030d4;} // mov r0, sl
L80030d4: {TRACE(0x80030d4);r[14]=0x80030d9u; goto L8011778;} // bl #0x8011778
L80030d8: {TRACE(0x80030d8);r[0] = r[11];goto L80030da;} // mov r0, fp
L80030da: {TRACE(0x80030da);r[14]=0x80030dfu; goto L8011778;} // bl #0x8011778
L80030de: {TRACE(0x80030de);fault = true; return;} // b.w #0x800210e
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
L8003102: {TRACE(0x8003102);goto L80015ce;} // b.w #0x80015ce
L8003106: {TRACE(0x8003106);r[0] = r[4];goto L8003108;} // mov r0, r4
L8003108: {TRACE(0x8003108);r[4] = add(r[4],48u);goto L800310a;} // adds r4, #0x30
L800310a: {TRACE(0x800310a);r[14]=0x800310fu; goto L8011778;} // bl #0x8011778
L800310e: {TRACE(0x800310e);sub(r[7],r[4]);goto L8003110;} // cmp r7, r4
L8003110: {TRACE(0x8003110);if(!z) goto L8003106;goto L8003112;} // bne #0x8003106
L8003112: {TRACE(0x8003112);r[0] = r[10];goto L8003114;} // mov r0, sl
L8003114: {TRACE(0x8003114);r[14]=0x8003119u; goto L8011778;} // bl #0x8011778
L8003118: {TRACE(0x8003118);r[0] = r[11];goto L800311a;} // mov r0, fp
L800311a: {TRACE(0x800311a);r[14]=0x800311fu; goto L8011778;} // bl #0x8011778
L800311e: {TRACE(0x800311e);fault = true; return;} // b.w #0x8002506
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
L80032fc: {TRACE(0x80032fc);if(z) goto L80036b0;goto L8003300;} // beq.w #0x80036b0
L8003300: {TRACE(0x8003300);sub(r[1],1u);goto L8003302;} // cmp r1, #1
L8003302: {TRACE(0x8003302);if(z) goto L8003384;goto L8003304;} // beq #0x8003384
L8003304: {TRACE(0x8003304);{uint32_t ad=r[8]+(3896);r[0]=read<uint32_t>(ad);}goto L8003308;} // ldr.w r0, [r8, #0xf38]
L8003308: {TRACE(0x8003308);sub(r[3],r[0]);goto L800330a;} // cmp r3, r0
L800330a: {TRACE(0x800330a);if(z) goto L80036c6;goto L800330e;} // beq.w #0x80036c6
L800330e: {TRACE(0x800330e);sub(r[1],2u);goto L8003310;} // cmp r1, #2
L8003310: {TRACE(0x8003310);if(z) goto L800337e;goto L8003312;} // beq #0x800337e
L8003312: {TRACE(0x8003312);{uint32_t ad=r[8]+(3900);r[0]=read<uint32_t>(ad);}goto L8003316;} // ldr.w r0, [r8, #0xf3c]
L8003316: {TRACE(0x8003316);sub(r[3],r[0]);goto L8003318;} // cmp r3, r0
L8003318: {TRACE(0x8003318);if(z) goto L80036e0;goto L800331c;} // beq.w #0x80036e0
L800331c: {TRACE(0x800331c);sub(r[1],3u);goto L800331e;} // cmp r1, #3
L800331e: {TRACE(0x800331e);if(z) goto L800337e;goto L8003320;} // beq #0x800337e
L8003320: {TRACE(0x8003320);{uint32_t ad=r[8]+(3904);r[0]=read<uint32_t>(ad);}goto L8003324;} // ldr.w r0, [r8, #0xf40]
L8003324: {TRACE(0x8003324);sub(r[3],r[0]);goto L8003326;} // cmp r3, r0
L8003326: {TRACE(0x8003326);if(z) goto L80036fa;goto L800332a;} // beq.w #0x80036fa
L800332a: {TRACE(0x800332a);sub(r[1],4u);goto L800332c;} // cmp r1, #4
L800332c: {TRACE(0x800332c);if(z) goto L800337e;goto L800332e;} // beq #0x800337e
L800332e: {TRACE(0x800332e);{uint32_t ad=r[8]+(3908);r[0]=read<uint32_t>(ad);}goto L8003332;} // ldr.w r0, [r8, #0xf44]
L8003332: {TRACE(0x8003332);sub(r[3],r[0]);goto L8003334;} // cmp r3, r0
L8003334: {TRACE(0x8003334);if(z) goto L800373c;goto L8003338;} // beq.w #0x800373c
L8003338: {TRACE(0x8003338);sub(r[1],5u);goto L800333a;} // cmp r1, #5
L800333a: {TRACE(0x800333a);if(z) goto L800337e;goto L800333c;} // beq #0x800337e
L800333c: {TRACE(0x800333c);{uint32_t ad=r[8]+(3912);r[0]=read<uint32_t>(ad);}goto L8003340;} // ldr.w r0, [r8, #0xf48]
L8003340: {TRACE(0x8003340);sub(r[3],r[0]);goto L8003342;} // cmp r3, r0
L8003342: {TRACE(0x8003342);if(z) goto L800374e;goto L8003346;} // beq.w #0x800374e
L8003346: {TRACE(0x8003346);sub(r[1],6u);goto L8003348;} // cmp r1, #6
L8003348: {TRACE(0x8003348);if(z) goto L800337e;goto L800334a;} // beq #0x800337e
L800334a: {TRACE(0x800334a);{uint32_t ad=r[8]+(3916);r[0]=read<uint32_t>(ad);}goto L800334e;} // ldr.w r0, [r8, #0xf4c]
L800334e: {TRACE(0x800334e);sub(r[3],r[0]);goto L8003350;} // cmp r3, r0
L8003350: {TRACE(0x8003350);if(z) goto L8003834;goto L8003354;} // beq.w #0x8003834
L8003354: {TRACE(0x8003354);sub(r[1],7u);goto L8003356;} // cmp r1, #7
L8003356: {TRACE(0x8003356);if(z) goto L800337e;goto L8003358;} // beq #0x800337e
L8003358: {TRACE(0x8003358);{uint32_t ad=r[8]+(3920);r[0]=read<uint32_t>(ad);}goto L800335c;} // ldr.w r0, [r8, #0xf50]
L800335c: {TRACE(0x800335c);sub(r[3],r[0]);goto L800335e;} // cmp r3, r0
L800335e: {TRACE(0x800335e);if(z) goto L8003846;goto L8003362;} // beq.w #0x8003846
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
L8003388: {TRACE(0x8003388);r[14]=0x800338du; goto L80119e0;} // bl #0x80119e0
L800338c: {TRACE(0x800338c);f[16]=f[0];goto L8003390;} // vmov.f32 s16, s0
L8003390: {TRACE(0x8003390);{uint32_t ad=134230932u+(-552);s[0]=read<uint32_t>(ad);}goto L8003394;} // vldr s0, [pc, #-0x228]
L8003394: {TRACE(0x8003394);r[0]=s[23];goto L8003398;} // vmov r0, s23
L8003398: {TRACE(0x8003398);{uint32_t ad=134230940u+(-556);s[18]=read<uint32_t>(ad);}goto L800339c;} // vldr s18, [pc, #-0x22c]
L800339c: {TRACE(0x800339c);f[21]=0.125f;goto L80033a0;} // vmov.f32 s21, #1.250000e-01
L80033a0: {TRACE(0x80033a0);f[0]=(f[16]*f[0]);goto L80033a4;} // vmul.f32 s0, s16, s0
L80033a4: {TRACE(0x80033a4);r[14]=0x80033a9u; goto L8011794;} // bl #0x8011794
L80033a8: {TRACE(0x80033a8);{uint32_t ad=134230956u+(-568);s[15]=read<uint32_t>(ad);}goto L80033ac;} // vldr s15, [pc, #-0x238]
L80033ac: {TRACE(0x80033ac);f[17]=(f[0]+f[18]);goto L80033b0;} // vadd.f32 s17, s0, s18
L80033b0: {TRACE(0x80033b0);r[0]=s[24];goto L80033b4;} // vmov r0, s24
L80033b4: {TRACE(0x80033b4);f[0]=(f[16]*f[15]);goto L80033b8;} // vmul.f32 s0, s16, s15
L80033b8: {TRACE(0x80033b8);r[14]=0x80033bdu; goto L8011794;} // bl #0x8011794
L80033bc: {TRACE(0x80033bc);r[0]=s[25];goto L80033c0;} // vmov r0, s25
L80033c0: {TRACE(0x80033c0);f[17]=(f[17]+f[0]);goto L80033c4;} // vadd.f32 s17, s17, s0
L80033c4: {TRACE(0x80033c4);f[0]=0.25f;goto L80033c8;} // vmov.f32 s0, #2.500000e-01
L80033c8: {TRACE(0x80033c8);f[0]=(f[16]*f[0]);goto L80033cc;} // vmul.f32 s0, s16, s0
L80033cc: {TRACE(0x80033cc);r[14]=0x80033d1u; goto L8011794;} // bl #0x8011794
L80033d0: {TRACE(0x80033d0);f[21]=(f[16]*f[21]);goto L80033d4;} // vmul.f32 s21, s16, s21
L80033d4: {TRACE(0x80033d4);f[19]=(f[17]+f[0]);goto L80033d8;} // vadd.f32 s19, s17, s0
L80033d8: {TRACE(0x80033d8);r[0]=s[26];goto L80033dc;} // vmov r0, s26
L80033dc: {TRACE(0x80033dc);f[0]=f[21];goto L80033e0;} // vmov.f32 s0, s21
L80033e0: {TRACE(0x80033e0);r[14]=0x80033e5u; goto L8011794;} // bl #0x8011794
L80033e4: {TRACE(0x80033e4);f[18]=f[0];goto L80033e8;} // vmov.f32 s18, s0
L80033e8: {TRACE(0x80033e8);r[0]=s[27];goto L80033ec;} // vmov r0, s27
L80033ec: {TRACE(0x80033ec);f[0]=f[21];goto L80033f0;} // vmov.f32 s0, s21
L80033f0: {TRACE(0x80033f0);r[14]=0x80033f5u; goto L8011794;} // bl #0x8011794
L80033f4: {TRACE(0x80033f4);r[0]=s[28];goto L80033f8;} // vmov r0, s28
L80033f8: {TRACE(0x80033f8);f[18]=(f[19]+f[18]);goto L80033fc;} // vadd.f32 s18, s19, s18
L80033fc: {TRACE(0x80033fc);f[18]=(f[18]+f[0]);goto L8003400;} // vadd.f32 s18, s18, s0
L8003400: {TRACE(0x8003400);{uint32_t ad=134231044u+(-652);s[0]=read<uint32_t>(ad);}goto L8003404;} // vldr s0, [pc, #-0x28c]
L8003404: {TRACE(0x8003404);f[0]=(f[16]*f[0]);goto L8003408;} // vmul.f32 s0, s16, s0
L8003408: {TRACE(0x8003408);r[14]=0x800340du; goto L8011794;} // bl #0x8011794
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
L800344a: {TRACE(0x800344a);r[14]=0x800344fu; goto L8011778;} // bl #0x8011778
L800344e: {TRACE(0x800344e);sub(r[4],r[9]);goto L8003450;} // cmp r4, sb
L8003450: {TRACE(0x8003450);if(!z) goto L8003444;goto L8003452;} // bne #0x8003444
L8003452: {TRACE(0x8003452);r[3] = (r[8]+3412u);goto L8003456;} // addw r3, r8, #0xd54
L8003456: {TRACE(0x8003456);r[2] = nz(0u);goto L8003458;} // movs r2, #0
L8003458: {TRACE(0x8003458);r[0] = r[7];goto L800345a;} // mov r0, r7
L800345a: {TRACE(0x800345a);{uint32_t ad=r[3]+(28);write<uint32_t>(ad,r[2]);}goto L800345c;} // str r2, [r3, #0x1c]
L800345c: {TRACE(0x800345c);r[14]=0x8003461u; goto L8011280;} // bl #0x8011280
L8003460: {TRACE(0x8003460);f[15]=0.5f;goto L8003464;} // vmov.f32 s15, #5.000000e-01
L8003464: {TRACE(0x8003464);r[0]=s[29];goto L8003468;} // vmov r0, s29
L8003468: {TRACE(0x8003468);f[16]=(f[16]*f[15]);goto L800346c;} // vmul.f32 s16, s16, s15
L800346c: {TRACE(0x800346c);f[0]=(f[16]*f[0]);goto L8003470;} // vmul.f32 s0, s16, s0
L8003470: {TRACE(0x8003470);r[14]=0x8003475u; goto L8011b94;} // bl #0x8011b94
L8003474: {TRACE(0x8003474);f[0]=(f[0]*f[20]);goto L8003478;} // vmul.f32 s0, s0, s20
L8003478: {TRACE(0x8003478);goto L80016cc;} // b.w #0x80016cc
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
L80034a8: {TRACE(0x80034a8);fault = true; return;} // b.w #0x8002462
L80034ac: {TRACE(0x80034ac);f[21]=1.0f;goto L80034b0;} // vmov.f32 s21, #1.000000e+00
L80034b0: {TRACE(0x80034b0);goto L80013fc;} // b.w #0x80013fc
L80034b4: {TRACE(0x80034b4);f[14]=1.0f;goto L80034b8;} // vmov.f32 s14, #1.000000e+00
L80034b8: {TRACE(0x80034b8);fault = true; return;} // b.w #0x800206a
L80034bc: {TRACE(0x80034bc);f[13]=1.0f;goto L80034c0;} // vmov.f32 s13, #1.000000e+00
L80034c0: {TRACE(0x80034c0);goto L8001bd2;} // b.w #0x8001bd2
L80034c4: {TRACE(0x80034c4);f[13]=1.0f;goto L80034c8;} // vmov.f32 s13, #1.000000e+00
L80034c8: {TRACE(0x80034c8);goto L80019d0;} // b.w #0x80019d0
L80034cc: {TRACE(0x80034cc);f[2]=f[16];goto L80034d0;} // vmov.f32 s2, s16
L80034d0: {TRACE(0x80034d0);r[0] = r[6];goto L80034d2;} // mov r0, r6
L80034d2: {TRACE(0x80034d2);f[1]=f[20];goto L80034d6;} // vmov.f32 s1, s20
L80034d6: {TRACE(0x80034d6);{uint32_t ad=r[13]+(12);write<uint32_t>(ad,r[2]);}goto L80034d8;} // str r2, [sp, #0xc]
L80034d8: {TRACE(0x80034d8);f[0]=f[17];goto L80034dc;} // vmov.f32 s0, s17
L80034dc: {TRACE(0x80034dc);r[14]=0x80034e1u; goto L8011450;} // bl #0x8011450
L80034e0: {TRACE(0x80034e0);{uint32_t ad=r[11]+(656);s[14]=read<uint32_t>(ad);}goto L80034e4;} // vldr s14, [fp, #0x290]
L80034e4: {TRACE(0x80034e4);{uint32_t ad=134231272u+(-868);s[15]=read<uint32_t>(ad);}goto L80034e8;} // vldr s15, [pc, #-0x364]
L80034e8: {TRACE(0x80034e8);{uint32_t ad=r[13]+(12);r[2]=read<uint32_t>(ad);}goto L80034ea;} // ldr r2, [sp, #0xc]
L80034ea: {TRACE(0x80034ea);cmpfp(f[14],f[15]);goto L80034ee;} // vcmpe.f32 s14, s15
L80034ee: {TRACE(0x80034ee);{uint32_t ad=r[11]+(720);write<uint32_t>(ad,s[17]);}goto L80034f2;} // vstr s17, [fp, #0x2d0]
L80034f2: {TRACE(0x80034f2);{uint32_t ad=r[11]+(644);write<uint8_t>(ad,r[2]);}goto L80034f6;} // strb.w r2, [fp, #0x284]
L80034f6: {TRACE(0x80034f6);n=fn;z=fz;c=fc;v=fv;goto L80034fa;} // vmrs apsr_nzcv, fpscr
L80034fa: {TRACE(0x80034fa);if(!n) goto L80037a4;goto L80034fe;} // bpl.w #0x80037a4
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
L800352c: {TRACE(0x800352c);goto L8001baa;} // b.w #0x8001baa
L8003530: {TRACE(0x8003530);f[2]=f[21];goto L8003534;} // vmov.f32 s2, s21
L8003534: {TRACE(0x8003534);r[0] = r[6];goto L8003536;} // mov r0, r6
L8003536: {TRACE(0x8003536);f[1]=f[20];goto L800353a;} // vmov.f32 s1, s20
L800353a: {TRACE(0x800353a);f[0]=f[16];goto L800353e;} // vmov.f32 s0, s16
L800353e: {TRACE(0x800353e);r[14]=0x8003543u; goto L8011450;} // bl #0x8011450
L8003542: {TRACE(0x8003542);{uint32_t ad=r[11]+(656);s[14]=read<uint32_t>(ad);}goto L8003546;} // vldr s14, [fp, #0x290]
L8003546: {TRACE(0x8003546);{uint32_t ad=134231368u+(832);s[15]=read<uint32_t>(ad);}goto L800354a;} // vldr s15, [pc, #0x340]
L800354a: {TRACE(0x800354a);r[2] = nz(0u);goto L800354c;} // movs r2, #0
L800354c: {TRACE(0x800354c);{uint32_t ad=r[11]+(720);write<uint32_t>(ad,s[16]);}goto L8003550;} // vstr s16, [fp, #0x2d0]
L8003550: {TRACE(0x8003550);cmpfp(f[14],f[15]);goto L8003554;} // vcmpe.f32 s14, s15
L8003554: {TRACE(0x8003554);{uint32_t ad=r[11]+(644);write<uint8_t>(ad,r[2]);}goto L8003558;} // strb.w r2, [fp, #0x284]
L8003558: {TRACE(0x8003558);n=fn;z=fz;c=fc;v=fv;goto L800355c;} // vmrs apsr_nzcv, fpscr
L800355c: {TRACE(0x800355c);if(!n) goto L8003774;goto L8003560;} // bpl.w #0x8003774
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
L8003592: {TRACE(0x8003592);goto L80019a8;} // b.w #0x80019a8
L8003596: {TRACE(0x8003596);r[3] = nz(0u);goto L8003598;} // movs r3, #0
L8003598: {TRACE(0x8003598);{uint32_t ad=r[13]+(16);r[4]=read<uint32_t>(ad);}goto L800359a;} // ldr r4, [sp, #0x10]
L800359a: {TRACE(0x800359a);{uint32_t ad=r[8]+(2812);write<uint8_t>(ad,r[3]);}goto L800359e;} // strb.w r3, [r8, #0xafc]
L800359e: {TRACE(0x800359e);r[0] = r[4];goto L80035a0;} // mov r0, r4
L80035a0: {TRACE(0x80035a0);r[4] = add(r[4],48u);goto L80035a2;} // adds r4, #0x30
L80035a2: {TRACE(0x80035a2);r[14]=0x80035a7u; goto L8011778;} // bl #0x8011778
L80035a6: {TRACE(0x80035a6);sub(r[4],r[7]);goto L80035a8;} // cmp r4, r7
L80035a8: {TRACE(0x80035a8);if(!z) goto L800359e;goto L80035aa;} // bne #0x800359e
L80035aa: {TRACE(0x80035aa);r[0] = r[10];goto L80035ac;} // mov r0, sl
L80035ac: {TRACE(0x80035ac);r[14]=0x80035b1u; goto L8011778;} // bl #0x8011778
L80035b0: {TRACE(0x80035b0);r[0] = r[11];goto L80035b2;} // mov r0, fp
L80035b2: {TRACE(0x80035b2);r[14]=0x80035b7u; goto L8011778;} // bl #0x8011778
L80035b6: {TRACE(0x80035b6);r[3] = (r[8]+2812u);goto L80035ba;} // addw r3, r8, #0xafc
L80035ba: {TRACE(0x80035ba);{uint32_t ad=134231484u+(716);s[14]=read<uint32_t>(ad);}goto L80035be;} // vldr s14, [pc, #0x2cc]
L80035be: {TRACE(0x80035be);{uint32_t ad=r[3]+(16);s[13]=read<uint32_t>(ad);}goto L80035c2;} // vldr s13, [r3, #0x10]
L80035c2: {TRACE(0x80035c2);cmpfp(f[13],f[14]);goto L80035c6;} // vcmpe.f32 s13, s14
L80035c6: {TRACE(0x80035c6);n=fn;z=fz;c=fc;v=fv;goto L80035ca;} // vmrs apsr_nzcv, fpscr
L80035ca: {TRACE(0x80035ca);if(n) goto L800377e;goto L80035ce;} // bmi.w #0x800377e
L80035ce: {TRACE(0x80035ce);f[15]=-10.0f;goto L80035d2;} // vmov.f32 s15, #-1.000000e+01
L80035d2: {TRACE(0x80035d2);{uint32_t ad=134231508u+(700);s[12]=read<uint32_t>(ad);}goto L80035d6;} // vldr s12, [pc, #0x2bc]
L80035d6: {TRACE(0x80035d6);r[3] = (r[8]+3304u);goto L80035da;} // addw r3, r8, #0xce8
L80035da: {TRACE(0x80035da);f[18]=1.0f;goto L80035de;} // vmov.f32 s18, #1.000000e+00
L80035de: {TRACE(0x80035de);{uint32_t ad=r[3]+(20);write<uint32_t>(ad,s[15]);}goto L80035e2;} // vstr s15, [r3, #0x14]
L80035e2: {TRACE(0x80035e2);{uint32_t ad=r[3]+(8);write<uint32_t>(ad,s[12]);}goto L80035e6;} // vstr s12, [r3, #8]
L80035e6: {TRACE(0x80035e6);r[3] = nz(1u);goto L80035e8;} // movs r3, #1
L80035e8: {TRACE(0x80035e8);{uint32_t ad=r[8]+(3368);write<uint8_t>(ad,r[3]);}goto L80035ec;} // strb.w r3, [r8, #0xd28]
L80035ec: {TRACE(0x80035ec);{uint32_t ad=r[8]+(2813);write<uint8_t>(ad,r[3]);}goto L80035f0;} // strb.w r3, [r8, #0xafd]
L80035f0: {TRACE(0x80035f0);fault = true; return;} // b.w #0x8002442
L80035f4: {TRACE(0x80035f4);r[3] = nz(0u);goto L80035f6;} // movs r3, #0
L80035f6: {TRACE(0x80035f6);{uint32_t ad=r[13]+(16);r[4]=read<uint32_t>(ad);}goto L80035f8;} // ldr r4, [sp, #0x10]
L80035f8: {TRACE(0x80035f8);{uint32_t ad=r[8]+(2812);write<uint8_t>(ad,r[3]);}goto L80035fc;} // strb.w r3, [r8, #0xafc]
L80035fc: {TRACE(0x80035fc);r[0] = r[4];goto L80035fe;} // mov r0, r4
L80035fe: {TRACE(0x80035fe);r[4] = add(r[4],48u);goto L8003600;} // adds r4, #0x30
L8003600: {TRACE(0x8003600);r[14]=0x8003605u; goto L8011778;} // bl #0x8011778
L8003604: {TRACE(0x8003604);sub(r[7],r[4]);goto L8003606;} // cmp r7, r4
L8003606: {TRACE(0x8003606);if(!z) goto L80035fc;goto L8003608;} // bne #0x80035fc
L8003608: {TRACE(0x8003608);r[0] = r[10];goto L800360a;} // mov r0, sl
L800360a: {TRACE(0x800360a);r[14]=0x800360fu; goto L8011778;} // bl #0x8011778
L800360e: {TRACE(0x800360e);r[0] = r[11];goto L8003610;} // mov r0, fp
L8003610: {TRACE(0x8003610);r[14]=0x8003615u; goto L8011778;} // bl #0x8011778
L8003614: {TRACE(0x8003614);r[3] = (r[8]+2812u);goto L8003618;} // addw r3, r8, #0xafc
L8003618: {TRACE(0x8003618);{uint32_t ad=134231580u+(620);s[14]=read<uint32_t>(ad);}goto L800361c;} // vldr s14, [pc, #0x26c]
L800361c: {TRACE(0x800361c);{uint32_t ad=r[3]+(16);s[13]=read<uint32_t>(ad);}goto L8003620;} // vldr s13, [r3, #0x10]
L8003620: {TRACE(0x8003620);cmpfp(f[13],f[14]);goto L8003624;} // vcmpe.f32 s13, s14
L8003624: {TRACE(0x8003624);n=fn;z=fz;c=fc;v=fv;goto L8003628;} // vmrs apsr_nzcv, fpscr
L8003628: {TRACE(0x8003628);if(n) goto L80037d2;goto L800362c;} // bmi.w #0x80037d2
L800362c: {TRACE(0x800362c);f[15]=-10.0f;goto L8003630;} // vmov.f32 s15, #-1.000000e+01
L8003630: {TRACE(0x8003630);{uint32_t ad=134231604u+(604);s[12]=read<uint32_t>(ad);}goto L8003634;} // vldr s12, [pc, #0x25c]
L8003634: {TRACE(0x8003634);r[3] = (r[8]+3304u);goto L8003638;} // addw r3, r8, #0xce8
L8003638: {TRACE(0x8003638);f[18]=1.0f;goto L800363c;} // vmov.f32 s18, #1.000000e+00
L800363c: {TRACE(0x800363c);{uint32_t ad=r[3]+(20);write<uint32_t>(ad,s[15]);}goto L8003640;} // vstr s15, [r3, #0x14]
L8003640: {TRACE(0x8003640);{uint32_t ad=r[3]+(8);write<uint32_t>(ad,s[12]);}goto L8003644;} // vstr s12, [r3, #8]
L8003644: {TRACE(0x8003644);r[3] = nz(1u);goto L8003646;} // movs r3, #1
L8003646: {TRACE(0x8003646);{uint32_t ad=r[8]+(3368);write<uint8_t>(ad,r[3]);}goto L800364a;} // strb.w r3, [r8, #0xd28]
L800364a: {TRACE(0x800364a);{uint32_t ad=r[8]+(2813);write<uint8_t>(ad,r[3]);}goto L800364e;} // strb.w r3, [r8, #0xafd]
L800364e: {TRACE(0x800364e);fault = true; return;} // b.w #0x800204a
L8003652: {TRACE(0x8003652);sub(r[1],1u);goto L8003654;} // cmp r1, #1
L8003654: {TRACE(0x8003654);f[8]=(f[8]+f[10]);goto L8003658;} // vadd.f32 s8, s8, s10
L8003658: {TRACE(0x8003658);if(z) goto L80030fe;goto L800365c;} // beq.w #0x80030fe
L800365c: {TRACE(0x800365c);{uint32_t ad=r[8]+(3896);r[4]=read<uint32_t>(ad);}goto L8003660;} // ldr.w r4, [r8, #0xf38]
L8003660: {TRACE(0x8003660);r[0] = r[2];goto L8003662;} // mov r0, r2
L8003662: {TRACE(0x8003662);sub(r[3],r[4]);goto L8003664;} // cmp r3, r4
L8003664: {TRACE(0x8003664);if(!z) goto L8001558;goto L8003668;} // bne.w #0x8001558
L8003668: {TRACE(0x8003668);f[15]=1.0f;goto L800366c;} // vmov.f32 s15, #1.000000e+00
L800366c: {TRACE(0x800366c);sub(r[1],2u);goto L800366e;} // cmp r1, #2
L800366e: {TRACE(0x800366e);f[8]=(f[8]+f[15]);goto L8003672;} // vadd.f32 s8, s8, s15
L8003672: {TRACE(0x8003672);if(z) goto L80030fe;goto L8003676;} // beq.w #0x80030fe
L8003676: {TRACE(0x8003676);{uint32_t ad=r[8]+(3900);r[4]=read<uint32_t>(ad);}goto L800367a;} // ldr.w r4, [r8, #0xf3c]
L800367a: {TRACE(0x800367a);r[0] = r[2];goto L800367c;} // mov r0, r2
L800367c: {TRACE(0x800367c);sub(r[3],r[4]);goto L800367e;} // cmp r3, r4
L800367e: {TRACE(0x800367e);if(!z) goto L8001566;goto L8003682;} // bne.w #0x8001566
L8003682: {TRACE(0x8003682);f[15]=1.0f;goto L8003686;} // vmov.f32 s15, #1.000000e+00
L8003686: {TRACE(0x8003686);sub(r[1],3u);goto L8003688;} // cmp r1, #3
L8003688: {TRACE(0x8003688);f[8]=(f[8]+f[15]);goto L800368c;} // vadd.f32 s8, s8, s15
L800368c: {TRACE(0x800368c);if(z) goto L80030fe;goto L8003690;} // beq.w #0x80030fe
L8003690: {TRACE(0x8003690);{uint32_t ad=r[8]+(3904);r[4]=read<uint32_t>(ad);}goto L8003694;} // ldr.w r4, [r8, #0xf40]
L8003694: {TRACE(0x8003694);r[0] = r[2];goto L8003696;} // mov r0, r2
L8003696: {TRACE(0x8003696);sub(r[3],r[4]);goto L8003698;} // cmp r3, r4
L8003698: {TRACE(0x8003698);if(!z) goto L8001574;goto L800369c;} // bne.w #0x8001574
L800369c: {TRACE(0x800369c);f[15]=1.0f;goto L80036a0;} // vmov.f32 s15, #1.000000e+00
L80036a0: {TRACE(0x80036a0);sub(r[1],4u);goto L80036a2;} // cmp r1, #4
L80036a2: {TRACE(0x80036a2);f[8]=(f[8]+f[15]);goto L80036a6;} // vadd.f32 s8, s8, s15
L80036a6: {TRACE(0x80036a6);if(z) goto L80030fe;goto L80036aa;} // beq.w #0x80030fe
L80036aa: {TRACE(0x80036aa);r[0] = r[2];goto L80036ac;} // mov r0, r2
L80036ac: {TRACE(0x80036ac);goto L8001578;} // b.w #0x8001578
L80036b0: {TRACE(0x80036b0);sub(r[1],1u);goto L80036b2;} // cmp r1, #1
L80036b2: {TRACE(0x80036b2);f[9]=(f[9]+f[11]);goto L80036b6;} // vadd.f32 s9, s9, s11
L80036b6: {TRACE(0x80036b6);if(z) goto L8003498;goto L80036ba;} // beq.w #0x8003498
L80036ba: {TRACE(0x80036ba);{uint32_t ad=r[8]+(3896);r[0]=read<uint32_t>(ad);}goto L80036be;} // ldr.w r0, [r8, #0xf38]
L80036be: {TRACE(0x80036be);r[2] = nz(1u);goto L80036c0;} // movs r2, #1
L80036c0: {TRACE(0x80036c0);sub(r[3],r[0]);goto L80036c2;} // cmp r3, r0
L80036c2: {TRACE(0x80036c2);if(!z) goto L800330e;goto L80036c6;} // bne.w #0x800330e
L80036c6: {TRACE(0x80036c6);f[15]=1.0f;goto L80036ca;} // vmov.f32 s15, #1.000000e+00
L80036ca: {TRACE(0x80036ca);sub(r[1],2u);goto L80036cc;} // cmp r1, #2
L80036cc: {TRACE(0x80036cc);f[9]=(f[9]+f[15]);goto L80036d0;} // vadd.f32 s9, s9, s15
L80036d0: {TRACE(0x80036d0);if(z) goto L8003498;goto L80036d4;} // beq.w #0x8003498
L80036d4: {TRACE(0x80036d4);{uint32_t ad=r[8]+(3900);r[0]=read<uint32_t>(ad);}goto L80036d8;} // ldr.w r0, [r8, #0xf3c]
L80036d8: {TRACE(0x80036d8);r[2] = nz(1u);goto L80036da;} // movs r2, #1
L80036da: {TRACE(0x80036da);sub(r[3],r[0]);goto L80036dc;} // cmp r3, r0
L80036dc: {TRACE(0x80036dc);if(!z) goto L800331c;goto L80036e0;} // bne.w #0x800331c
L80036e0: {TRACE(0x80036e0);f[15]=1.0f;goto L80036e4;} // vmov.f32 s15, #1.000000e+00
L80036e4: {TRACE(0x80036e4);sub(r[1],3u);goto L80036e6;} // cmp r1, #3
L80036e6: {TRACE(0x80036e6);f[9]=(f[9]+f[15]);goto L80036ea;} // vadd.f32 s9, s9, s15
L80036ea: {TRACE(0x80036ea);if(z) goto L8003498;goto L80036ee;} // beq.w #0x8003498
L80036ee: {TRACE(0x80036ee);{uint32_t ad=r[8]+(3904);r[0]=read<uint32_t>(ad);}goto L80036f2;} // ldr.w r0, [r8, #0xf40]
L80036f2: {TRACE(0x80036f2);r[2] = nz(1u);goto L80036f4;} // movs r2, #1
L80036f4: {TRACE(0x80036f4);sub(r[3],r[0]);goto L80036f6;} // cmp r3, r0
L80036f6: {TRACE(0x80036f6);if(!z) goto L800332a;goto L80036fa;} // bne.w #0x800332a
L80036fa: {TRACE(0x80036fa);f[15]=1.0f;goto L80036fe;} // vmov.f32 s15, #1.000000e+00
L80036fe: {TRACE(0x80036fe);sub(r[1],4u);goto L8003700;} // cmp r1, #4
L8003700: {TRACE(0x8003700);f[9]=(f[9]+f[15]);goto L8003704;} // vadd.f32 s9, s9, s15
L8003704: {TRACE(0x8003704);if(z) goto L8003498;goto L8003708;} // beq.w #0x8003498
L8003708: {TRACE(0x8003708);r[2] = nz(1u);goto L800370a;} // movs r2, #1
L800370a: {TRACE(0x800370a);goto L800332e;} // b #0x800332e
L800370c: {TRACE(0x800370c);r[9] = r[2];goto L800370e;} // mov sb, r2
L800370e: {TRACE(0x800370e);{uint32_t ad=r[13]+(68);r[10]=read<uint32_t>(ad);}goto L8003712;} // ldr.w sl, [sp, #0x44]
L8003712: {TRACE(0x8003712);{uint32_t ad=r[13]+(64);r[3]=read<uint32_t>(ad);}goto L8003714;} // ldr r3, [sp, #0x40]
L8003714: {TRACE(0x8003714);r[2] = r[9];goto L8003716;} // mov r2, sb
L8003716: {TRACE(0x8003716);{uint32_t ad=134231832u+(360);s[0]=read<uint32_t>(ad);}goto L800371a;} // vldr s0, [pc, #0x168]
L800371a: {TRACE(0x800371a);r[0] = (r[3]+424u);goto L800371e;} // add.w r0, r3, #0x1a8
L800371e: {TRACE(0x800371e);{uint32_t ad=r[13]+(4);r[1]=read<uint32_t>(ad);}goto L8003720;} // ldr r1, [sp, #4]
L8003720: {TRACE(0x8003720);r[14]=0x8003725u; goto L8011620;} // bl #0x8011620
L8003724: {TRACE(0x8003724);goto L80016f2;} // b.w #0x80016f2
L8003728: {TRACE(0x8003728);f[15]=1.0f;goto L800372c;} // vmov.f32 s15, #1.000000e+00
L800372c: {TRACE(0x800372c);sub(r[1],5u);goto L800372e;} // cmp r1, #5
L800372e: {TRACE(0x800372e);f[8]=(f[8]+f[15]);goto L8003732;} // vadd.f32 s8, s8, s15
L8003732: {TRACE(0x8003732);if(z) goto L80030fe;goto L8003736;} // beq.w #0x80030fe
L8003736: {TRACE(0x8003736);r[0] = r[2];goto L8003738;} // mov r0, r2
L8003738: {TRACE(0x8003738);goto L8001586;} // b.w #0x8001586
L800373c: {TRACE(0x800373c);f[15]=1.0f;goto L8003740;} // vmov.f32 s15, #1.000000e+00
L8003740: {TRACE(0x8003740);sub(r[1],5u);goto L8003742;} // cmp r1, #5
L8003742: {TRACE(0x8003742);f[9]=(f[9]+f[15]);goto L8003746;} // vadd.f32 s9, s9, s15
L8003746: {TRACE(0x8003746);if(z) goto L8003498;goto L800374a;} // beq.w #0x8003498
L800374a: {TRACE(0x800374a);r[2] = nz(1u);goto L800374c;} // movs r2, #1
L800374c: {TRACE(0x800374c);goto L800333c;} // b #0x800333c
L800374e: {TRACE(0x800374e);f[15]=1.0f;goto L8003752;} // vmov.f32 s15, #1.000000e+00
L8003752: {TRACE(0x8003752);sub(r[1],6u);goto L8003754;} // cmp r1, #6
L8003754: {TRACE(0x8003754);f[9]=(f[9]+f[15]);goto L8003758;} // vadd.f32 s9, s9, s15
L8003758: {TRACE(0x8003758);if(z) goto L8003498;goto L800375c;} // beq.w #0x8003498
L800375c: {TRACE(0x800375c);r[2] = nz(1u);goto L800375e;} // movs r2, #1
L800375e: {TRACE(0x800375e);goto L800334a;} // b #0x800334a
L8003760: {TRACE(0x8003760);f[15]=1.0f;goto L8003764;} // vmov.f32 s15, #1.000000e+00
L8003764: {TRACE(0x8003764);sub(r[1],6u);goto L8003766;} // cmp r1, #6
L8003766: {TRACE(0x8003766);f[8]=(f[8]+f[15]);goto L800376a;} // vadd.f32 s8, s8, s15
L800376a: {TRACE(0x800376a);if(z) goto L80030fe;goto L800376e;} // beq.w #0x80030fe
L800376e: {TRACE(0x800376e);r[0] = r[2];goto L8003770;} // mov r0, r2
L8003770: {TRACE(0x8003770);goto L8001594;} // b.w #0x8001594
L8003774: {TRACE(0x8003774);f[12]=-10.0f;goto L8003778;} // vmov.f32 s12, #-1.000000e+01
L8003778: {TRACE(0x8003778);f[15]=f[21];goto L800377c;} // vmov.f32 s15, s21
L800377c: {TRACE(0x800377c);goto L8003584;} // b #0x8003584
L800377e: {TRACE(0x800377e);f[15]=10.0f;goto L8003782;} // vmov.f32 s15, #1.000000e+01
L8003782: {TRACE(0x8003782);{uint32_t ad=134231940u+(248);s[10]=read<uint32_t>(ad);}goto L8003786;} // vldr s10, [pc, #0xf8]
L8003786: {TRACE(0x8003786);f[14]=(f[14]-f[13]);goto L800378a;} // vsub.f32 s14, s14, s13
L800378a: {TRACE(0x800378a);{uint32_t ad=134231948u+(260);s[12]=read<uint32_t>(ad);}goto L800378e;} // vldr s12, [pc, #0x104]
L800378e: {TRACE(0x800378e);f[11]=-10.0f;goto L8003792;} // vmov.f32 s11, #-1.000000e+01
L8003792: {TRACE(0x8003792);f[14]=(f[14]*f[15]);goto L8003796;} // vmul.f32 s14, s14, s15
L8003796: {TRACE(0x8003796);f[15]=(f[13]*f[15]);goto L800379a;} // vmul.f32 s15, s13, s15
L800379a: {TRACE(0x800379a);f[12]=surfaceFma(f[14],f[10],f[12]);goto L800379e;} // vfma.f32 s12, s14, s10
L800379e: {TRACE(0x800379e);f[15]=(f[15]*f[11]);goto L80037a2;} // vmul.f32 s15, s15, s11
L80037a2: {TRACE(0x80037a2);goto L80035d6;} // b #0x80035d6
L80037a4: {TRACE(0x80037a4);f[13]=-10.0f;goto L80037a8;} // vmov.f32 s13, #-1.000000e+01
L80037a8: {TRACE(0x80037a8);goto L800351e;} // b #0x800351e
L80037aa: {TRACE(0x80037aa);r[2] = nz(1u);goto L80037ac;} // movs r2, #1
L80037ac: {TRACE(0x80037ac);f[2]=f[18];goto L80037b0;} // vmov.f32 s2, s18
L80037b0: {TRACE(0x80037b0);f[1]=f[16];goto L80037b4;} // vmov.f32 s1, s16
L80037b4: {TRACE(0x80037b4);r[0] = r[7];goto L80037b6;} // mov r0, r7
L80037b6: {TRACE(0x80037b6);f[0]=f[20];goto L80037ba;} // vmov.f32 s0, s20
L80037ba: {TRACE(0x80037ba);{uint32_t ad=r[11]+(904);write<uint8_t>(ad,r[2]);}goto L80037be;} // strb.w r2, [fp, #0x388]
L80037be: {TRACE(0x80037be);r[14]=0x80037c3u; goto L8011450;} // bl #0x8011450
L80037c2: {TRACE(0x80037c2);f[17]=f[16];goto L80037c6;} // vmov.f32 s17, s16
L80037c6: {TRACE(0x80037c6);{uint32_t ad=r[11]+(720);write<uint32_t>(ad,s[20]);}goto L80037ca;} // vstr s20, [fp, #0x2d0]
L80037ca: {TRACE(0x80037ca);{uint32_t ad=r[13]+(80);write<uint32_t>(ad,s[16]);}goto L80037ce;} // vstr s16, [sp, #0x50]
L80037ce: {TRACE(0x80037ce);goto L8001c2a;} // b.w #0x8001c2a
L80037d2: {TRACE(0x80037d2);f[15]=10.0f;goto L80037d6;} // vmov.f32 s15, #1.000000e+01
L80037d6: {TRACE(0x80037d6);{uint32_t ad=134232024u+(164);s[10]=read<uint32_t>(ad);}goto L80037da;} // vldr s10, [pc, #0xa4]
L80037da: {TRACE(0x80037da);f[14]=(f[14]-f[13]);goto L80037de;} // vsub.f32 s14, s14, s13
L80037de: {TRACE(0x80037de);{uint32_t ad=134232032u+(176);s[12]=read<uint32_t>(ad);}goto L80037e2;} // vldr s12, [pc, #0xb0]
L80037e2: {TRACE(0x80037e2);f[11]=-10.0f;goto L80037e6;} // vmov.f32 s11, #-1.000000e+01
L80037e6: {TRACE(0x80037e6);f[14]=(f[14]*f[15]);goto L80037ea;} // vmul.f32 s14, s14, s15
L80037ea: {TRACE(0x80037ea);f[15]=(f[13]*f[15]);goto L80037ee;} // vmul.f32 s15, s13, s15
L80037ee: {TRACE(0x80037ee);f[12]=surfaceFma(f[14],f[10],f[12]);goto L80037f2;} // vfma.f32 s12, s14, s10
L80037f2: {TRACE(0x80037f2);f[15]=(f[15]*f[11]);goto L80037f6;} // vmul.f32 s15, s15, s11
L80037f6: {TRACE(0x80037f6);goto L8003634;} // b #0x8003634
L80037f8: {TRACE(0x80037f8);r[2] = nz(1u);goto L80037fa;} // movs r2, #1
L80037fa: {TRACE(0x80037fa);f[2]=f[18];goto L80037fe;} // vmov.f32 s2, s18
L80037fe: {TRACE(0x80037fe);f[1]=f[16];goto L8003802;} // vmov.f32 s1, s16
L8003802: {TRACE(0x8003802);r[0] = r[7];goto L8003804;} // mov r0, r7
L8003804: {TRACE(0x8003804);f[0]=f[21];goto L8003808;} // vmov.f32 s0, s21
L8003808: {TRACE(0x8003808);{uint32_t ad=r[11]+(904);write<uint8_t>(ad,r[2]);}goto L800380c;} // strb.w r2, [fp, #0x388]
L800380c: {TRACE(0x800380c);r[14]=0x8003811u; goto L8011450;} // bl #0x8011450
L8003810: {TRACE(0x8003810);f[20]=f[16];goto L8003814;} // vmov.f32 s20, s16
L8003814: {TRACE(0x8003814);{uint32_t ad=r[11]+(720);write<uint32_t>(ad,s[21]);}goto L8003818;} // vstr s21, [fp, #0x2d0]
L8003818: {TRACE(0x8003818);{uint32_t ad=r[13]+(80);write<uint32_t>(ad,s[16]);}goto L800381c;} // vstr s16, [sp, #0x50]
L800381c: {TRACE(0x800381c);goto L8001a28;} // b.w #0x8001a28
L8003820: {TRACE(0x8003820);f[15]=1.0f;goto L8003824;} // vmov.f32 s15, #1.000000e+00
L8003824: {TRACE(0x8003824);sub(r[1],7u);goto L8003826;} // cmp r1, #7
L8003826: {TRACE(0x8003826);f[8]=(f[8]+f[15]);goto L800382a;} // vadd.f32 s8, s8, s15
L800382a: {TRACE(0x800382a);if(z) goto L80030fe;goto L800382e;} // beq.w #0x80030fe
L800382e: {TRACE(0x800382e);r[0] = r[2];goto L8003830;} // mov r0, r2
L8003830: {TRACE(0x8003830);goto L80015a2;} // b.w #0x80015a2
L8003834: {TRACE(0x8003834);f[15]=1.0f;goto L8003838;} // vmov.f32 s15, #1.000000e+00
L8003838: {TRACE(0x8003838);sub(r[1],7u);goto L800383a;} // cmp r1, #7
L800383a: {TRACE(0x800383a);f[9]=(f[9]+f[15]);goto L800383e;} // vadd.f32 s9, s9, s15
L800383e: {TRACE(0x800383e);if(z) goto L8003498;goto L8003842;} // beq.w #0x8003498
L8003842: {TRACE(0x8003842);r[2] = nz(1u);goto L8003844;} // movs r2, #1
L8003844: {TRACE(0x8003844);goto L8003358;} // b #0x8003358
L8003846: {TRACE(0x8003846);f[15]=1.0f;goto L800384a;} // vmov.f32 s15, #1.000000e+00
L800384a: {TRACE(0x800384a);sub(r[1],8u);goto L800384c;} // cmp r1, #8
L800384c: {TRACE(0x800384c);f[9]=(f[9]+f[15]);goto L8003850;} // vadd.f32 s9, s9, s15
L8003850: {TRACE(0x8003850);if(z) goto L8003498;goto L8003854;} // beq.w #0x8003498
L8003854: {TRACE(0x8003854);r[2] = nz(1u);goto L8003856;} // movs r2, #1
L8003856: {TRACE(0x8003856);goto L8003366;} // b #0x8003366
L8003858: {TRACE(0x8003858);f[15]=1.0f;goto L800385c;} // vmov.f32 s15, #1.000000e+00
L800385c: {TRACE(0x800385c);sub(r[1],8u);goto L800385e;} // cmp r1, #8
L800385e: {TRACE(0x800385e);f[8]=(f[8]+f[15]);goto L8003862;} // vadd.f32 s8, s8, s15
L8003862: {TRACE(0x8003862);if(z) goto L80030fe;goto L8003866;} // beq.w #0x80030fe
L8003866: {TRACE(0x8003866);r[0] = r[2];goto L8003868;} // mov r0, r2
L8003868: {TRACE(0x8003868);goto L80015b0;} // b.w #0x80015b0
L800386c: {TRACE(0x800386c);{uint32_t ad=134232176u+(20);s[12]=read<uint32_t>(ad);}goto L8003870;} // vldr s12, [pc, #0x14]
L8003870: {TRACE(0x8003870);fault = true; return;} // b.w #0x8001d30
L8003874: {TRACE(0x8003874);{uint32_t ad=134232184u+(28);s[2]=read<uint32_t>(ad);}goto L8003878;} // vldr s2, [pc, #0x1c]
L8003878: {TRACE(0x8003878);goto L80017f4;} // b.w #0x80017f4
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
L8003906: {TRACE(0x8003906);goto L8002e98;} // b.w #0x8002e98
L800390a: {TRACE(0x800390a);f[15]=f[13];goto L800390e;} // vmov.f32 s15, s13
L800390e: {TRACE(0x800390e);{uint32_t ad=134232336u+(180);s[14]=read<uint32_t>(ad);}goto L8003912;} // vldr s14, [pc, #0xb4]
L8003912: {TRACE(0x8003912);goto L8002c6c;} // b.w #0x8002c6c
L8003916: {TRACE(0x8003916);f[12]=(f[14]*f[14]);goto L800391a;} // vmul.f32 s12, s14, s14
L800391a: {TRACE(0x800391a);fault = true; return;} // b.w #0x8001d30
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
L800396c: {TRACE(0x800396c);r[14]=0x8003971u; goto L8011778;} // bl #0x8011778
L8003970: {TRACE(0x8003970);sub(r[5],r[4]);goto L8003972;} // cmp r5, r4
L8003972: {TRACE(0x8003972);if(!z) goto L8003968;goto L8003974;} // bne #0x8003968
L8003974: {TRACE(0x8003974);{uint32_t ad=r[8]+(3888);r[3]=read<uint32_t>(ad);}goto L8003978;} // ldr.w r3, [r8, #0xf30]
L8003978: {TRACE(0x8003978);if(r[3]==0) goto L80039a8;goto L800397a;} // cbz r3, #0x80039a8
L800397a: {TRACE(0x800397a);r[5] = 7984u;goto L800397e;} // movw r5, #0x1f30
L800397e: {TRACE(0x800397e);r[4] = nz(0u);goto L8003980;} // movs r4, #0
L8003980: {TRACE(0x8003980);r[5] = (r[5]+r[10]);goto L8003982;} // add r5, sl
L8003982: {TRACE(0x8003982);r[14]=0x8003987u; goto L80127f8;} // bl #0x80127f8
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
L80039ae: {TRACE(0x80039ae);goto L8001350;} // b.w #0x8001350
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
L8005d06: {TRACE(0x8005d06);entry=r[14]; goto dispatch;} // bx lr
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
L8005db0: {TRACE(0x8005db0);entry=r[14]; goto dispatch;} // bx lr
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
L8005e38: {TRACE(0x8005e38);entry=r[14]; goto dispatch;} // bx lr
L8005e44: {TRACE(0x8005e44);{uint32_t ad=r[0]+(64);r[3]=read<uint8_t>(ad);}goto L8005e48;} // ldrb.w r3, [r0, #0x40]
L8005e48: {TRACE(0x8005e48);sub(r[3],0u);goto L8005e4a;} // cmp r3, #0
L8005e4a: {TRACE(0x8005e4a);if(z) goto L8005ef8;goto L8005e4c;} // beq #0x8005ef8
L8005e4c: {TRACE(0x8005e4c);{uint32_t ad=r[0]+(28);s[14]=read<uint32_t>(ad);}goto L8005e50;} // vldr s14, [r0, #0x1c]
L8005e50: {TRACE(0x8005e50);r[3] = nz(0u);goto L8005e52;} // movs r3, #0
L8005e52: {TRACE(0x8005e52);{uint32_t ad=r[0]+(8);s[15]=read<uint32_t>(ad);}goto L8005e56;} // vldr s15, [r0, #8]
L8005e56: {TRACE(0x8005e56);r[1] = nz(1u);goto L8005e58;} // movs r1, #1
L8005e58: {TRACE(0x8005e58);{uint32_t ad=r[0]+(40);s[9]=read<uint32_t>(ad);}goto L8005e5c;} // vldr s9, [r0, #0x28]
L8005e5c: {TRACE(0x8005e5c);r[2] = nz(0u);goto L8005e5e;} // movs r2, #0
L8005e5e: {TRACE(0x8005e5e);f[15]=(f[15]*f[14]);goto L8005e62;} // vmul.f32 s15, s15, s14
L8005e62: {TRACE(0x8005e62);{uint32_t ad=r[0]+(64);write<uint8_t>(ad,r[3]);}goto L8005e66;} // strb.w r3, [r0, #0x40]
L8005e66: {TRACE(0x8005e66);f[14]=f[9];goto L8005e6a;} // vmov.f32 s14, s9
L8005e6a: {TRACE(0x8005e6a);{uint32_t ad=r[0];write<uint8_t>(ad,r[1]);}goto L8005e6c;} // strb r1, [r0]
L8005e6c: {TRACE(0x8005e6c);{uint32_t ad=r[0]+(60);write<uint32_t>(ad,r[3]);}goto L8005e6e;} // str r3, [r0, #0x3c]
L8005e6e: {TRACE(0x8005e6e);s[15]=cvtu(f[15]);goto L8005e72;} // vcvt.u32.f32 s15, s15
L8005e72: {TRACE(0x8005e72);{uint32_t ad=r[0]+(52);write<uint32_t>(ad,r[2]);}goto L8005e74;} // str r2, [r0, #0x34]
L8005e74: {TRACE(0x8005e74);{uint32_t ad=r[0]+(56);write<uint32_t>(ad,s[9]);}goto L8005e78;} // vstr s9, [r0, #0x38]
L8005e78: {TRACE(0x8005e78);f[11]=1.0f;goto L8005e7c;} // vmov.f32 s11, #1.000000e+00
L8005e7c: {TRACE(0x8005e7c);r[2] = nz(1u);goto L8005e7e;} // movs r2, #1
L8005e7e: {TRACE(0x8005e7e);r[3] = r[2];goto L8005e80;} // mov r3, r2
L8005e80: {TRACE(0x8005e80);f[11]=(f[11]-f[14]);goto L8005e84;} // vsub.f32 s11, s11, s14
L8005e84: {TRACE(0x8005e84);{uint32_t ad=r[0]+(1);r[1]=read<uint8_t>(ad);}goto L8005e86;} // ldrb r1, [r0, #1]
L8005e86: {TRACE(0x8005e86);sub(r[1],r[3]);goto L8005e88;} // cmp r1, r3
L8005e88: {TRACE(0x8005e88);if(z) goto L8005f2a;goto L8005e8a;} // beq #0x8005f2a
L8005e8a: {TRACE(0x8005e8a);r[1] = nz(0u);goto L8005e8c;} // movs r1, #0
L8005e8c: {TRACE(0x8005e8c);r[12] = 0u;goto L8005e90;} // mov.w ip, #0
L8005e90: {TRACE(0x8005e90);{uint32_t ad=r[0]+(60);write<uint32_t>(ad,r[1]);}goto L8005e92;} // str r1, [r0, #0x3c]
L8005e92: {TRACE(0x8005e92);r[1] = nz(1u);goto L8005e94;} // movs r1, #1
L8005e94: {TRACE(0x8005e94);{uint32_t ad=r[0]+(52);write<uint32_t>(ad,r[12]);}goto L8005e98;} // str.w ip, [r0, #0x34]
L8005e98: {TRACE(0x8005e98);r[2] = (r[0]+lsl(r[2],2));goto L8005e9c;} // add.w r2, r0, r2, lsl #2
L8005e9c: {TRACE(0x8005e9c);f[15]=float(s[15]);goto L8005ea0;} // vcvt.f32.u32 s15, s15
L8005ea0: {TRACE(0x8005ea0);{uint32_t ad=r[2]+(16);s[12]=read<uint32_t>(ad);}goto L8005ea4;} // vldr s12, [r2, #0x10]
L8005ea4: {TRACE(0x8005ea4);cmpfp(f[12],0u);goto L8005ea8;} // vcmp.f32 s12, #0
L8005ea8: {TRACE(0x8005ea8);n=fn;z=fz;c=fc;v=fv;goto L8005eac;} // vmrs apsr_nzcv, fpscr
L8005eac: {TRACE(0x8005eac);if(!z) goto L8005f4c;goto L8005eae;} // bne #0x8005f4c
L8005eae: {TRACE(0x8005eae);f[14]=(f[11]/f[15]);goto L8005eb2;} // vdiv.f32 s14, s11, s15
L8005eb2: {TRACE(0x8005eb2);f[15]=(f[14]+f[9]);goto L8005eb6;} // vadd.f32 s15, s14, s9
L8005eb6: {TRACE(0x8005eb6);{uint32_t ad=r[0]+(48);write<uint32_t>(ad,s[14]);}goto L8005eba;} // vstr s14, [r0, #0x30]
L8005eba: {TRACE(0x8005eba);{uint32_t ad=r[0]+(60);write<uint32_t>(ad,r[1]);}goto L8005ebc;} // str r1, [r0, #0x3c]
L8005ebc: {TRACE(0x8005ebc);{uint32_t ad=r[0]+(1);write<uint8_t>(ad,r[3]);}goto L8005ebe;} // strb r3, [r0, #1]
L8005ebe: {TRACE(0x8005ebe);sub(r[3],0u);goto L8005ec0;} // cmp r3, #0
L8005ec0: {TRACE(0x8005ec0);if(z) goto L8005f42;goto L8005ec2;} // beq #0x8005f42
L8005ec2: {TRACE(0x8005ec2);sub(r[3],1u);goto L8005ec4;} // cmp r3, #1
L8005ec4: {TRACE(0x8005ec4);if(!z) goto L8005ed4;goto L8005ec6;} // bne #0x8005ed4
L8005ec6: {TRACE(0x8005ec6);f[14]=1.0f;goto L8005eca;} // vmov.f32 s14, #1.000000e+00
L8005eca: {TRACE(0x8005eca);cmpfp(f[9],f[14]);goto L8005ece;} // vcmpe.f32 s9, s14
L8005ece: {TRACE(0x8005ece);n=fn;z=fz;c=fc;v=fv;goto L8005ed2;} // vmrs apsr_nzcv, fpscr
L8005ed2: {TRACE(0x8005ed2);if(n==v) goto L8005fb8;goto L8005ed4;} // bge #0x8005fb8
L8005ed4: {TRACE(0x8005ed4);cmpfp(f[9],0u);goto L8005ed8;} // vcmp.f32 s9, #0
L8005ed8: {TRACE(0x8005ed8);n=fn;z=fz;c=fc;v=fv;goto L8005edc;} // vmrs apsr_nzcv, fpscr
L8005edc: {TRACE(0x8005edc);if((c&&!z)) goto L8005ee2;goto L8005ede;} // bhi #0x8005ee2
L8005ede: {TRACE(0x8005ede);sub(r[3],2u);goto L8005ee0;} // cmp r3, #2
L8005ee0: {TRACE(0x8005ee0);if(z) goto L8005f3e;goto L8005ee2;} // beq #0x8005f3e
L8005ee2: {TRACE(0x8005ee2);{uint32_t ad=r[0]+(32);s[0]=read<uint32_t>(ad);}goto L8005ee6;} // vldr s0, [r0, #0x20]
L8005ee6: {TRACE(0x8005ee6);{uint32_t ad=r[0]+(36);s[14]=read<uint32_t>(ad);}goto L8005eea;} // vldr s14, [r0, #0x24]
L8005eea: {TRACE(0x8005eea);{uint32_t ad=r[0]+(40);write<uint32_t>(ad,s[15]);}goto L8005eee;} // vstr s15, [r0, #0x28]
L8005eee: {TRACE(0x8005eee);f[15]=(f[14]-f[0]);goto L8005ef2;} // vsub.f32 s15, s14, s0
L8005ef2: {TRACE(0x8005ef2);f[0]=surfaceFma(f[15],f[9],f[0]);goto L8005ef6;} // vfma.f32 s0, s15, s9
L8005ef6: {TRACE(0x8005ef6);entry=r[14]; goto dispatch;} // bx lr
L8005ef8: {TRACE(0x8005ef8);{uint32_t ad=r[0];r[3]=read<uint8_t>(ad);}goto L8005efa;} // ldrb r3, [r0]
L8005efa: {TRACE(0x8005efa);{uint32_t ad=r[0]+(28);s[14]=read<uint32_t>(ad);}goto L8005efe;} // vldr s14, [r0, #0x1c]
L8005efe: {TRACE(0x8005efe);r[1] = (r[0]+lsl(r[3],2));goto L8005f02;} // add.w r1, r0, r3, lsl #2
L8005f02: {TRACE(0x8005f02);sub(r[3],1u);goto L8005f04;} // cmp r3, #1
L8005f04: {TRACE(0x8005f04);r[2] = r[3];goto L8005f06;} // mov r2, r3
L8005f06: {TRACE(0x8005f06);{uint32_t ad=r[1]+(4);s[15]=read<uint32_t>(ad);}goto L8005f0a;} // vldr s15, [r1, #4]
L8005f0a: {TRACE(0x8005f0a);f[15]=(f[15]*f[14]);goto L8005f0e;} // vmul.f32 s15, s15, s14
L8005f0e: {TRACE(0x8005f0e);s[15]=cvtu(f[15]);goto L8005f12;} // vcvt.u32.f32 s15, s15
L8005f12: {TRACE(0x8005f12);if(z) goto L8005fbe;goto L8005f14;} // beq #0x8005fbe
L8005f14: {TRACE(0x8005f14);sub(r[3],2u);goto L8005f16;} // cmp r3, #2
L8005f16: {TRACE(0x8005f16);if(!z) goto L8005f30;goto L8005f18;} // bne #0x8005f30
L8005f18: {TRACE(0x8005f18);{uint32_t ad=r[0]+(1);r[1]=read<uint8_t>(ad);}goto L8005f1a;} // ldrb r1, [r0, #1]
L8005f1a: {TRACE(0x8005f1a);f[11]=-1.0f;goto L8005f1e;} // vmov.f32 s11, #-1.000000e+00
L8005f1e: {TRACE(0x8005f1e);f[14]=1.0f;goto L8005f22;} // vmov.f32 s14, #1.000000e+00
L8005f22: {TRACE(0x8005f22);{uint32_t ad=r[0]+(40);s[9]=read<uint32_t>(ad);}goto L8005f26;} // vldr s9, [r0, #0x28]
L8005f26: {TRACE(0x8005f26);sub(r[1],r[3]);goto L8005f28;} // cmp r1, r3
L8005f28: {TRACE(0x8005f28);if(!z) goto L8005e8a;goto L8005f2a;} // bne #0x8005e8a
L8005f2a: {TRACE(0x8005f2a);{uint32_t ad=r[0]+(60);r[1]=read<uint32_t>(ad);}goto L8005f2c;} // ldr r1, [r0, #0x3c]
L8005f2c: {TRACE(0x8005f2c);r[1] = add(r[1],1u);goto L8005f2e;} // adds r1, #1
L8005f2e: {TRACE(0x8005f2e);goto L8005e98;} // b #0x8005e98
L8005f30: {TRACE(0x8005f30);{uint32_t ad=134242100u+(148);s[11]=read<uint32_t>(ad);}goto L8005f34;} // vldr s11, [pc, #0x94]
L8005f34: {TRACE(0x8005f34);{uint32_t ad=r[0]+(40);s[9]=read<uint32_t>(ad);}goto L8005f38;} // vldr s9, [r0, #0x28]
L8005f38: {TRACE(0x8005f38);f[14]=f[11];goto L8005f3c;} // vmov.f32 s14, s11
L8005f3c: {TRACE(0x8005f3c);goto L8005e84;} // b #0x8005e84
L8005f3e: {TRACE(0x8005f3e);r[3] = nz(0u);goto L8005f40;} // movs r3, #0
L8005f40: {TRACE(0x8005f40);{uint32_t ad=r[0];write<uint8_t>(ad,r[3]);}goto L8005f42;} // strb r3, [r0]
L8005f42: {TRACE(0x8005f42);{uint32_t ad=134242116u+(132);s[9]=read<uint32_t>(ad);}goto L8005f46;} // vldr s9, [pc, #0x84]
L8005f46: {TRACE(0x8005f46);f[15]=f[9];goto L8005f4a;} // vmov.f32 s15, s9
L8005f4a: {TRACE(0x8005f4a);goto L8005ee2;} // b #0x8005ee2
L8005f4c: {TRACE(0x8005f4c);f[13]=1.0f;goto L8005f50;} // vmov.f32 s13, #1.000000e+00
L8005f50: {TRACE(0x8005f50);{uint32_t ad=134242132u+(120);s[8]=read<uint32_t>(ad);}goto L8005f54;} // vldr s8, [pc, #0x78]
L8005f54: {TRACE(0x8005f54);f[10]=(f[12]/f[15]);goto L8005f58;} // vdiv.f32 s10, s12, s15
L8005f58: {TRACE(0x8005f58);{uint32_t ad=r[0]+(52);s[6]=read<uint32_t>(ad);}goto L8005f5c;} // vldr s6, [r0, #0x34]
L8005f5c: {TRACE(0x8005f5c);f[15]=f[13];goto L8005f60;} // vmov.f32 s15, s13
L8005f60: {TRACE(0x8005f60);f[7]=f[13];goto L8005f64;} // vmov.f32 s7, s13
L8005f64: {TRACE(0x8005f64);f[15]=surfaceFma(f[12],f[8],f[15]);goto L8005f68;} // vfma.f32 s15, s12, s8
L8005f68: {TRACE(0x8005f68);f[15]=(f[15]*f[15]);goto L8005f6c;} // vmul.f32 s15, s15, s15
L8005f6c: {TRACE(0x8005f6c);f[12]=(f[10]+f[6]);goto L8005f70;} // vadd.f32 s12, s10, s6
L8005f70: {TRACE(0x8005f70);f[15]=(f[15]*f[15]);goto L8005f74;} // vmul.f32 s15, s15, s15
L8005f74: {TRACE(0x8005f74);{uint32_t ad=r[0]+(52);write<uint32_t>(ad,s[12]);}goto L8005f78;} // vstr s12, [r0, #0x34]
L8005f78: {TRACE(0x8005f78);f[15]=(f[15]*f[15]);goto L8005f7c;} // vmul.f32 s15, s15, s15
L8005f7c: {TRACE(0x8005f7c);f[7]=surfaceFma(-f[15],f[15],f[7]);goto L8005f80;} // vfms.f32 s7, s15, s15
L8005f80: {TRACE(0x8005f80);f[15]=f[13];goto L8005f84;} // vmov.f32 s15, s13
L8005f84: {TRACE(0x8005f84);f[15]=surfaceFma(f[12],f[8],f[15]);goto L8005f88;} // vfma.f32 s15, s12, s8
L8005f88: {TRACE(0x8005f88);f[12]=(f[11]/f[7]);goto L8005f8c;} // vdiv.f32 s12, s11, s7
L8005f8c: {TRACE(0x8005f8c);f[15]=(f[15]*f[15]);goto L8005f90;} // vmul.f32 s15, s15, s15
L8005f90: {TRACE(0x8005f90);f[15]=(f[15]*f[15]);goto L8005f94;} // vmul.f32 s15, s15, s15
L8005f94: {TRACE(0x8005f94);f[15]=(f[15]*f[15]);goto L8005f98;} // vmul.f32 s15, s15, s15
L8005f98: {TRACE(0x8005f98);f[13]=surfaceFma(-f[15],f[15],f[13]);goto L8005f9c;} // vfms.f32 s13, s15, s15
L8005f9c: {TRACE(0x8005f9c);f[15]=f[14];goto L8005fa0;} // vmov.f32 s15, s14
L8005fa0: {TRACE(0x8005fa0);{uint32_t ad=r[0]+(48);write<uint32_t>(ad,s[12]);}goto L8005fa4;} // vstr s12, [r0, #0x30]
L8005fa4: {TRACE(0x8005fa4);f[15]=surfaceFma(f[12],f[13],f[15]);goto L8005fa8;} // vfma.f32 s15, s12, s13
L8005fa8: {TRACE(0x8005fa8);cmpfp(f[15],f[15]);goto L8005fac;} // vcmp.f32 s15, s15
L8005fac: {TRACE(0x8005fac);n=fn;z=fz;c=fc;v=fv;goto L8005fb0;} // vmrs apsr_nzcv, fpscr
L8005fb0: {TRACE(0x8005fb0);goto L8005fb2;} // it ne
L8005fb2: {if(!z){TRACE(0x8005fb2);{uint32_t ad=134242228u+(20);s[15]=read<uint32_t>(ad);}}goto L8005fb6;} // vldr s15, [pc, #0x14]
L8005fb6: {TRACE(0x8005fb6);goto L8005eba;} // b #0x8005eba
L8005fb8: {TRACE(0x8005fb8);r[3] = nz(2u);goto L8005fba;} // movs r3, #2
L8005fba: {TRACE(0x8005fba);{uint32_t ad=r[0];write<uint8_t>(ad,r[3]);}goto L8005fbc;} // strb r3, [r0]
L8005fbc: {TRACE(0x8005fbc);goto L8005ee2;} // b #0x8005ee2
L8005fbe: {TRACE(0x8005fbe);{uint32_t ad=r[0]+(40);s[9]=read<uint32_t>(ad);}goto L8005fc2;} // vldr s9, [r0, #0x28]
L8005fc2: {TRACE(0x8005fc2);{uint32_t ad=r[0]+(56);s[14]=read<uint32_t>(ad);}goto L8005fc6;} // vldr s14, [r0, #0x38]
L8005fc6: {TRACE(0x8005fc6);goto L8005e78;} // b #0x8005e78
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
L8009cf2: {TRACE(0x8009cf2);entry=r[14]; goto dispatch;} // bx lr
L8009cf8: {TRACE(0x8009cf8);{uint32_t ad=r[0];write<uint32_t>(ad,s[0]);}goto L8009cfc;} // vstr s0, [r0]
L8009cfc: {TRACE(0x8009cfc);{uint32_t ad=r[0]+(4);write<uint32_t>(ad,s[1]);}goto L8009d00;} // vstr s1, [r0, #4]
L8009d00: {TRACE(0x8009d00);{uint32_t ad=r[0]+(8);write<uint32_t>(ad,s[2]);}goto L8009d04;} // vstr s2, [r0, #8]
L8009d04: {TRACE(0x8009d04);entry=r[14]; goto dispatch;} // bx lr
L8009f40: {TRACE(0x8009f40);{uint32_t ad=134258500u+(4);r[3]=read<uint32_t>(ad);}goto L8009f42;} // ldr r3, [pc, #4]
L8009f42: {TRACE(0x8009f42);{uint32_t ad=r[3];r[0]=read<uint32_t>(ad);}goto L8009f44;} // ldr r0, [r3]
L8009f44: {TRACE(0x8009f44);entry=r[14]; goto dispatch;} // bx lr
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
L8011274: {TRACE(0x8011274);entry=r[14]; goto dispatch;} // bx lr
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
L801132e: {TRACE(0x801132e);entry=r[14]; goto dispatch;} // bx lr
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
L801144e: {TRACE(0x801144e);entry=r[14]; goto dispatch;} // bx lr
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
L8011478: {TRACE(0x8011478);entry=r[14]; goto dispatch;} // bx lr
L801147c: {TRACE(0x801147c);{uint32_t ad=r[0]+(4);s[15]=read<uint32_t>(ad);}goto L8011480;} // vldr s15, [r0, #4]
L8011480: {TRACE(0x8011480);{uint32_t ad=r[0];s[14]=read<uint32_t>(ad);}goto L8011484;} // vldr s14, [r0]
L8011484: {TRACE(0x8011484);{uint32_t ad=r[0]+(16);s[0]=read<uint32_t>(ad);}goto L8011488;} // vldr s0, [r0, #0x10]
L8011488: {TRACE(0x8011488);cmpfp(f[15],f[14]);goto L801148c;} // vcmpe.f32 s15, s14
L801148c: {TRACE(0x801148c);n=fn;z=fz;c=fc;v=fv;goto L8011490;} // vmrs apsr_nzcv, fpscr
L8011490: {TRACE(0x8011490);if((z||n!=v)) goto L80114ae;goto L8011492;} // ble #0x80114ae
L8011492: {TRACE(0x8011492);cmpfp(f[15],f[0]);goto L8011496;} // vcmpe.f32 s15, s0
L8011496: {TRACE(0x8011496);n=fn;z=fz;c=fc;v=fv;goto L801149a;} // vmrs apsr_nzcv, fpscr
L801149a: {TRACE(0x801149a);if((c&&!z)) goto L80114ae;goto L801149c;} // bhi #0x80114ae
L801149c: {TRACE(0x801149c);r[2] = nz(1u);goto L801149e;} // movs r2, #1
L801149e: {TRACE(0x801149e);f[0]=f[15];goto L80114a2;} // vmov.f32 s0, s15
L80114a2: {TRACE(0x80114a2);r[3] = r[2];goto L80114a4;} // mov r3, r2
L80114a4: {TRACE(0x80114a4);{uint32_t ad=r[0]+(24);write<uint8_t>(ad,r[2]);}goto L80114a6;} // strb r2, [r0, #0x18]
L80114a6: {TRACE(0x80114a6);{uint32_t ad=r[0]+(16);write<uint32_t>(ad,s[15]);}goto L80114aa;} // vstr s15, [r0, #0x10]
L80114aa: {TRACE(0x80114aa);{uint32_t ad=r[1];write<uint8_t>(ad,r[3]);}goto L80114ac;} // strb r3, [r1]
L80114ac: {TRACE(0x80114ac);entry=r[14]; goto dispatch;} // bx lr
L80114ae: {TRACE(0x80114ae);cmpfp(f[15],f[14]);goto L80114b2;} // vcmpe.f32 s15, s14
L80114b2: {TRACE(0x80114b2);n=fn;z=fz;c=fc;v=fv;goto L80114b6;} // vmrs apsr_nzcv, fpscr
L80114b6: {TRACE(0x80114b6);if(n) goto L80114ca;goto L80114b8;} // bmi #0x80114ca
L80114b8: {TRACE(0x80114b8);{uint32_t ad=r[0]+(12);s[15]=read<uint32_t>(ad);}goto L80114bc;} // vldr s15, [r0, #0xc]
L80114bc: {TRACE(0x80114bc);{uint32_t ad=r[0]+(24);r[3]=read<uint8_t>(ad);}goto L80114be;} // ldrb r3, [r0, #0x18]
L80114be: {TRACE(0x80114be);f[15]=(f[0]+f[15]);goto L80114c2;} // vadd.f32 s15, s0, s15
L80114c2: {TRACE(0x80114c2);{uint32_t ad=r[0]+(16);write<uint32_t>(ad,s[15]);}goto L80114c6;} // vstr s15, [r0, #0x10]
L80114c6: {TRACE(0x80114c6);{uint32_t ad=r[1];write<uint8_t>(ad,r[3]);}goto L80114c8;} // strb r3, [r1]
L80114c8: {TRACE(0x80114c8);entry=r[14]; goto dispatch;} // bx lr
L80114ca: {TRACE(0x80114ca);cmpfp(f[15],f[0]);goto L80114ce;} // vcmpe.f32 s15, s0
L80114ce: {TRACE(0x80114ce);n=fn;z=fz;c=fc;v=fv;goto L80114d2;} // vmrs apsr_nzcv, fpscr
L80114d2: {TRACE(0x80114d2);if((n!=v)) goto L80114b8;goto L80114d4;} // blt #0x80114b8
L80114d4: {TRACE(0x80114d4);r[2] = nz(1u);goto L80114d6;} // movs r2, #1
L80114d6: {TRACE(0x80114d6);f[0]=f[15];goto L80114da;} // vmov.f32 s0, s15
L80114da: {TRACE(0x80114da);r[3] = r[2];goto L80114dc;} // mov r3, r2
L80114dc: {TRACE(0x80114dc);{uint32_t ad=r[0]+(24);write<uint8_t>(ad,r[2]);}goto L80114de;} // strb r2, [r0, #0x18]
L80114de: {TRACE(0x80114de);goto L80114a6;} // b #0x80114a6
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
L8011542: {TRACE(0x8011542);r[14]=0x8011547u; goto L8011e1c;} // bl #0x8011e1c
L8011546: {TRACE(0x8011546);{uint32_t ad=r[4]+(52);s[14]=read<uint32_t>(ad);}goto L801154a;} // vldr s14, [r4, #0x34]
L801154a: {TRACE(0x801154a);{uint32_t ad=r[4]+(8);s[15]=read<uint32_t>(ad);}goto L801154e;} // vldr s15, [r4, #8]
L801154e: {TRACE(0x801154e);{uint32_t ad=r[4]+(40);write<uint32_t>(ad,s[0]);}goto L8011552;} // vstr s0, [r4, #0x28]
L8011552: {TRACE(0x8011552);f[0]=(f[14]/f[15]);goto L8011556;} // vdiv.f32 s0, s14, s15
L8011556: {TRACE(0x8011556);f[0]=-f[0];goto L801155a;} // vneg.f32 s0, s0
L801155a: {TRACE(0x801155a);r[14]=0x801155fu; goto L8011e1c;} // bl #0x8011e1c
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
L801158a: {TRACE(0x801158a);r[14]=0x801158fu; goto L8011e1c;} // bl #0x8011e1c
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
L80115c8: {TRACE(0x80115c8);r[4]=read<uint32_t>(r[13]+0);r[15]=read<uint32_t>(r[13]+4);r[13]+=8;entry=r[15];goto dispatch;} // pop {r4, pc}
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
L801161e: {TRACE(0x801161e);entry=r[14]; goto dispatch;} // bx lr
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
L80116a2: {TRACE(0x80116a2);entry=r[14]; goto dispatch;} // bx lr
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
L80116ce: {TRACE(0x80116ce);entry=r[14]; goto dispatch;} // bx lr
L80116dc: {TRACE(0x80116dc);r[3] = nz(0u);goto L80116de;} // movs r3, #0
L80116de: {TRACE(0x80116de);r[1] = 1065353216u;goto L80116e2;} // mov.w r1, #0x3f800000
L80116e2: {TRACE(0x80116e2);r[2] = nz(0u);goto L80116e4;} // movs r2, #0
L80116e4: {TRACE(0x80116e4);{uint32_t ad=r[0]+(4);write<uint32_t>(ad,r[1]);}goto L80116e6;} // str r1, [r0, #4]
L80116e6: {TRACE(0x80116e6);{uint32_t ad=r[0]+(8);write<uint32_t>(ad,r[3]);}goto L80116e8;} // str r3, [r0, #8]
L80116e8: {TRACE(0x80116e8);{uint32_t ad=r[0]+(16);write<uint32_t>(ad,r[3]);}goto L80116ea;} // str r3, [r0, #0x10]
L80116ea: {TRACE(0x80116ea);{uint32_t ad=r[0]+(20);write<uint32_t>(ad,r[3]);}goto L80116ec;} // str r3, [r0, #0x14]
L80116ec: {TRACE(0x80116ec);{uint32_t ad=r[0]+(24);write<uint32_t>(ad,r[2]);write<uint32_t>(ad+4,r[2]);}goto L80116f0;} // strd r2, r2, [r0, #0x18]
L80116f0: {TRACE(0x80116f0);entry=r[14]; goto dispatch;} // bx lr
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
L8011718: {TRACE(0x8011718);if(!c) goto L801173a;goto L801171a;} // blo #0x801173a
L801171a: {TRACE(0x801171a);{uint32_t ad=r[0]+(16);s[0]=read<uint32_t>(ad);}goto L801171e;} // vldr s0, [r0, #0x10]
L801171e: {TRACE(0x801171e);s[0]=cvts((f[0]*65536.0));goto L8011722;} // vcvt.s32.f32 s0, s0, #0x10
L8011722: {TRACE(0x8011722);{uint32_t ad=r[0]+(12);r[2]=read<uint32_t>(ad);}goto L8011724;} // ldr r2, [r0, #0xc]
L8011724: {TRACE(0x8011724);r[3]=s[0];goto L8011728;} // vmov r3, s0
L8011728: {TRACE(0x8011728);if((r[2])!=0)c=(r[2]<=32)?((r[3]>>((r[2])-1))&1):(r[3]>>31);r[3] = nz(asr(r[3],r[2]));goto L801172a;} // asrs r3, r2
L801172a: {TRACE(0x801172a);if((r[2])!=0)c=(r[2]<=32)?((r[3]>>(32-(r[2])))&1):false;r[3] = nz(lsl(r[3],r[2]));goto L801172c;} // lsls r3, r2
L801172c: {TRACE(0x801172c);s[0]=r[3];goto L8011730;} // vmov s0, r3
L8011730: {TRACE(0x8011730);f[0]=float((int32_t(s[0])/65536.0));goto L8011734;} // vcvt.f32.s32 s0, s0, #0x10
L8011734: {TRACE(0x8011734);{uint32_t ad=r[0]+(20);write<uint32_t>(ad,s[0]);}goto L8011738;} // vstr s0, [r0, #0x14]
L8011738: {TRACE(0x8011738);entry=r[14]; goto dispatch;} // bx lr
L801173a: {TRACE(0x801173a);r[3] = nz(0u);goto L801173c;} // movs r3, #0
L801173c: {TRACE(0x801173c);{uint32_t ad=r[0]+(16);write<uint32_t>(ad,s[0]);}goto L8011740;} // vstr s0, [r0, #0x10]
L8011740: {TRACE(0x8011740);{uint32_t ad=r[0]+(24);write<uint32_t>(ad,r[3]);}goto L8011742;} // str r3, [r0, #0x18]
L8011742: {TRACE(0x8011742);goto L801171e;} // b #0x801171e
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
L801176a: {TRACE(0x801176a);entry=r[14]; goto dispatch;} // bx lr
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
L801178e: {TRACE(0x801178e);entry=r[14]; goto dispatch;} // bx lr
L8011794: {if(cachedFilterStep()){entry=r[14]; goto dispatch;}TRACE(0x8011794);{uint32_t ad=r[0]+(36);s[10]=read<uint32_t>(ad);}goto L8011798;} // vldr s10, [r0, #0x24]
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
L8011808: {TRACE(0x8011808);entry=r[14]; goto dispatch;} // bx lr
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
L8011874: {TRACE(0x8011874);entry=r[14]; goto dispatch;} // bx lr
L801187c: {TRACE(0x801187c);{uint32_t ad=r[0]+(4);s[13]=read<uint32_t>(ad);}goto L8011880;} // vldr s13, [r0, #4]
L8011880: {TRACE(0x8011880);{uint32_t ad=r[0]+(20);s[0]=read<uint32_t>(ad);}goto L8011884;} // vldr s0, [r0, #0x14]
L8011884: {TRACE(0x8011884);{uint32_t ad=r[1];s[15]=read<uint32_t>(ad);}goto L8011888;} // vldr s15, [r1]
L8011888: {TRACE(0x8011888);f[0]=(f[0]*f[13]);goto L801188c;} // vmul.f32 s0, s0, s13
L801188c: {TRACE(0x801188c);{uint32_t ad=r[0]+(16);s[14]=read<uint32_t>(ad);}goto L8011890;} // vldr s14, [r0, #0x10]
L8011890: {TRACE(0x8011890);f[0]=surfaceFma(f[14],f[15],f[0]);goto L8011894;} // vfma.f32 s0, s14, s15
L8011894: {TRACE(0x8011894);{uint32_t ad=r[0]+(4);write<uint32_t>(ad,s[0]);}goto L8011898;} // vstr s0, [r0, #4]
L8011898: {TRACE(0x8011898);entry=r[14]; goto dispatch;} // bx lr
L801189c: {TRACE(0x801189c);{uint32_t ad=134289568u+(96);s[14]=read<uint32_t>(ad);}goto L80118a0;} // vldr s14, [pc, #0x60]
L80118a0: {TRACE(0x80118a0);{uint32_t ad=r[0]+(12);s[15]=read<uint32_t>(ad);}goto L80118a4;} // vldr s15, [r0, #0xc]
L80118a4: {TRACE(0x80118a4);{uint32_t ad=r[0]+(24);s[0]=read<uint32_t>(ad);}goto L80118a8;} // vldr s0, [r0, #0x18]
L80118a8: {TRACE(0x80118a8);f[15]=(f[15]*f[14]);goto L80118ac;} // vmul.f32 s15, s15, s14
L80118ac: {TRACE(0x80118ac);r[13]-=8;write<uint32_t>(r[13]+0,r[4]);write<uint32_t>(r[13]+4,r[14]);goto L80118ae;} // push {r4, lr}
L80118ae: {TRACE(0x80118ae);f[0]=(f[15]/f[0]);goto L80118b2;} // vdiv.f32 s0, s15, s0
L80118b2: {TRACE(0x80118b2);r[4] = r[0];goto L80118b4;} // mov r4, r0
L80118b4: {TRACE(0x80118b4);r[13]-=8;write<uint64_t>(r[13]+0,q[8]);goto L80118b8;} // vpush {d8}
L80118b8: {TRACE(0x80118b8);r[14]=0x80118bdu; if(useSurfaceFastCos(s[0])){f[0]=surfaceFastCos(f[0]);goto L80118bc;}goto L8011bc0;} // bl #0x8011bc0
L80118bc: {TRACE(0x80118bc);f[15]=2.0f;goto L80118c0;} // vmov.f32 s15, #2.000000e+00
L80118c0: {TRACE(0x80118c0);f[14]=-1.0f;goto L80118c4;} // vmov.f32 s14, #-1.000000e+00
L80118c4: {TRACE(0x80118c4);f[16]=(f[15]-f[0]);goto L80118c8;} // vsub.f32 s16, s15, s0
L80118c8: {TRACE(0x80118c8);f[14]=surfaceFma(f[16],f[16],f[14]);goto L80118cc;} // vfma.f32 s14, s16, s16
L80118cc: {TRACE(0x80118cc);cmpfp(f[14],0u);goto L80118d0;} // vcmp.f32 s14, #0
L80118d0: {TRACE(0x80118d0);n=fn;z=fz;c=fc;v=fv;goto L80118d4;} // vmrs apsr_nzcv, fpscr
L80118d4: {TRACE(0x80118d4);if(n) goto L80118f4;goto L80118d6;} // bmi #0x80118f4
L80118d6: {TRACE(0x80118d6);f[0]=surfaceResonatorSqrt(f[14]);goto L80118da;} // vsqrt.f32 s0, s14
L80118da: {TRACE(0x80118da);f[16]=(f[16]-f[0]);goto L80118de;} // vsub.f32 s16, s16, s0
L80118de: {TRACE(0x80118de);f[15]=1.0f;goto L80118e2;} // vmov.f32 s15, #1.000000e+00
L80118e2: {TRACE(0x80118e2);{uint32_t ad=r[4]+(20);write<uint32_t>(ad,s[16]);}goto L80118e6;} // vstr s16, [r4, #0x14]
L80118e6: {TRACE(0x80118e6);f[15]=(f[15]-f[16]);goto L80118ea;} // vsub.f32 s15, s15, s16
L80118ea: {TRACE(0x80118ea);q[8]=read<uint64_t>(r[13]+0);r[13]+=8;goto L80118ee;} // vpop {d8}
L80118ee: {TRACE(0x80118ee);{uint32_t ad=r[4]+(16);write<uint32_t>(ad,s[15]);}goto L80118f2;} // vstr s15, [r4, #0x10]
L80118f2: {TRACE(0x80118f2);r[4]=read<uint32_t>(r[13]+0);r[15]=read<uint32_t>(r[13]+4);r[13]+=8;entry=r[15];goto dispatch;} // pop {r4, pc}
L80118f4: {TRACE(0x80118f4);f[0]=f[14];goto L80118f8;} // vmov.f32 s0, s14
L80118f8: {TRACE(0x80118f8);r[14]=0x80118fdu; goto L8012334;} // bl #0x8012334
L80118fc: {TRACE(0x80118fc);goto L80118da;} // b #0x80118da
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
L8011972: {TRACE(0x8011972);r[14]=0x8011977u; goto L80127f8;} // bl #0x80127f8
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
L80119c8: {TRACE(0x80119c8);r[3]=read<uint32_t>(r[13]+0);r[4]=read<uint32_t>(r[13]+4);r[5]=read<uint32_t>(r[13]+8);r[6]=read<uint32_t>(r[13]+12);r[7]=read<uint32_t>(r[13]+16);r[15]=read<uint32_t>(r[13]+20);r[13]+=24;entry=r[15];goto dispatch;} // pop {r3, r4, r5, r6, r7, pc}
L80119e0: {TRACE(0x80119e0);{uint32_t ad=r[1];s[15]=read<uint32_t>(ad);}goto L80119e4;} // vldr s15, [r1]
L80119e4: {TRACE(0x80119e4);cmpfp(f[15],0u);goto L80119e8;} // vcmp.f32 s15, #0
L80119e8: {TRACE(0x80119e8);r[13]-=16;write<uint32_t>(r[13]+0,r[4]);write<uint32_t>(r[13]+4,r[5]);write<uint32_t>(r[13]+8,r[6]);write<uint32_t>(r[13]+12,r[14]);goto L80119ea;} // push {r4, r5, r6, lr}
L80119ea: {TRACE(0x80119ea);n=fn;z=fz;c=fc;v=fv;goto L80119ee;} // vmrs apsr_nzcv, fpscr
L80119ee: {TRACE(0x80119ee);r[4] = r[0];goto L80119f0;} // mov r4, r0
L80119f0: {TRACE(0x80119f0);r[13]-=16;write<uint64_t>(r[13]+0,q[8]);write<uint64_t>(r[13]+8,q[9]);goto L80119f4;} // vpush {d8, d9}
L80119f4: {TRACE(0x80119f4);if(!z) goto L8011ad0;goto L80119f6;} // bne #0x8011ad0
L80119f6: {TRACE(0x80119f6);{uint32_t ad=r[0]+(44);r[3]=read<uint8_t>(ad);}goto L80119fa;} // ldrb.w r3, [r0, #0x2c]
L80119fa: {TRACE(0x80119fa);sub(r[3],0u);goto L80119fc;} // cmp r3, #0
L80119fc: {TRACE(0x80119fc);if(!z) goto L8011ac6;goto L80119fe;} // bne #0x8011ac6
L80119fe: {TRACE(0x80119fe);{uint32_t ad=r[4]+(36);r[3]=read<uint32_t>(ad);}goto L8011a00;} // ldr r3, [r4, #0x24]
L8011a00: {TRACE(0x8011a00);{uint32_t ad=r[4]+(48);r[1]=read<uint32_t>(ad);}goto L8011a02;} // ldr r1, [r4, #0x30]
L8011a02: {TRACE(0x8011a02);sub(r[1],0u);goto L8011a04;} // cmp r1, #0
L8011a04: {TRACE(0x8011a04);if(z) goto L8011aa6;goto L8011a06;} // beq #0x8011aa6
L8011a06: {TRACE(0x8011a06);sub(r[1],1u);goto L8011a08;} // cmp r1, #1
L8011a08: {TRACE(0x8011a08);if(z) goto L8011a94;goto L8011a0a;} // beq #0x8011a94
L8011a0a: {TRACE(0x8011a0a);f[14]=0.5f;goto L8011a0e;} // vmov.f32 s14, #5.000000e-01
L8011a0e: {TRACE(0x8011a0e);{uint32_t ad=r[4]+(24);r[0]=read<uint32_t>(ad);}goto L8011a10;} // ldr r0, [r4, #0x18]
L8011a10: {TRACE(0x8011a10);{uint32_t ad=r[4]+(20);s[13]=read<uint32_t>(ad);}goto L8011a14;} // vldr s13, [r4, #0x14]
L8011a14: {TRACE(0x8011a14);if((8u)!=0)c=(8u<=32)?((r[0]>>((8u)-1))&1):(r[0]>>31);r[5] = nz(asr(r[0],8u));goto L8011a16;} // asrs r5, r0, #8
L8011a16: {TRACE(0x8011a16);{uint32_t ad=r[4]+(4);s[15]=read<uint32_t>(ad);}goto L8011a1a;} // vldr s15, [r4, #4]
L8011a1a: {TRACE(0x8011a1a);{uint32_t ad=r[4]+(28);r[2]=read<uint32_t>(ad);}goto L8011a1c;} // ldr r2, [r4, #0x1c]
L8011a1c: {TRACE(0x8011a1c);r[5] = (r[3]+lsl(r[5],2));goto L8011a20;} // add.w r5, r3, r5, lsl #2
L8011a20: {TRACE(0x8011a20);f[15]=(f[15]*f[13]);goto L8011a24;} // vmul.f32 s15, s15, s13
L8011a24: {TRACE(0x8011a24);{uint32_t ad=r[4];s[11]=read<uint32_t>(ad);}goto L8011a28;} // vldr s11, [r4]
L8011a28: {TRACE(0x8011a28);{uint32_t ad=r[5];s[0]=read<uint32_t>(ad);}goto L8011a2c;} // vldr s0, [r5]
L8011a2c: {TRACE(0x8011a2c);{uint32_t ad=r[5]+(4);s[12]=read<uint32_t>(ad);}goto L8011a30;} // vldr s12, [r5, #4]
L8011a30: {TRACE(0x8011a30);r[5] = uint32_t(uint8_t(r[0]));goto L8011a32;} // uxtb r5, r0
L8011a32: {TRACE(0x8011a32);s[15]=cvts(f[15]);goto L8011a36;} // vcvt.s32.f32 s15, s15
L8011a36: {TRACE(0x8011a36);s[13]=r[5];goto L8011a3a;} // vmov s13, r5
L8011a3a: {TRACE(0x8011a3a);f[12]=(f[12]-f[0]);goto L8011a3e;} // vsub.f32 s12, s12, s0
L8011a3e: {TRACE(0x8011a3e);f[13]=float((int32_t(s[13])/256.0));goto L8011a42;} // vcvt.f32.s32 s13, s13, #8
L8011a42: {TRACE(0x8011a42);r[5]=s[15];goto L8011a46;} // vmov r5, s15
L8011a46: {TRACE(0x8011a46);r[5] = (r[5]+r[0]);goto L8011a48;} // add r5, r0
L8011a48: {TRACE(0x8011a48);f[0]=surfaceFma(f[12],f[13],f[0]);goto L8011a4c;} // vfma.f32 s0, s12, s13
L8011a4c: {TRACE(0x8011a4c);r[0] = r[5];goto L8011a4e;} // mov r0, r5
L8011a4e: {TRACE(0x8011a4e);if((8u)!=0)c=(8u<=32)?((r[2]>>(32-(8u)))&1):false;r[5] = nz(lsl(r[2],8u));goto L8011a50;} // lsls r5, r2, #8
L8011a50: {TRACE(0x8011a50);sub(r[0],lsl(r[2],8));goto L8011a54;} // cmp.w r0, r2, lsl #8
L8011a54: {TRACE(0x8011a54);f[0]=(f[0]*f[11]);goto L8011a58;} // vmul.f32 s0, s0, s11
L8011a58: {TRACE(0x8011a58);if((n!=v)) goto L8011a8c;goto L8011a5a;} // blt #0x8011a8c
L8011a5a: {TRACE(0x8011a5a);r[0] = sub(r[0],r[5]);goto L8011a5c;} // subs r0, r0, r5
L8011a5c: {TRACE(0x8011a5c);r[5] = (r[3]+lsl(r[2],2));goto L8011a60;} // add.w r5, r3, r2, lsl #2
L8011a60: {TRACE(0x8011a60);f[11]=1.0f;goto L8011a64;} // vmov.f32 s11, #1.000000e+00
L8011a64: {TRACE(0x8011a64);{uint32_t ad=r[3];s[15]=read<uint32_t>(ad);}goto L8011a68;} // vldr s15, [r3]
L8011a68: {TRACE(0x8011a68);{uint32_t ad=r[5];r[5]=read<uint32_t>(ad);}goto L8011a6a;} // ldr r5, [r5]
L8011a6a: {TRACE(0x8011a6a);{uint32_t ad=r[3];write<uint32_t>(ad,r[5]);r[3]=(r[3]+4u);}goto L8011a6e;} // str r5, [r3], #4
L8011a6e: {TRACE(0x8011a6e);if(r[1]==0) goto L8011ab8;goto L8011a70;} // cbz r1, #0x8011ab8
L8011a70: {TRACE(0x8011a70);sub(r[1],1u);goto L8011a72;} // cmp r1, #1
L8011a72: {TRACE(0x8011a72);if(!z) goto L8011a84;goto L8011a74;} // bne #0x8011a84
L8011a74: {TRACE(0x8011a74);f[13]=(f[11]-f[14]);goto L8011a78;} // vsub.f32 s13, s11, s14
L8011a78: {TRACE(0x8011a78);{uint32_t ad=r[3];s[12]=read<uint32_t>(ad);}goto L8011a7c;} // vldr s12, [r3]
L8011a7c: {TRACE(0x8011a7c);f[15]=(f[13]*f[15]);goto L8011a80;} // vmul.f32 s15, s13, s15
L8011a80: {TRACE(0x8011a80);f[15]=surfaceFma(f[12],f[14],f[15]);goto L8011a84;} // vfma.f32 s15, s12, s14
L8011a84: {TRACE(0x8011a84);r[2] = sub(r[2],1u);goto L8011a86;} // subs r2, #1
L8011a86: {TRACE(0x8011a86);write<uint32_t>(r[3]+0,s[15]);r[3]+=4;goto L8011a8a;} // vstmia r3!, {s15}
L8011a8a: {TRACE(0x8011a8a);if(!z) goto L8011a6e;goto L8011a8c;} // bne #0x8011a6e
L8011a8c: {TRACE(0x8011a8c);{uint32_t ad=r[4]+(24);write<uint32_t>(ad,r[0]);}goto L8011a8e;} // str r0, [r4, #0x18]
L8011a8e: {TRACE(0x8011a8e);q[8]=read<uint64_t>(r[13]+0);q[9]=read<uint64_t>(r[13]+8);r[13]+=16;goto L8011a92;} // vpop {d8, d9}
L8011a92: {TRACE(0x8011a92);r[4]=read<uint32_t>(r[13]+0);r[5]=read<uint32_t>(r[13]+4);r[6]=read<uint32_t>(r[13]+8);r[15]=read<uint32_t>(r[13]+12);r[13]+=16;entry=r[15];goto dispatch;} // pop {r4, r5, r6, pc}
L8011a94: {TRACE(0x8011a94);{uint32_t ad=r[4]+(12);s[13]=read<uint32_t>(ad);}goto L8011a98;} // vldr s13, [r4, #0xc]
L8011a98: {TRACE(0x8011a98);{uint32_t ad=134290076u+(196);s[15]=read<uint32_t>(ad);}goto L8011a9c;} // vldr s15, [pc, #0xc4]
L8011a9c: {TRACE(0x8011a9c);{uint32_t ad=134290080u+(196);s[14]=read<uint32_t>(ad);}goto L8011aa0;} // vldr s14, [pc, #0xc4]
L8011aa0: {TRACE(0x8011aa0);f[14]=surfaceFma(f[13],f[15],f[14]);goto L8011aa4;} // vfma.f32 s14, s13, s15
L8011aa4: {TRACE(0x8011aa4);goto L8011a0e;} // b #0x8011a0e
L8011aa6: {TRACE(0x8011aa6);{uint32_t ad=r[4]+(12);s[13]=read<uint32_t>(ad);}goto L8011aaa;} // vldr s13, [r4, #0xc]
L8011aaa: {TRACE(0x8011aaa);{uint32_t ad=134290092u+(188);s[15]=read<uint32_t>(ad);}goto L8011aae;} // vldr s15, [pc, #0xbc]
L8011aae: {TRACE(0x8011aae);{uint32_t ad=134290096u+(188);s[14]=read<uint32_t>(ad);}goto L8011ab2;} // vldr s14, [pc, #0xbc]
L8011ab2: {TRACE(0x8011ab2);f[14]=surfaceFma(f[13],f[15],f[14]);goto L8011ab6;} // vfma.f32 s14, s13, s15
L8011ab6: {TRACE(0x8011ab6);goto L8011a0e;} // b #0x8011a0e
L8011ab8: {TRACE(0x8011ab8);{uint32_t ad=r[3];s[13]=read<uint32_t>(ad);}goto L8011abc;} // vldr s13, [r3]
L8011abc: {TRACE(0x8011abc);f[15]=(f[15]+f[13]);goto L8011ac0;} // vadd.f32 s15, s15, s13
L8011ac0: {TRACE(0x8011ac0);f[15]=(f[15]*f[14]);goto L8011ac4;} // vmul.f32 s15, s15, s14
L8011ac4: {TRACE(0x8011ac4);goto L8011a84;} // b #0x8011a84
L8011ac6: {TRACE(0x8011ac6);q[8]=read<uint64_t>(r[13]+0);q[9]=read<uint64_t>(r[13]+8);r[13]+=16;goto L8011aca;} // vpop {d8, d9}
L8011aca: {TRACE(0x8011aca);{uint32_t ad=134290124u+(164);s[0]=read<uint32_t>(ad);}goto L8011ace;} // vldr s0, [pc, #0xa4]
L8011ace: {TRACE(0x8011ace);r[4]=read<uint32_t>(r[13]+0);r[5]=read<uint32_t>(r[13]+4);r[6]=read<uint32_t>(r[13]+8);r[15]=read<uint32_t>(r[13]+12);r[13]+=16;entry=r[15];goto dispatch;} // pop {r4, r5, r6, pc}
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
L8011b30: {TRACE(0x8011b30);f[17]=-1.0f;goto L8011b34;} // vmov.f32 s17, #-1.000000e+00
L8011b34: {TRACE(0x8011b34);r[14]=0x8011b39u; goto L80127f8;} // bl #0x80127f8
L8011b38: {TRACE(0x8011b38);s[15]=r[0];goto L8011b3c;} // vmov s15, r0
L8011b3c: {TRACE(0x8011b3c);f[14]=f[17];goto L8011b40;} // vmov.f32 s14, s17
L8011b40: {TRACE(0x8011b40);r[5] = sub(r[5],1u);goto L8011b42;} // subs r5, #1
L8011b42: {TRACE(0x8011b42);f[15]=float(int32_t(s[15]));goto L8011b46;} // vcvt.f32.s32 s15, s15
L8011b46: {TRACE(0x8011b46);f[15]=(f[15]*f[16]);goto L8011b4a;} // vmul.f32 s15, s15, s16
L8011b4a: {TRACE(0x8011b4a);f[14]=surfaceFma(f[15],f[18],f[14]);goto L8011b4e;} // vfma.f32 s14, s15, s18
L8011b4e: {TRACE(0x8011b4e);write<uint32_t>(r[6]+0,s[14]);r[6]+=4;goto L8011b52;} // vstmia r6!, {s14}
L8011b52: {TRACE(0x8011b52);if(!z) goto L8011b34;goto L8011b54;} // bne #0x8011b34
L8011b54: {TRACE(0x8011b54);{uint32_t ad=r[4]+(44);r[3]=read<uint8_t>(ad);}goto L8011b58;} // ldrb.w r3, [r4, #0x2c]
L8011b58: {TRACE(0x8011b58);{uint32_t ad=r[4]+(24);write<uint32_t>(ad,r[5]);}goto L8011b5a;} // str r5, [r4, #0x18]
L8011b5a: {TRACE(0x8011b5a);goto L80119fa;} // b #0x80119fa
L8011b5c: {TRACE(0x8011b5c);{uint32_t ad=r[0]+(24);write<uint32_t>(ad,r[5]);}goto L8011b5e;} // str r5, [r0, #0x18]
L8011b5e: {TRACE(0x8011b5e);goto L8011a00;} // b #0x8011a00
L8011b84: {TRACE(0x8011b84);r[3] = nz(0u);goto L8011b86;} // movs r3, #0
L8011b86: {TRACE(0x8011b86);{uint32_t ad=134290312u+(8);r[2]=read<uint32_t>(ad);}goto L8011b88;} // ldr r2, [pc, #8]
L8011b88: {TRACE(0x8011b88);{uint32_t ad=r[0]+(4);write<uint32_t>(ad,r[3]);}goto L8011b8a;} // str r3, [r0, #4]
L8011b8a: {TRACE(0x8011b8a);{uint32_t ad=r[0];write<uint32_t>(ad,r[3]);}goto L8011b8c;} // str r3, [r0]
L8011b8c: {TRACE(0x8011b8c);{uint32_t ad=r[0]+(8);write<uint32_t>(ad,r[2]);}goto L8011b8e;} // str r2, [r0, #8]
L8011b8e: {TRACE(0x8011b8e);entry=r[14]; goto dispatch;} // bx lr
L8011b94: {TRACE(0x8011b94);{uint32_t ad=r[0];s[13]=read<uint32_t>(ad);}goto L8011b98;} // vldr s13, [r0]
L8011b98: {TRACE(0x8011b98);{uint32_t ad=r[0];write<uint32_t>(ad,s[0]);}goto L8011b9c;} // vstr s0, [r0]
L8011b9c: {TRACE(0x8011b9c);f[0]=(f[0]-f[13]);goto L8011ba0;} // vsub.f32 s0, s0, s13
L8011ba0: {TRACE(0x8011ba0);{uint32_t ad=r[0]+(4);s[15]=read<uint32_t>(ad);}goto L8011ba4;} // vldr s15, [r0, #4]
L8011ba4: {TRACE(0x8011ba4);{uint32_t ad=r[0]+(8);s[14]=read<uint32_t>(ad);}goto L8011ba8;} // vldr s14, [r0, #8]
L8011ba8: {TRACE(0x8011ba8);f[0]=surfaceFma(f[14],f[15],f[0]);goto L8011bac;} // vfma.f32 s0, s14, s15
L8011bac: {TRACE(0x8011bac);{uint32_t ad=r[0]+(4);write<uint32_t>(ad,s[0]);}goto L8011bb0;} // vstr s0, [r0, #4]
L8011bb0: {TRACE(0x8011bb0);entry=r[14]; goto dispatch;} // bx lr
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
L8011c10: {TRACE(0x8011c10);r[3]=read<uint32_t>(r[13]+0);r[4]=read<uint32_t>(r[13]+4);r[5]=read<uint32_t>(r[13]+8);r[15]=read<uint32_t>(r[13]+12);r[13]+=16;entry=r[15];goto dispatch;} // pop {r3, r4, r5, pc}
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
L8011c8a: {TRACE(0x8011c8a);r[3]=read<uint32_t>(r[13]+0);r[4]=read<uint32_t>(r[13]+4);r[5]=read<uint32_t>(r[13]+8);r[15]=read<uint32_t>(r[13]+12);r[13]+=16;entry=r[15];goto dispatch;} // pop {r3, r4, r5, pc}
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
L8011cbc: {TRACE(0x8011cbc);r[3]=read<uint32_t>(r[13]+0);r[4]=read<uint32_t>(r[13]+4);r[5]=read<uint32_t>(r[13]+8);r[15]=read<uint32_t>(r[13]+12);r[13]+=16;entry=r[15];goto dispatch;} // pop {r3, r4, r5, pc}
L8011cbe: {TRACE(0x8011cbe);f[0]=1.0f;goto L8011cc2;} // vmov.f32 s0, #1.000000e+00
L8011cc2: {TRACE(0x8011cc2);r[3]=read<uint32_t>(r[13]+0);r[4]=read<uint32_t>(r[13]+4);r[5]=read<uint32_t>(r[13]+8);r[15]=read<uint32_t>(r[13]+12);r[13]+=16;entry=r[15];goto dispatch;} // pop {r3, r4, r5, pc}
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
L8011d02: {TRACE(0x8011d02);r[14]=0x8011d07u; goto L800069c;} // bl #0x800069c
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
L8011d86: {TRACE(0x8011d86);r[14]=0x8011d8bu; goto L8012744;} // bl #0x8012744
L8011d8a: {TRACE(0x8011d8a);{uint32_t ad=r[13]+(4);s[0]=read<uint32_t>(ad);}goto L8011d8e;} // vldr s0, [sp, #4]
L8011d8e: {TRACE(0x8011d8e);{uint32_t ad=r[0];write<uint32_t>(ad,r[4]);}goto L8011d90;} // str r4, [r0]
L8011d90: {TRACE(0x8011d90);r[13] = (r[13]+8u);goto L8011d92;} // add sp, #8
L8011d92: {TRACE(0x8011d92);r[4]=read<uint32_t>(r[13]+0);r[15]=read<uint32_t>(r[13]+4);r[13]+=8;entry=r[15];goto dispatch;} // pop {r4, pc}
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
L8011e00: {TRACE(0x8011e00);cmpfp(f[0],f[0]);goto L8011e04;} // vcmp.f32 s0, s0
L8011e04: {TRACE(0x8011e04);f[14]=(f[15]/f[15]);goto L8011e08;} // vdiv.f32 s14, s15, s15
L8011e08: {TRACE(0x8011e08);n=fn;z=fz;c=fc;v=fv;goto L8011e0c;} // vmrs apsr_nzcv, fpscr
L8011e0c: {TRACE(0x8011e0c);f[0]=f[14];goto L8011e10;} // vmov.f32 s0, s14
L8011e10: {TRACE(0x8011e10);if(v) goto L8011e18;goto L8011e12;} // bvs #0x8011e18
L8011e12: {TRACE(0x8011e12);r[0] = nz(33u);goto L8011e14;} // movs r0, #0x21
L8011e14: {TRACE(0x8011e14);goto L8011d7c;} // b.w #0x8011d7c
L8011e18: {TRACE(0x8011e18);entry=r[14]; goto dispatch;} // bx lr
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
L8011e94: {TRACE(0x8011e94);entry=r[14]; goto dispatch;} // bx lr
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
L8011ece: {TRACE(0x8011ece);goto L8011dc0;} // b.w #0x8011dc0
L8011ed2: {TRACE(0x8011ed2);r[0] = nz(0u);goto L8011ed4;} // movs r0, #0
L8011ed4: {TRACE(0x8011ed4);goto L8011dcc;} // b.w #0x8011dcc
L8011ed8: {TRACE(0x8011ed8);f[0]=(f[0]+f[0]);goto L8011edc;} // vadd.f32 s0, s0, s0
L8011edc: {TRACE(0x8011edc);entry=r[14]; goto dispatch;} // bx lr
L8011ede: {TRACE(0x8011ede);{uint32_t ad=134291168u+(28);s[0]=read<uint32_t>(ad);}goto L8011ee2;} // vldr s0, [pc, #0x1c]
L8011ee2: {TRACE(0x8011ee2);entry=r[14]; goto dispatch;} // bx lr
L8011ee4: {TRACE(0x8011ee4);r[0] = nz(0u);goto L8011ee6;} // movs r0, #0
L8011ee6: {TRACE(0x8011ee6);goto L8011db4;} // b.w #0x8011db4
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
L8012252: {TRACE(0x8012252);r[4]=read<uint32_t>(r[13]+0);r[15]=read<uint32_t>(r[13]+4);r[13]+=8;entry=r[15];goto dispatch;} // pop {r4, pc}
L8012254: {TRACE(0x8012254);{uint32_t ad=134292056u+(132);r[2]=read<uint32_t>(ad);}goto L8012256;} // ldr r2, [pc, #0x84]
L8012256: {TRACE(0x8012256);sub(r[3],r[2]);goto L8012258;} // cmp r3, r2
L8012258: {TRACE(0x8012258);if((z||n!=v)) goto L801226a;goto L801225a;} // ble #0x801226a
L801225a: {TRACE(0x801225a);f[0]=1.0f;goto L801225e;} // vmov.f32 s0, #1.000000e+00
L801225e: {TRACE(0x801225e);sub(r[4],0u);goto L8012260;} // cmp r4, #0
L8012260: {TRACE(0x8012260);goto L8012262;} // it lt
L8012262: {if((n!=v)){TRACE(0x8012262);f[0]=-f[0];}goto L8012266;} // vneg.f32 s0, s0
L8012266: {TRACE(0x8012266);r[13] = (r[13]+8u);goto L8012268;} // add sp, #8
L8012268: {TRACE(0x8012268);r[4]=read<uint32_t>(r[13]+0);r[15]=read<uint32_t>(r[13]+4);r[13]+=8;entry=r[15];goto dispatch;} // pop {r4, pc}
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
L80122a6: {TRACE(0x80122a6);r[4]=read<uint32_t>(r[13]+0);r[15]=read<uint32_t>(r[13]+4);r[13]+=8;entry=r[15];goto dispatch;} // pop {r4, pc}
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
L80122e0: {TRACE(0x80122e0);r[13]-=8;write<uint32_t>(r[13]+0,r[3]);write<uint32_t>(r[13]+4,r[14]);goto L80122e2;} // push {r3, lr}
L80122e2: {TRACE(0x80122e2);r[13]-=8;write<uint64_t>(r[13]+0,q[8]);goto L80122e6;} // vpush {d8}
L80122e6: {TRACE(0x80122e6);f[17]=f[0];goto L80122ea;} // vmov.f32 s17, s0
L80122ea: {TRACE(0x80122ea);f[16]=f[1];goto L80122ee;} // vmov.f32 s16, s1
L80122ee: {TRACE(0x80122ee);r[14]=0x80122f3u; goto L8012384;} // bl #0x8012384
L80122f2: {TRACE(0x80122f2);{uint32_t ad=134292212u+(56);r[3]=read<uint32_t>(ad);}goto L80122f4;} // ldr r3, [pc, #0x38]
L80122f4: {TRACE(0x80122f4);{uint32_t ad=r[3];r[3]=read<int8_t>(ad);}goto L80122f8;} // ldrsb.w r3, [r3]
L80122f8: {TRACE(0x80122f8);r[3] = add(r[3],1u);goto L80122fa;} // adds r3, #1
L80122fa: {TRACE(0x80122fa);if(z) goto L8012314;goto L80122fc;} // beq #0x8012314
L80122fc: {TRACE(0x80122fc);cmpfp(f[17],f[16]);goto L8012300;} // vcmp.f32 s17, s16
L8012300: {TRACE(0x8012300);n=fn;z=fz;c=fc;v=fv;goto L8012304;} // vmrs apsr_nzcv, fpscr
L8012304: {TRACE(0x8012304);if(v) goto L8012314;goto L8012306;} // bvs #0x8012314
L8012306: {TRACE(0x8012306);{uint32_t ad=134292232u+(40);s[17]=read<uint32_t>(ad);}goto L801230a;} // vldr s17, [pc, #0x28]
L801230a: {TRACE(0x801230a);cmpfp(f[16],f[17]);goto L801230e;} // vcmp.f32 s16, s17
L801230e: {TRACE(0x801230e);n=fn;z=fz;c=fc;v=fv;goto L8012312;} // vmrs apsr_nzcv, fpscr
L8012312: {TRACE(0x8012312);if(z) goto L801231a;goto L8012314;} // beq #0x801231a
L8012314: {TRACE(0x8012314);q[8]=read<uint64_t>(r[13]+0);r[13]+=8;goto L8012318;} // vpop {d8}
L8012318: {TRACE(0x8012318);r[3]=read<uint32_t>(r[13]+0);r[15]=read<uint32_t>(r[13]+4);r[13]+=8;entry=r[15];goto dispatch;} // pop {r3, pc}
L801231a: {TRACE(0x801231a);r[14]=0x801231fu; goto L8012744;} // bl #0x8012744
L801231e: {TRACE(0x801231e);f[0]=(f[17]/f[17]);goto L8012322;} // vdiv.f32 s0, s17, s17
L8012322: {TRACE(0x8012322);q[8]=read<uint64_t>(r[13]+0);r[13]+=8;goto L8012326;} // vpop {d8}
L8012326: {TRACE(0x8012326);r[3] = nz(33u);goto L8012328;} // movs r3, #0x21
L8012328: {TRACE(0x8012328);{uint32_t ad=r[0];write<uint32_t>(ad,r[3]);}goto L801232a;} // str r3, [r0]
L801232a: {TRACE(0x801232a);r[3]=read<uint32_t>(r[13]+0);r[15]=read<uint32_t>(r[13]+4);r[13]+=8;entry=r[15];goto dispatch;} // pop {r3, pc}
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
L8012368: {TRACE(0x8012368);r[3]=read<uint32_t>(r[13]+0);r[15]=read<uint32_t>(r[13]+4);r[13]+=8;entry=r[15];goto dispatch;} // pop {r3, pc}
L801236a: {TRACE(0x801236a);r[14]=0x801236fu; goto L8012744;} // bl #0x8012744
L801236e: {TRACE(0x801236e);f[0]=(f[17]/f[17]);goto L8012372;} // vdiv.f32 s0, s17, s17
L8012372: {TRACE(0x8012372);q[8]=read<uint64_t>(r[13]+0);r[13]+=8;goto L8012376;} // vpop {d8}
L8012376: {TRACE(0x8012376);r[3] = nz(33u);goto L8012378;} // movs r3, #0x21
L8012378: {TRACE(0x8012378);{uint32_t ad=r[0];write<uint32_t>(ad,r[3]);}goto L801237a;} // str r3, [r0]
L801237a: {TRACE(0x801237a);r[3]=read<uint32_t>(r[13]+0);r[15]=read<uint32_t>(r[13]+4);r[13]+=8;entry=r[15];goto dispatch;} // pop {r3, pc}
L8012384: {TRACE(0x8012384);r[13]-=12;write<uint32_t>(r[13]+0,r[4]);write<uint32_t>(r[13]+4,r[5]);write<uint32_t>(r[13]+8,r[14]);goto L8012386;} // push {r4, r5, lr}
L8012386: {TRACE(0x8012386);r[13] = (r[13]-12u);goto L8012388;} // sub sp, #0xc
L8012388: {TRACE(0x8012388);{uint32_t ad=r[13]+(4);write<uint32_t>(ad,s[1]);}goto L801238c;} // vstr s1, [sp, #4]
L801238c: {TRACE(0x801238c);{uint32_t ad=r[13]+(4);r[5]=read<uint32_t>(ad);}goto L801238e;} // ldr r5, [sp, #4]
L801238e: {TRACE(0x801238e);r[0] = nz((r[5]&~2147483648u));goto L8012392;} // bics r0, r5, #0x80000000
L8012392: {TRACE(0x8012392);if(z) goto L8012418;goto L8012394;} // beq #0x8012418
L8012394: {TRACE(0x8012394);r[14]=s[0];goto L8012398;} // vmov lr, s0
L8012398: {TRACE(0x8012398);r[3] = (r[14]&~2147483648u);goto L801239c;} // bic r3, lr, #0x80000000
L801239c: {TRACE(0x801239c);sub(r[3],2139095040u);goto L80123a0;} // cmp.w r3, #0x7f800000
L80123a0: {TRACE(0x80123a0);if(n==v) goto L8012418;goto L80123a2;} // bge #0x8012418
L80123a2: {TRACE(0x80123a2);sub(r[0],2139095040u);goto L80123a6;} // cmp.w r0, #0x7f800000
L80123a6: {TRACE(0x80123a6);if((!z&&n==v)) goto L8012418;goto L80123a8;} // bgt #0x8012418
L80123a8: {TRACE(0x80123a8);sub(r[3],r[0]);goto L80123aa;} // cmp r3, r0
L80123aa: {TRACE(0x80123aa);if((n!=v)) goto L8012424;goto L80123ac;} // blt #0x8012424
L80123ac: {TRACE(0x80123ac);r[4] = (r[14]&2147483648u);goto L80123b0;} // and r4, lr, #0x80000000
L80123b0: {TRACE(0x80123b0);if(z) goto L8012428;goto L80123b2;} // beq #0x8012428
L80123b2: {TRACE(0x80123b2);nz((r[14]&2139095040u));goto L80123b6;} // tst.w lr, #0x7f800000
L80123b6: {TRACE(0x80123b6);if(!z) goto L8012466;goto L80123b8;} // bne #0x8012466
L80123b8: {TRACE(0x80123b8);if((8u)!=0)c=(8u<=32)?((r[3]>>(32-(8u)))&1):false;r[1] = nz(lsl(r[3],8u));goto L80123ba;} // lsls r1, r3, #8
L80123ba: {TRACE(0x80123ba);sub(r[1],0u);goto L80123bc;} // cmp r1, #0
L80123bc: {TRACE(0x80123bc);r[2] = ~125u;goto L80123c0;} // mvn r2, #0x7d
L80123c0: {TRACE(0x80123c0);if((z||n!=v)) goto L80123cc;goto L80123c2;} // ble #0x80123cc
L80123c2: {TRACE(0x80123c2);if((1u)!=0)c=(1u<=32)?((r[1]>>(32-(1u)))&1):false;r[1] = nz(lsl(r[1],1u));goto L80123c4;} // lsls r1, r1, #1
L80123c4: {TRACE(0x80123c4);sub(r[1],0u);goto L80123c6;} // cmp r1, #0
L80123c6: {TRACE(0x80123c6);r[2] = (r[2]+4294967295u);goto L80123ca;} // add.w r2, r2, #-1
L80123ca: {TRACE(0x80123ca);if((!z&&n==v)) goto L80123c2;goto L80123cc;} // bgt #0x80123c2
L80123cc: {TRACE(0x80123cc);nz((r[5]&2139095040u));goto L80123d0;} // tst.w r5, #0x7f800000
L80123d0: {TRACE(0x80123d0);if(!z) goto L8012482;goto L80123d2;} // bne #0x8012482
L80123d2: {TRACE(0x80123d2);if((8u)!=0)c=(8u<=32)?((r[0]>>(32-(8u)))&1):false;r[1] = nz(lsl(r[0],8u));goto L80123d4;} // lsls r1, r0, #8
L80123d4: {TRACE(0x80123d4);r[12] = ~125u;goto L80123d8;} // mvn ip, #0x7d
L80123d8: {TRACE(0x80123d8);if(n) goto L80123e2;goto L80123da;} // bmi #0x80123e2
L80123da: {TRACE(0x80123da);if((1u)!=0)c=(1u<=32)?((r[1]>>(32-(1u)))&1):false;r[1] = nz(lsl(r[1],1u));goto L80123dc;} // lsls r1, r1, #1
L80123dc: {TRACE(0x80123dc);r[12] = (r[12]+4294967295u);goto L80123e0;} // add.w ip, ip, #-1
L80123e0: {TRACE(0x80123e0);if(!n) goto L80123da;goto L80123e2;} // bpl #0x80123da
L80123e2: {TRACE(0x80123e2);add(r[2],126u);goto L80123e6;} // cmn.w r2, #0x7e
L80123e6: {TRACE(0x80123e6);if((n!=v)) goto L8012478;goto L80123e8;} // blt #0x8012478
L80123e8: {TRACE(0x80123e8);r[3] = (r[14]>>0u)&8388607u;goto L80123ec;} // ubfx r3, lr, #0, #0x17
L80123ec: {TRACE(0x80123ec);r[3] = (r[3]|8388608u);goto L80123f0;} // orr r3, r3, #0x800000
L80123f0: {TRACE(0x80123f0);add(r[12],126u);goto L80123f4;} // cmn.w ip, #0x7e
L80123f4: {TRACE(0x80123f4);if((n!=v)) goto L801246c;goto L80123f6;} // blt #0x801246c
L80123f6: {TRACE(0x80123f6);r[0] = (r[5]>>0u)&8388607u;goto L80123fa;} // ubfx r0, r5, #0, #0x17
L80123fa: {TRACE(0x80123fa);r[0] = (r[0]|8388608u);goto L80123fe;} // orr r0, r0, #0x800000
L80123fe: {TRACE(0x80123fe);r[2] = sub(r[2],r[12]);goto L8012402;} // subs.w r2, r2, ip
L8012402: {TRACE(0x8012402);if(!z) goto L801240e;goto L8012404;} // bne #0x801240e
L8012404: {TRACE(0x8012404);goto L8012436;} // b #0x8012436
L8012406: {TRACE(0x8012406);if(z) goto L8012428;goto L8012408;} // beq #0x8012428
L8012408: {TRACE(0x8012408);if((1u)!=0)c=(1u<=32)?((r[1]>>(32-(1u)))&1):false;r[3] = nz(lsl(r[1],1u));goto L801240a;} // lsls r3, r1, #1
L801240a: {TRACE(0x801240a);r[2] = sub(r[2],1u);goto L801240c;} // subs r2, #1
L801240c: {TRACE(0x801240c);if(z) goto L8012436;goto L801240e;} // beq #0x8012436
L801240e: {TRACE(0x801240e);r[1] = sub(r[3],r[0]);goto L8012410;} // subs r1, r3, r0
L8012410: {TRACE(0x8012410);sub(r[1],0u);goto L8012412;} // cmp r1, #0
L8012412: {TRACE(0x8012412);if(n==v) goto L8012406;goto L8012414;} // bge #0x8012406
L8012414: {TRACE(0x8012414);if((1u)!=0)c=(1u<=32)?((r[3]>>(32-(1u)))&1):false;r[3] = nz(lsl(r[3],1u));goto L8012416;} // lsls r3, r3, #1
L8012416: {TRACE(0x8012416);goto L801240a;} // b #0x801240a
L8012418: {TRACE(0x8012418);{uint32_t ad=r[13]+(4);s[15]=read<uint32_t>(ad);}goto L801241c;} // vldr s15, [sp, #4]
L801241c: {TRACE(0x801241c);f[15]=(f[0]*f[15]);goto L8012420;} // vmul.f32 s15, s0, s15
L8012420: {TRACE(0x8012420);f[0]=(f[15]/f[15]);goto L8012424;} // vdiv.f32 s0, s15, s15
L8012424: {TRACE(0x8012424);r[13] = (r[13]+12u);goto L8012426;} // add sp, #0xc
L8012426: {TRACE(0x8012426);r[4]=read<uint32_t>(r[13]+0);r[5]=read<uint32_t>(r[13]+4);r[15]=read<uint32_t>(r[13]+8);r[13]+=12;entry=r[15];goto dispatch;} // pop {r4, r5, pc}
L8012428: {TRACE(0x8012428);{uint32_t ad=134292524u+(116);r[3]=read<uint32_t>(ad);}goto L801242a;} // ldr r3, [pc, #0x74]
L801242a: {TRACE(0x801242a);r[3] = (r[3]+lsr(r[4],29));goto L801242e;} // add.w r3, r3, r4, lsr #29
L801242e: {TRACE(0x801242e);{uint32_t ad=r[3];s[0]=read<uint32_t>(ad);}goto L8012432;} // vldr s0, [r3]
L8012432: {TRACE(0x8012432);r[13] = (r[13]+12u);goto L8012434;} // add sp, #0xc
L8012434: {TRACE(0x8012434);r[4]=read<uint32_t>(r[13]+0);r[5]=read<uint32_t>(r[13]+4);r[15]=read<uint32_t>(r[13]+8);r[13]+=12;entry=r[15];goto dispatch;} // pop {r4, r5, pc}
L8012436: {TRACE(0x8012436);r[0] = sub(r[3],r[0]);goto L8012438;} // subs r0, r3, r0
L8012438: {TRACE(0x8012438);goto L801243a;} // it pl
L801243a: {if(!n){TRACE(0x801243a);r[3] = r[0];}goto L801243c;} // mov r3, r0
L801243c: {TRACE(0x801243c);if(r[3]!=0) goto L8012446;goto L801243e;} // cbnz r3, #0x8012446
L801243e: {TRACE(0x801243e);goto L8012428;} // b #0x8012428
L8012440: {TRACE(0x8012440);if((1u)!=0)c=(1u<=32)?((r[3]>>(32-(1u)))&1):false;r[3] = nz(lsl(r[3],1u));goto L8012442;} // lsls r3, r3, #1
L8012442: {TRACE(0x8012442);r[12] = (r[12]+4294967295u);goto L8012446;} // add.w ip, ip, #-1
L8012446: {TRACE(0x8012446);sub(r[3],8388608u);goto L801244a;} // cmp.w r3, #0x800000
L801244a: {TRACE(0x801244a);if((n!=v)) goto L8012440;goto L801244c;} // blt #0x8012440
L801244c: {TRACE(0x801244c);add(r[12],126u);goto L8012450;} // cmn.w ip, #0x7e
L8012450: {TRACE(0x8012450);if((n!=v)) goto L801248c;goto L8012452;} // blt #0x801248c
L8012452: {TRACE(0x8012452);r[3] = (r[3]-8388608u);goto L8012456;} // sub.w r3, r3, #0x800000
L8012456: {TRACE(0x8012456);r[12] = (r[12]+127u);goto L801245a;} // add.w ip, ip, #0x7f
L801245a: {TRACE(0x801245a);r[3] = nz((r[3]|r[4]));goto L801245c;} // orrs r3, r4
L801245c: {TRACE(0x801245c);r[3] = (r[3]|lsl(r[12],23));goto L8012460;} // orr.w r3, r3, ip, lsl #23
L8012460: {TRACE(0x8012460);s[0]=r[3];goto L8012464;} // vmov s0, r3
L8012464: {TRACE(0x8012464);goto L8012424;} // b #0x8012424
L8012466: {TRACE(0x8012466);if((23u)!=0)c=(23u<=32)?((r[3]>>((23u)-1))&1):(r[3]>>31);r[2] = nz(asr(r[3],23u));goto L8012468;} // asrs r2, r3, #0x17
L8012468: {TRACE(0x8012468);r[2] = sub(r[2],127u);goto L801246a;} // subs r2, #0x7f
L801246a: {TRACE(0x801246a);goto L80123cc;} // b #0x80123cc
L801246c: {TRACE(0x801246c);r[1] = ~125u;goto L8012470;} // mvn r1, #0x7d
L8012470: {TRACE(0x8012470);r[1] = (r[1]-r[12]);goto L8012474;} // sub.w r1, r1, ip
L8012474: {TRACE(0x8012474);if((r[1])!=0)c=(r[1]<=32)?((r[0]>>(32-(r[1])))&1):false;r[0] = nz(lsl(r[0],r[1]));goto L8012476;} // lsls r0, r1
L8012476: {TRACE(0x8012476);goto L80123fe;} // b #0x80123fe
L8012478: {TRACE(0x8012478);r[1] = ~125u;goto L801247c;} // mvn r1, #0x7d
L801247c: {TRACE(0x801247c);r[1] = sub(r[1],r[2]);goto L801247e;} // subs r1, r1, r2
L801247e: {TRACE(0x801247e);if((r[1])!=0)c=(r[1]<=32)?((r[3]>>(32-(r[1])))&1):false;r[3] = nz(lsl(r[3],r[1]));goto L8012480;} // lsls r3, r1
L8012480: {TRACE(0x8012480);goto L80123f0;} // b #0x80123f0
L8012482: {TRACE(0x8012482);r[12] = asr(r[0],23u);goto L8012486;} // asr.w ip, r0, #0x17
L8012486: {TRACE(0x8012486);r[12] = (r[12]-127u);goto L801248a;} // sub.w ip, ip, #0x7f
L801248a: {TRACE(0x801248a);goto L80123e2;} // b #0x80123e2
L801248c: {TRACE(0x801248c);r[2] = ~125u;goto L8012490;} // mvn r2, #0x7d
L8012490: {TRACE(0x8012490);r[12] = (r[2]-r[12]);goto L8012494;} // sub.w ip, r2, ip
L8012494: {TRACE(0x8012494);r[3] = asr(r[3],r[12]);goto L8012498;} // asr.w r3, r3, ip
L8012498: {TRACE(0x8012498);r[3] = nz((r[3]|r[4]));goto L801249a;} // orrs r3, r4
L801249a: {TRACE(0x801249a);s[0]=r[3];goto L801249e;} // vmov s0, r3
L801249e: {TRACE(0x801249e);goto L8012424;} // b #0x8012424
L80124a4: {TRACE(0x80124a4);f[0]=surfaceSqrt(f[0]);goto L80124a8;} // vsqrt.f32 s0, s0
L80124a8: {TRACE(0x80124a8);entry=r[14]; goto dispatch;} // bx lr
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
L80125bc: {TRACE(0x80125bc);entry=r[14]; goto dispatch;} // bx lr
L80125be: {TRACE(0x80125be);f[0]=(f[0]+f[0]);goto L80125c2;} // vadd.f32 s0, s0, s0
L80125c2: {TRACE(0x80125c2);entry=r[14]; goto dispatch;} // bx lr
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
L8012616: {TRACE(0x8012616);entry=r[14]; goto dispatch;} // bx lr
L8012618: {TRACE(0x8012618);f[15]=f[14];goto L801261c;} // vmov.f32 s15, s14
L801261c: {TRACE(0x801261c);f[15]=surfaceFma(f[0],f[13],-f[15]);goto L8012620;} // vfnms.f32 s15, s0, s13
L8012620: {TRACE(0x8012620);f[0]=(f[0]-f[15]);goto L8012624;} // vsub.f32 s0, s0, s15
L8012624: {TRACE(0x8012624);entry=r[14]; goto dispatch;} // bx lr
L8012626: {TRACE(0x8012626);{uint32_t ad=134293032u+(232);s[15]=read<uint32_t>(ad);}goto L801262a;} // vldr s15, [pc, #0xe8]
L801262a: {TRACE(0x801262a);f[15]=(f[0]+f[15]);goto L801262e;} // vadd.f32 s15, s0, s15
L801262e: {TRACE(0x801262e);f[15]=(f[15]-f[15]);goto L8012632;} // vsub.f32 s15, s15, s15
L8012632: {TRACE(0x8012632);f[0]=(f[0]-f[15]);goto L8012636;} // vsub.f32 s0, s0, s15
L8012636: {TRACE(0x8012636);entry=r[14]; goto dispatch;} // bx lr
L8012638: {TRACE(0x8012638);f[14]=-0.25f;goto L801263c;} // vmov.f32 s14, #-2.500000e-01
L801263c: {TRACE(0x801263c);cmpfp(f[0],f[14]);goto L8012640;} // vcmpe.f32 s0, s14
L8012640: {TRACE(0x8012640);n=fn;z=fz;c=fc;v=fv;goto L8012644;} // vmrs apsr_nzcv, fpscr
L8012644: {TRACE(0x8012644);if(!n) goto L80126a4;goto L8012646;} // bpl #0x80126a4
L8012646: {TRACE(0x8012646);f[6]=(f[0]+f[6]);goto L801264a;} // vadd.f32 s6, s0, s6
L801264a: {TRACE(0x801264a);f[0]=-2.0f;goto L801264e;} // vmov.f32 s0, #-2.000000e+00
L801264e: {TRACE(0x801264e);f[15]=(f[15]-f[6]);goto L8012652;} // vsub.f32 s15, s15, s6
L8012652: {TRACE(0x8012652);f[0]=(f[15]*f[0]);goto L8012656;} // vmul.f32 s0, s15, s0
L8012656: {TRACE(0x8012656);entry=r[14]; goto dispatch;} // bx lr
L8012658: {TRACE(0x8012658);f[15]=(f[0]-f[15]);goto L801265c;} // vsub.f32 s15, s0, s15
L801265c: {TRACE(0x801265c);f[0]=-0.5f;goto L8012660;} // vmov.f32 s0, #-5.000000e-01
L8012660: {TRACE(0x8012660);f[0]=surfaceFma(f[15],f[6],f[0]);goto L8012664;} // vfma.f32 s0, s15, s6
L8012664: {TRACE(0x8012664);entry=r[14]; goto dispatch;} // bx lr
L8012666: {TRACE(0x8012666);{uint32_t ad=134293096u+(172);s[13]=read<uint32_t>(ad);}goto L801266a;} // vldr s13, [pc, #0xac]
L801266a: {TRACE(0x801266a);f[14]=(f[0]+f[14]);goto L801266e;} // vadd.f32 s14, s0, s14
L801266e: {TRACE(0x801266e);r[3] = 4294967295u;goto L8012672;} // mov.w r3, #-1
L8012672: {TRACE(0x8012672);goto L8012502;} // b #0x8012502
L8012674: {TRACE(0x8012674);f[15]=-1.0f;goto L8012678;} // vmov.f32 s15, #-1.000000e+00
L8012678: {TRACE(0x8012678);sub(r[2],0u);goto L801267a;} // cmp r2, #0
L801267a: {TRACE(0x801267a);f[0]=((n==v)?f[0]:f[15]);goto L801267e;} // vselge.f32 s0, s0, s15
L801267e: {TRACE(0x801267e);entry=r[14]; goto dispatch;} // bx lr
L8012680: {TRACE(0x8012680);r[2] = (127u-r[3]);goto L8012684;} // rsb.w r2, r3, #0x7f
L8012684: {TRACE(0x8012684);if((23u)!=0)c=(23u<=32)?((r[2]>>(32-(23u)))&1):false;r[2] = nz(lsl(r[2],23u));goto L8012686;} // lsls r2, r2, #0x17
L8012686: {TRACE(0x8012686);s[14]=r[2];goto L801268a;} // vmov s14, r2
L801268a: {TRACE(0x801268a);f[15]=(f[15]+f[14]);goto L801268e;} // vadd.f32 s15, s15, s14
L801268e: {TRACE(0x801268e);f[15]=(f[0]-f[15]);goto L8012692;} // vsub.f32 s15, s0, s15
L8012692: {TRACE(0x8012692);f[0]=(f[15]+f[7]);goto L8012696;} // vadd.f32 s0, s15, s7
L8012696: {TRACE(0x8012696);r[2]=s[0];goto L801269a;} // vmov r2, s0
L801269a: {TRACE(0x801269a);r[3] = (r[2]+lsl(r[3],23));goto L801269e;} // add.w r3, r2, r3, lsl #23
L801269e: {TRACE(0x801269e);s[0]=r[3];goto L80126a2;} // vmov s0, r3
L80126a2: {TRACE(0x80126a2);entry=r[14]; goto dispatch;} // bx lr
L80126a4: {TRACE(0x80126a4);f[15]=(f[0]-f[15]);goto L80126a8;} // vsub.f32 s15, s0, s15
L80126a8: {TRACE(0x80126a8);f[14]=2.0f;goto L80126ac;} // vmov.f32 s14, #2.000000e+00
L80126ac: {TRACE(0x80126ac);f[7]=surfaceFma(f[15],f[14],f[7]);goto L80126b0;} // vfma.f32 s7, s15, s14
L80126b0: {TRACE(0x80126b0);f[0]=f[7];goto L80126b4;} // vmov.f32 s0, s7
L80126b4: {TRACE(0x80126b4);entry=r[14]; goto dispatch;} // bx lr
L80126b6: {TRACE(0x80126b6);r[0] = nz(0u);goto L80126b8;} // movs r0, #0
L80126b8: {TRACE(0x80126b8);goto L8011dcc;} // b.w #0x8011dcc
L80126bc: {TRACE(0x80126bc);f[0]=-1.0f;goto L80126c0;} // vmov.f32 s0, #-1.000000e+00
L80126c0: {TRACE(0x80126c0);entry=r[14]; goto dispatch;} // bx lr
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
L8012724: {TRACE(0x8012724);entry=r[14]; goto dispatch;} // bx lr
L8012744: {TRACE(0x8012744);{uint32_t ad=134293320u+(4);r[3]=read<uint32_t>(ad);}goto L8012746;} // ldr r3, [pc, #4]
L8012746: {TRACE(0x8012746);{uint32_t ad=r[3];r[0]=read<uint32_t>(ad);}goto L8012748;} // ldr r0, [r3]
L8012748: {TRACE(0x8012748);entry=r[14]; goto dispatch;} // bx lr
L80127e8: {TRACE(0x80127e8);r[2] = (r[2]+r[0]);goto L80127ea;} // add r2, r0
L80127ea: {TRACE(0x80127ea);r[3] = r[0];goto L80127ec;} // mov r3, r0
L80127ec: {TRACE(0x80127ec);sub(r[3],r[2]);goto L80127ee;} // cmp r3, r2
L80127ee: {TRACE(0x80127ee);if(!z) goto L80127f2;goto L80127f0;} // bne #0x80127f2
L80127f0: {TRACE(0x80127f0);entry=r[14]; goto dispatch;} // bx lr
L80127f2: {TRACE(0x80127f2);{uint32_t ad=r[3];write<uint8_t>(ad,r[1]);r[3]=(r[3]+1u);}goto L80127f6;} // strb r1, [r3], #1
L80127f6: {TRACE(0x80127f6);goto L80127ec;} // b #0x80127ec
L80127f8: {TRACE(0x80127f8);{uint32_t ad=134293500u+(88);r[3]=read<uint32_t>(ad);}goto L80127fa;} // ldr r3, [pc, #0x58]
L80127fa: {TRACE(0x80127fa);r[13]-=8;write<uint32_t>(r[13]+0,r[4]);write<uint32_t>(r[13]+4,r[14]);goto L80127fc;} // push {r4, lr}
L80127fc: {TRACE(0x80127fc);{uint32_t ad=r[3];r[4]=read<uint32_t>(ad);}goto L80127fe;} // ldr r4, [r3]
L80127fe: {TRACE(0x80127fe);{uint32_t ad=r[4]+(56);r[3]=read<uint32_t>(ad);}goto L8012800;} // ldr r3, [r4, #0x38]
L8012800: {TRACE(0x8012800);if(r[3]!=0) goto L8012830;goto L8012802;} // cbnz r3, #0x8012830
L8012802: {TRACE(0x8012802);r[0] = nz(24u);goto L8012804;} // movs r0, #0x18
L8012804: {TRACE(0x8012804);r[14]=0x8012809u; goto L80128d4;} // bl #0x80128d4
L8012808: {TRACE(0x8012808);{uint32_t ad=r[4]+(56);write<uint32_t>(ad,r[0]);}goto L801280a;} // str r0, [r4, #0x38]
L801280a: {TRACE(0x801280a);if(r[0]!=0) goto L8012818;goto L801280c;} // cbnz r0, #0x8012818
L801280c: {TRACE(0x801280c);r[2] = r[0];goto L801280e;} // mov r2, r0
L801280e: {TRACE(0x801280e);{uint32_t ad=134293520u+(72);r[3]=read<uint32_t>(ad);}goto L8012810;} // ldr r3, [pc, #0x48]
L8012810: {TRACE(0x8012810);{uint32_t ad=134293524u+(72);r[0]=read<uint32_t>(ad);}goto L8012812;} // ldr r0, [pc, #0x48]
L8012812: {TRACE(0x8012812);r[1] = nz(78u);goto L8012814;} // movs r1, #0x4e
L8012814: {TRACE(0x8012814);r[14]=0x8012819u; goto L8012874;} // bl #0x8012874
L8012818: {TRACE(0x8012818);{uint32_t ad=134293532u+(68);r[2]=read<uint32_t>(ad);}goto L801281a;} // ldr r2, [pc, #0x44]
L801281a: {TRACE(0x801281a);{uint32_t ad=134293532u+(72);r[3]=read<uint32_t>(ad);}goto L801281c;} // ldr r3, [pc, #0x48]
L801281c: {TRACE(0x801281c);{uint32_t ad=r[0];write<uint32_t>(ad,r[2]);write<uint32_t>(ad+4,r[3]);}goto L8012820;} // strd r2, r3, [r0]
L8012820: {TRACE(0x8012820);{uint32_t ad=134293540u+(68);r[3]=read<uint32_t>(ad);}goto L8012822;} // ldr r3, [pc, #0x44]
L8012822: {TRACE(0x8012822);{uint32_t ad=r[0]+(8);write<uint32_t>(ad,r[3]);}goto L8012824;} // str r3, [r0, #8]
L8012824: {TRACE(0x8012824);r[3] = nz(11u);goto L8012826;} // movs r3, #0xb
L8012826: {TRACE(0x8012826);{uint32_t ad=r[0]+(12);write<uint16_t>(ad,r[3]);}goto L8012828;} // strh r3, [r0, #0xc]
L8012828: {TRACE(0x8012828);r[2] = nz(1u);goto L801282a;} // movs r2, #1
L801282a: {TRACE(0x801282a);r[3] = nz(0u);goto L801282c;} // movs r3, #0
L801282c: {TRACE(0x801282c);{uint32_t ad=r[0]+(16);write<uint32_t>(ad,r[2]);write<uint32_t>(ad+4,r[3]);}goto L8012830;} // strd r2, r3, [r0, #0x10]
L8012830: {TRACE(0x8012830);{uint32_t ad=r[4]+(56);r[4]=read<uint32_t>(ad);}goto L8012832;} // ldr r4, [r4, #0x38]
L8012832: {TRACE(0x8012832);{uint32_t ad=134293556u+(56);r[2]=read<uint32_t>(ad);}goto L8012834;} // ldr r2, [pc, #0x38]
L8012834: {TRACE(0x8012834);{uint32_t ad=r[4]+(16);r[0]=read<uint32_t>(ad);}goto L8012836;} // ldr r0, [r4, #0x10]
L8012836: {TRACE(0x8012836);{uint32_t ad=r[4]+(20);r[3]=read<uint32_t>(ad);}goto L8012838;} // ldr r3, [r4, #0x14]
L8012838: {TRACE(0x8012838);{uint32_t ad=134293564u+(52);r[1]=read<uint32_t>(ad);}goto L801283a;} // ldr r1, [pc, #0x34]
L801283a: {TRACE(0x801283a);r[2] = nz((r[0]*r[2]));goto L801283c;} // muls r2, r0, r2
L801283c: {TRACE(0x801283c);r[2] = (r[2]+r[1]*r[3]);goto L8012840;} // mla r2, r1, r3, r2
L8012840: {TRACE(0x8012840);{uint64_t t=surfaceMulWide(r[0], r[1]);r[0]=uint32_t(t);r[1]=uint32_t(t>>32);}goto L8012844;} // umull r0, r1, r0, r1
L8012844: {TRACE(0x8012844);r[3] = add(r[0],1u);goto L8012846;} // adds r3, r0, #1
L8012846: {TRACE(0x8012846);{uint32_t aa=r[2],bb=r[1];uint64_t wide=uint64_t(aa)+bb+(c?1:0);uint32_t t=uint32_t(wide);r[0]=t;n=t>>31;z=t==0;c=wide>0xffffffffu;v=(~(aa^bb)&(aa^t))>>31;}goto L801284a;} // adc.w r0, r2, r1
L801284a: {TRACE(0x801284a);{uint32_t ad=r[4]+(16);write<uint32_t>(ad,r[3]);write<uint32_t>(ad+4,r[0]);}goto L801284e;} // strd r3, r0, [r4, #0x10]
L801284e: {TRACE(0x801284e);r[0] = (r[0]&~2147483648u);goto L8012852;} // bic r0, r0, #0x80000000
L8012852: {TRACE(0x8012852);r[4]=read<uint32_t>(r[13]+0);r[15]=read<uint32_t>(r[13]+4);r[13]+=8;entry=r[15];goto dispatch;} // pop {r4, pc}
L8012874: {TRACE(0x8012874);r[13]-=24;write<uint32_t>(r[13]+0,r[0]);write<uint32_t>(r[13]+4,r[1]);write<uint32_t>(r[13]+8,r[2]);write<uint32_t>(r[13]+12,r[3]);write<uint32_t>(r[13]+16,r[4]);write<uint32_t>(r[13]+20,r[14]);goto L8012876;} // push {r0, r1, r2, r3, r4, lr}
L8012876: {TRACE(0x8012876);r[4] = r[2];goto L8012878;} // mov r4, r2
L8012878: {TRACE(0x8012878);r[2] = r[3];goto L801287a;} // mov r2, r3
L801287a: {TRACE(0x801287a);{uint32_t ad=134293628u+(36);r[3]=read<uint32_t>(ad);}goto L801287c;} // ldr r3, [pc, #0x24]
L801287c: {TRACE(0x801287c);{uint32_t ad=r[3];r[3]=read<uint32_t>(ad);}goto L801287e;} // ldr r3, [r3]
L801287e: {TRACE(0x801287e);r[5] = r[0];goto L8012880;} // mov r5, r0
L8012880: {TRACE(0x8012880);{uint32_t ad=r[3]+(12);r[0]=read<uint32_t>(ad);}goto L8012882;} // ldr r0, [r3, #0xc]
L8012882: {TRACE(0x8012882);if(r[4]==0) goto L8012898;goto L8012884;} // cbz r4, #0x8012898
L8012884: {TRACE(0x8012884);{uint32_t ad=134293640u+(28);r[3]=read<uint32_t>(ad);}goto L8012886;} // ldr r3, [pc, #0x1c]
L8012886: {TRACE(0x8012886);{uint32_t ad=r[13];write<uint32_t>(ad,r[1]);}goto L8012888;} // str r1, [sp]
L8012888: {TRACE(0x8012888);{uint32_t ad=r[13]+(4);write<uint32_t>(ad,r[3]);write<uint32_t>(ad+4,r[4]);}goto L801288c;} // strd r3, r4, [sp, #4]
L801288c: {TRACE(0x801288c);{uint32_t ad=134293648u+(24);r[1]=read<uint32_t>(ad);}goto L801288e;} // ldr r1, [pc, #0x18]
L801288e: {TRACE(0x801288e);r[3] = r[5];goto L8012890;} // mov r3, r5
L8012890: {TRACE(0x8012890);r[14]=0x8012895u; goto L80128b0;} // bl #0x80128b0
L8012894: {TRACE(0x8012894);r[14]=0x8012899u; goto L80131ac;} // bl #0x80131ac
L8012898: {TRACE(0x8012898);{uint32_t ad=134293660u+(16);r[3]=read<uint32_t>(ad);}goto L801289a;} // ldr r3, [pc, #0x10]
L801289a: {TRACE(0x801289a);r[4] = r[3];goto L801289c;} // mov r4, r3
L801289c: {TRACE(0x801289c);goto L8012886;} // b #0x8012886
L80128b0: {TRACE(0x80128b0);r[13]-=12;write<uint32_t>(r[13]+0,r[1]);write<uint32_t>(r[13]+4,r[2]);write<uint32_t>(r[13]+8,r[3]);goto L80128b2;} // push {r1, r2, r3}
L80128b2: {TRACE(0x80128b2);r[13]-=12;write<uint32_t>(r[13]+0,r[0]);write<uint32_t>(r[13]+4,r[1]);write<uint32_t>(r[13]+8,r[14]);goto L80128b4;} // push {r0, r1, lr}
L80128b4: {TRACE(0x80128b4);r[1] = r[0];goto L80128b6;} // mov r1, r0
L80128b6: {TRACE(0x80128b6);r[3] = (r[13]+12u);goto L80128b8;} // add r3, sp, #0xc
L80128b8: {TRACE(0x80128b8);{uint32_t ad=134293692u+(20);r[0]=read<uint32_t>(ad);}goto L80128ba;} // ldr r0, [pc, #0x14]
L80128ba: {TRACE(0x80128ba);{uint32_t ad=r[3];r[2]=read<uint32_t>(ad);r[3]=(r[3]+4u);}goto L80128be;} // ldr r2, [r3], #4
L80128be: {TRACE(0x80128be);{uint32_t ad=r[0];r[0]=read<uint32_t>(ad);}goto L80128c0;} // ldr r0, [r0]
L80128c0: {TRACE(0x80128c0);{uint32_t ad=r[13]+(4);write<uint32_t>(ad,r[3]);}goto L80128c2;} // str r3, [sp, #4]
L80128c2: {TRACE(0x80128c2);r[14]=0x80128c7u; goto L8012a84;} // bl #0x8012a84
L80128c6: {TRACE(0x80128c6);r[13] = (r[13]+8u);goto L80128c8;} // add sp, #8
L80128c8: {TRACE(0x80128c8);{uint32_t ad=r[13];r[14]=read<uint32_t>(ad);r[13]=(r[13]+4u);}goto L80128cc;} // ldr lr, [sp], #4
L80128cc: {TRACE(0x80128cc);r[13] = (r[13]+12u);goto L80128ce;} // add sp, #0xc
L80128ce: {TRACE(0x80128ce);entry=r[14]; goto dispatch;} // bx lr
L80128d4: {TRACE(0x80128d4);{uint32_t ad=134293720u+(8);r[3]=read<uint32_t>(ad);}goto L80128d6;} // ldr r3, [pc, #8]
L80128d6: {TRACE(0x80128d6);r[1] = r[0];goto L80128d8;} // mov r1, r0
L80128d8: {TRACE(0x80128d8);{uint32_t ad=r[3];r[0]=read<uint32_t>(ad);}goto L80128da;} // ldr r0, [r3]
L80128da: {TRACE(0x80128da);goto L801297c;} // b.w #0x801297c
L80128e4: {TRACE(0x80128e4);r[13]-=24;write<uint32_t>(r[13]+0,r[0]);write<uint32_t>(r[13]+4,r[1]);write<uint32_t>(r[13]+8,r[2]);write<uint32_t>(r[13]+12,r[4]);write<uint32_t>(r[13]+16,r[5]);write<uint32_t>(r[13]+20,r[14]);goto L80128e6;} // push {r0, r1, r2, r4, r5, lr}
L80128e6: {TRACE(0x80128e6);sub(r[1],0u);goto L80128e8;} // cmp r1, #0
L80128e8: {TRACE(0x80128e8);if(z) goto L8012974;goto L80128ea;} // beq #0x8012974
L80128ea: {TRACE(0x80128ea);{uint32_t ad=r[1]+(-4);r[3]=read<uint32_t>(ad);}goto L80128ee;} // ldr r3, [r1, #-0x4]
L80128ee: {TRACE(0x80128ee);{uint32_t ad=r[13]+(4);write<uint32_t>(ad,r[0]);}goto L80128f0;} // str r0, [sp, #4]
L80128f0: {TRACE(0x80128f0);sub(r[3],0u);goto L80128f2;} // cmp r3, #0
L80128f2: {TRACE(0x80128f2);r[4] = (r[1]-4u);goto L80128f6;} // sub.w r4, r1, #4
L80128f6: {TRACE(0x80128f6);goto L80128f8;} // it lt
L80128f8: {if((n!=v)){TRACE(0x80128f8);r[4] = (r[4]+r[3]);}goto L80128fa;} // adds r4, r4, r3
L80128fa: {TRACE(0x80128fa);r[14]=0x80128ffu; goto L80135fc;} // bl #0x80135fc
L80128fe: {TRACE(0x80128fe);{uint32_t ad=134293760u+(120);r[2]=read<uint32_t>(ad);}goto L8012900;} // ldr r2, [pc, #0x78]
L8012900: {TRACE(0x8012900);{uint32_t ad=r[13]+(4);r[0]=read<uint32_t>(ad);}goto L8012902;} // ldr r0, [sp, #4]
L8012902: {TRACE(0x8012902);{uint32_t ad=r[2];r[3]=read<uint32_t>(ad);}goto L8012904;} // ldr r3, [r2]
L8012904: {TRACE(0x8012904);if(r[3]!=0) goto L8012914;goto L8012906;} // cbnz r3, #0x8012914
L8012906: {TRACE(0x8012906);{uint32_t ad=r[4]+(4);write<uint32_t>(ad,r[3]);}goto L8012908;} // str r3, [r4, #4]
L8012908: {TRACE(0x8012908);{uint32_t ad=r[2];write<uint32_t>(ad,r[4]);}goto L801290a;} // str r4, [r2]
L801290a: {TRACE(0x801290a);r[13] = (r[13]+12u);goto L801290c;} // add sp, #0xc
L801290c: {TRACE(0x801290c);r[4]=read<uint32_t>(r[13]+0);r[5]=read<uint32_t>(r[13]+4);r[14]=read<uint32_t>(r[13]+8);r[13]+=12;goto L8012910;} // pop.w {r4, r5, lr}
L8012910: {TRACE(0x8012910);goto L8013608;} // b.w #0x8013608
L8012914: {TRACE(0x8012914);sub(r[3],r[4]);goto L8012916;} // cmp r3, r4
L8012916: {TRACE(0x8012916);if((!c||z)) goto L801292a;goto L8012918;} // bls #0x801292a
L8012918: {TRACE(0x8012918);{uint32_t ad=r[4];r[5]=read<uint32_t>(ad);}goto L801291a;} // ldr r5, [r4]
L801291a: {TRACE(0x801291a);r[1] = add(r[4],r[5]);goto L801291c;} // adds r1, r4, r5
L801291c: {TRACE(0x801291c);sub(r[3],r[1]);goto L801291e;} // cmp r3, r1
L801291e: {TRACE(0x801291e);goto L8012920;} // itttt eq
L8012920: {if(z){TRACE(0x8012920);{uint32_t ad=r[3];r[1]=read<uint32_t>(ad);}}goto L8012922;} // ldr r1, [r3]
L8012922: {if(z){TRACE(0x8012922);{uint32_t ad=r[3]+(4);r[3]=read<uint32_t>(ad);}}goto L8012924;} // ldr r3, [r3, #4]
L8012924: {if(z){TRACE(0x8012924);r[1] = (r[1]+r[5]);}goto L8012926;} // adds r1, r1, r5
L8012926: {if(z){TRACE(0x8012926);{uint32_t ad=r[4];write<uint32_t>(ad,r[1]);}}goto L8012928;} // str r1, [r4]
L8012928: {TRACE(0x8012928);goto L8012906;} // b #0x8012906
L801292a: {TRACE(0x801292a);r[2] = r[3];goto L801292c;} // mov r2, r3
L801292c: {TRACE(0x801292c);{uint32_t ad=r[3]+(4);r[3]=read<uint32_t>(ad);}goto L801292e;} // ldr r3, [r3, #4]
L801292e: {TRACE(0x801292e);if(r[3]==0) goto L8012934;goto L8012930;} // cbz r3, #0x8012934
L8012930: {TRACE(0x8012930);sub(r[3],r[4]);goto L8012932;} // cmp r3, r4
L8012932: {TRACE(0x8012932);if((!c||z)) goto L801292a;goto L8012934;} // bls #0x801292a
L8012934: {TRACE(0x8012934);{uint32_t ad=r[2];r[1]=read<uint32_t>(ad);}goto L8012936;} // ldr r1, [r2]
L8012936: {TRACE(0x8012936);r[5] = add(r[2],r[1]);goto L8012938;} // adds r5, r2, r1
L8012938: {TRACE(0x8012938);sub(r[5],r[4]);goto L801293a;} // cmp r5, r4
L801293a: {TRACE(0x801293a);if(!z) goto L8012954;goto L801293c;} // bne #0x8012954
L801293c: {TRACE(0x801293c);{uint32_t ad=r[4];r[4]=read<uint32_t>(ad);}goto L801293e;} // ldr r4, [r4]
L801293e: {TRACE(0x801293e);r[1] = (r[1]+r[4]);goto L8012940;} // add r1, r4
L8012940: {TRACE(0x8012940);r[4] = add(r[2],r[1]);goto L8012942;} // adds r4, r2, r1
L8012942: {TRACE(0x8012942);sub(r[3],r[4]);goto L8012944;} // cmp r3, r4
L8012944: {TRACE(0x8012944);{uint32_t ad=r[2];write<uint32_t>(ad,r[1]);}goto L8012946;} // str r1, [r2]
L8012946: {TRACE(0x8012946);if(!z) goto L801290a;goto L8012948;} // bne #0x801290a
L8012948: {TRACE(0x8012948);{uint32_t ad=r[3];r[4]=read<uint32_t>(ad);}goto L801294a;} // ldr r4, [r3]
L801294a: {TRACE(0x801294a);{uint32_t ad=r[3]+(4);r[3]=read<uint32_t>(ad);}goto L801294c;} // ldr r3, [r3, #4]
L801294c: {TRACE(0x801294c);{uint32_t ad=r[2]+(4);write<uint32_t>(ad,r[3]);}goto L801294e;} // str r3, [r2, #4]
L801294e: {TRACE(0x801294e);r[1] = (r[1]+r[4]);goto L8012950;} // add r1, r4
L8012950: {TRACE(0x8012950);{uint32_t ad=r[2];write<uint32_t>(ad,r[1]);}goto L8012952;} // str r1, [r2]
L8012952: {TRACE(0x8012952);goto L801290a;} // b #0x801290a
L8012954: {TRACE(0x8012954);if((!c||z)) goto L801295c;goto L8012956;} // bls #0x801295c
L8012956: {TRACE(0x8012956);r[3] = nz(12u);goto L8012958;} // movs r3, #0xc
L8012958: {TRACE(0x8012958);{uint32_t ad=r[0];write<uint32_t>(ad,r[3]);}goto L801295a;} // str r3, [r0]
L801295a: {TRACE(0x801295a);goto L801290a;} // b #0x801290a
L801295c: {TRACE(0x801295c);{uint32_t ad=r[4];r[5]=read<uint32_t>(ad);}goto L801295e;} // ldr r5, [r4]
L801295e: {TRACE(0x801295e);r[1] = add(r[4],r[5]);goto L8012960;} // adds r1, r4, r5
L8012960: {TRACE(0x8012960);sub(r[3],r[1]);goto L8012962;} // cmp r3, r1
L8012962: {TRACE(0x8012962);goto L8012964;} // itt eq
L8012964: {if(z){TRACE(0x8012964);{uint32_t ad=r[3];r[1]=read<uint32_t>(ad);}}goto L8012966;} // ldr r1, [r3]
L8012966: {if(z){TRACE(0x8012966);{uint32_t ad=r[3]+(4);r[3]=read<uint32_t>(ad);}}goto L8012968;} // ldr r3, [r3, #4]
L8012968: {TRACE(0x8012968);{uint32_t ad=r[4]+(4);write<uint32_t>(ad,r[3]);}goto L801296a;} // str r3, [r4, #4]
L801296a: {TRACE(0x801296a);goto L801296c;} // itt eq
L801296c: {if(z){TRACE(0x801296c);r[1] = (r[1]+r[5]);}goto L801296e;} // adds r1, r1, r5
L801296e: {if(z){TRACE(0x801296e);{uint32_t ad=r[4];write<uint32_t>(ad,r[1]);}}goto L8012970;} // str r1, [r4]
L8012970: {TRACE(0x8012970);{uint32_t ad=r[2]+(4);write<uint32_t>(ad,r[4]);}goto L8012972;} // str r4, [r2, #4]
L8012972: {TRACE(0x8012972);goto L801290a;} // b #0x801290a
L8012974: {TRACE(0x8012974);r[13] = (r[13]+12u);goto L8012976;} // add sp, #0xc
L8012976: {TRACE(0x8012976);r[4]=read<uint32_t>(r[13]+0);r[5]=read<uint32_t>(r[13]+4);r[15]=read<uint32_t>(r[13]+8);r[13]+=12;entry=r[15];goto dispatch;} // pop {r4, r5, pc}
L801297c: {TRACE(0x801297c);r[13]-=24;write<uint32_t>(r[13]+0,r[3]);write<uint32_t>(r[13]+4,r[4]);write<uint32_t>(r[13]+8,r[5]);write<uint32_t>(r[13]+12,r[6]);write<uint32_t>(r[13]+16,r[7]);write<uint32_t>(r[13]+20,r[14]);goto L801297e;} // push {r3, r4, r5, r6, r7, lr}
L801297e: {TRACE(0x801297e);r[5] = add(r[1],3u);goto L8012980;} // adds r5, r1, #3
L8012980: {TRACE(0x8012980);r[5] = (r[5]&~3u);goto L8012984;} // bic r5, r5, #3
L8012984: {TRACE(0x8012984);r[5] = add(r[5],8u);goto L8012986;} // adds r5, #8
L8012986: {TRACE(0x8012986);sub(r[5],12u);goto L8012988;} // cmp r5, #0xc
L8012988: {TRACE(0x8012988);goto L801298a;} // it lo
L801298a: {if(!c){TRACE(0x801298a);r[5] = 12u;}goto L801298c;} // movs r5, #0xc
L801298c: {TRACE(0x801298c);sub(r[5],0u);goto L801298e;} // cmp r5, #0
L801298e: {TRACE(0x801298e);r[6] = r[0];goto L8012990;} // mov r6, r0
L8012990: {TRACE(0x8012990);if((n!=v)) goto L8012996;goto L8012992;} // blt #0x8012996
L8012992: {TRACE(0x8012992);sub(r[1],r[5]);goto L8012994;} // cmp r1, r5
L8012994: {TRACE(0x8012994);if((!c||z)) goto L801299e;goto L8012996;} // bls #0x801299e
L8012996: {TRACE(0x8012996);r[3] = nz(12u);goto L8012998;} // movs r3, #0xc
L8012998: {TRACE(0x8012998);{uint32_t ad=r[6];write<uint32_t>(ad,r[3]);}goto L801299a;} // str r3, [r6]
L801299a: {TRACE(0x801299a);r[0] = nz(0u);goto L801299c;} // movs r0, #0
L801299c: {TRACE(0x801299c);r[3]=read<uint32_t>(r[13]+0);r[4]=read<uint32_t>(r[13]+4);r[5]=read<uint32_t>(r[13]+8);r[6]=read<uint32_t>(r[13]+12);r[7]=read<uint32_t>(r[13]+16);r[15]=read<uint32_t>(r[13]+20);r[13]+=24;entry=r[15];goto dispatch;} // pop {r3, r4, r5, r6, r7, pc}
L801299e: {TRACE(0x801299e);r[14]=0x80129a3u; goto L80135fc;} // bl #0x80135fc
L80129a2: {TRACE(0x80129a2);{uint32_t ad=134293924u+(132);r[1]=read<uint32_t>(ad);}goto L80129a4;} // ldr r1, [pc, #0x84]
L80129a4: {TRACE(0x80129a4);{uint32_t ad=r[1];r[2]=read<uint32_t>(ad);}goto L80129a6;} // ldr r2, [r1]
L80129a6: {TRACE(0x80129a6);r[4] = r[2];goto L80129a8;} // mov r4, r2
L80129a8: {TRACE(0x80129a8);if(r[4]!=0) goto L80129d2;goto L80129aa;} // cbnz r4, #0x80129d2
L80129aa: {TRACE(0x80129aa);{uint32_t ad=134293932u+(128);r[7]=read<uint32_t>(ad);}goto L80129ac;} // ldr r7, [pc, #0x80]
L80129ac: {TRACE(0x80129ac);{uint32_t ad=r[7];r[3]=read<uint32_t>(ad);}goto L80129ae;} // ldr r3, [r7]
L80129ae: {TRACE(0x80129ae);if(r[3]!=0) goto L80129ba;goto L80129b0;} // cbnz r3, #0x80129ba
L80129b0: {TRACE(0x80129b0);r[1] = r[4];goto L80129b2;} // mov r1, r4
L80129b2: {TRACE(0x80129b2);r[0] = r[6];goto L80129b4;} // mov r0, r6
L80129b4: {TRACE(0x80129b4);r[14]=0x80129b9u; goto L801300c;} // bl #0x801300c
L80129b8: {TRACE(0x80129b8);{uint32_t ad=r[7];write<uint32_t>(ad,r[0]);}goto L80129ba;} // str r0, [r7]
L80129ba: {TRACE(0x80129ba);r[1] = r[5];goto L80129bc;} // mov r1, r5
L80129bc: {TRACE(0x80129bc);r[0] = r[6];goto L80129be;} // mov r0, r6
L80129be: {TRACE(0x80129be);r[14]=0x80129c3u; goto L801300c;} // bl #0x801300c
L80129c2: {TRACE(0x80129c2);r[3] = add(r[0],1u);goto L80129c4;} // adds r3, r0, #1
L80129c4: {TRACE(0x80129c4);if(!z) goto L8012a0e;goto L80129c6;} // bne #0x8012a0e
L80129c6: {TRACE(0x80129c6);r[3] = nz(12u);goto L80129c8;} // movs r3, #0xc
L80129c8: {TRACE(0x80129c8);{uint32_t ad=r[6];write<uint32_t>(ad,r[3]);}goto L80129ca;} // str r3, [r6]
L80129ca: {TRACE(0x80129ca);r[0] = r[6];goto L80129cc;} // mov r0, r6
L80129cc: {TRACE(0x80129cc);r[14]=0x80129d1u; goto L8013608;} // bl #0x8013608
L80129d0: {TRACE(0x80129d0);goto L801299a;} // b #0x801299a
L80129d2: {TRACE(0x80129d2);{uint32_t ad=r[4];r[3]=read<uint32_t>(ad);}goto L80129d4;} // ldr r3, [r4]
L80129d4: {TRACE(0x80129d4);r[3] = sub(r[3],r[5]);goto L80129d6;} // subs r3, r3, r5
L80129d6: {TRACE(0x80129d6);if(n) goto L8012a08;goto L80129d8;} // bmi #0x8012a08
L80129d8: {TRACE(0x80129d8);sub(r[3],11u);goto L80129da;} // cmp r3, #0xb
L80129da: {TRACE(0x80129da);if((!c||z)) goto L80129e4;goto L80129dc;} // bls #0x80129e4
L80129dc: {TRACE(0x80129dc);{uint32_t ad=r[4];write<uint32_t>(ad,r[3]);}goto L80129de;} // str r3, [r4]
L80129de: {TRACE(0x80129de);r[4] = (r[4]+r[3]);goto L80129e0;} // add r4, r3
L80129e0: {TRACE(0x80129e0);{uint32_t ad=r[4];write<uint32_t>(ad,r[5]);}goto L80129e2;} // str r5, [r4]
L80129e2: {TRACE(0x80129e2);goto L80129ee;} // b #0x80129ee
L80129e4: {TRACE(0x80129e4);{uint32_t ad=r[4]+(4);r[3]=read<uint32_t>(ad);}goto L80129e6;} // ldr r3, [r4, #4]
L80129e6: {TRACE(0x80129e6);sub(r[2],r[4]);goto L80129e8;} // cmp r2, r4
L80129e8: {TRACE(0x80129e8);goto L80129ea;} // ite eq
L80129ea: {if(z){TRACE(0x80129ea);{uint32_t ad=r[1];write<uint32_t>(ad,r[3]);}}goto L80129ec;} // str r3, [r1]
L80129ec: {if(!z){TRACE(0x80129ec);{uint32_t ad=r[2]+(4);write<uint32_t>(ad,r[3]);}}goto L80129ee;} // str r3, [r2, #4]
L80129ee: {TRACE(0x80129ee);r[0] = r[6];goto L80129f0;} // mov r0, r6
L80129f0: {TRACE(0x80129f0);r[14]=0x80129f5u; goto L8013608;} // bl #0x8013608
L80129f4: {TRACE(0x80129f4);r[0] = (r[4]+11u);goto L80129f8;} // add.w r0, r4, #0xb
L80129f8: {TRACE(0x80129f8);r[3] = add(r[4],4u);goto L80129fa;} // adds r3, r4, #4
L80129fa: {TRACE(0x80129fa);r[0] = (r[0]&~7u);goto L80129fe;} // bic r0, r0, #7
L80129fe: {TRACE(0x80129fe);r[2] = sub(r[0],r[3]);goto L8012a00;} // subs r2, r0, r3
L8012a00: {TRACE(0x8012a00);if(z) goto L801299c;goto L8012a02;} // beq #0x801299c
L8012a02: {TRACE(0x8012a02);r[3] = sub(r[3],r[0]);goto L8012a04;} // subs r3, r3, r0
L8012a04: {TRACE(0x8012a04);{uint32_t ad=r[4]+r[2];write<uint32_t>(ad,r[3]);}goto L8012a06;} // str r3, [r4, r2]
L8012a06: {TRACE(0x8012a06);goto L801299c;} // b #0x801299c
L8012a08: {TRACE(0x8012a08);r[2] = r[4];goto L8012a0a;} // mov r2, r4
L8012a0a: {TRACE(0x8012a0a);{uint32_t ad=r[4]+(4);r[4]=read<uint32_t>(ad);}goto L8012a0c;} // ldr r4, [r4, #4]
L8012a0c: {TRACE(0x8012a0c);goto L80129a8;} // b #0x80129a8
L8012a0e: {TRACE(0x8012a0e);r[4] = add(r[0],3u);goto L8012a10;} // adds r4, r0, #3
L8012a10: {TRACE(0x8012a10);r[4] = (r[4]&~3u);goto L8012a14;} // bic r4, r4, #3
L8012a14: {TRACE(0x8012a14);sub(r[0],r[4]);goto L8012a16;} // cmp r0, r4
L8012a16: {TRACE(0x8012a16);if(z) goto L80129e0;goto L8012a18;} // beq #0x80129e0
L8012a18: {TRACE(0x8012a18);r[1] = sub(r[4],r[0]);goto L8012a1a;} // subs r1, r4, r0
L8012a1a: {TRACE(0x8012a1a);r[0] = r[6];goto L8012a1c;} // mov r0, r6
L8012a1c: {TRACE(0x8012a1c);r[14]=0x8012a21u; goto L801300c;} // bl #0x801300c
L8012a20: {TRACE(0x8012a20);r[0] = add(r[0],1u);goto L8012a22;} // adds r0, #1
L8012a22: {TRACE(0x8012a22);if(!z) goto L80129e0;goto L8012a24;} // bne #0x80129e0
L8012a24: {TRACE(0x8012a24);goto L80129c6;} // b #0x80129c6
L8012a30: {TRACE(0x8012a30);{uint32_t ad=r[2]+(8);r[3]=read<uint32_t>(ad);}goto L8012a32;} // ldr r3, [r2, #8]
L8012a32: {TRACE(0x8012a32);r[3] = sub(r[3],1u);goto L8012a34;} // subs r3, #1
L8012a34: {TRACE(0x8012a34);sub(r[3],0u);goto L8012a36;} // cmp r3, #0
L8012a36: {TRACE(0x8012a36);r[13]-=4;write<uint32_t>(r[13]+0,r[4]);goto L8012a38;} // push {r4}
L8012a38: {TRACE(0x8012a38);{uint32_t ad=r[2]+(8);write<uint32_t>(ad,r[3]);}goto L8012a3a;} // str r3, [r2, #8]
L8012a3a: {TRACE(0x8012a3a);if(n==v) goto L8012a4e;goto L8012a3c;} // bge #0x8012a4e
L8012a3c: {TRACE(0x8012a3c);{uint32_t ad=r[2]+(24);r[4]=read<uint32_t>(ad);}goto L8012a3e;} // ldr r4, [r2, #0x18]
L8012a3e: {TRACE(0x8012a3e);sub(r[3],r[4]);goto L8012a40;} // cmp r3, r4
L8012a40: {TRACE(0x8012a40);if((n!=v)) goto L8012a46;goto L8012a42;} // blt #0x8012a46
L8012a42: {TRACE(0x8012a42);sub(r[1],10u);goto L8012a44;} // cmp r1, #0xa
L8012a44: {TRACE(0x8012a44);if(!z) goto L8012a4e;goto L8012a46;} // bne #0x8012a4e
L8012a46: {TRACE(0x8012a46);{uint32_t ad=r[13];r[4]=read<uint32_t>(ad);r[13]=(r[13]+4u);}goto L8012a4a;} // ldr r4, [sp], #4
L8012a4a: {TRACE(0x8012a4a);goto L801302c;} // b.w #0x801302c
L8012a4e: {TRACE(0x8012a4e);{uint32_t ad=r[2];r[3]=read<uint32_t>(ad);}goto L8012a50;} // ldr r3, [r2]
L8012a50: {TRACE(0x8012a50);r[0] = add(r[3],1u);goto L8012a52;} // adds r0, r3, #1
L8012a52: {TRACE(0x8012a52);{uint32_t ad=r[2];write<uint32_t>(ad,r[0]);}goto L8012a54;} // str r0, [r2]
L8012a54: {TRACE(0x8012a54);{uint32_t ad=r[3];write<uint8_t>(ad,r[1]);}goto L8012a56;} // strb r1, [r3]
L8012a56: {TRACE(0x8012a56);r[0] = r[1];goto L8012a58;} // mov r0, r1
L8012a58: {TRACE(0x8012a58);{uint32_t ad=r[13];r[4]=read<uint32_t>(ad);r[13]=(r[13]+4u);}goto L8012a5c;} // ldr r4, [sp], #4
L8012a5c: {TRACE(0x8012a5c);entry=r[14]; goto dispatch;} // bx lr
L8012a5e: {TRACE(0x8012a5e);r[13]-=24;write<uint32_t>(r[13]+0,r[3]);write<uint32_t>(r[13]+4,r[4]);write<uint32_t>(r[13]+8,r[5]);write<uint32_t>(r[13]+12,r[6]);write<uint32_t>(r[13]+16,r[7]);write<uint32_t>(r[13]+20,r[14]);goto L8012a60;} // push {r3, r4, r5, r6, r7, lr}
L8012a60: {TRACE(0x8012a60);r[6] = r[0];goto L8012a62;} // mov r6, r0
L8012a62: {TRACE(0x8012a62);r[7] = r[1];goto L8012a64;} // mov r7, r1
L8012a64: {TRACE(0x8012a64);r[4] = r[2];goto L8012a66;} // mov r4, r2
L8012a66: {TRACE(0x8012a66);r[5] = add(r[2],r[3]);goto L8012a68;} // adds r5, r2, r3
L8012a68: {TRACE(0x8012a68);sub(r[4],r[5]);goto L8012a6a;} // cmp r4, r5
L8012a6a: {TRACE(0x8012a6a);if(!z) goto L8012a70;goto L8012a6c;} // bne #0x8012a70
L8012a6c: {TRACE(0x8012a6c);r[0] = nz(0u);goto L8012a6e;} // movs r0, #0
L8012a6e: {TRACE(0x8012a6e);goto L8012a80;} // b #0x8012a80
L8012a70: {TRACE(0x8012a70);{uint32_t ad=r[4];r[1]=read<uint8_t>(ad);r[4]=(r[4]+1u);}goto L8012a74;} // ldrb r1, [r4], #1
L8012a74: {TRACE(0x8012a74);r[2] = r[7];goto L8012a76;} // mov r2, r7
L8012a76: {TRACE(0x8012a76);r[0] = r[6];goto L8012a78;} // mov r0, r6
L8012a78: {TRACE(0x8012a78);r[14]=0x8012a7du; goto L8012a30;} // bl #0x8012a30
L8012a7c: {TRACE(0x8012a7c);r[3] = add(r[0],1u);goto L8012a7e;} // adds r3, r0, #1
L8012a7e: {TRACE(0x8012a7e);if(!z) goto L8012a68;goto L8012a80;} // bne #0x8012a68
L8012a80: {TRACE(0x8012a80);r[3]=read<uint32_t>(r[13]+0);r[4]=read<uint32_t>(r[13]+4);r[5]=read<uint32_t>(r[13]+8);r[6]=read<uint32_t>(r[13]+12);r[7]=read<uint32_t>(r[13]+16);r[15]=read<uint32_t>(r[13]+20);r[13]+=24;entry=r[15];goto dispatch;} // pop {r3, r4, r5, r6, r7, pc}
L8012a84: {TRACE(0x8012a84);r[13]-=36;write<uint32_t>(r[13]+0,r[4]);write<uint32_t>(r[13]+4,r[5]);write<uint32_t>(r[13]+8,r[6]);write<uint32_t>(r[13]+12,r[7]);write<uint32_t>(r[13]+16,r[8]);write<uint32_t>(r[13]+20,r[9]);write<uint32_t>(r[13]+24,r[10]);write<uint32_t>(r[13]+28,r[11]);write<uint32_t>(r[13]+32,r[14]);goto L8012a88;} // push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}
L8012a88: {TRACE(0x8012a88);r[5] = r[1];goto L8012a8a;} // mov r5, r1
L8012a8a: {TRACE(0x8012a8a);r[13] = (r[13]-116u);goto L8012a8c;} // sub sp, #0x74
L8012a8c: {TRACE(0x8012a8c);r[4] = r[2];goto L8012a8e;} // mov r4, r2
L8012a8e: {TRACE(0x8012a8e);r[8] = r[3];goto L8012a90;} // mov r8, r3
L8012a90: {TRACE(0x8012a90);r[6] = r[0];goto L8012a92;} // mov r6, r0
L8012a92: {TRACE(0x8012a92);if(r[0]==0) goto L8012a9c;goto L8012a94;} // cbz r0, #0x8012a9c
L8012a94: {TRACE(0x8012a94);{uint32_t ad=r[0]+(24);r[3]=read<uint32_t>(ad);}goto L8012a96;} // ldr r3, [r0, #0x18]
L8012a96: {TRACE(0x8012a96);if(r[3]!=0) goto L8012a9c;goto L8012a98;} // cbnz r3, #0x8012a9c
L8012a98: {TRACE(0x8012a98);r[14]=0x8012a9du; goto L80133f0;} // bl #0x80133f0
L8012a9c: {TRACE(0x8012a9c);{uint32_t ad=134294176u+(548);r[3]=read<uint32_t>(ad);}goto L8012a9e;} // ldr r3, [pc, #0x224]
L8012a9e: {TRACE(0x8012a9e);sub(r[5],r[3]);goto L8012aa0;} // cmp r5, r3
L8012aa0: {TRACE(0x8012aa0);if(!z) goto L8012ada;goto L8012aa2;} // bne #0x8012ada
L8012aa2: {TRACE(0x8012aa2);{uint32_t ad=r[6]+(4);r[5]=read<uint32_t>(ad);}goto L8012aa4;} // ldr r5, [r6, #4]
L8012aa4: {TRACE(0x8012aa4);{uint32_t ad=r[5]+(100);r[3]=read<uint32_t>(ad);}goto L8012aa6;} // ldr r3, [r5, #0x64]
L8012aa6: {TRACE(0x8012aa6);if((31u)!=0)c=(31u<=32)?((r[3]>>(32-(31u)))&1):false;r[1] = nz(lsl(r[3],31u));goto L8012aa8;} // lsls r1, r3, #0x1f
L8012aa8: {TRACE(0x8012aa8);if(n) goto L8012ab6;goto L8012aaa;} // bmi #0x8012ab6
L8012aaa: {TRACE(0x8012aaa);{uint32_t ad=r[5]+(12);r[3]=read<uint16_t>(ad);}goto L8012aac;} // ldrh r3, [r5, #0xc]
L8012aac: {TRACE(0x8012aac);if((22u)!=0)c=(22u<=32)?((r[3]>>(32-(22u)))&1):false;r[2] = nz(lsl(r[3],22u));goto L8012aae;} // lsls r2, r3, #0x16
L8012aae: {TRACE(0x8012aae);if(n) goto L8012ab6;goto L8012ab0;} // bmi #0x8012ab6
L8012ab0: {TRACE(0x8012ab0);{uint32_t ad=r[5]+(88);r[0]=read<uint32_t>(ad);}goto L8012ab2;} // ldr r0, [r5, #0x58]
L8012ab2: {TRACE(0x8012ab2);r[14]=0x8012ab7u; goto L801352c;} // bl #0x801352c
L8012ab6: {TRACE(0x8012ab6);{uint32_t ad=r[5]+(12);r[3]=read<uint16_t>(ad);}goto L8012ab8;} // ldrh r3, [r5, #0xc]
L8012ab8: {TRACE(0x8012ab8);if((28u)!=0)c=(28u<=32)?((r[3]>>(32-(28u)))&1):false;r[3] = nz(lsl(r[3],28u));goto L8012aba;} // lsls r3, r3, #0x1c
L8012aba: {TRACE(0x8012aba);if(!n) goto L8012ac0;goto L8012abc;} // bpl #0x8012ac0
L8012abc: {TRACE(0x8012abc);{uint32_t ad=r[5]+(16);r[3]=read<uint32_t>(ad);}goto L8012abe;} // ldr r3, [r5, #0x10]
L8012abe: {TRACE(0x8012abe);if(r[3]!=0) goto L8012afc;goto L8012ac0;} // cbnz r3, #0x8012afc
L8012ac0: {TRACE(0x8012ac0);r[1] = r[5];goto L8012ac2;} // mov r1, r5
L8012ac2: {TRACE(0x8012ac2);r[0] = r[6];goto L8012ac4;} // mov r0, r6
L8012ac4: {TRACE(0x8012ac4);r[14]=0x8012ac9u; goto L80130d0;} // bl #0x80130d0
L8012ac8: {TRACE(0x8012ac8);if(r[0]==0) goto L8012afc;goto L8012aca;} // cbz r0, #0x8012afc
L8012aca: {TRACE(0x8012aca);{uint32_t ad=r[5]+(100);r[3]=read<uint32_t>(ad);}goto L8012acc;} // ldr r3, [r5, #0x64]
L8012acc: {TRACE(0x8012acc);if((31u)!=0)c=(31u<=32)?((r[3]>>(32-(31u)))&1):false;r[4] = nz(lsl(r[3],31u));goto L8012ace;} // lsls r4, r3, #0x1f
L8012ace: {TRACE(0x8012ace);if(!n) goto L8012aee;goto L8012ad0;} // bpl #0x8012aee
L8012ad0: {TRACE(0x8012ad0);r[0] = 4294967295u;goto L8012ad4;} // mov.w r0, #-1
L8012ad4: {TRACE(0x8012ad4);r[13] = (r[13]+116u);goto L8012ad6;} // add sp, #0x74
L8012ad6: {TRACE(0x8012ad6);r[4]=read<uint32_t>(r[13]+0);r[5]=read<uint32_t>(r[13]+4);r[6]=read<uint32_t>(r[13]+8);r[7]=read<uint32_t>(r[13]+12);r[8]=read<uint32_t>(r[13]+16);r[9]=read<uint32_t>(r[13]+20);r[10]=read<uint32_t>(r[13]+24);r[11]=read<uint32_t>(r[13]+28);r[15]=read<uint32_t>(r[13]+32);r[13]+=36;entry=r[15];goto dispatch;} // pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}
L8012ada: {TRACE(0x8012ada);{uint32_t ad=134294236u+(492);r[3]=read<uint32_t>(ad);}goto L8012adc;} // ldr r3, [pc, #0x1ec]
L8012adc: {TRACE(0x8012adc);sub(r[5],r[3]);goto L8012ade;} // cmp r5, r3
L8012ade: {TRACE(0x8012ade);if(!z) goto L8012ae4;goto L8012ae0;} // bne #0x8012ae4
L8012ae0: {TRACE(0x8012ae0);{uint32_t ad=r[6]+(8);r[5]=read<uint32_t>(ad);}goto L8012ae2;} // ldr r5, [r6, #8]
L8012ae2: {TRACE(0x8012ae2);goto L8012aa4;} // b #0x8012aa4
L8012ae4: {TRACE(0x8012ae4);{uint32_t ad=134294248u+(484);r[3]=read<uint32_t>(ad);}goto L8012ae6;} // ldr r3, [pc, #0x1e4]
L8012ae6: {TRACE(0x8012ae6);sub(r[5],r[3]);goto L8012ae8;} // cmp r5, r3
L8012ae8: {TRACE(0x8012ae8);goto L8012aea;} // it eq
L8012aea: {if(z){TRACE(0x8012aea);{uint32_t ad=r[6]+(12);r[5]=read<uint32_t>(ad);}}goto L8012aec;} // ldr r5, [r6, #0xc]
L8012aec: {TRACE(0x8012aec);goto L8012aa4;} // b #0x8012aa4
L8012aee: {TRACE(0x8012aee);{uint32_t ad=r[5]+(12);r[3]=read<uint16_t>(ad);}goto L8012af0;} // ldrh r3, [r5, #0xc]
L8012af0: {TRACE(0x8012af0);if((22u)!=0)c=(22u<=32)?((r[3]>>(32-(22u)))&1):false;r[0] = nz(lsl(r[3],22u));goto L8012af2;} // lsls r0, r3, #0x16
L8012af2: {TRACE(0x8012af2);if(n) goto L8012ad0;goto L8012af4;} // bmi #0x8012ad0
L8012af4: {TRACE(0x8012af4);{uint32_t ad=r[5]+(88);r[0]=read<uint32_t>(ad);}goto L8012af6;} // ldr r0, [r5, #0x58]
L8012af6: {TRACE(0x8012af6);r[14]=0x8012afbu; goto L801352e;} // bl #0x801352e
L8012afa: {TRACE(0x8012afa);goto L8012ad0;} // b #0x8012ad0
L8012afc: {TRACE(0x8012afc);r[3] = nz(0u);goto L8012afe;} // movs r3, #0
L8012afe: {TRACE(0x8012afe);{uint32_t ad=r[13]+(36);write<uint32_t>(ad,r[3]);}goto L8012b00;} // str r3, [sp, #0x24]
L8012b00: {TRACE(0x8012b00);r[3] = nz(32u);goto L8012b02;} // movs r3, #0x20
L8012b02: {TRACE(0x8012b02);{uint32_t ad=r[13]+(41);write<uint8_t>(ad,r[3]);}goto L8012b06;} // strb.w r3, [sp, #0x29]
L8012b06: {TRACE(0x8012b06);{uint32_t ad=r[13]+(12);write<uint32_t>(ad,r[8]);}goto L8012b0a;} // str.w r8, [sp, #0xc]
L8012b0a: {TRACE(0x8012b0a);r[3] = nz(48u);goto L8012b0c;} // movs r3, #0x30
L8012b0c: {TRACE(0x8012b0c);{uint32_t ad=134294288u+(448);r[8]=read<uint32_t>(ad);}goto L8012b10;} // ldr.w r8, [pc, #0x1c0]
L8012b10: {TRACE(0x8012b10);{uint32_t ad=r[13]+(42);write<uint8_t>(ad,r[3]);}goto L8012b14;} // strb.w r3, [sp, #0x2a]
L8012b14: {TRACE(0x8012b14);r[9] = 1u;goto L8012b18;} // mov.w sb, #1
L8012b18: {TRACE(0x8012b18);r[3] = r[4];goto L8012b1a;} // mov r3, r4
L8012b1a: {TRACE(0x8012b1a);r[10] = r[3];goto L8012b1c;} // mov sl, r3
L8012b1c: {TRACE(0x8012b1c);{uint32_t ad=r[3];r[2]=read<uint8_t>(ad);r[3]=(r[3]+1u);}goto L8012b20;} // ldrb r2, [r3], #1
L8012b20: {TRACE(0x8012b20);if(r[2]==0) goto L8012b26;goto L8012b22;} // cbz r2, #0x8012b26
L8012b22: {TRACE(0x8012b22);sub(r[2],37u);goto L8012b24;} // cmp r2, #0x25
L8012b24: {TRACE(0x8012b24);if(!z) goto L8012b1a;goto L8012b26;} // bne #0x8012b1a
L8012b26: {TRACE(0x8012b26);r[11] = sub(r[10],r[4]);goto L8012b2a;} // subs.w fp, sl, r4
L8012b2a: {TRACE(0x8012b2a);if(z) goto L8012b44;goto L8012b2c;} // beq #0x8012b44
L8012b2c: {TRACE(0x8012b2c);r[3] = r[11];goto L8012b2e;} // mov r3, fp
L8012b2e: {TRACE(0x8012b2e);r[2] = r[4];goto L8012b30;} // mov r2, r4
L8012b30: {TRACE(0x8012b30);r[1] = r[5];goto L8012b32;} // mov r1, r5
L8012b32: {TRACE(0x8012b32);r[0] = r[6];goto L8012b34;} // mov r0, r6
L8012b34: {TRACE(0x8012b34);r[14]=0x8012b39u; goto L8012a5e;} // bl #0x8012a5e
L8012b38: {TRACE(0x8012b38);r[0] = add(r[0],1u);goto L8012b3a;} // adds r0, #1
L8012b3a: {TRACE(0x8012b3a);if(z) goto L8012c92;goto L8012b3e;} // beq.w #0x8012c92
L8012b3e: {TRACE(0x8012b3e);{uint32_t ad=r[13]+(36);r[2]=read<uint32_t>(ad);}goto L8012b40;} // ldr r2, [sp, #0x24]
L8012b40: {TRACE(0x8012b40);r[2] = (r[2]+r[11]);goto L8012b42;} // add r2, fp
L8012b42: {TRACE(0x8012b42);{uint32_t ad=r[13]+(36);write<uint32_t>(ad,r[2]);}goto L8012b44;} // str r2, [sp, #0x24]
L8012b44: {TRACE(0x8012b44);{uint32_t ad=r[10];r[3]=read<uint8_t>(ad);}goto L8012b48;} // ldrb.w r3, [sl]
L8012b48: {TRACE(0x8012b48);sub(r[3],0u);goto L8012b4a;} // cmp r3, #0
L8012b4a: {TRACE(0x8012b4a);if(z) goto L8012c92;goto L8012b4e;} // beq.w #0x8012c92
L8012b4e: {TRACE(0x8012b4e);r[3] = nz(0u);goto L8012b50;} // movs r3, #0
L8012b50: {TRACE(0x8012b50);r[2] = 4294967295u;goto L8012b54;} // mov.w r2, #-1
L8012b54: {TRACE(0x8012b54);{uint32_t ad=r[13]+(20);write<uint32_t>(ad,r[2]);write<uint32_t>(ad+4,r[3]);}goto L8012b58;} // strd r2, r3, [sp, #0x14]
L8012b58: {TRACE(0x8012b58);r[10] = (r[10]+1u);goto L8012b5c;} // add.w sl, sl, #1
L8012b5c: {TRACE(0x8012b5c);{uint32_t ad=r[13]+(16);write<uint32_t>(ad,r[3]);}goto L8012b5e;} // str r3, [sp, #0x10]
L8012b5e: {TRACE(0x8012b5e);{uint32_t ad=r[13]+(28);write<uint32_t>(ad,r[3]);}goto L8012b60;} // str r3, [sp, #0x1c]
L8012b60: {TRACE(0x8012b60);{uint32_t ad=r[13]+(83);write<uint8_t>(ad,r[3]);}goto L8012b64;} // strb.w r3, [sp, #0x53]
L8012b64: {TRACE(0x8012b64);{uint32_t ad=r[13]+(104);write<uint32_t>(ad,r[3]);}goto L8012b66;} // str r3, [sp, #0x68]
L8012b66: {TRACE(0x8012b66);r[4] = r[10];goto L8012b68;} // mov r4, sl
L8012b68: {TRACE(0x8012b68);r[2] = nz(5u);goto L8012b6a;} // movs r2, #5
L8012b6a: {TRACE(0x8012b6a);{uint32_t ad=r[4];r[1]=read<uint8_t>(ad);r[4]=(r[4]+1u);}goto L8012b6e;} // ldrb r1, [r4], #1
L8012b6e: {TRACE(0x8012b6e);{uint32_t ad=134294384u+(352);r[0]=read<uint32_t>(ad);}goto L8012b70;} // ldr r0, [pc, #0x160]
L8012b70: {TRACE(0x8012b70);r[14]=0x8012b75u; goto L80002e0;} // bl #0x80002e0
L8012b74: {TRACE(0x8012b74);{uint32_t ad=r[13]+(16);r[2]=read<uint32_t>(ad);}goto L8012b76;} // ldr r2, [sp, #0x10]
L8012b76: {TRACE(0x8012b76);if(r[0]!=0) goto L8012bb0;goto L8012b78;} // cbnz r0, #0x8012bb0
L8012b78: {TRACE(0x8012b78);if((27u)!=0)c=(27u<=32)?((r[2]>>(32-(27u)))&1):false;r[1] = nz(lsl(r[2],27u));goto L8012b7a;} // lsls r1, r2, #0x1b
L8012b7a: {TRACE(0x8012b7a);goto L8012b7c;} // itt mi
L8012b7c: {if(n){TRACE(0x8012b7c);r[3] = 32u;}goto L8012b7e;} // movs r3, #0x20
L8012b7e: {if(n){TRACE(0x8012b7e);{uint32_t ad=r[13]+(83);write<uint8_t>(ad,r[3]);}}goto L8012b82;} // strb.w r3, [sp, #0x53]
L8012b82: {TRACE(0x8012b82);if((28u)!=0)c=(28u<=32)?((r[2]>>(32-(28u)))&1):false;r[3] = nz(lsl(r[2],28u));goto L8012b84;} // lsls r3, r2, #0x1c
L8012b84: {TRACE(0x8012b84);goto L8012b86;} // itt mi
L8012b86: {if(n){TRACE(0x8012b86);r[3] = 43u;}goto L8012b88;} // movs r3, #0x2b
L8012b88: {if(n){TRACE(0x8012b88);{uint32_t ad=r[13]+(83);write<uint8_t>(ad,r[3]);}}goto L8012b8c;} // strb.w r3, [sp, #0x53]
L8012b8c: {TRACE(0x8012b8c);{uint32_t ad=r[10];r[3]=read<uint8_t>(ad);}goto L8012b90;} // ldrb.w r3, [sl]
L8012b90: {TRACE(0x8012b90);sub(r[3],42u);goto L8012b92;} // cmp r3, #0x2a
L8012b92: {TRACE(0x8012b92);if(z) goto L8012bc0;goto L8012b94;} // beq #0x8012bc0
L8012b94: {TRACE(0x8012b94);{uint32_t ad=r[13]+(28);r[2]=read<uint32_t>(ad);}goto L8012b96;} // ldr r2, [sp, #0x1c]
L8012b96: {TRACE(0x8012b96);r[4] = r[10];goto L8012b98;} // mov r4, sl
L8012b98: {TRACE(0x8012b98);r[0] = nz(0u);goto L8012b9a;} // movs r0, #0
L8012b9a: {TRACE(0x8012b9a);r[12] = 10u;goto L8012b9e;} // mov.w ip, #0xa
L8012b9e: {TRACE(0x8012b9e);r[1] = r[4];goto L8012ba0;} // mov r1, r4
L8012ba0: {TRACE(0x8012ba0);{uint32_t ad=r[1];r[3]=read<uint8_t>(ad);r[1]=(r[1]+1u);}goto L8012ba4;} // ldrb r3, [r1], #1
L8012ba4: {TRACE(0x8012ba4);r[3] = sub(r[3],48u);goto L8012ba6;} // subs r3, #0x30
L8012ba6: {TRACE(0x8012ba6);sub(r[3],9u);goto L8012ba8;} // cmp r3, #9
L8012ba8: {TRACE(0x8012ba8);if((!c||z)) goto L8012c48;goto L8012baa;} // bls #0x8012c48
L8012baa: {TRACE(0x8012baa);if(r[0]==0) goto L8012bda;goto L8012bac;} // cbz r0, #0x8012bda
L8012bac: {TRACE(0x8012bac);{uint32_t ad=r[13]+(28);write<uint32_t>(ad,r[2]);}goto L8012bae;} // str r2, [sp, #0x1c]
L8012bae: {TRACE(0x8012bae);goto L8012bda;} // b #0x8012bda
L8012bb0: {TRACE(0x8012bb0);r[3] = (r[0]-r[8]);goto L8012bb4;} // sub.w r3, r0, r8
L8012bb4: {TRACE(0x8012bb4);r[3] = lsl(r[9],r[3]);goto L8012bb8;} // lsl.w r3, sb, r3
L8012bb8: {TRACE(0x8012bb8);r[3] = nz((r[3]|r[2]));goto L8012bba;} // orrs r3, r2
L8012bba: {TRACE(0x8012bba);{uint32_t ad=r[13]+(16);write<uint32_t>(ad,r[3]);}goto L8012bbc;} // str r3, [sp, #0x10]
L8012bbc: {TRACE(0x8012bbc);r[10] = r[4];goto L8012bbe;} // mov sl, r4
L8012bbe: {TRACE(0x8012bbe);goto L8012b66;} // b #0x8012b66
L8012bc0: {TRACE(0x8012bc0);{uint32_t ad=r[13]+(12);r[3]=read<uint32_t>(ad);}goto L8012bc2;} // ldr r3, [sp, #0xc]
L8012bc2: {TRACE(0x8012bc2);r[1] = add(r[3],4u);goto L8012bc4;} // adds r1, r3, #4
L8012bc4: {TRACE(0x8012bc4);{uint32_t ad=r[3];r[3]=read<uint32_t>(ad);}goto L8012bc6;} // ldr r3, [r3]
L8012bc6: {TRACE(0x8012bc6);{uint32_t ad=r[13]+(12);write<uint32_t>(ad,r[1]);}goto L8012bc8;} // str r1, [sp, #0xc]
L8012bc8: {TRACE(0x8012bc8);sub(r[3],0u);goto L8012bca;} // cmp r3, #0
L8012bca: {TRACE(0x8012bca);goto L8012bcc;} // ittet lt
L8012bcc: {if((n!=v)){TRACE(0x8012bcc);r[3] = (0u-r[3]);}goto L8012bce;} // rsbs r3, r3, #0
L8012bce: {if((n!=v)){TRACE(0x8012bce);r[2] = (r[2]|2u);}goto L8012bd2;} // orr r2, r2, #2
L8012bd2: {if(n==v){TRACE(0x8012bd2);{uint32_t ad=r[13]+(28);write<uint32_t>(ad,r[3]);}}goto L8012bd4;} // str r3, [sp, #0x1c]
L8012bd4: {if((n!=v)){TRACE(0x8012bd4);{uint32_t ad=r[13]+(28);write<uint32_t>(ad,r[3]);}}goto L8012bd6;} // str r3, [sp, #0x1c]
L8012bd6: {TRACE(0x8012bd6);goto L8012bd8;} // it lt
L8012bd8: {if((n!=v)){TRACE(0x8012bd8);{uint32_t ad=r[13]+(16);write<uint32_t>(ad,r[2]);}}goto L8012bda;} // str r2, [sp, #0x10]
L8012bda: {TRACE(0x8012bda);{uint32_t ad=r[4];r[3]=read<uint8_t>(ad);}goto L8012bdc;} // ldrb r3, [r4]
L8012bdc: {TRACE(0x8012bdc);sub(r[3],46u);goto L8012bde;} // cmp r3, #0x2e
L8012bde: {TRACE(0x8012bde);if(!z) goto L8012bfa;goto L8012be0;} // bne #0x8012bfa
L8012be0: {TRACE(0x8012be0);{uint32_t ad=r[4]+(1);r[3]=read<uint8_t>(ad);}goto L8012be2;} // ldrb r3, [r4, #1]
L8012be2: {TRACE(0x8012be2);sub(r[3],42u);goto L8012be4;} // cmp r3, #0x2a
L8012be4: {TRACE(0x8012be4);if(!z) goto L8012c52;goto L8012be6;} // bne #0x8012c52
L8012be6: {TRACE(0x8012be6);{uint32_t ad=r[13]+(12);r[3]=read<uint32_t>(ad);}goto L8012be8;} // ldr r3, [sp, #0xc]
L8012be8: {TRACE(0x8012be8);r[2] = add(r[3],4u);goto L8012bea;} // adds r2, r3, #4
L8012bea: {TRACE(0x8012bea);{uint32_t ad=r[3];r[3]=read<uint32_t>(ad);}goto L8012bec;} // ldr r3, [r3]
L8012bec: {TRACE(0x8012bec);{uint32_t ad=r[13]+(12);write<uint32_t>(ad,r[2]);}goto L8012bee;} // str r2, [sp, #0xc]
L8012bee: {TRACE(0x8012bee);sub(r[3],0u);goto L8012bf0;} // cmp r3, #0
L8012bf0: {TRACE(0x8012bf0);goto L8012bf2;} // it lt
L8012bf2: {if((n!=v)){TRACE(0x8012bf2);r[3] = 4294967295u;}goto L8012bf6;} // mov.w r3, #-1
L8012bf6: {TRACE(0x8012bf6);r[4] = add(r[4],2u);goto L8012bf8;} // adds r4, #2
L8012bf8: {TRACE(0x8012bf8);{uint32_t ad=r[13]+(20);write<uint32_t>(ad,r[3]);}goto L8012bfa;} // str r3, [sp, #0x14]
L8012bfa: {TRACE(0x8012bfa);{uint32_t ad=134294524u+(228);r[10]=read<uint32_t>(ad);}goto L8012bfe;} // ldr.w sl, [pc, #0xe4]
L8012bfe: {TRACE(0x8012bfe);{uint32_t ad=r[4];r[1]=read<uint8_t>(ad);}goto L8012c00;} // ldrb r1, [r4]
L8012c00: {TRACE(0x8012c00);r[2] = nz(3u);goto L8012c02;} // movs r2, #3
L8012c02: {TRACE(0x8012c02);r[0] = r[10];goto L8012c04;} // mov r0, sl
L8012c04: {TRACE(0x8012c04);r[14]=0x8012c09u; goto L80002e0;} // bl #0x80002e0
L8012c08: {TRACE(0x8012c08);if(r[0]==0) goto L8012c1c;goto L8012c0a;} // cbz r0, #0x8012c1c
L8012c0a: {TRACE(0x8012c0a);r[3] = nz(64u);goto L8012c0c;} // movs r3, #0x40
L8012c0c: {TRACE(0x8012c0c);r[0] = (r[0]-r[10]);goto L8012c10;} // sub.w r0, r0, sl
L8012c10: {TRACE(0x8012c10);r[0] = lsl(r[3],r[0]);goto L8012c14;} // lsl.w r0, r3, r0
L8012c14: {TRACE(0x8012c14);{uint32_t ad=r[13]+(16);r[3]=read<uint32_t>(ad);}goto L8012c16;} // ldr r3, [sp, #0x10]
L8012c16: {TRACE(0x8012c16);r[3] = nz((r[3]|r[0]));goto L8012c18;} // orrs r3, r0
L8012c18: {TRACE(0x8012c18);r[4] = add(r[4],1u);goto L8012c1a;} // adds r4, #1
L8012c1a: {TRACE(0x8012c1a);{uint32_t ad=r[13]+(16);write<uint32_t>(ad,r[3]);}goto L8012c1c;} // str r3, [sp, #0x10]
L8012c1c: {TRACE(0x8012c1c);{uint32_t ad=r[4];r[1]=read<uint8_t>(ad);r[4]=(r[4]+1u);}goto L8012c20;} // ldrb r1, [r4], #1
L8012c20: {TRACE(0x8012c20);{uint32_t ad=134294564u+(176);r[0]=read<uint32_t>(ad);}goto L8012c22;} // ldr r0, [pc, #0xb0]
L8012c22: {TRACE(0x8012c22);{uint32_t ad=r[13]+(40);write<uint8_t>(ad,r[1]);}goto L8012c26;} // strb.w r1, [sp, #0x28]
L8012c26: {TRACE(0x8012c26);r[2] = nz(6u);goto L8012c28;} // movs r2, #6
L8012c28: {TRACE(0x8012c28);r[14]=0x8012c2du; goto L80002e0;} // bl #0x80002e0
L8012c2c: {TRACE(0x8012c2c);sub(r[0],0u);goto L8012c2e;} // cmp r0, #0
L8012c2e: {TRACE(0x8012c2e);if(z) goto L8012cb0;goto L8012c30;} // beq #0x8012cb0
L8012c30: {TRACE(0x8012c30);{uint32_t ad=134294580u+(164);r[3]=read<uint32_t>(ad);}goto L8012c32;} // ldr r3, [pc, #0xa4]
L8012c32: {TRACE(0x8012c32);if(r[3]!=0) goto L8012c7c;goto L8012c34;} // cbnz r3, #0x8012c7c
L8012c34: {TRACE(0x8012c34);{uint32_t ad=r[13]+(12);r[3]=read<uint32_t>(ad);}goto L8012c36;} // ldr r3, [sp, #0xc]
L8012c36: {TRACE(0x8012c36);r[3] = add(r[3],7u);goto L8012c38;} // adds r3, #7
L8012c38: {TRACE(0x8012c38);r[3] = (r[3]&~7u);goto L8012c3c;} // bic r3, r3, #7
L8012c3c: {TRACE(0x8012c3c);r[3] = add(r[3],8u);goto L8012c3e;} // adds r3, #8
L8012c3e: {TRACE(0x8012c3e);{uint32_t ad=r[13]+(12);write<uint32_t>(ad,r[3]);}goto L8012c40;} // str r3, [sp, #0xc]
L8012c40: {TRACE(0x8012c40);{uint32_t ad=r[13]+(36);r[3]=read<uint32_t>(ad);}goto L8012c42;} // ldr r3, [sp, #0x24]
L8012c42: {TRACE(0x8012c42);r[3] = (r[3]+r[7]);goto L8012c44;} // add r3, r7
L8012c44: {TRACE(0x8012c44);{uint32_t ad=r[13]+(36);write<uint32_t>(ad,r[3]);}goto L8012c46;} // str r3, [sp, #0x24]
L8012c46: {TRACE(0x8012c46);goto L8012b18;} // b #0x8012b18
L8012c48: {TRACE(0x8012c48);r[2] = (r[3]+r[12]*r[2]);goto L8012c4c;} // mla r2, ip, r2, r3
L8012c4c: {TRACE(0x8012c4c);r[4] = r[1];goto L8012c4e;} // mov r4, r1
L8012c4e: {TRACE(0x8012c4e);r[0] = nz(1u);goto L8012c50;} // movs r0, #1
L8012c50: {TRACE(0x8012c50);goto L8012b9e;} // b #0x8012b9e
L8012c52: {TRACE(0x8012c52);r[3] = nz(0u);goto L8012c54;} // movs r3, #0
L8012c54: {TRACE(0x8012c54);r[4] = add(r[4],1u);goto L8012c56;} // adds r4, #1
L8012c56: {TRACE(0x8012c56);{uint32_t ad=r[13]+(20);write<uint32_t>(ad,r[3]);}goto L8012c58;} // str r3, [sp, #0x14]
L8012c58: {TRACE(0x8012c58);r[1] = r[3];goto L8012c5a;} // mov r1, r3
L8012c5a: {TRACE(0x8012c5a);r[12] = 10u;goto L8012c5e;} // mov.w ip, #0xa
L8012c5e: {TRACE(0x8012c5e);r[0] = r[4];goto L8012c60;} // mov r0, r4
L8012c60: {TRACE(0x8012c60);{uint32_t ad=r[0];r[2]=read<uint8_t>(ad);r[0]=(r[0]+1u);}goto L8012c64;} // ldrb r2, [r0], #1
L8012c64: {TRACE(0x8012c64);r[2] = sub(r[2],48u);goto L8012c66;} // subs r2, #0x30
L8012c66: {TRACE(0x8012c66);sub(r[2],9u);goto L8012c68;} // cmp r2, #9
L8012c68: {TRACE(0x8012c68);if((!c||z)) goto L8012c72;goto L8012c6a;} // bls #0x8012c72
L8012c6a: {TRACE(0x8012c6a);sub(r[3],0u);goto L8012c6c;} // cmp r3, #0
L8012c6c: {TRACE(0x8012c6c);if(z) goto L8012bfa;goto L8012c6e;} // beq #0x8012bfa
L8012c6e: {TRACE(0x8012c6e);{uint32_t ad=r[13]+(20);write<uint32_t>(ad,r[1]);}goto L8012c70;} // str r1, [sp, #0x14]
L8012c70: {TRACE(0x8012c70);goto L8012bfa;} // b #0x8012bfa
L8012c72: {TRACE(0x8012c72);r[1] = (r[2]+r[12]*r[1]);goto L8012c76;} // mla r1, ip, r1, r2
L8012c76: {TRACE(0x8012c76);r[4] = r[0];goto L8012c78;} // mov r4, r0
L8012c78: {TRACE(0x8012c78);r[3] = nz(1u);goto L8012c7a;} // movs r3, #1
L8012c7a: {TRACE(0x8012c7a);goto L8012c5e;} // b #0x8012c5e
L8012c7c: {TRACE(0x8012c7c);r[3] = (r[13]+12u);goto L8012c7e;} // add r3, sp, #0xc
L8012c7e: {TRACE(0x8012c7e);{uint32_t ad=r[13];write<uint32_t>(ad,r[3]);}goto L8012c80;} // str r3, [sp]
L8012c80: {TRACE(0x8012c80);r[2] = r[5];goto L8012c82;} // mov r2, r5
L8012c82: {TRACE(0x8012c82);{uint32_t ad=134294660u+(88);r[3]=read<uint32_t>(ad);}goto L8012c84;} // ldr r3, [pc, #0x58]
L8012c84: {TRACE(0x8012c84);r[1] = (r[13]+16u);goto L8012c86;} // add r1, sp, #0x10
L8012c86: {TRACE(0x8012c86);r[0] = r[6];goto L8012c88;} // mov r0, r6
L8012c88: {TRACE(0x8012c88);goto L8012c8c;} // nop.w 
L8012c8c: {TRACE(0x8012c8c);r[7] = r[0];goto L8012c8e;} // mov r7, r0
L8012c8e: {TRACE(0x8012c8e);r[0] = add(r[7],1u);goto L8012c90;} // adds r0, r7, #1
L8012c90: {TRACE(0x8012c90);if(!z) goto L8012c40;goto L8012c92;} // bne #0x8012c40
L8012c92: {TRACE(0x8012c92);{uint32_t ad=r[5]+(100);r[3]=read<uint32_t>(ad);}goto L8012c94;} // ldr r3, [r5, #0x64]
L8012c94: {TRACE(0x8012c94);if((31u)!=0)c=(31u<=32)?((r[3]>>(32-(31u)))&1):false;r[1] = nz(lsl(r[3],31u));goto L8012c96;} // lsls r1, r3, #0x1f
L8012c96: {TRACE(0x8012c96);if(n) goto L8012ca4;goto L8012c98;} // bmi #0x8012ca4
L8012c98: {TRACE(0x8012c98);{uint32_t ad=r[5]+(12);r[3]=read<uint16_t>(ad);}goto L8012c9a;} // ldrh r3, [r5, #0xc]
L8012c9a: {TRACE(0x8012c9a);if((22u)!=0)c=(22u<=32)?((r[3]>>(32-(22u)))&1):false;r[2] = nz(lsl(r[3],22u));goto L8012c9c;} // lsls r2, r3, #0x16
L8012c9c: {TRACE(0x8012c9c);if(n) goto L8012ca4;goto L8012c9e;} // bmi #0x8012ca4
L8012c9e: {TRACE(0x8012c9e);{uint32_t ad=r[5]+(88);r[0]=read<uint32_t>(ad);}goto L8012ca0;} // ldr r0, [r5, #0x58]
L8012ca0: {TRACE(0x8012ca0);r[14]=0x8012ca5u; goto L801352e;} // bl #0x801352e
L8012ca4: {TRACE(0x8012ca4);{uint32_t ad=r[5]+(12);r[3]=read<uint16_t>(ad);}goto L8012ca6;} // ldrh r3, [r5, #0xc]
L8012ca6: {TRACE(0x8012ca6);if((25u)!=0)c=(25u<=32)?((r[3]>>(32-(25u)))&1):false;r[3] = nz(lsl(r[3],25u));goto L8012ca8;} // lsls r3, r3, #0x19
L8012ca8: {TRACE(0x8012ca8);if(n) goto L8012ad0;goto L8012cac;} // bmi.w #0x8012ad0
L8012cac: {TRACE(0x8012cac);{uint32_t ad=r[13]+(36);r[0]=read<uint32_t>(ad);}goto L8012cae;} // ldr r0, [sp, #0x24]
L8012cae: {TRACE(0x8012cae);goto L8012ad4;} // b #0x8012ad4
L8012cb0: {TRACE(0x8012cb0);r[3] = (r[13]+12u);goto L8012cb2;} // add r3, sp, #0xc
L8012cb2: {TRACE(0x8012cb2);{uint32_t ad=r[13];write<uint32_t>(ad,r[3]);}goto L8012cb4;} // str r3, [sp]
L8012cb4: {TRACE(0x8012cb4);r[2] = r[5];goto L8012cb6;} // mov r2, r5
L8012cb6: {TRACE(0x8012cb6);{uint32_t ad=134294712u+(36);r[3]=read<uint32_t>(ad);}goto L8012cb8;} // ldr r3, [pc, #0x24]
L8012cb8: {TRACE(0x8012cb8);r[1] = (r[13]+16u);goto L8012cba;} // add r1, sp, #0x10
L8012cba: {TRACE(0x8012cba);r[0] = r[6];goto L8012cbc;} // mov r0, r6
L8012cbc: {TRACE(0x8012cbc);r[14]=0x8012cc1u; goto L8012dc0;} // bl #0x8012dc0
L8012cc0: {TRACE(0x8012cc0);goto L8012c8c;} // b #0x8012c8c
L8012ce4: {TRACE(0x8012ce4);r[13]-=32;write<uint32_t>(r[13]+0,r[4]);write<uint32_t>(r[13]+4,r[5]);write<uint32_t>(r[13]+8,r[6]);write<uint32_t>(r[13]+12,r[7]);write<uint32_t>(r[13]+16,r[8]);write<uint32_t>(r[13]+20,r[9]);write<uint32_t>(r[13]+24,r[10]);write<uint32_t>(r[13]+28,r[14]);goto L8012ce8;} // push.w {r4, r5, r6, r7, r8, sb, sl, lr}
L8012ce8: {TRACE(0x8012ce8);r[6] = r[2];goto L8012cea;} // mov r6, r2
L8012cea: {TRACE(0x8012cea);r[9] = r[3];goto L8012cec;} // mov sb, r3
L8012cec: {TRACE(0x8012cec);{uint32_t ad=r[1]+(8);r[2]=read<uint32_t>(ad);}goto L8012cee;} // ldr r2, [r1, #8]
L8012cee: {TRACE(0x8012cee);{uint32_t ad=r[1]+(16);r[3]=read<uint32_t>(ad);}goto L8012cf0;} // ldr r3, [r1, #0x10]
L8012cf0: {TRACE(0x8012cf0);{uint32_t ad=r[13]+(32);r[8]=read<uint32_t>(ad);}goto L8012cf4;} // ldr.w r8, [sp, #0x20]
L8012cf4: {TRACE(0x8012cf4);sub(r[3],r[2]);goto L8012cf6;} // cmp r3, r2
L8012cf6: {TRACE(0x8012cf6);goto L8012cf8;} // it lt
L8012cf8: {if((n!=v)){TRACE(0x8012cf8);r[3] = r[2];}goto L8012cfa;} // mov r3, r2
L8012cfa: {TRACE(0x8012cfa);{uint32_t ad=r[6];write<uint32_t>(ad,r[3]);}goto L8012cfc;} // str r3, [r6]
L8012cfc: {TRACE(0x8012cfc);{uint32_t ad=r[1]+(67);r[2]=read<uint8_t>(ad);}goto L8012d00;} // ldrb.w r2, [r1, #0x43]
L8012d00: {TRACE(0x8012d00);r[7] = r[0];goto L8012d02;} // mov r7, r0
L8012d02: {TRACE(0x8012d02);r[4] = r[1];goto L8012d04;} // mov r4, r1
L8012d04: {TRACE(0x8012d04);if(r[2]==0) goto L8012d0a;goto L8012d06;} // cbz r2, #0x8012d0a
L8012d06: {TRACE(0x8012d06);r[3] = add(r[3],1u);goto L8012d08;} // adds r3, #1
L8012d08: {TRACE(0x8012d08);{uint32_t ad=r[6];write<uint32_t>(ad,r[3]);}goto L8012d0a;} // str r3, [r6]
L8012d0a: {TRACE(0x8012d0a);{uint32_t ad=r[4];r[3]=read<uint32_t>(ad);}goto L8012d0c;} // ldr r3, [r4]
L8012d0c: {TRACE(0x8012d0c);if((26u)!=0)c=(26u<=32)?((r[3]>>(32-(26u)))&1):false;r[1] = nz(lsl(r[3],26u));goto L8012d0e;} // lsls r1, r3, #0x1a
L8012d0e: {TRACE(0x8012d0e);goto L8012d10;} // ittt mi
L8012d10: {if(n){TRACE(0x8012d10);{uint32_t ad=r[6];r[3]=read<uint32_t>(ad);}}goto L8012d12;} // ldr r3, [r6]
L8012d12: {if(n){TRACE(0x8012d12);r[3] = (r[3]+2u);}goto L8012d14;} // adds r3, #2
L8012d14: {if(n){TRACE(0x8012d14);{uint32_t ad=r[6];write<uint32_t>(ad,r[3]);}}goto L8012d16;} // str r3, [r6]
L8012d16: {TRACE(0x8012d16);{uint32_t ad=r[4];r[5]=read<uint32_t>(ad);}goto L8012d18;} // ldr r5, [r4]
L8012d18: {TRACE(0x8012d18);r[5] = nz((r[5]&6u));goto L8012d1c;} // ands r5, r5, #6
L8012d1c: {TRACE(0x8012d1c);if(!z) goto L8012d2c;goto L8012d1e;} // bne #0x8012d2c
L8012d1e: {TRACE(0x8012d1e);r[10] = (r[4]+25u);goto L8012d22;} // add.w sl, r4, #0x19
L8012d22: {TRACE(0x8012d22);{uint32_t ad=r[4]+(12);r[3]=read<uint32_t>(ad);}goto L8012d24;} // ldr r3, [r4, #0xc]
L8012d24: {TRACE(0x8012d24);{uint32_t ad=r[6];r[2]=read<uint32_t>(ad);}goto L8012d26;} // ldr r2, [r6]
L8012d26: {TRACE(0x8012d26);r[3] = sub(r[3],r[2]);goto L8012d28;} // subs r3, r3, r2
L8012d28: {TRACE(0x8012d28);sub(r[3],r[5]);goto L8012d2a;} // cmp r3, r5
L8012d2a: {TRACE(0x8012d2a);if((!z&&n==v)) goto L8012d7a;goto L8012d2c;} // bgt #0x8012d7a
L8012d2c: {TRACE(0x8012d2c);{uint32_t ad=r[4]+(67);r[2]=read<uint8_t>(ad);}goto L8012d30;} // ldrb.w r2, [r4, #0x43]
L8012d30: {TRACE(0x8012d30);r[3] = sub(r[2],0u);goto L8012d32;} // subs r3, r2, #0
L8012d32: {TRACE(0x8012d32);{uint32_t ad=r[4];r[2]=read<uint32_t>(ad);}goto L8012d34;} // ldr r2, [r4]
L8012d34: {TRACE(0x8012d34);goto L8012d36;} // it ne
L8012d36: {if(!z){TRACE(0x8012d36);r[3] = 1u;}goto L8012d38;} // movs r3, #1
L8012d38: {TRACE(0x8012d38);if((26u)!=0)c=(26u<=32)?((r[2]>>(32-(26u)))&1):false;r[2] = nz(lsl(r[2],26u));goto L8012d3a;} // lsls r2, r2, #0x1a
L8012d3a: {TRACE(0x8012d3a);if(n) goto L8012d94;goto L8012d3c;} // bmi #0x8012d94
L8012d3c: {TRACE(0x8012d3c);r[2] = (r[4]+67u);goto L8012d40;} // add.w r2, r4, #0x43
L8012d40: {TRACE(0x8012d40);r[1] = r[9];goto L8012d42;} // mov r1, sb
L8012d42: {TRACE(0x8012d42);r[0] = r[7];goto L8012d44;} // mov r0, r7
L8012d44: {TRACE(0x8012d44);r[14]=0x8012d47u; entry=r[8];goto dispatch;} // blx r8
L8012d46: {TRACE(0x8012d46);r[0] = add(r[0],1u);goto L8012d48;} // adds r0, #1
L8012d48: {TRACE(0x8012d48);if(z) goto L8012d88;goto L8012d4a;} // beq #0x8012d88
L8012d4a: {TRACE(0x8012d4a);{uint32_t ad=r[4];r[3]=read<uint32_t>(ad);}goto L8012d4c;} // ldr r3, [r4]
L8012d4c: {TRACE(0x8012d4c);{uint32_t ad=r[4]+(12);r[5]=read<uint32_t>(ad);}goto L8012d4e;} // ldr r5, [r4, #0xc]
L8012d4e: {TRACE(0x8012d4e);{uint32_t ad=r[6];r[2]=read<uint32_t>(ad);}goto L8012d50;} // ldr r2, [r6]
L8012d50: {TRACE(0x8012d50);r[3] = (r[3]&6u);goto L8012d54;} // and r3, r3, #6
L8012d54: {TRACE(0x8012d54);sub(r[3],4u);goto L8012d56;} // cmp r3, #4
L8012d56: {TRACE(0x8012d56);goto L8012d58;} // it eq
L8012d58: {if(z){TRACE(0x8012d58);r[5] = (r[5]-r[2]);}goto L8012d5a;} // subs r5, r5, r2
L8012d5a: {TRACE(0x8012d5a);{uint32_t ad=r[4]+(8);r[3]=read<uint32_t>(ad);}goto L8012d5c;} // ldr r3, [r4, #8]
L8012d5c: {TRACE(0x8012d5c);{uint32_t ad=r[4]+(16);r[2]=read<uint32_t>(ad);}goto L8012d5e;} // ldr r2, [r4, #0x10]
L8012d5e: {TRACE(0x8012d5e);goto L8012d60;} // ite eq
L8012d60: {if(z){TRACE(0x8012d60);r[5] = (r[5]&~asr(r[5],31));}goto L8012d64;} // bic.w r5, r5, r5, asr #31
L8012d64: {if(!z){TRACE(0x8012d64);r[5] = 0u;}goto L8012d66;} // movs r5, #0
L8012d66: {TRACE(0x8012d66);sub(r[3],r[2]);goto L8012d68;} // cmp r3, r2
L8012d68: {TRACE(0x8012d68);goto L8012d6a;} // itt gt
L8012d6a: {if((!z&&n==v)){TRACE(0x8012d6a);r[3] = (r[3]-r[2]);}goto L8012d6c;} // subs r3, r3, r2
L8012d6c: {if((!z&&n==v)){TRACE(0x8012d6c);r[5] = (r[5]+r[3]);}goto L8012d6e;} // adds r5, r5, r3
L8012d6e: {TRACE(0x8012d6e);r[6] = nz(0u);goto L8012d70;} // movs r6, #0
L8012d70: {TRACE(0x8012d70);r[4] = add(r[4],26u);goto L8012d72;} // adds r4, #0x1a
L8012d72: {TRACE(0x8012d72);sub(r[5],r[6]);goto L8012d74;} // cmp r5, r6
L8012d74: {TRACE(0x8012d74);if(!z) goto L8012dac;goto L8012d76;} // bne #0x8012dac
L8012d76: {TRACE(0x8012d76);r[0] = nz(0u);goto L8012d78;} // movs r0, #0
L8012d78: {TRACE(0x8012d78);goto L8012d8c;} // b #0x8012d8c
L8012d7a: {TRACE(0x8012d7a);r[3] = nz(1u);goto L8012d7c;} // movs r3, #1
L8012d7c: {TRACE(0x8012d7c);r[2] = r[10];goto L8012d7e;} // mov r2, sl
L8012d7e: {TRACE(0x8012d7e);r[1] = r[9];goto L8012d80;} // mov r1, sb
L8012d80: {TRACE(0x8012d80);r[0] = r[7];goto L8012d82;} // mov r0, r7
L8012d82: {TRACE(0x8012d82);r[14]=0x8012d85u; entry=r[8];goto dispatch;} // blx r8
L8012d84: {TRACE(0x8012d84);r[0] = add(r[0],1u);goto L8012d86;} // adds r0, #1
L8012d86: {TRACE(0x8012d86);if(!z) goto L8012d90;goto L8012d88;} // bne #0x8012d90
L8012d88: {TRACE(0x8012d88);r[0] = 4294967295u;goto L8012d8c;} // mov.w r0, #-1
L8012d8c: {TRACE(0x8012d8c);r[4]=read<uint32_t>(r[13]+0);r[5]=read<uint32_t>(r[13]+4);r[6]=read<uint32_t>(r[13]+8);r[7]=read<uint32_t>(r[13]+12);r[8]=read<uint32_t>(r[13]+16);r[9]=read<uint32_t>(r[13]+20);r[10]=read<uint32_t>(r[13]+24);r[15]=read<uint32_t>(r[13]+28);r[13]+=32;entry=r[15];goto dispatch;} // pop.w {r4, r5, r6, r7, r8, sb, sl, pc}
L8012d90: {TRACE(0x8012d90);r[5] = add(r[5],1u);goto L8012d92;} // adds r5, #1
L8012d92: {TRACE(0x8012d92);goto L8012d22;} // b #0x8012d22
L8012d94: {TRACE(0x8012d94);r[1] = add(r[4],r[3]);goto L8012d96;} // adds r1, r4, r3
L8012d96: {TRACE(0x8012d96);r[2] = add(r[3],1u);goto L8012d98;} // adds r2, r3, #1
L8012d98: {TRACE(0x8012d98);r[0] = nz(48u);goto L8012d9a;} // movs r0, #0x30
L8012d9a: {TRACE(0x8012d9a);{uint32_t ad=r[1]+(67);write<uint8_t>(ad,r[0]);}goto L8012d9e;} // strb.w r0, [r1, #0x43]
L8012d9e: {TRACE(0x8012d9e);r[2] = (r[2]+r[4]);goto L8012da0;} // add r2, r4
L8012da0: {TRACE(0x8012da0);{uint32_t ad=r[4]+(69);r[1]=read<uint8_t>(ad);}goto L8012da4;} // ldrb.w r1, [r4, #0x45]
L8012da4: {TRACE(0x8012da4);{uint32_t ad=r[2]+(67);write<uint8_t>(ad,r[1]);}goto L8012da8;} // strb.w r1, [r2, #0x43]
L8012da8: {TRACE(0x8012da8);r[3] = add(r[3],2u);goto L8012daa;} // adds r3, #2
L8012daa: {TRACE(0x8012daa);goto L8012d3c;} // b #0x8012d3c
L8012dac: {TRACE(0x8012dac);r[3] = nz(1u);goto L8012dae;} // movs r3, #1
L8012dae: {TRACE(0x8012dae);r[2] = r[4];goto L8012db0;} // mov r2, r4
L8012db0: {TRACE(0x8012db0);r[1] = r[9];goto L8012db2;} // mov r1, sb
L8012db2: {TRACE(0x8012db2);r[0] = r[7];goto L8012db4;} // mov r0, r7
L8012db4: {TRACE(0x8012db4);r[14]=0x8012db7u; entry=r[8];goto dispatch;} // blx r8
L8012db6: {TRACE(0x8012db6);r[0] = add(r[0],1u);goto L8012db8;} // adds r0, #1
L8012db8: {TRACE(0x8012db8);if(z) goto L8012d88;goto L8012dba;} // beq #0x8012d88
L8012dba: {TRACE(0x8012dba);r[6] = add(r[6],1u);goto L8012dbc;} // adds r6, #1
L8012dbc: {TRACE(0x8012dbc);goto L8012d72;} // b #0x8012d72
L8012dc0: {TRACE(0x8012dc0);r[13]-=48;write<uint32_t>(r[13]+0,r[0]);write<uint32_t>(r[13]+4,r[1]);write<uint32_t>(r[13]+8,r[2]);write<uint32_t>(r[13]+12,r[3]);write<uint32_t>(r[13]+16,r[4]);write<uint32_t>(r[13]+20,r[5]);write<uint32_t>(r[13]+24,r[6]);write<uint32_t>(r[13]+28,r[7]);write<uint32_t>(r[13]+32,r[8]);write<uint32_t>(r[13]+36,r[9]);write<uint32_t>(r[13]+40,r[10]);write<uint32_t>(r[13]+44,r[14]);goto L8012dc4;} // push.w {r0, r1, r2, r3, r4, r5, r6, r7, r8, sb, sl, lr}
L8012dc4: {TRACE(0x8012dc4);{uint32_t ad=r[1]+(24);r[7]=read<uint8_t>(ad);}goto L8012dc6;} // ldrb r7, [r1, #0x18]
L8012dc6: {TRACE(0x8012dc6);{uint32_t ad=r[13]+(48);r[5]=read<uint32_t>(ad);}goto L8012dc8;} // ldr r5, [sp, #0x30]
L8012dc8: {TRACE(0x8012dc8);sub(r[7],120u);goto L8012dca;} // cmp r7, #0x78
L8012dca: {TRACE(0x8012dca);r[9] = r[2];goto L8012dcc;} // mov sb, r2
L8012dcc: {TRACE(0x8012dcc);r[8] = r[0];goto L8012dce;} // mov r8, r0
L8012dce: {TRACE(0x8012dce);r[4] = r[1];goto L8012dd0;} // mov r4, r1
L8012dd0: {TRACE(0x8012dd0);r[10] = r[3];goto L8012dd2;} // mov sl, r3
L8012dd2: {TRACE(0x8012dd2);r[2] = (r[1]+67u);goto L8012dd6;} // add.w r2, r1, #0x43
L8012dd6: {TRACE(0x8012dd6);if((c&&!z)) goto L8012de8;goto L8012dd8;} // bhi #0x8012de8
L8012dd8: {TRACE(0x8012dd8);sub(r[7],98u);goto L8012dda;} // cmp r7, #0x62
L8012dda: {TRACE(0x8012dda);if((c&&!z)) goto L8012df2;goto L8012ddc;} // bhi #0x8012df2
L8012ddc: {TRACE(0x8012ddc);sub(r[7],0u);goto L8012dde;} // cmp r7, #0
L8012dde: {TRACE(0x8012dde);if(z) goto L8012f92;goto L8012de2;} // beq.w #0x8012f92
L8012de2: {TRACE(0x8012de2);sub(r[7],88u);goto L8012de4;} // cmp r7, #0x58
L8012de4: {TRACE(0x8012de4);if(z) goto L8012f2e;goto L8012de8;} // beq.w #0x8012f2e
L8012de8: {TRACE(0x8012de8);r[5] = (r[4]+66u);goto L8012dec;} // add.w r5, r4, #0x42
L8012dec: {TRACE(0x8012dec);{uint32_t ad=r[4]+(66);write<uint8_t>(ad,r[7]);}goto L8012df0;} // strb.w r7, [r4, #0x42]
L8012df0: {TRACE(0x8012df0);goto L8012e68;} // b #0x8012e68
L8012df2: {TRACE(0x8012df2);r[3] = (r[7]-99u);goto L8012df6;} // sub.w r3, r7, #0x63
L8012df6: {TRACE(0x8012df6);sub(r[3],21u);goto L8012df8;} // cmp r3, #0x15
L8012df8: {TRACE(0x8012df8);if((c&&!z)) goto L8012de8;goto L8012dfa;} // bhi #0x8012de8
L8012dfa: {TRACE(0x8012dfa);r[1] = 134295040u;goto L8012dfc;} // adr r1, #4
L8012dfc: {TRACE(0x8012dfc);{uint32_t ad=r[1]+r[3]*4;r[15]=read<uint32_t>(ad);}entry=r[15];goto dispatch;} // ldr.w pc, [r1, r3, lsl #2]
L8012e58: {TRACE(0x8012e58);{uint32_t ad=r[5];r[3]=read<uint32_t>(ad);}goto L8012e5a;} // ldr r3, [r5]
L8012e5a: {TRACE(0x8012e5a);r[2] = add(r[3],4u);goto L8012e5c;} // adds r2, r3, #4
L8012e5c: {TRACE(0x8012e5c);{uint32_t ad=r[3];r[3]=read<uint32_t>(ad);}goto L8012e5e;} // ldr r3, [r3]
L8012e5e: {TRACE(0x8012e5e);{uint32_t ad=r[5];write<uint32_t>(ad,r[2]);}goto L8012e60;} // str r2, [r5]
L8012e60: {TRACE(0x8012e60);r[5] = (r[4]+66u);goto L8012e64;} // add.w r5, r4, #0x42
L8012e64: {TRACE(0x8012e64);{uint32_t ad=r[4]+(66);write<uint8_t>(ad,r[3]);}goto L8012e68;} // strb.w r3, [r4, #0x42]
L8012e68: {TRACE(0x8012e68);r[3] = nz(1u);goto L8012e6a;} // movs r3, #1
L8012e6a: {TRACE(0x8012e6a);goto L8012fb4;} // b #0x8012fb4
L8012e6c: {TRACE(0x8012e6c);{uint32_t ad=r[4];r[0]=read<uint32_t>(ad);}goto L8012e6e;} // ldr r0, [r4]
L8012e6e: {TRACE(0x8012e6e);{uint32_t ad=r[5];r[1]=read<uint32_t>(ad);}goto L8012e70;} // ldr r1, [r5]
L8012e70: {TRACE(0x8012e70);if((24u)!=0)c=(24u<=32)?((r[0]>>(32-(24u)))&1):false;r[6] = nz(lsl(r[0],24u));goto L8012e72;} // lsls r6, r0, #0x18
L8012e72: {TRACE(0x8012e72);r[3] = (r[1]+4u);goto L8012e76;} // add.w r3, r1, #4
L8012e76: {TRACE(0x8012e76);if(!n) goto L8012e8e;goto L8012e78;} // bpl #0x8012e8e
L8012e78: {TRACE(0x8012e78);{uint32_t ad=r[1];r[6]=read<uint32_t>(ad);}goto L8012e7a;} // ldr r6, [r1]
L8012e7a: {TRACE(0x8012e7a);{uint32_t ad=r[5];write<uint32_t>(ad,r[3]);}goto L8012e7c;} // str r3, [r5]
L8012e7c: {TRACE(0x8012e7c);sub(r[6],0u);goto L8012e7e;} // cmp r6, #0
L8012e7e: {TRACE(0x8012e7e);if(n==v) goto L8012e88;goto L8012e80;} // bge #0x8012e88
L8012e80: {TRACE(0x8012e80);r[3] = nz(45u);goto L8012e82;} // movs r3, #0x2d
L8012e82: {TRACE(0x8012e82);r[6] = sub(0u,r[6]);goto L8012e84;} // rsbs r6, r6, #0
L8012e84: {TRACE(0x8012e84);{uint32_t ad=r[4]+(67);write<uint8_t>(ad,r[3]);}goto L8012e88;} // strb.w r3, [r4, #0x43]
L8012e88: {TRACE(0x8012e88);{uint32_t ad=134295180u+(376);r[0]=read<uint32_t>(ad);}goto L8012e8a;} // ldr r0, [pc, #0x178]
L8012e8a: {TRACE(0x8012e8a);r[3] = nz(10u);goto L8012e8c;} // movs r3, #0xa
L8012e8c: {TRACE(0x8012e8c);goto L8012ec2;} // b #0x8012ec2
L8012e8e: {TRACE(0x8012e8e);{uint32_t ad=r[1];r[6]=read<uint32_t>(ad);}goto L8012e90;} // ldr r6, [r1]
L8012e90: {TRACE(0x8012e90);{uint32_t ad=r[5];write<uint32_t>(ad,r[3]);}goto L8012e92;} // str r3, [r5]
L8012e92: {TRACE(0x8012e92);nz((r[0]&64u));goto L8012e96;} // tst.w r0, #0x40
L8012e96: {TRACE(0x8012e96);goto L8012e98;} // it ne
L8012e98: {if(!z){TRACE(0x8012e98);r[6] = uint32_t(int16_t(r[6]));}goto L8012e9a;} // sxth r6, r6
L8012e9a: {TRACE(0x8012e9a);goto L8012e7c;} // b #0x8012e7c
L8012e9c: {TRACE(0x8012e9c);{uint32_t ad=r[5];r[3]=read<uint32_t>(ad);}goto L8012e9e;} // ldr r3, [r5]
L8012e9e: {TRACE(0x8012e9e);{uint32_t ad=r[4];r[0]=read<uint32_t>(ad);}goto L8012ea0;} // ldr r0, [r4]
L8012ea0: {TRACE(0x8012ea0);r[1] = add(r[3],4u);goto L8012ea2;} // adds r1, r3, #4
L8012ea2: {TRACE(0x8012ea2);{uint32_t ad=r[5];write<uint32_t>(ad,r[1]);}goto L8012ea4;} // str r1, [r5]
L8012ea4: {TRACE(0x8012ea4);if((24u)!=0)c=(24u<=32)?((r[0]>>(32-(24u)))&1):false;r[1] = nz(lsl(r[0],24u));goto L8012ea6;} // lsls r1, r0, #0x18
L8012ea6: {TRACE(0x8012ea6);if(!n) goto L8012eac;goto L8012ea8;} // bpl #0x8012eac
L8012ea8: {TRACE(0x8012ea8);{uint32_t ad=r[3];r[6]=read<uint32_t>(ad);}goto L8012eaa;} // ldr r6, [r3]
L8012eaa: {TRACE(0x8012eaa);goto L8012eb2;} // b #0x8012eb2
L8012eac: {TRACE(0x8012eac);if((25u)!=0)c=(25u<=32)?((r[0]>>(32-(25u)))&1):false;r[6] = nz(lsl(r[0],25u));goto L8012eae;} // lsls r6, r0, #0x19
L8012eae: {TRACE(0x8012eae);if(!n) goto L8012ea8;goto L8012eb0;} // bpl #0x8012ea8
L8012eb0: {TRACE(0x8012eb0);{uint32_t ad=r[3];r[6]=read<uint16_t>(ad);}goto L8012eb2;} // ldrh r6, [r3]
L8012eb2: {TRACE(0x8012eb2);{uint32_t ad=134295220u+(336);r[0]=read<uint32_t>(ad);}goto L8012eb4;} // ldr r0, [pc, #0x150]
L8012eb4: {TRACE(0x8012eb4);sub(r[7],111u);goto L8012eb6;} // cmp r7, #0x6f
L8012eb6: {TRACE(0x8012eb6);goto L8012eb8;} // ite eq
L8012eb8: {if(z){TRACE(0x8012eb8);r[3] = 8u;}goto L8012eba;} // movs r3, #8
L8012eba: {if(!z){TRACE(0x8012eba);r[3] = 10u;}goto L8012ebc;} // movs r3, #0xa
L8012ebc: {TRACE(0x8012ebc);r[1] = nz(0u);goto L8012ebe;} // movs r1, #0
L8012ebe: {TRACE(0x8012ebe);{uint32_t ad=r[4]+(67);write<uint8_t>(ad,r[1]);}goto L8012ec2;} // strb.w r1, [r4, #0x43]
L8012ec2: {TRACE(0x8012ec2);{uint32_t ad=r[4]+(4);r[5]=read<uint32_t>(ad);}goto L8012ec4;} // ldr r5, [r4, #4]
L8012ec4: {TRACE(0x8012ec4);{uint32_t ad=r[4]+(8);write<uint32_t>(ad,r[5]);}goto L8012ec6;} // str r5, [r4, #8]
L8012ec6: {TRACE(0x8012ec6);sub(r[5],0u);goto L8012ec8;} // cmp r5, #0
L8012ec8: {TRACE(0x8012ec8);goto L8012eca;} // ittt ge
L8012eca: {if(n==v){TRACE(0x8012eca);{uint32_t ad=r[4];r[1]=read<uint32_t>(ad);}}goto L8012ecc;} // ldr r1, [r4]
L8012ecc: {if(n==v){TRACE(0x8012ecc);r[1] = (r[1]&~4u);}goto L8012ed0;} // bic r1, r1, #4
L8012ed0: {if(n==v){TRACE(0x8012ed0);{uint32_t ad=r[4];write<uint32_t>(ad,r[1]);}}goto L8012ed2;} // str r1, [r4]
L8012ed2: {TRACE(0x8012ed2);if(r[6]!=0) goto L8012ed8;goto L8012ed4;} // cbnz r6, #0x8012ed8
L8012ed4: {TRACE(0x8012ed4);sub(r[5],0u);goto L8012ed6;} // cmp r5, #0
L8012ed6: {TRACE(0x8012ed6);if(z) goto L8012f74;goto L8012ed8;} // beq #0x8012f74
L8012ed8: {TRACE(0x8012ed8);r[5] = r[2];goto L8012eda;} // mov r5, r2
L8012eda: {TRACE(0x8012eda);r[1] = (r[3]?r[6]/r[3]:0);goto L8012ede;} // udiv r1, r6, r3
L8012ede: {TRACE(0x8012ede);r[7] = (r[6]-r[3]*r[1]);goto L8012ee2;} // mls r7, r3, r1, r6
L8012ee2: {TRACE(0x8012ee2);{uint32_t ad=r[0]+r[7];r[7]=read<uint8_t>(ad);}goto L8012ee4;} // ldrb r7, [r0, r7]
L8012ee4: {TRACE(0x8012ee4);{uint32_t ad=r[5]+(-1);write<uint8_t>(ad,r[7]);r[5]=ad;}goto L8012ee8;} // strb r7, [r5, #-0x1]!
L8012ee8: {TRACE(0x8012ee8);r[7] = r[6];goto L8012eea;} // mov r7, r6
L8012eea: {TRACE(0x8012eea);sub(r[3],r[7]);goto L8012eec;} // cmp r3, r7
L8012eec: {TRACE(0x8012eec);r[6] = r[1];goto L8012eee;} // mov r6, r1
L8012eee: {TRACE(0x8012eee);if((!c||z)) goto L8012eda;goto L8012ef0;} // bls #0x8012eda
L8012ef0: {TRACE(0x8012ef0);sub(r[3],8u);goto L8012ef2;} // cmp r3, #8
L8012ef2: {TRACE(0x8012ef2);if(!z) goto L8012f0c;goto L8012ef4;} // bne #0x8012f0c
L8012ef4: {TRACE(0x8012ef4);{uint32_t ad=r[4];r[3]=read<uint32_t>(ad);}goto L8012ef6;} // ldr r3, [r4]
L8012ef6: {TRACE(0x8012ef6);if((31u)!=0)c=(31u<=32)?((r[3]>>(32-(31u)))&1):false;r[6] = nz(lsl(r[3],31u));goto L8012ef8;} // lsls r6, r3, #0x1f
L8012ef8: {TRACE(0x8012ef8);if(!n) goto L8012f0c;goto L8012efa;} // bpl #0x8012f0c
L8012efa: {TRACE(0x8012efa);{uint32_t ad=r[4]+(16);r[3]=read<uint32_t>(ad);}goto L8012efc;} // ldr r3, [r4, #0x10]
L8012efc: {TRACE(0x8012efc);{uint32_t ad=r[4]+(4);r[1]=read<uint32_t>(ad);}goto L8012efe;} // ldr r1, [r4, #4]
L8012efe: {TRACE(0x8012efe);sub(r[1],r[3]);goto L8012f00;} // cmp r1, r3
L8012f00: {TRACE(0x8012f00);goto L8012f02;} // ittt le
L8012f02: {if((z||n!=v)){TRACE(0x8012f02);r[3] = 48u;}goto L8012f04;} // movs r3, #0x30
L8012f04: {if((z||n!=v)){TRACE(0x8012f04);{uint32_t ad=r[5]+(-1);write<uint8_t>(ad,r[3]);}}goto L8012f08;} // strb r3, [r5, #-0x1]
L8012f08: {if((z||n!=v)){TRACE(0x8012f08);r[5] = (r[5]+4294967295u);}goto L8012f0c;} // add.w r5, r5, #-1
L8012f0c: {TRACE(0x8012f0c);r[2] = sub(r[2],r[5]);goto L8012f0e;} // subs r2, r2, r5
L8012f0e: {TRACE(0x8012f0e);{uint32_t ad=r[4]+(16);write<uint32_t>(ad,r[2]);}goto L8012f10;} // str r2, [r4, #0x10]
L8012f10: {TRACE(0x8012f10);{uint32_t ad=r[13];write<uint32_t>(ad,r[10]);}goto L8012f14;} // str.w sl, [sp]
L8012f14: {TRACE(0x8012f14);r[3] = r[9];goto L8012f16;} // mov r3, sb
L8012f16: {TRACE(0x8012f16);r[2] = (r[13]+12u);goto L8012f18;} // add r2, sp, #0xc
L8012f18: {TRACE(0x8012f18);r[1] = r[4];goto L8012f1a;} // mov r1, r4
L8012f1a: {TRACE(0x8012f1a);r[0] = r[8];goto L8012f1c;} // mov r0, r8
L8012f1c: {TRACE(0x8012f1c);r[14]=0x8012f21u; goto L8012ce4;} // bl #0x8012ce4
L8012f20: {TRACE(0x8012f20);r[0] = add(r[0],1u);goto L8012f22;} // adds r0, #1
L8012f22: {TRACE(0x8012f22);if(!z) goto L8012fbe;goto L8012f24;} // bne #0x8012fbe
L8012f24: {TRACE(0x8012f24);r[0] = 4294967295u;goto L8012f28;} // mov.w r0, #-1
L8012f28: {TRACE(0x8012f28);r[13] = (r[13]+16u);goto L8012f2a;} // add sp, #0x10
L8012f2a: {TRACE(0x8012f2a);r[4]=read<uint32_t>(r[13]+0);r[5]=read<uint32_t>(r[13]+4);r[6]=read<uint32_t>(r[13]+8);r[7]=read<uint32_t>(r[13]+12);r[8]=read<uint32_t>(r[13]+16);r[9]=read<uint32_t>(r[13]+20);r[10]=read<uint32_t>(r[13]+24);r[15]=read<uint32_t>(r[13]+28);r[13]+=32;entry=r[15];goto dispatch;} // pop.w {r4, r5, r6, r7, r8, sb, sl, pc}
L8012f2e: {TRACE(0x8012f2e);{uint32_t ad=134295344u+(212);r[0]=read<uint32_t>(ad);}goto L8012f30;} // ldr r0, [pc, #0xd4]
L8012f30: {TRACE(0x8012f30);{uint32_t ad=r[1]+(69);write<uint8_t>(ad,r[7]);}goto L8012f34;} // strb.w r7, [r1, #0x45]
L8012f34: {TRACE(0x8012f34);{uint32_t ad=r[5];r[1]=read<uint32_t>(ad);}goto L8012f36;} // ldr r1, [r5]
L8012f36: {TRACE(0x8012f36);{uint32_t ad=r[4];r[3]=read<uint32_t>(ad);}goto L8012f38;} // ldr r3, [r4]
L8012f38: {TRACE(0x8012f38);{uint32_t ad=r[1];r[6]=read<uint32_t>(ad);r[1]=(r[1]+4u);}goto L8012f3c;} // ldr r6, [r1], #4
L8012f3c: {TRACE(0x8012f3c);{uint32_t ad=r[5];write<uint32_t>(ad,r[1]);}goto L8012f3e;} // str r1, [r5]
L8012f3e: {TRACE(0x8012f3e);if((24u)!=0)c=(24u<=32)?((r[3]>>(32-(24u)))&1):false;r[5] = nz(lsl(r[3],24u));goto L8012f40;} // lsls r5, r3, #0x18
L8012f40: {TRACE(0x8012f40);if(!n) goto L8012f6c;goto L8012f42;} // bpl #0x8012f6c
L8012f42: {TRACE(0x8012f42);if((31u)!=0)c=(31u<=32)?((r[3]>>(32-(31u)))&1):false;r[7] = nz(lsl(r[3],31u));goto L8012f44;} // lsls r7, r3, #0x1f
L8012f44: {TRACE(0x8012f44);goto L8012f46;} // itt mi
L8012f46: {if(n){TRACE(0x8012f46);r[3] = (r[3]|32u);}goto L8012f4a;} // orr r3, r3, #0x20
L8012f4a: {if(n){TRACE(0x8012f4a);{uint32_t ad=r[4];write<uint32_t>(ad,r[3]);}}goto L8012f4c;} // str r3, [r4]
L8012f4c: {TRACE(0x8012f4c);if(r[6]!=0) goto L8012f56;goto L8012f4e;} // cbnz r6, #0x8012f56
L8012f4e: {TRACE(0x8012f4e);{uint32_t ad=r[4];r[3]=read<uint32_t>(ad);}goto L8012f50;} // ldr r3, [r4]
L8012f50: {TRACE(0x8012f50);r[3] = (r[3]&~32u);goto L8012f54;} // bic r3, r3, #0x20
L8012f54: {TRACE(0x8012f54);{uint32_t ad=r[4];write<uint32_t>(ad,r[3]);}goto L8012f56;} // str r3, [r4]
L8012f56: {TRACE(0x8012f56);r[3] = nz(16u);goto L8012f58;} // movs r3, #0x10
L8012f58: {TRACE(0x8012f58);goto L8012ebc;} // b #0x8012ebc
L8012f5a: {TRACE(0x8012f5a);{uint32_t ad=r[4];r[3]=read<uint32_t>(ad);}goto L8012f5c;} // ldr r3, [r4]
L8012f5c: {TRACE(0x8012f5c);r[3] = (r[3]|32u);goto L8012f60;} // orr r3, r3, #0x20
L8012f60: {TRACE(0x8012f60);{uint32_t ad=r[4];write<uint32_t>(ad,r[3]);}goto L8012f62;} // str r3, [r4]
L8012f62: {TRACE(0x8012f62);r[3] = nz(120u);goto L8012f64;} // movs r3, #0x78
L8012f64: {TRACE(0x8012f64);{uint32_t ad=134295400u+(160);r[0]=read<uint32_t>(ad);}goto L8012f66;} // ldr r0, [pc, #0xa0]
L8012f66: {TRACE(0x8012f66);{uint32_t ad=r[4]+(69);write<uint8_t>(ad,r[3]);}goto L8012f6a;} // strb.w r3, [r4, #0x45]
L8012f6a: {TRACE(0x8012f6a);goto L8012f34;} // b #0x8012f34
L8012f6c: {TRACE(0x8012f6c);if((25u)!=0)c=(25u<=32)?((r[3]>>(32-(25u)))&1):false;r[1] = nz(lsl(r[3],25u));goto L8012f6e;} // lsls r1, r3, #0x19
L8012f6e: {TRACE(0x8012f6e);goto L8012f70;} // it mi
L8012f70: {if(n){TRACE(0x8012f70);r[6] = uint32_t(uint16_t(r[6]));}goto L8012f72;} // uxth r6, r6
L8012f72: {TRACE(0x8012f72);goto L8012f42;} // b #0x8012f42
L8012f74: {TRACE(0x8012f74);r[5] = r[2];goto L8012f76;} // mov r5, r2
L8012f76: {TRACE(0x8012f76);goto L8012ef0;} // b #0x8012ef0
L8012f78: {TRACE(0x8012f78);{uint32_t ad=r[5];r[3]=read<uint32_t>(ad);}goto L8012f7a;} // ldr r3, [r5]
L8012f7a: {TRACE(0x8012f7a);{uint32_t ad=r[4];r[6]=read<uint32_t>(ad);}goto L8012f7c;} // ldr r6, [r4]
L8012f7c: {TRACE(0x8012f7c);{uint32_t ad=r[4]+(20);r[1]=read<uint32_t>(ad);}goto L8012f7e;} // ldr r1, [r4, #0x14]
L8012f7e: {TRACE(0x8012f7e);r[0] = add(r[3],4u);goto L8012f80;} // adds r0, r3, #4
L8012f80: {TRACE(0x8012f80);{uint32_t ad=r[5];write<uint32_t>(ad,r[0]);}goto L8012f82;} // str r0, [r5]
L8012f82: {TRACE(0x8012f82);if((24u)!=0)c=(24u<=32)?((r[6]>>(32-(24u)))&1):false;r[5] = nz(lsl(r[6],24u));goto L8012f84;} // lsls r5, r6, #0x18
L8012f84: {TRACE(0x8012f84);{uint32_t ad=r[3];r[3]=read<uint32_t>(ad);}goto L8012f86;} // ldr r3, [r3]
L8012f86: {TRACE(0x8012f86);if(!n) goto L8012f8c;goto L8012f88;} // bpl #0x8012f8c
L8012f88: {TRACE(0x8012f88);{uint32_t ad=r[3];write<uint32_t>(ad,r[1]);}goto L8012f8a;} // str r1, [r3]
L8012f8a: {TRACE(0x8012f8a);goto L8012f92;} // b #0x8012f92
L8012f8c: {TRACE(0x8012f8c);if((25u)!=0)c=(25u<=32)?((r[6]>>(32-(25u)))&1):false;r[0] = nz(lsl(r[6],25u));goto L8012f8e;} // lsls r0, r6, #0x19
L8012f8e: {TRACE(0x8012f8e);if(!n) goto L8012f88;goto L8012f90;} // bpl #0x8012f88
L8012f90: {TRACE(0x8012f90);{uint32_t ad=r[3];write<uint16_t>(ad,r[1]);}goto L8012f92;} // strh r1, [r3]
L8012f92: {TRACE(0x8012f92);r[3] = nz(0u);goto L8012f94;} // movs r3, #0
L8012f94: {TRACE(0x8012f94);{uint32_t ad=r[4]+(16);write<uint32_t>(ad,r[3]);}goto L8012f96;} // str r3, [r4, #0x10]
L8012f96: {TRACE(0x8012f96);r[5] = r[2];goto L8012f98;} // mov r5, r2
L8012f98: {TRACE(0x8012f98);goto L8012f10;} // b #0x8012f10
L8012f9a: {TRACE(0x8012f9a);{uint32_t ad=r[5];r[3]=read<uint32_t>(ad);}goto L8012f9c;} // ldr r3, [r5]
L8012f9c: {TRACE(0x8012f9c);r[2] = add(r[3],4u);goto L8012f9e;} // adds r2, r3, #4
L8012f9e: {TRACE(0x8012f9e);{uint32_t ad=r[5];write<uint32_t>(ad,r[2]);}goto L8012fa0;} // str r2, [r5]
L8012fa0: {TRACE(0x8012fa0);{uint32_t ad=r[3];r[5]=read<uint32_t>(ad);}goto L8012fa2;} // ldr r5, [r3]
L8012fa2: {TRACE(0x8012fa2);{uint32_t ad=r[4]+(4);r[2]=read<uint32_t>(ad);}goto L8012fa4;} // ldr r2, [r4, #4]
L8012fa4: {TRACE(0x8012fa4);r[1] = nz(0u);goto L8012fa6;} // movs r1, #0
L8012fa6: {TRACE(0x8012fa6);r[0] = r[5];goto L8012fa8;} // mov r0, r5
L8012fa8: {TRACE(0x8012fa8);r[14]=0x8012fadu; goto L80002e0;} // bl #0x80002e0
L8012fac: {TRACE(0x8012fac);if(r[0]==0) goto L8012fb2;goto L8012fae;} // cbz r0, #0x8012fb2
L8012fae: {TRACE(0x8012fae);r[0] = sub(r[0],r[5]);goto L8012fb0;} // subs r0, r0, r5
L8012fb0: {TRACE(0x8012fb0);{uint32_t ad=r[4]+(4);write<uint32_t>(ad,r[0]);}goto L8012fb2;} // str r0, [r4, #4]
L8012fb2: {TRACE(0x8012fb2);{uint32_t ad=r[4]+(4);r[3]=read<uint32_t>(ad);}goto L8012fb4;} // ldr r3, [r4, #4]
L8012fb4: {TRACE(0x8012fb4);{uint32_t ad=r[4]+(16);write<uint32_t>(ad,r[3]);}goto L8012fb6;} // str r3, [r4, #0x10]
L8012fb6: {TRACE(0x8012fb6);r[3] = nz(0u);goto L8012fb8;} // movs r3, #0
L8012fb8: {TRACE(0x8012fb8);{uint32_t ad=r[4]+(67);write<uint8_t>(ad,r[3]);}goto L8012fbc;} // strb.w r3, [r4, #0x43]
L8012fbc: {TRACE(0x8012fbc);goto L8012f10;} // b #0x8012f10
L8012fbe: {TRACE(0x8012fbe);{uint32_t ad=r[4]+(16);r[3]=read<uint32_t>(ad);}goto L8012fc0;} // ldr r3, [r4, #0x10]
L8012fc0: {TRACE(0x8012fc0);r[2] = r[5];goto L8012fc2;} // mov r2, r5
L8012fc2: {TRACE(0x8012fc2);r[1] = r[9];goto L8012fc4;} // mov r1, sb
L8012fc4: {TRACE(0x8012fc4);r[0] = r[8];goto L8012fc6;} // mov r0, r8
L8012fc6: {TRACE(0x8012fc6);r[14]=0x8012fc9u; entry=r[10];goto dispatch;} // blx sl
L8012fc8: {TRACE(0x8012fc8);r[0] = add(r[0],1u);goto L8012fca;} // adds r0, #1
L8012fca: {TRACE(0x8012fca);if(z) goto L8012f24;goto L8012fcc;} // beq #0x8012f24
L8012fcc: {TRACE(0x8012fcc);{uint32_t ad=r[4];r[3]=read<uint32_t>(ad);}goto L8012fce;} // ldr r3, [r4]
L8012fce: {TRACE(0x8012fce);if((30u)!=0)c=(30u<=32)?((r[3]>>(32-(30u)))&1):false;r[3] = nz(lsl(r[3],30u));goto L8012fd0;} // lsls r3, r3, #0x1e
L8012fd0: {TRACE(0x8012fd0);if(n) goto L8012ffa;goto L8012fd2;} // bmi #0x8012ffa
L8012fd2: {TRACE(0x8012fd2);{uint32_t ad=r[4]+(12);r[0]=read<uint32_t>(ad);}goto L8012fd4;} // ldr r0, [r4, #0xc]
L8012fd4: {TRACE(0x8012fd4);{uint32_t ad=r[13]+(12);r[3]=read<uint32_t>(ad);}goto L8012fd6;} // ldr r3, [sp, #0xc]
L8012fd6: {TRACE(0x8012fd6);sub(r[0],r[3]);goto L8012fd8;} // cmp r0, r3
L8012fd8: {TRACE(0x8012fd8);goto L8012fda;} // it lt
L8012fda: {if((n!=v)){TRACE(0x8012fda);r[0] = r[3];}goto L8012fdc;} // mov r0, r3
L8012fdc: {TRACE(0x8012fdc);goto L8012f28;} // b #0x8012f28
L8012fde: {TRACE(0x8012fde);r[3] = nz(1u);goto L8012fe0;} // movs r3, #1
L8012fe0: {TRACE(0x8012fe0);r[2] = r[6];goto L8012fe2;} // mov r2, r6
L8012fe2: {TRACE(0x8012fe2);r[1] = r[9];goto L8012fe4;} // mov r1, sb
L8012fe4: {TRACE(0x8012fe4);r[0] = r[8];goto L8012fe6;} // mov r0, r8
L8012fe6: {TRACE(0x8012fe6);r[14]=0x8012fe9u; entry=r[10];goto dispatch;} // blx sl
L8012fe8: {TRACE(0x8012fe8);r[0] = add(r[0],1u);goto L8012fea;} // adds r0, #1
L8012fea: {TRACE(0x8012fea);if(z) goto L8012f24;goto L8012fec;} // beq #0x8012f24
L8012fec: {TRACE(0x8012fec);r[5] = add(r[5],1u);goto L8012fee;} // adds r5, #1
L8012fee: {TRACE(0x8012fee);{uint32_t ad=r[4]+(12);r[3]=read<uint32_t>(ad);}goto L8012ff0;} // ldr r3, [r4, #0xc]
L8012ff0: {TRACE(0x8012ff0);{uint32_t ad=r[13]+(12);r[1]=read<uint32_t>(ad);}goto L8012ff2;} // ldr r1, [sp, #0xc]
L8012ff2: {TRACE(0x8012ff2);r[3] = sub(r[3],r[1]);goto L8012ff4;} // subs r3, r3, r1
L8012ff4: {TRACE(0x8012ff4);sub(r[3],r[5]);goto L8012ff6;} // cmp r3, r5
L8012ff6: {TRACE(0x8012ff6);if((!z&&n==v)) goto L8012fde;goto L8012ff8;} // bgt #0x8012fde
L8012ff8: {TRACE(0x8012ff8);goto L8012fd2;} // b #0x8012fd2
L8012ffa: {TRACE(0x8012ffa);r[5] = nz(0u);goto L8012ffc;} // movs r5, #0
L8012ffc: {TRACE(0x8012ffc);r[6] = (r[4]+25u);goto L8013000;} // add.w r6, r4, #0x19
L8013000: {TRACE(0x8013000);goto L8012fee;} // b #0x8012fee
L801300c: {TRACE(0x801300c);r[13]-=16;write<uint32_t>(r[13]+0,r[3]);write<uint32_t>(r[13]+4,r[4]);write<uint32_t>(r[13]+8,r[5]);write<uint32_t>(r[13]+12,r[14]);goto L801300e;} // push {r3, r4, r5, lr}
L801300e: {TRACE(0x801300e);{uint32_t ad=134295568u+(24);r[5]=read<uint32_t>(ad);}goto L8013010;} // ldr r5, [pc, #0x18]
L8013010: {TRACE(0x8013010);r[3] = nz(0u);goto L8013012;} // movs r3, #0
L8013012: {TRACE(0x8013012);r[4] = r[0];goto L8013014;} // mov r4, r0
L8013014: {TRACE(0x8013014);r[0] = r[1];goto L8013016;} // mov r0, r1
L8013016: {TRACE(0x8013016);{uint32_t ad=r[5];write<uint32_t>(ad,r[3]);}goto L8013018;} // str r3, [r5]
L8013018: {TRACE(0x8013018);r[14]=0x801301du; goto L8013864;} // bl #0x8013864
L801301c: {TRACE(0x801301c);r[3] = add(r[0],1u);goto L801301e;} // adds r3, r0, #1
L801301e: {TRACE(0x801301e);if(!z) goto L8013026;goto L8013020;} // bne #0x8013026
L8013020: {TRACE(0x8013020);{uint32_t ad=r[5];r[3]=read<uint32_t>(ad);}goto L8013022;} // ldr r3, [r5]
L8013022: {TRACE(0x8013022);if(r[3]==0) goto L8013026;goto L8013024;} // cbz r3, #0x8013026
L8013024: {TRACE(0x8013024);{uint32_t ad=r[4];write<uint32_t>(ad,r[3]);}goto L8013026;} // str r3, [r4]
L8013026: {TRACE(0x8013026);r[3]=read<uint32_t>(r[13]+0);r[4]=read<uint32_t>(r[13]+4);r[5]=read<uint32_t>(r[13]+8);r[15]=read<uint32_t>(r[13]+12);r[13]+=16;entry=r[15];goto dispatch;} // pop {r3, r4, r5, pc}
L801302c: {TRACE(0x801302c);r[13]-=24;write<uint32_t>(r[13]+0,r[3]);write<uint32_t>(r[13]+4,r[4]);write<uint32_t>(r[13]+8,r[5]);write<uint32_t>(r[13]+12,r[6]);write<uint32_t>(r[13]+16,r[7]);write<uint32_t>(r[13]+20,r[14]);goto L801302e;} // push {r3, r4, r5, r6, r7, lr}
L801302e: {TRACE(0x801302e);r[6] = r[1];goto L8013030;} // mov r6, r1
L8013030: {TRACE(0x8013030);r[4] = r[2];goto L8013032;} // mov r4, r2
L8013032: {TRACE(0x8013032);r[5] = r[0];goto L8013034;} // mov r5, r0
L8013034: {TRACE(0x8013034);if(r[0]==0) goto L801303e;goto L8013036;} // cbz r0, #0x801303e
L8013036: {TRACE(0x8013036);{uint32_t ad=r[0]+(24);r[3]=read<uint32_t>(ad);}goto L8013038;} // ldr r3, [r0, #0x18]
L8013038: {TRACE(0x8013038);if(r[3]!=0) goto L801303e;goto L801303a;} // cbnz r3, #0x801303e
L801303a: {TRACE(0x801303a);r[14]=0x801303fu; goto L80133f0;} // bl #0x80133f0
L801303e: {TRACE(0x801303e);{uint32_t ad=134295616u+(132);r[3]=read<uint32_t>(ad);}goto L8013040;} // ldr r3, [pc, #0x84]
L8013040: {TRACE(0x8013040);sub(r[4],r[3]);goto L8013042;} // cmp r4, r3
L8013042: {TRACE(0x8013042);if(!z) goto L801309c;goto L8013044;} // bne #0x801309c
L8013044: {TRACE(0x8013044);{uint32_t ad=r[5]+(4);r[4]=read<uint32_t>(ad);}goto L8013046;} // ldr r4, [r5, #4]
L8013046: {TRACE(0x8013046);{uint32_t ad=r[4]+(24);r[3]=read<uint32_t>(ad);}goto L8013048;} // ldr r3, [r4, #0x18]
L8013048: {TRACE(0x8013048);{uint32_t ad=r[4]+(8);write<uint32_t>(ad,r[3]);}goto L801304a;} // str r3, [r4, #8]
L801304a: {TRACE(0x801304a);{uint32_t ad=r[4]+(12);r[3]=read<uint16_t>(ad);}goto L801304c;} // ldrh r3, [r4, #0xc]
L801304c: {TRACE(0x801304c);if((28u)!=0)c=(28u<=32)?((r[3]>>(32-(28u)))&1):false;r[2] = nz(lsl(r[3],28u));goto L801304e;} // lsls r2, r3, #0x1c
L801304e: {TRACE(0x801304e);if(!n) goto L80130b0;goto L8013050;} // bpl #0x80130b0
L8013050: {TRACE(0x8013050);{uint32_t ad=r[4]+(16);r[3]=read<uint32_t>(ad);}goto L8013052;} // ldr r3, [r4, #0x10]
L8013052: {TRACE(0x8013052);if(r[3]==0) goto L80130b0;goto L8013054;} // cbz r3, #0x80130b0
L8013054: {TRACE(0x8013054);{uint32_t ad=r[4]+(16);r[3]=read<uint32_t>(ad);}goto L8013056;} // ldr r3, [r4, #0x10]
L8013056: {TRACE(0x8013056);{uint32_t ad=r[4];r[0]=read<uint32_t>(ad);}goto L8013058;} // ldr r0, [r4]
L8013058: {TRACE(0x8013058);r[0] = sub(r[0],r[3]);goto L801305a;} // subs r0, r0, r3
L801305a: {TRACE(0x801305a);{uint32_t ad=r[4]+(20);r[3]=read<uint32_t>(ad);}goto L801305c;} // ldr r3, [r4, #0x14]
L801305c: {TRACE(0x801305c);r[6] = uint32_t(uint8_t(r[6]));goto L801305e;} // uxtb r6, r6
L801305e: {TRACE(0x801305e);sub(r[3],r[0]);goto L8013060;} // cmp r3, r0
L8013060: {TRACE(0x8013060);r[7] = r[6];goto L8013062;} // mov r7, r6
L8013062: {TRACE(0x8013062);if((!z&&n==v)) goto L801306e;goto L8013064;} // bgt #0x801306e
L8013064: {TRACE(0x8013064);r[1] = r[4];goto L8013066;} // mov r1, r4
L8013066: {TRACE(0x8013066);r[0] = r[5];goto L8013068;} // mov r0, r5
L8013068: {TRACE(0x8013068);r[14]=0x801306du; goto L80132c8;} // bl #0x80132c8
L801306c: {TRACE(0x801306c);if(r[0]!=0) goto L80130bc;goto L801306e;} // cbnz r0, #0x80130bc
L801306e: {TRACE(0x801306e);{uint32_t ad=r[4]+(8);r[3]=read<uint32_t>(ad);}goto L8013070;} // ldr r3, [r4, #8]
L8013070: {TRACE(0x8013070);r[3] = sub(r[3],1u);goto L8013072;} // subs r3, #1
L8013072: {TRACE(0x8013072);{uint32_t ad=r[4]+(8);write<uint32_t>(ad,r[3]);}goto L8013074;} // str r3, [r4, #8]
L8013074: {TRACE(0x8013074);{uint32_t ad=r[4];r[3]=read<uint32_t>(ad);}goto L8013076;} // ldr r3, [r4]
L8013076: {TRACE(0x8013076);r[2] = add(r[3],1u);goto L8013078;} // adds r2, r3, #1
L8013078: {TRACE(0x8013078);{uint32_t ad=r[4];write<uint32_t>(ad,r[2]);}goto L801307a;} // str r2, [r4]
L801307a: {TRACE(0x801307a);{uint32_t ad=r[3];write<uint8_t>(ad,r[6]);}goto L801307c;} // strb r6, [r3]
L801307c: {TRACE(0x801307c);{uint32_t ad=r[4]+(20);r[3]=read<uint32_t>(ad);}goto L801307e;} // ldr r3, [r4, #0x14]
L801307e: {TRACE(0x801307e);r[0] = add(r[0],1u);goto L8013080;} // adds r0, #1
L8013080: {TRACE(0x8013080);sub(r[3],r[0]);goto L8013082;} // cmp r3, r0
L8013082: {TRACE(0x8013082);if(z) goto L801308e;goto L8013084;} // beq #0x801308e
L8013084: {TRACE(0x8013084);{uint32_t ad=r[4]+(12);r[3]=read<uint16_t>(ad);}goto L8013086;} // ldrh r3, [r4, #0xc]
L8013086: {TRACE(0x8013086);if((31u)!=0)c=(31u<=32)?((r[3]>>(32-(31u)))&1):false;r[3] = nz(lsl(r[3],31u));goto L8013088;} // lsls r3, r3, #0x1f
L8013088: {TRACE(0x8013088);if(!n) goto L8013098;goto L801308a;} // bpl #0x8013098
L801308a: {TRACE(0x801308a);sub(r[6],10u);goto L801308c;} // cmp r6, #0xa
L801308c: {TRACE(0x801308c);if(!z) goto L8013098;goto L801308e;} // bne #0x8013098
L801308e: {TRACE(0x801308e);r[1] = r[4];goto L8013090;} // mov r1, r4
L8013090: {TRACE(0x8013090);r[0] = r[5];goto L8013092;} // mov r0, r5
L8013092: {TRACE(0x8013092);r[14]=0x8013097u; goto L80132c8;} // bl #0x80132c8
L8013096: {TRACE(0x8013096);if(r[0]!=0) goto L80130bc;goto L8013098;} // cbnz r0, #0x80130bc
L8013098: {TRACE(0x8013098);r[0] = r[7];goto L801309a;} // mov r0, r7
L801309a: {TRACE(0x801309a);r[3]=read<uint32_t>(r[13]+0);r[4]=read<uint32_t>(r[13]+4);r[5]=read<uint32_t>(r[13]+8);r[6]=read<uint32_t>(r[13]+12);r[7]=read<uint32_t>(r[13]+16);r[15]=read<uint32_t>(r[13]+20);r[13]+=24;entry=r[15];goto dispatch;} // pop {r3, r4, r5, r6, r7, pc}
L801309c: {TRACE(0x801309c);{uint32_t ad=134295712u+(40);r[3]=read<uint32_t>(ad);}goto L801309e;} // ldr r3, [pc, #0x28]
L801309e: {TRACE(0x801309e);sub(r[4],r[3]);goto L80130a0;} // cmp r4, r3
L80130a0: {TRACE(0x80130a0);if(!z) goto L80130a6;goto L80130a2;} // bne #0x80130a6
L80130a2: {TRACE(0x80130a2);{uint32_t ad=r[5]+(8);r[4]=read<uint32_t>(ad);}goto L80130a4;} // ldr r4, [r5, #8]
L80130a4: {TRACE(0x80130a4);goto L8013046;} // b #0x8013046
L80130a6: {TRACE(0x80130a6);{uint32_t ad=134295720u+(36);r[3]=read<uint32_t>(ad);}goto L80130a8;} // ldr r3, [pc, #0x24]
L80130a8: {TRACE(0x80130a8);sub(r[4],r[3]);goto L80130aa;} // cmp r4, r3
L80130aa: {TRACE(0x80130aa);goto L80130ac;} // it eq
L80130ac: {if(z){TRACE(0x80130ac);{uint32_t ad=r[5]+(12);r[4]=read<uint32_t>(ad);}}goto L80130ae;} // ldr r4, [r5, #0xc]
L80130ae: {TRACE(0x80130ae);goto L8013046;} // b #0x8013046
L80130b0: {TRACE(0x80130b0);r[1] = r[4];goto L80130b2;} // mov r1, r4
L80130b2: {TRACE(0x80130b2);r[0] = r[5];goto L80130b4;} // mov r0, r5
L80130b4: {TRACE(0x80130b4);r[14]=0x80130b9u; goto L80130d0;} // bl #0x80130d0
L80130b8: {TRACE(0x80130b8);sub(r[0],0u);goto L80130ba;} // cmp r0, #0
L80130ba: {TRACE(0x80130ba);if(z) goto L8013054;goto L80130bc;} // beq #0x8013054
L80130bc: {TRACE(0x80130bc);r[7] = 4294967295u;goto L80130c0;} // mov.w r7, #-1
L80130c0: {TRACE(0x80130c0);goto L8013098;} // b #0x8013098
L80130d0: {TRACE(0x80130d0);{uint32_t ad=134295764u+(200);r[3]=read<uint32_t>(ad);}goto L80130d2;} // ldr r3, [pc, #0xc8]
L80130d2: {TRACE(0x80130d2);r[13]-=16;write<uint32_t>(r[13]+0,r[4]);write<uint32_t>(r[13]+4,r[5]);write<uint32_t>(r[13]+8,r[6]);write<uint32_t>(r[13]+12,r[14]);goto L80130d4;} // push {r4, r5, r6, lr}
L80130d4: {TRACE(0x80130d4);{uint32_t ad=r[3];r[5]=read<uint32_t>(ad);}goto L80130d6;} // ldr r5, [r3]
L80130d6: {TRACE(0x80130d6);r[6] = r[0];goto L80130d8;} // mov r6, r0
L80130d8: {TRACE(0x80130d8);r[4] = r[1];goto L80130da;} // mov r4, r1
L80130da: {TRACE(0x80130da);if(r[5]==0) goto L80130e6;goto L80130dc;} // cbz r5, #0x80130e6
L80130dc: {TRACE(0x80130dc);{uint32_t ad=r[5]+(24);r[3]=read<uint32_t>(ad);}goto L80130de;} // ldr r3, [r5, #0x18]
L80130de: {TRACE(0x80130de);if(r[3]!=0) goto L80130e6;goto L80130e0;} // cbnz r3, #0x80130e6
L80130e0: {TRACE(0x80130e0);r[0] = r[5];goto L80130e2;} // mov r0, r5
L80130e2: {TRACE(0x80130e2);r[14]=0x80130e7u; goto L80133f0;} // bl #0x80133f0
L80130e6: {TRACE(0x80130e6);{uint32_t ad=134295784u+(184);r[3]=read<uint32_t>(ad);}goto L80130e8;} // ldr r3, [pc, #0xb8]
L80130e8: {TRACE(0x80130e8);sub(r[4],r[3]);goto L80130ea;} // cmp r4, r3
L80130ea: {TRACE(0x80130ea);if(!z) goto L801310c;goto L80130ec;} // bne #0x801310c
L80130ec: {TRACE(0x80130ec);{uint32_t ad=r[5]+(4);r[4]=read<uint32_t>(ad);}goto L80130ee;} // ldr r4, [r5, #4]
L80130ee: {TRACE(0x80130ee);{uint32_t ad=r[4]+(12);r[3]=read<uint16_t>(ad);}goto L80130f0;} // ldrh r3, [r4, #0xc]
L80130f0: {TRACE(0x80130f0);{uint32_t ad=r[4]+(12);r[2]=read<int16_t>(ad);}goto L80130f4;} // ldrsh.w r2, [r4, #0xc]
L80130f4: {TRACE(0x80130f4);if((28u)!=0)c=(28u<=32)?((r[3]>>(32-(28u)))&1):false;r[1] = nz(lsl(r[3],28u));goto L80130f6;} // lsls r1, r3, #0x1c
L80130f6: {TRACE(0x80130f6);if(n) goto L8013152;goto L80130f8;} // bmi #0x8013152
L80130f8: {TRACE(0x80130f8);if((27u)!=0)c=(27u<=32)?((r[3]>>(32-(27u)))&1):false;r[5] = nz(lsl(r[3],27u));goto L80130fa;} // lsls r5, r3, #0x1b
L80130fa: {TRACE(0x80130fa);if(n) goto L8013120;goto L80130fc;} // bmi #0x8013120
L80130fc: {TRACE(0x80130fc);r[3] = nz(9u);goto L80130fe;} // movs r3, #9
L80130fe: {TRACE(0x80130fe);{uint32_t ad=r[6];write<uint32_t>(ad,r[3]);}goto L8013100;} // str r3, [r6]
L8013100: {TRACE(0x8013100);r[3] = (r[2]|64u);goto L8013104;} // orr r3, r2, #0x40
L8013104: {TRACE(0x8013104);{uint32_t ad=r[4]+(12);write<uint16_t>(ad,r[3]);}goto L8013106;} // strh r3, [r4, #0xc]
L8013106: {TRACE(0x8013106);r[0] = 4294967295u;goto L801310a;} // mov.w r0, #-1
L801310a: {TRACE(0x801310a);goto L801318a;} // b #0x801318a
L801310c: {TRACE(0x801310c);{uint32_t ad=134295824u+(148);r[3]=read<uint32_t>(ad);}goto L801310e;} // ldr r3, [pc, #0x94]
L801310e: {TRACE(0x801310e);sub(r[4],r[3]);goto L8013110;} // cmp r4, r3
L8013110: {TRACE(0x8013110);if(!z) goto L8013116;goto L8013112;} // bne #0x8013116
L8013112: {TRACE(0x8013112);{uint32_t ad=r[5]+(8);r[4]=read<uint32_t>(ad);}goto L8013114;} // ldr r4, [r5, #8]
L8013114: {TRACE(0x8013114);goto L80130ee;} // b #0x80130ee
L8013116: {TRACE(0x8013116);{uint32_t ad=134295832u+(144);r[3]=read<uint32_t>(ad);}goto L8013118;} // ldr r3, [pc, #0x90]
L8013118: {TRACE(0x8013118);sub(r[4],r[3]);goto L801311a;} // cmp r4, r3
L801311a: {TRACE(0x801311a);goto L801311c;} // it eq
L801311c: {if(z){TRACE(0x801311c);{uint32_t ad=r[5]+(12);r[4]=read<uint32_t>(ad);}}goto L801311e;} // ldr r4, [r5, #0xc]
L801311e: {TRACE(0x801311e);goto L80130ee;} // b #0x80130ee
L8013120: {TRACE(0x8013120);if((29u)!=0)c=(29u<=32)?((r[3]>>(32-(29u)))&1):false;r[0] = nz(lsl(r[3],29u));goto L8013122;} // lsls r0, r3, #0x1d
L8013122: {TRACE(0x8013122);if(!n) goto L801314a;goto L8013124;} // bpl #0x801314a
L8013124: {TRACE(0x8013124);{uint32_t ad=r[4]+(52);r[1]=read<uint32_t>(ad);}goto L8013126;} // ldr r1, [r4, #0x34]
L8013126: {TRACE(0x8013126);if(r[1]==0) goto L801313a;goto L8013128;} // cbz r1, #0x801313a
L8013128: {TRACE(0x8013128);r[3] = (r[4]+68u);goto L801312c;} // add.w r3, r4, #0x44
L801312c: {TRACE(0x801312c);sub(r[1],r[3]);goto L801312e;} // cmp r1, r3
L801312e: {TRACE(0x801312e);if(z) goto L8013136;goto L8013130;} // beq #0x8013136
L8013130: {TRACE(0x8013130);r[0] = r[6];goto L8013132;} // mov r0, r6
L8013132: {TRACE(0x8013132);r[14]=0x8013137u; goto L80128e4;} // bl #0x80128e4
L8013136: {TRACE(0x8013136);r[3] = nz(0u);goto L8013138;} // movs r3, #0
L8013138: {TRACE(0x8013138);{uint32_t ad=r[4]+(52);write<uint32_t>(ad,r[3]);}goto L801313a;} // str r3, [r4, #0x34]
L801313a: {TRACE(0x801313a);{uint32_t ad=r[4]+(12);r[3]=read<uint16_t>(ad);}goto L801313c;} // ldrh r3, [r4, #0xc]
L801313c: {TRACE(0x801313c);r[3] = (r[3]&~36u);goto L8013140;} // bic r3, r3, #0x24
L8013140: {TRACE(0x8013140);{uint32_t ad=r[4]+(12);write<uint16_t>(ad,r[3]);}goto L8013142;} // strh r3, [r4, #0xc]
L8013142: {TRACE(0x8013142);r[3] = nz(0u);goto L8013144;} // movs r3, #0
L8013144: {TRACE(0x8013144);{uint32_t ad=r[4]+(4);write<uint32_t>(ad,r[3]);}goto L8013146;} // str r3, [r4, #4]
L8013146: {TRACE(0x8013146);{uint32_t ad=r[4]+(16);r[3]=read<uint32_t>(ad);}goto L8013148;} // ldr r3, [r4, #0x10]
L8013148: {TRACE(0x8013148);{uint32_t ad=r[4];write<uint32_t>(ad,r[3]);}goto L801314a;} // str r3, [r4]
L801314a: {TRACE(0x801314a);{uint32_t ad=r[4]+(12);r[3]=read<uint16_t>(ad);}goto L801314c;} // ldrh r3, [r4, #0xc]
L801314c: {TRACE(0x801314c);r[3] = (r[3]|8u);goto L8013150;} // orr r3, r3, #8
L8013150: {TRACE(0x8013150);{uint32_t ad=r[4]+(12);write<uint16_t>(ad,r[3]);}goto L8013152;} // strh r3, [r4, #0xc]
L8013152: {TRACE(0x8013152);{uint32_t ad=r[4]+(16);r[3]=read<uint32_t>(ad);}goto L8013154;} // ldr r3, [r4, #0x10]
L8013154: {TRACE(0x8013154);if(r[3]!=0) goto L801316a;goto L8013156;} // cbnz r3, #0x801316a
L8013156: {TRACE(0x8013156);{uint32_t ad=r[4]+(12);r[3]=read<uint16_t>(ad);}goto L8013158;} // ldrh r3, [r4, #0xc]
L8013158: {TRACE(0x8013158);r[3] = (r[3]&640u);goto L801315c;} // and r3, r3, #0x280
L801315c: {TRACE(0x801315c);sub(r[3],512u);goto L8013160;} // cmp.w r3, #0x200
L8013160: {TRACE(0x8013160);if(z) goto L801316a;goto L8013162;} // beq #0x801316a
L8013162: {TRACE(0x8013162);r[1] = r[4];goto L8013164;} // mov r1, r4
L8013164: {TRACE(0x8013164);r[0] = r[6];goto L8013166;} // mov r0, r6
L8013166: {TRACE(0x8013166);r[14]=0x801316bu; goto L801357c;} // bl #0x801357c
L801316a: {TRACE(0x801316a);{uint32_t ad=r[4]+(12);r[0]=read<uint16_t>(ad);}goto L801316c;} // ldrh r0, [r4, #0xc]
L801316c: {TRACE(0x801316c);{uint32_t ad=r[4]+(12);r[2]=read<int16_t>(ad);}goto L8013170;} // ldrsh.w r2, [r4, #0xc]
L8013170: {TRACE(0x8013170);r[3] = nz((r[0]&1u));goto L8013174;} // ands r3, r0, #1
L8013174: {TRACE(0x8013174);if(z) goto L801318c;goto L8013176;} // beq #0x801318c
L8013176: {TRACE(0x8013176);r[3] = nz(0u);goto L8013178;} // movs r3, #0
L8013178: {TRACE(0x8013178);{uint32_t ad=r[4]+(8);write<uint32_t>(ad,r[3]);}goto L801317a;} // str r3, [r4, #8]
L801317a: {TRACE(0x801317a);{uint32_t ad=r[4]+(20);r[3]=read<uint32_t>(ad);}goto L801317c;} // ldr r3, [r4, #0x14]
L801317c: {TRACE(0x801317c);r[3] = sub(0u,r[3]);goto L801317e;} // rsbs r3, r3, #0
L801317e: {TRACE(0x801317e);{uint32_t ad=r[4]+(24);write<uint32_t>(ad,r[3]);}goto L8013180;} // str r3, [r4, #0x18]
L8013180: {TRACE(0x8013180);{uint32_t ad=r[4]+(16);r[3]=read<uint32_t>(ad);}goto L8013182;} // ldr r3, [r4, #0x10]
L8013182: {TRACE(0x8013182);if(r[3]!=0) goto L8013196;goto L8013184;} // cbnz r3, #0x8013196
L8013184: {TRACE(0x8013184);r[0] = nz((r[0]&128u));goto L8013188;} // ands r0, r0, #0x80
L8013188: {TRACE(0x8013188);if(!z) goto L8013100;goto L801318a;} // bne #0x8013100
L801318a: {TRACE(0x801318a);r[4]=read<uint32_t>(r[13]+0);r[5]=read<uint32_t>(r[13]+4);r[6]=read<uint32_t>(r[13]+8);r[15]=read<uint32_t>(r[13]+12);r[13]+=16;entry=r[15];goto dispatch;} // pop {r4, r5, r6, pc}
L801318c: {TRACE(0x801318c);if((30u)!=0)c=(30u<=32)?((r[0]>>(32-(30u)))&1):false;r[1] = nz(lsl(r[0],30u));goto L801318e;} // lsls r1, r0, #0x1e
L801318e: {TRACE(0x801318e);goto L8013190;} // it pl
L8013190: {if(!n){TRACE(0x8013190);{uint32_t ad=r[4]+(20);r[3]=read<uint32_t>(ad);}}goto L8013192;} // ldr r3, [r4, #0x14]
L8013192: {TRACE(0x8013192);{uint32_t ad=r[4]+(8);write<uint32_t>(ad,r[3]);}goto L8013194;} // str r3, [r4, #8]
L8013194: {TRACE(0x8013194);goto L8013180;} // b #0x8013180
L8013196: {TRACE(0x8013196);r[0] = nz(0u);goto L8013198;} // movs r0, #0
L8013198: {TRACE(0x8013198);goto L801318a;} // b #0x801318a
L80131ac: {TRACE(0x80131ac);r[13]-=8;write<uint32_t>(r[13]+0,r[3]);write<uint32_t>(r[13]+4,r[14]);goto L80131ae;} // push {r3, lr}
L80131ae: {TRACE(0x80131ae);r[0] = nz(6u);goto L80131b0;} // movs r0, #6
L80131b0: {TRACE(0x80131b0);r[14]=0x80131b5u; goto L8013664;} // bl #0x8013664
L80131b4: {TRACE(0x80131b4);r[0] = nz(1u);goto L80131b6;} // movs r0, #1
L80131b6: {TRACE(0x80131b6);r[14]=0x80131bbu; goto L8013890;} // bl #0x8013890
L80131ba: {TRACE(0x80131ba);r[0] = nz(r[0]);goto L80131bc;} // movs r0, r0
L80131bc: {TRACE(0x80131bc);{uint32_t ad=r[1]+(12);r[2]=read<uint16_t>(ad);}goto L80131be;} // ldrh r2, [r1, #0xc]
L80131be: {TRACE(0x80131be);r[13]-=24;write<uint32_t>(r[13]+0,r[4]);write<uint32_t>(r[13]+4,r[5]);write<uint32_t>(r[13]+8,r[6]);write<uint32_t>(r[13]+12,r[7]);write<uint32_t>(r[13]+16,r[8]);write<uint32_t>(r[13]+20,r[14]);goto L80131c2;} // push.w {r4, r5, r6, r7, r8, lr}
L80131c2: {TRACE(0x80131c2);r[5] = r[0];goto L80131c4;} // mov r5, r0
L80131c4: {TRACE(0x80131c4);if((28u)!=0)c=(28u<=32)?((r[2]>>(32-(28u)))&1):false;r[0] = nz(lsl(r[2],28u));goto L80131c6;} // lsls r0, r2, #0x1c
L80131c6: {TRACE(0x80131c6);r[4] = r[1];goto L80131c8;} // mov r4, r1
L80131c8: {TRACE(0x80131c8);if(n) goto L801327c;goto L80131ca;} // bmi #0x801327c
L80131ca: {TRACE(0x80131ca);{uint32_t ad=r[1]+(4);r[3]=read<uint32_t>(ad);}goto L80131cc;} // ldr r3, [r1, #4]
L80131cc: {TRACE(0x80131cc);sub(r[3],0u);goto L80131ce;} // cmp r3, #0
L80131ce: {TRACE(0x80131ce);if((!z&&n==v)) goto L80131dc;goto L80131d0;} // bgt #0x80131dc
L80131d0: {TRACE(0x80131d0);{uint32_t ad=r[1]+(64);r[3]=read<uint32_t>(ad);}goto L80131d2;} // ldr r3, [r1, #0x40]
L80131d2: {TRACE(0x80131d2);sub(r[3],0u);goto L80131d4;} // cmp r3, #0
L80131d4: {TRACE(0x80131d4);if((!z&&n==v)) goto L80131dc;goto L80131d6;} // bgt #0x80131dc
L80131d6: {TRACE(0x80131d6);r[0] = nz(0u);goto L80131d8;} // movs r0, #0
L80131d8: {TRACE(0x80131d8);r[4]=read<uint32_t>(r[13]+0);r[5]=read<uint32_t>(r[13]+4);r[6]=read<uint32_t>(r[13]+8);r[7]=read<uint32_t>(r[13]+12);r[8]=read<uint32_t>(r[13]+16);r[15]=read<uint32_t>(r[13]+20);r[13]+=24;entry=r[15];goto dispatch;} // pop.w {r4, r5, r6, r7, r8, pc}
L80131dc: {TRACE(0x80131dc);{uint32_t ad=r[4]+(44);r[6]=read<uint32_t>(ad);}goto L80131de;} // ldr r6, [r4, #0x2c]
L80131de: {TRACE(0x80131de);sub(r[6],0u);goto L80131e0;} // cmp r6, #0
L80131e0: {TRACE(0x80131e0);if(z) goto L80131d6;goto L80131e2;} // beq #0x80131d6
L80131e2: {TRACE(0x80131e2);r[3] = nz(0u);goto L80131e4;} // movs r3, #0
L80131e4: {TRACE(0x80131e4);r[2] = nz((r[2]&4096u));goto L80131e8;} // ands r2, r2, #0x1000
L80131e8: {TRACE(0x80131e8);{uint32_t ad=r[5];r[7]=read<uint32_t>(ad);}goto L80131ea;} // ldr r7, [r5]
L80131ea: {TRACE(0x80131ea);{uint32_t ad=r[5];write<uint32_t>(ad,r[3]);}goto L80131ec;} // str r3, [r5]
L80131ec: {TRACE(0x80131ec);if(z) goto L8013254;goto L80131ee;} // beq #0x8013254
L80131ee: {TRACE(0x80131ee);{uint32_t ad=r[4]+(84);r[0]=read<uint32_t>(ad);}goto L80131f0;} // ldr r0, [r4, #0x54]
L80131f0: {TRACE(0x80131f0);{uint32_t ad=r[4]+(12);r[3]=read<uint16_t>(ad);}goto L80131f2;} // ldrh r3, [r4, #0xc]
L80131f2: {TRACE(0x80131f2);if((29u)!=0)c=(29u<=32)?((r[3]>>(32-(29u)))&1):false;r[2] = nz(lsl(r[3],29u));goto L80131f4;} // lsls r2, r3, #0x1d
L80131f4: {TRACE(0x80131f4);if(!n) goto L8013202;goto L80131f6;} // bpl #0x8013202
L80131f6: {TRACE(0x80131f6);{uint32_t ad=r[4]+(4);r[3]=read<uint32_t>(ad);}goto L80131f8;} // ldr r3, [r4, #4]
L80131f8: {TRACE(0x80131f8);r[0] = sub(r[0],r[3]);goto L80131fa;} // subs r0, r0, r3
L80131fa: {TRACE(0x80131fa);{uint32_t ad=r[4]+(52);r[3]=read<uint32_t>(ad);}goto L80131fc;} // ldr r3, [r4, #0x34]
L80131fc: {TRACE(0x80131fc);if(r[3]==0) goto L8013202;goto L80131fe;} // cbz r3, #0x8013202
L80131fe: {TRACE(0x80131fe);{uint32_t ad=r[4]+(64);r[3]=read<uint32_t>(ad);}goto L8013200;} // ldr r3, [r4, #0x40]
L8013200: {TRACE(0x8013200);r[0] = sub(r[0],r[3]);goto L8013202;} // subs r0, r0, r3
L8013202: {TRACE(0x8013202);r[3] = nz(0u);goto L8013204;} // movs r3, #0
L8013204: {TRACE(0x8013204);r[2] = r[0];goto L8013206;} // mov r2, r0
L8013206: {TRACE(0x8013206);{uint32_t ad=r[4]+(44);r[6]=read<uint32_t>(ad);}goto L8013208;} // ldr r6, [r4, #0x2c]
L8013208: {TRACE(0x8013208);{uint32_t ad=r[4]+(32);r[1]=read<uint32_t>(ad);}goto L801320a;} // ldr r1, [r4, #0x20]
L801320a: {TRACE(0x801320a);r[0] = r[5];goto L801320c;} // mov r0, r5
L801320c: {TRACE(0x801320c);r[14]=0x801320fu; entry=r[6];goto dispatch;} // blx r6
L801320e: {TRACE(0x801320e);r[3] = add(r[0],1u);goto L8013210;} // adds r3, r0, #1
L8013210: {TRACE(0x8013210);{uint32_t ad=r[4]+(12);r[3]=read<uint16_t>(ad);}goto L8013212;} // ldrh r3, [r4, #0xc]
L8013212: {TRACE(0x8013212);if(!z) goto L8013222;goto L8013214;} // bne #0x8013222
L8013214: {TRACE(0x8013214);{uint32_t ad=r[5];r[1]=read<uint32_t>(ad);}goto L8013216;} // ldr r1, [r5]
L8013216: {TRACE(0x8013216);sub(r[1],29u);goto L8013218;} // cmp r1, #0x1d
L8013218: {TRACE(0x8013218);if((c&&!z)) goto L8013274;goto L801321a;} // bhi #0x8013274
L801321a: {TRACE(0x801321a);{uint32_t ad=134296092u+(168);r[2]=read<uint32_t>(ad);}goto L801321c;} // ldr r2, [pc, #0xa8]
L801321c: {TRACE(0x801321c);if((r[1])!=0)c=(r[1]<=32)?((r[2]>>((r[1])-1))&1):false;r[2] = nz(lsr(r[2],r[1]));goto L801321e;} // lsrs r2, r1
L801321e: {TRACE(0x801321e);if((31u)!=0)c=(31u<=32)?((r[2]>>(32-(31u)))&1):false;r[6] = nz(lsl(r[2],31u));goto L8013220;} // lsls r6, r2, #0x1f
L8013220: {TRACE(0x8013220);if(!n) goto L8013274;goto L8013222;} // bpl #0x8013274
L8013222: {TRACE(0x8013222);r[2] = nz(0u);goto L8013224;} // movs r2, #0
L8013224: {TRACE(0x8013224);{uint32_t ad=r[4]+(4);write<uint32_t>(ad,r[2]);}goto L8013226;} // str r2, [r4, #4]
L8013226: {TRACE(0x8013226);if((19u)!=0)c=(19u<=32)?((r[3]>>(32-(19u)))&1):false;r[1] = nz(lsl(r[3],19u));goto L8013228;} // lsls r1, r3, #0x13
L8013228: {TRACE(0x8013228);{uint32_t ad=r[4]+(16);r[2]=read<uint32_t>(ad);}goto L801322a;} // ldr r2, [r4, #0x10]
L801322a: {TRACE(0x801322a);{uint32_t ad=r[4];write<uint32_t>(ad,r[2]);}goto L801322c;} // str r2, [r4]
L801322c: {TRACE(0x801322c);if(!n) goto L8013238;goto L801322e;} // bpl #0x8013238
L801322e: {TRACE(0x801322e);r[2] = add(r[0],1u);goto L8013230;} // adds r2, r0, #1
L8013230: {TRACE(0x8013230);if(!z) goto L8013236;goto L8013232;} // bne #0x8013236
L8013232: {TRACE(0x8013232);{uint32_t ad=r[5];r[3]=read<uint32_t>(ad);}goto L8013234;} // ldr r3, [r5]
L8013234: {TRACE(0x8013234);if(r[3]!=0) goto L8013238;goto L8013236;} // cbnz r3, #0x8013238
L8013236: {TRACE(0x8013236);{uint32_t ad=r[4]+(84);write<uint32_t>(ad,r[0]);}goto L8013238;} // str r0, [r4, #0x54]
L8013238: {TRACE(0x8013238);{uint32_t ad=r[4]+(52);r[1]=read<uint32_t>(ad);}goto L801323a;} // ldr r1, [r4, #0x34]
L801323a: {TRACE(0x801323a);{uint32_t ad=r[5];write<uint32_t>(ad,r[7]);}goto L801323c;} // str r7, [r5]
L801323c: {TRACE(0x801323c);sub(r[1],0u);goto L801323e;} // cmp r1, #0
L801323e: {TRACE(0x801323e);if(z) goto L80131d6;goto L8013240;} // beq #0x80131d6
L8013240: {TRACE(0x8013240);r[3] = (r[4]+68u);goto L8013244;} // add.w r3, r4, #0x44
L8013244: {TRACE(0x8013244);sub(r[1],r[3]);goto L8013246;} // cmp r1, r3
L8013246: {TRACE(0x8013246);if(z) goto L801324e;goto L8013248;} // beq #0x801324e
L8013248: {TRACE(0x8013248);r[0] = r[5];goto L801324a;} // mov r0, r5
L801324a: {TRACE(0x801324a);r[14]=0x801324fu; goto L80128e4;} // bl #0x80128e4
L801324e: {TRACE(0x801324e);r[0] = nz(0u);goto L8013250;} // movs r0, #0
L8013250: {TRACE(0x8013250);{uint32_t ad=r[4]+(52);write<uint32_t>(ad,r[0]);}goto L8013252;} // str r0, [r4, #0x34]
L8013252: {TRACE(0x8013252);goto L80131d8;} // b #0x80131d8
L8013254: {TRACE(0x8013254);{uint32_t ad=r[4]+(32);r[1]=read<uint32_t>(ad);}goto L8013256;} // ldr r1, [r4, #0x20]
L8013256: {TRACE(0x8013256);r[3] = nz(1u);goto L8013258;} // movs r3, #1
L8013258: {TRACE(0x8013258);r[0] = r[5];goto L801325a;} // mov r0, r5
L801325a: {TRACE(0x801325a);r[14]=0x801325du; entry=r[6];goto dispatch;} // blx r6
L801325c: {TRACE(0x801325c);r[1] = add(r[0],1u);goto L801325e;} // adds r1, r0, #1
L801325e: {TRACE(0x801325e);if(!z) goto L80131f0;goto L8013260;} // bne #0x80131f0
L8013260: {TRACE(0x8013260);{uint32_t ad=r[5];r[3]=read<uint32_t>(ad);}goto L8013262;} // ldr r3, [r5]
L8013262: {TRACE(0x8013262);sub(r[3],0u);goto L8013264;} // cmp r3, #0
L8013264: {TRACE(0x8013264);if(z) goto L80131f0;goto L8013266;} // beq #0x80131f0
L8013266: {TRACE(0x8013266);sub(r[3],29u);goto L8013268;} // cmp r3, #0x1d
L8013268: {TRACE(0x8013268);if(z) goto L801326e;goto L801326a;} // beq #0x801326e
L801326a: {TRACE(0x801326a);sub(r[3],22u);goto L801326c;} // cmp r3, #0x16
L801326c: {TRACE(0x801326c);if(!z) goto L8013272;goto L801326e;} // bne #0x8013272
L801326e: {TRACE(0x801326e);{uint32_t ad=r[5];write<uint32_t>(ad,r[7]);}goto L8013270;} // str r7, [r5]
L8013270: {TRACE(0x8013270);goto L80131d6;} // b #0x80131d6
L8013272: {TRACE(0x8013272);{uint32_t ad=r[4]+(12);r[3]=read<uint16_t>(ad);}goto L8013274;} // ldrh r3, [r4, #0xc]
L8013274: {TRACE(0x8013274);r[3] = (r[3]|64u);goto L8013278;} // orr r3, r3, #0x40
L8013278: {TRACE(0x8013278);{uint32_t ad=r[4]+(12);write<uint16_t>(ad,r[3]);}goto L801327a;} // strh r3, [r4, #0xc]
L801327a: {TRACE(0x801327a);goto L80131d8;} // b #0x80131d8
L801327c: {TRACE(0x801327c);{uint32_t ad=r[1]+(16);r[7]=read<uint32_t>(ad);}goto L801327e;} // ldr r7, [r1, #0x10]
L801327e: {TRACE(0x801327e);sub(r[7],0u);goto L8013280;} // cmp r7, #0
L8013280: {TRACE(0x8013280);if(z) goto L80131d6;goto L8013282;} // beq #0x80131d6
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
L801329a: {TRACE(0x801329a);if((z||n!=v)) goto L80131d6;goto L801329c;} // ble #0x80131d6
L801329c: {TRACE(0x801329c);{uint32_t ad=r[4]+(32);r[1]=read<uint32_t>(ad);}goto L801329e;} // ldr r1, [r4, #0x20]
L801329e: {TRACE(0x801329e);{uint32_t ad=r[4]+(40);r[6]=read<uint32_t>(ad);}goto L80132a0;} // ldr r6, [r4, #0x28]
L80132a0: {TRACE(0x80132a0);r[3] = r[8];goto L80132a2;} // mov r3, r8
L80132a2: {TRACE(0x80132a2);r[2] = r[7];goto L80132a4;} // mov r2, r7
L80132a4: {TRACE(0x80132a4);r[0] = r[5];goto L80132a6;} // mov r0, r5
L80132a6: {TRACE(0x80132a6);r[14]=0x80132a9u; entry=r[6];goto dispatch;} // blx r6
L80132a8: {TRACE(0x80132a8);sub(r[0],0u);goto L80132aa;} // cmp r0, #0
L80132aa: {TRACE(0x80132aa);if((!z&&n==v)) goto L80132ba;goto L80132ac;} // bgt #0x80132ba
L80132ac: {TRACE(0x80132ac);{uint32_t ad=r[4]+(12);r[3]=read<uint16_t>(ad);}goto L80132ae;} // ldrh r3, [r4, #0xc]
L80132ae: {TRACE(0x80132ae);r[3] = (r[3]|64u);goto L80132b2;} // orr r3, r3, #0x40
L80132b2: {TRACE(0x80132b2);{uint32_t ad=r[4]+(12);write<uint16_t>(ad,r[3]);}goto L80132b4;} // strh r3, [r4, #0xc]
L80132b4: {TRACE(0x80132b4);r[0] = 4294967295u;goto L80132b8;} // mov.w r0, #-1
L80132b8: {TRACE(0x80132b8);goto L80131d8;} // b #0x80131d8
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
L80132d6: {TRACE(0x80132d6);r[3]=read<uint32_t>(r[13]+0);r[4]=read<uint32_t>(r[13]+4);r[5]=read<uint32_t>(r[13]+8);r[15]=read<uint32_t>(r[13]+12);r[13]+=16;entry=r[15];goto dispatch;} // pop {r3, r4, r5, pc}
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
L8013306: {TRACE(0x8013306);r[14]=0x801330bu; goto L80131bc;} // bl #0x80131bc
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
L801335e: {TRACE(0x801335e);r[14]=0x8013363u; goto L80127e8;} // bl #0x80127e8
L8013362: {TRACE(0x8013362);{uint32_t ad=134296420u+(20);r[3]=read<uint32_t>(ad);}goto L8013364;} // ldr r3, [pc, #0x14]
L8013364: {TRACE(0x8013364);{uint32_t ad=r[4]+(36);write<uint32_t>(ad,r[3]);}goto L8013366;} // str r3, [r4, #0x24]
L8013366: {TRACE(0x8013366);{uint32_t ad=134296424u+(20);r[3]=read<uint32_t>(ad);}goto L8013368;} // ldr r3, [pc, #0x14]
L8013368: {TRACE(0x8013368);{uint32_t ad=r[4]+(40);write<uint32_t>(ad,r[3]);}goto L801336a;} // str r3, [r4, #0x28]
L801336a: {TRACE(0x801336a);{uint32_t ad=134296428u+(20);r[3]=read<uint32_t>(ad);}goto L801336c;} // ldr r3, [pc, #0x14]
L801336c: {TRACE(0x801336c);{uint32_t ad=r[4]+(44);write<uint32_t>(ad,r[3]);}goto L801336e;} // str r3, [r4, #0x2c]
L801336e: {TRACE(0x801336e);{uint32_t ad=134296432u+(20);r[3]=read<uint32_t>(ad);}goto L8013370;} // ldr r3, [pc, #0x14]
L8013370: {TRACE(0x8013370);{uint32_t ad=r[4]+(32);write<uint32_t>(ad,r[4]);}goto L8013372;} // str r4, [r4, #0x20]
L8013372: {TRACE(0x8013372);{uint32_t ad=r[4]+(48);write<uint32_t>(ad,r[3]);}goto L8013374;} // str r3, [r4, #0x30]
L8013374: {TRACE(0x8013374);r[4]=read<uint32_t>(r[13]+0);r[15]=read<uint32_t>(r[13]+4);r[13]+=8;entry=r[15];goto dispatch;} // pop {r4, pc}
L8013394: {TRACE(0x8013394);r[13]-=16;write<uint32_t>(r[13]+0,r[4]);write<uint32_t>(r[13]+4,r[5]);write<uint32_t>(r[13]+8,r[6]);write<uint32_t>(r[13]+12,r[14]);goto L8013396;} // push {r4, r5, r6, lr}
L8013396: {TRACE(0x8013396);r[2] = nz(104u);goto L8013398;} // movs r2, #0x68
L8013398: {TRACE(0x8013398);r[5] = sub(r[1],1u);goto L801339a;} // subs r5, r1, #1
L801339a: {TRACE(0x801339a);r[5] = nz((r[2]*r[5]));goto L801339c;} // muls r5, r2, r5
L801339c: {TRACE(0x801339c);r[6] = r[1];goto L801339e;} // mov r6, r1
L801339e: {TRACE(0x801339e);r[1] = (r[5]+116u);goto L80133a2;} // add.w r1, r5, #0x74
L80133a2: {TRACE(0x80133a2);r[14]=0x80133a7u; goto L801297c;} // bl #0x801297c
L80133a6: {TRACE(0x80133a6);r[4] = r[0];goto L80133a8;} // mov r4, r0
L80133a8: {TRACE(0x80133a8);if(r[0]==0) goto L80133bc;goto L80133aa;} // cbz r0, #0x80133bc
L80133aa: {TRACE(0x80133aa);r[1] = nz(0u);goto L80133ac;} // movs r1, #0
L80133ac: {TRACE(0x80133ac);{uint32_t ad=r[0];write<uint32_t>(ad,r[1]);write<uint32_t>(ad+4,r[6]);}goto L80133b0;} // strd r1, r6, [r0]
L80133b0: {TRACE(0x80133b0);r[0] = add(r[0],12u);goto L80133b2;} // adds r0, #0xc
L80133b2: {TRACE(0x80133b2);{uint32_t ad=r[4]+(8);write<uint32_t>(ad,r[0]);}goto L80133b4;} // str r0, [r4, #8]
L80133b4: {TRACE(0x80133b4);r[2] = (r[5]+104u);goto L80133b8;} // add.w r2, r5, #0x68
L80133b8: {TRACE(0x80133b8);r[14]=0x80133bdu; goto L80127e8;} // bl #0x80127e8
L80133bc: {TRACE(0x80133bc);r[0] = r[4];goto L80133be;} // mov r0, r4
L80133be: {TRACE(0x80133be);r[4]=read<uint32_t>(r[13]+0);r[5]=read<uint32_t>(r[13]+4);r[6]=read<uint32_t>(r[13]+8);r[15]=read<uint32_t>(r[13]+12);r[13]+=16;entry=r[15];goto dispatch;} // pop {r4, r5, r6, pc}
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
L80134b4: {TRACE(0x80134b4);r[14]=0x80134b9u; goto L80127e8;} // bl #0x80127e8
L80134b8: {TRACE(0x80134b8);{uint32_t ad=r[4]+(52);write<uint32_t>(ad,r[5]);write<uint32_t>(ad+4,r[5]);}goto L80134bc;} // strd r5, r5, [r4, #0x34]
L80134bc: {TRACE(0x80134bc);{uint32_t ad=r[4]+(72);write<uint32_t>(ad,r[5]);write<uint32_t>(ad+4,r[5]);}goto L80134c0;} // strd r5, r5, [r4, #0x48]
L80134c0: {TRACE(0x80134c0);r[0] = r[4];goto L80134c2;} // mov r0, r4
L80134c2: {TRACE(0x80134c2);r[3]=read<uint32_t>(r[13]+0);r[4]=read<uint32_t>(r[13]+4);r[5]=read<uint32_t>(r[13]+8);r[6]=read<uint32_t>(r[13]+12);r[7]=read<uint32_t>(r[13]+16);r[15]=read<uint32_t>(r[13]+20);r[13]+=24;entry=r[15];goto dispatch;} // pop {r3, r4, r5, r6, r7, pc}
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
L801352a: {TRACE(0x801352a);entry=r[14]; goto dispatch;} // bx lr
L801352c: {TRACE(0x801352c);entry=r[14]; goto dispatch;} // bx lr
L801352e: {TRACE(0x801352e);entry=r[14]; goto dispatch;} // bx lr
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
L8013556: {TRACE(0x8013556);r[14]=0x801355bu; goto L8013768;} // bl #0x8013768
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
L8013578: {TRACE(0x8013578);r[4]=read<uint32_t>(r[13]+0);r[5]=read<uint32_t>(r[13]+4);r[6]=read<uint32_t>(r[13]+8);r[15]=read<uint32_t>(r[13]+12);r[13]+=16;entry=r[15];goto dispatch;} // pop {r4, r5, r6, pc}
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
L8013596: {TRACE(0x8013596);r[4]=read<uint32_t>(r[13]+0);r[5]=read<uint32_t>(r[13]+4);r[6]=read<uint32_t>(r[13]+8);r[15]=read<uint32_t>(r[13]+12);r[13]+=16;entry=r[15];goto dispatch;} // pop {r4, r5, r6, pc}
L8013598: {TRACE(0x8013598);r[3] = (r[13]+4u);goto L801359a;} // add r3, sp, #4
L801359a: {TRACE(0x801359a);r[2] = r[13];goto L801359c;} // mov r2, sp
L801359c: {TRACE(0x801359c);r[14]=0x80135a1u; goto L8013530;} // bl #0x8013530
L80135a0: {TRACE(0x80135a0);{uint32_t ad=r[13];r[1]=read<uint32_t>(ad);}goto L80135a2;} // ldr r1, [sp]
L80135a2: {TRACE(0x80135a2);r[5] = r[0];goto L80135a4;} // mov r5, r0
L80135a4: {TRACE(0x80135a4);r[0] = r[6];goto L80135a6;} // mov r0, r6
L80135a6: {TRACE(0x80135a6);r[14]=0x80135abu; goto L801297c;} // bl #0x801297c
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
L80135de: {TRACE(0x80135de);r[14]=0x80135e3u; goto L801378c;} // bl #0x801378c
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
L8013626: {TRACE(0x8013626);r[3]=read<uint32_t>(r[13]+0);r[4]=read<uint32_t>(r[13]+4);r[5]=read<uint32_t>(r[13]+8);r[15]=read<uint32_t>(r[13]+12);r[13]+=16;entry=r[15];goto dispatch;} // pop {r3, r4, r5, pc}
L8013628: {TRACE(0x8013628);{uint32_t ad=r[0]+(68);r[2]=read<uint32_t>(ad);}goto L801362a;} // ldr r2, [r0, #0x44]
L801362a: {TRACE(0x801362a);if(r[2]==0) goto L8013632;goto L801362c;} // cbz r2, #0x8013632
L801362c: {TRACE(0x801362c);{uint32_t ad=r[2]+r[1]*4;r[3]=read<uint32_t>(ad);}goto L8013630;} // ldr.w r3, [r2, r1, lsl #2]
L8013630: {TRACE(0x8013630);if(r[3]!=0) goto L8013646;goto L8013632;} // cbnz r3, #0x8013646
L8013632: {TRACE(0x8013632);r[0] = r[4];goto L8013634;} // mov r0, r4
L8013634: {TRACE(0x8013634);r[14]=0x8013639u; goto L8013698;} // bl #0x8013698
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
L801365e: {TRACE(0x801365e);r[14]=0x8013661u; entry=r[3];goto dispatch;} // blx r3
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
L801367c: {TRACE(0x801367c);r[0] = r[1];goto L801367e;} // mov r0, r1
L801367e: {TRACE(0x801367e);r[1] = r[2];goto L8013680;} // mov r1, r2
L8013680: {TRACE(0x8013680);{uint32_t ad=r[5];write<uint32_t>(ad,r[3]);}goto L8013682;} // str r3, [r5]
L8013682: {TRACE(0x8013682);r[14]=0x8013687u; goto L8013834;} // bl #0x8013834
L8013686: {TRACE(0x8013686);r[3] = add(r[0],1u);goto L8013688;} // adds r3, r0, #1
L8013688: {TRACE(0x8013688);if(!z) goto L8013690;goto L801368a;} // bne #0x8013690
L801368a: {TRACE(0x801368a);{uint32_t ad=r[5];r[3]=read<uint32_t>(ad);}goto L801368c;} // ldr r3, [r5]
L801368c: {TRACE(0x801368c);if(r[3]==0) goto L8013690;goto L801368e;} // cbz r3, #0x8013690
L801368e: {TRACE(0x801368e);{uint32_t ad=r[4];write<uint32_t>(ad,r[3]);}goto L8013690;} // str r3, [r4]
L8013690: {TRACE(0x8013690);r[3]=read<uint32_t>(r[13]+0);r[4]=read<uint32_t>(r[13]+4);r[5]=read<uint32_t>(r[13]+8);r[15]=read<uint32_t>(r[13]+12);r[13]+=16;entry=r[15];goto dispatch;} // pop {r3, r4, r5, pc}
L8013698: {TRACE(0x8013698);goto L8013814;} // b.w #0x8013814
L8013768: {TRACE(0x8013768);r[13]-=16;write<uint32_t>(r[13]+0,r[3]);write<uint32_t>(r[13]+4,r[4]);write<uint32_t>(r[13]+8,r[5]);write<uint32_t>(r[13]+12,r[14]);goto L801376a;} // push {r3, r4, r5, lr}
L801376a: {TRACE(0x801376a);{uint32_t ad=134297452u+(28);r[5]=read<uint32_t>(ad);}goto L801376c;} // ldr r5, [pc, #0x1c]
L801376c: {TRACE(0x801376c);r[3] = nz(0u);goto L801376e;} // movs r3, #0
L801376e: {TRACE(0x801376e);r[4] = r[0];goto L8013770;} // mov r4, r0
L8013770: {TRACE(0x8013770);r[0] = r[1];goto L8013772;} // mov r0, r1
L8013772: {TRACE(0x8013772);r[1] = r[2];goto L8013774;} // mov r1, r2
L8013774: {TRACE(0x8013774);{uint32_t ad=r[5];write<uint32_t>(ad,r[3]);}goto L8013776;} // str r3, [r5]
L8013776: {TRACE(0x8013776);r[14]=0x801377bu; goto L8013804;} // bl #0x8013804
L801377a: {TRACE(0x801377a);r[3] = add(r[0],1u);goto L801377c;} // adds r3, r0, #1
L801377c: {TRACE(0x801377c);if(!z) goto L8013784;goto L801377e;} // bne #0x8013784
L801377e: {TRACE(0x801377e);{uint32_t ad=r[5];r[3]=read<uint32_t>(ad);}goto L8013780;} // ldr r3, [r5]
L8013780: {TRACE(0x8013780);if(r[3]==0) goto L8013784;goto L8013782;} // cbz r3, #0x8013784
L8013782: {TRACE(0x8013782);{uint32_t ad=r[4];write<uint32_t>(ad,r[3]);}goto L8013784;} // str r3, [r4]
L8013784: {TRACE(0x8013784);r[3]=read<uint32_t>(r[13]+0);r[4]=read<uint32_t>(r[13]+4);r[5]=read<uint32_t>(r[13]+8);r[15]=read<uint32_t>(r[13]+12);r[13]+=16;entry=r[15];goto dispatch;} // pop {r3, r4, r5, pc}
L801378c: {TRACE(0x801378c);r[13]-=16;write<uint32_t>(r[13]+0,r[3]);write<uint32_t>(r[13]+4,r[4]);write<uint32_t>(r[13]+8,r[5]);write<uint32_t>(r[13]+12,r[14]);goto L801378e;} // push {r3, r4, r5, lr}
L801378e: {TRACE(0x801378e);{uint32_t ad=134297488u+(24);r[5]=read<uint32_t>(ad);}goto L8013790;} // ldr r5, [pc, #0x18]
L8013790: {TRACE(0x8013790);r[3] = nz(0u);goto L8013792;} // movs r3, #0
L8013792: {TRACE(0x8013792);r[4] = r[0];goto L8013794;} // mov r4, r0
L8013794: {TRACE(0x8013794);r[0] = r[1];goto L8013796;} // mov r0, r1
L8013796: {TRACE(0x8013796);{uint32_t ad=r[5];write<uint32_t>(ad,r[3]);}goto L8013798;} // str r3, [r5]
L8013798: {TRACE(0x8013798);r[14]=0x801379du; goto L8013824;} // bl #0x8013824
L801379c: {TRACE(0x801379c);r[3] = add(r[0],1u);goto L801379e;} // adds r3, r0, #1
L801379e: {TRACE(0x801379e);if(!z) goto L80137a6;goto L80137a0;} // bne #0x80137a6
L80137a0: {TRACE(0x80137a0);{uint32_t ad=r[5];r[3]=read<uint32_t>(ad);}goto L80137a2;} // ldr r3, [r5]
L80137a2: {TRACE(0x80137a2);if(r[3]==0) goto L80137a6;goto L80137a4;} // cbz r3, #0x80137a6
L80137a4: {TRACE(0x80137a4);{uint32_t ad=r[4];write<uint32_t>(ad,r[3]);}goto L80137a6;} // str r3, [r4]
L80137a6: {TRACE(0x80137a6);r[3]=read<uint32_t>(r[13]+0);r[4]=read<uint32_t>(r[13]+4);r[5]=read<uint32_t>(r[13]+8);r[15]=read<uint32_t>(r[13]+12);r[13]+=16;entry=r[15];goto dispatch;} // pop {r3, r4, r5, pc}
L8013804: {TRACE(0x8013804);{uint32_t ad=134297608u+(8);r[3]=read<uint32_t>(ad);}goto L8013806;} // ldr r3, [pc, #8]
L8013806: {TRACE(0x8013806);r[2] = nz(88u);goto L8013808;} // movs r2, #0x58
L8013808: {TRACE(0x8013808);{uint32_t ad=r[3];write<uint32_t>(ad,r[2]);}goto L801380a;} // str r2, [r3]
L801380a: {TRACE(0x801380a);r[0] = 4294967295u;goto L801380e;} // mov.w r0, #-1
L801380e: {TRACE(0x801380e);entry=r[14]; goto dispatch;} // bx lr
L8013814: {TRACE(0x8013814);{uint32_t ad=134297624u+(8);r[3]=read<uint32_t>(ad);}goto L8013816;} // ldr r3, [pc, #8]
L8013816: {TRACE(0x8013816);r[2] = nz(88u);goto L8013818;} // movs r2, #0x58
L8013818: {TRACE(0x8013818);{uint32_t ad=r[3];write<uint32_t>(ad,r[2]);}goto L801381a;} // str r2, [r3]
L801381a: {TRACE(0x801381a);r[0] = 4294967295u;goto L801381e;} // mov.w r0, #-1
L801381e: {TRACE(0x801381e);entry=r[14]; goto dispatch;} // bx lr
L8013824: {TRACE(0x8013824);{uint32_t ad=134297640u+(8);r[3]=read<uint32_t>(ad);}goto L8013826;} // ldr r3, [pc, #8]
L8013826: {TRACE(0x8013826);r[2] = nz(88u);goto L8013828;} // movs r2, #0x58
L8013828: {TRACE(0x8013828);{uint32_t ad=r[3];write<uint32_t>(ad,r[2]);}goto L801382a;} // str r2, [r3]
L801382a: {TRACE(0x801382a);r[0] = nz(0u);goto L801382c;} // movs r0, #0
L801382c: {TRACE(0x801382c);entry=r[14]; goto dispatch;} // bx lr
L8013834: {TRACE(0x8013834);{uint32_t ad=134297656u+(8);r[3]=read<uint32_t>(ad);}goto L8013836;} // ldr r3, [pc, #8]
L8013836: {TRACE(0x8013836);r[2] = nz(88u);goto L8013838;} // movs r2, #0x58
L8013838: {TRACE(0x8013838);{uint32_t ad=r[3];write<uint32_t>(ad,r[2]);}goto L801383a;} // str r2, [r3]
L801383a: {TRACE(0x801383a);r[0] = 4294967295u;goto L801383e;} // mov.w r0, #-1
L801383e: {TRACE(0x801383e);entry=r[14]; goto dispatch;} // bx lr
L8013864: {TRACE(0x8013864);{uint32_t ad=134297704u+(16);r[2]=read<uint32_t>(ad);}goto L8013866;} // ldr r2, [pc, #0x10]
L8013866: {TRACE(0x8013866);{uint32_t ad=134297704u+(20);r[1]=read<uint32_t>(ad);}goto L8013868;} // ldr r1, [pc, #0x14]
L8013868: {TRACE(0x8013868);{uint32_t ad=r[2];r[3]=read<uint32_t>(ad);}goto L801386a;} // ldr r3, [r2]
L801386a: {TRACE(0x801386a);sub(r[3],0u);goto L801386c;} // cmp r3, #0
L801386c: {TRACE(0x801386c);goto L801386e;} // it eq
L801386e: {if(z){TRACE(0x801386e);r[3] = r[1];}goto L8013870;} // mov r3, r1
L8013870: {TRACE(0x8013870);r[0] = (r[0]+r[3]);goto L8013872;} // add r0, r3
L8013872: {TRACE(0x8013872);{uint32_t ad=r[2];write<uint32_t>(ad,r[0]);}goto L8013874;} // str r0, [r2]
L8013874: {TRACE(0x8013874);r[0] = r[3];goto L8013876;} // mov r0, r3
L8013876: {TRACE(0x8013876);entry=r[14]; goto dispatch;} // bx lr
L8013890: {TRACE(0x8013890);goto L8013890;} // b #0x8013890
dispatch:
if (fault) return; switch(entry&~1u){case 0x081ffff0:return;
case 0x8000b68:goto L8000b68;
case 0x8000ba8:goto L8000ba8;
case 0x8000bbc:goto L8000bbc;
case 0x8000bc8:goto L8000bc8;
case 0x8000be0:goto L8000be0;
case 0x8000bf2:goto L8000bf2;
case 0x8000c00:goto L8000c00;
case 0x8000c1a:goto L8000c1a;
case 0x8000c26:goto L8000c26;
case 0x8000c32:goto L8000c32;
case 0x8000c3e:goto L8000c3e;
case 0x8000c50:goto L8000c50;
case 0x8000c5e:goto L8000c5e;
case 0x8000cb6:goto L8000cb6;
case 0x8000ce4:goto L8000ce4;
case 0x8000cf8:goto L8000cf8;
case 0x8000d0c:goto L8000d0c;
case 0x8000d26:goto L8000d26;
case 0x8000d94:goto L8000d94;
case 0x8000dac:goto L8000dac;
case 0x8000ddc:goto L8000ddc;
case 0x8000dea:goto L8000dea;
case 0x8000df2:goto L8000df2;
case 0x8000e24:goto L8000e24;
case 0x8000e34:goto L8000e34;
case 0x8000e40:goto L8000e40;
case 0x8000e4c:goto L8000e4c;
case 0x8000e60:goto L8000e60;
case 0x8000e6c:goto L8000e6c;
case 0x8000e7e:goto L8000e7e;
case 0x8000ec0:goto L8000ec0;
case 0x8000eea:goto L8000eea;
case 0x8000f64:goto L8000f64;
case 0x8000f74:goto L8000f74;
case 0x8000f84:goto L8000f84;
case 0x8000f8c:goto L8000f8c;
case 0x8000fc8:goto L8000fc8;
case 0x8000fd4:goto L8000fd4;
case 0x8000fee:goto L8000fee;
case 0x8001100:goto L8001100;
case 0x800110e:goto L800110e;
case 0x8001126:goto L8001126;
case 0x8001228:goto L8001228;
case 0x8001234:goto L8001234;
case 0x800124a:goto L800124a;
case 0x8001256:goto L8001256;
case 0x800126c:goto L800126c;
case 0x8001278:goto L8001278;
case 0x8001284:goto L8001284;
case 0x8001296:goto L8001296;
case 0x80012f0:goto L80012f0;
case 0x80015de:goto L80015de;
case 0x80015f2:goto L80015f2;
case 0x8001602:goto L8001602;
case 0x8001612:goto L8001612;
case 0x800162e:goto L800162e;
case 0x800163e:goto L800163e;
case 0x8001656:goto L8001656;
case 0x8001698:goto L8001698;
case 0x80016aa:goto L80016aa;
case 0x80016be:goto L80016be;
case 0x80016cc:goto L80016cc;
case 0x80016f2:goto L80016f2;
case 0x8001796:goto L8001796;
case 0x8001802:goto L8001802;
case 0x800199a:goto L800199a;
case 0x8001a06:goto L8001a06;
case 0x8001a32:goto L8001a32;
case 0x8001a3a:goto L8001a3a;
case 0x8001a48:goto L8001a48;
case 0x8001a7a:goto L8001a7a;
case 0x8001a86:goto L8001a86;
case 0x8001b0a:goto L8001b0a;
case 0x8001b96:goto L8001b96;
case 0x8001c08:goto L8001c08;
case 0x8001c34:goto L8001c34;
case 0x8001c3c:goto L8001c3c;
case 0x8001c4a:goto L8001c4a;
case 0x8001c7e:goto L8001c7e;
case 0x8001c8a:goto L8001c8a;
case 0x80026a0:goto L80026a0;
case 0x80026c0:goto L80026c0;
case 0x8002714:goto L8002714;
case 0x800278c:goto L800278c;
case 0x80027b2:goto L80027b2;
case 0x80027d4:goto L80027d4;
case 0x8002842:goto L8002842;
case 0x800285e:goto L800285e;
case 0x8002892:goto L8002892;
case 0x80028d6:goto L80028d6;
case 0x8002900:goto L8002900;
case 0x8002922:goto L8002922;
case 0x8002aaa:goto L8002aaa;
case 0x8002ac4:goto L8002ac4;
case 0x8002b02:goto L8002b02;
case 0x8002b0e:goto L8002b0e;
case 0x8002b72:goto L8002b72;
case 0x8002b9a:goto L8002b9a;
case 0x8002baa:goto L8002baa;
case 0x8002bbc:goto L8002bbc;
case 0x8002cd2:goto L8002cd2;
case 0x8002cdc:goto L8002cdc;
case 0x8002ce6:goto L8002ce6;
case 0x8002d56:goto L8002d56;
case 0x8002d72:goto L8002d72;
case 0x8002d7e:goto L8002d7e;
case 0x8002dcc:goto L8002dcc;
case 0x8002dd6:goto L8002dd6;
case 0x8002de0:goto L8002de0;
case 0x8002e26:goto L8002e26;
case 0x8002f24:goto L8002f24;
case 0x8002f2e:goto L8002f2e;
case 0x8002f8c:goto L8002f8c;
case 0x8002fd8:goto L8002fd8;
case 0x8003034:goto L8003034;
case 0x800303e:goto L800303e;
case 0x8003088:goto L8003088;
case 0x80030a4:goto L80030a4;
case 0x80030b0:goto L80030b0;
case 0x80030ce:goto L80030ce;
case 0x80030d8:goto L80030d8;
case 0x80030de:goto L80030de;
case 0x800310e:goto L800310e;
case 0x8003118:goto L8003118;
case 0x800311e:goto L800311e;
case 0x800338c:goto L800338c;
case 0x80033a8:goto L80033a8;
case 0x80033bc:goto L80033bc;
case 0x80033d0:goto L80033d0;
case 0x80033e4:goto L80033e4;
case 0x80033f4:goto L80033f4;
case 0x800340c:goto L800340c;
case 0x800344e:goto L800344e;
case 0x8003460:goto L8003460;
case 0x8003474:goto L8003474;
case 0x80034e0:goto L80034e0;
case 0x8003542:goto L8003542;
case 0x80035a6:goto L80035a6;
case 0x80035b0:goto L80035b0;
case 0x80035b6:goto L80035b6;
case 0x8003604:goto L8003604;
case 0x800360e:goto L800360e;
case 0x8003614:goto L8003614;
case 0x8003724:goto L8003724;
case 0x80037c2:goto L80037c2;
case 0x8003810:goto L8003810;
case 0x8003970:goto L8003970;
case 0x8003986:goto L8003986;
case 0x8011450:goto L8011450;
case 0x8011546:goto L8011546;
case 0x801155e:goto L801155e;
case 0x801158e:goto L801158e;
case 0x80118bc:goto L80118bc;
case 0x80118fc:goto L80118fc;
case 0x8011976:goto L8011976;
case 0x8011b38:goto L8011b38;
case 0x8011d06:goto L8011d06;
case 0x8011d8a:goto L8011d8a;
case 0x801227a:goto L801227a;
case 0x8012282:goto L8012282;
case 0x80122be:goto L80122be;
case 0x80122ca:goto L80122ca;
case 0x80122f2:goto L80122f2;
case 0x801231e:goto L801231e;
case 0x8012342:goto L8012342;
case 0x801236e:goto L801236e;
case 0x8012808:goto L8012808;
case 0x8012818:goto L8012818;
case 0x8012894:goto L8012894;
case 0x8012898:goto L8012898;
case 0x80128c6:goto L80128c6;
case 0x80128fe:goto L80128fe;
case 0x80129a2:goto L80129a2;
case 0x80129b8:goto L80129b8;
case 0x80129c2:goto L80129c2;
case 0x80129d0:goto L80129d0;
case 0x80129f4:goto L80129f4;
case 0x8012a20:goto L8012a20;
case 0x8012a7c:goto L8012a7c;
case 0x8012a9c:goto L8012a9c;
case 0x8012ab6:goto L8012ab6;
case 0x8012ac8:goto L8012ac8;
case 0x8012afa:goto L8012afa;
case 0x8012b38:goto L8012b38;
case 0x8012b74:goto L8012b74;
case 0x8012c08:goto L8012c08;
case 0x8012c2c:goto L8012c2c;
case 0x8012ca4:goto L8012ca4;
case 0x8012cc0:goto L8012cc0;
case 0x8012d46:goto L8012d46;
case 0x8012d84:goto L8012d84;
case 0x8012db6:goto L8012db6;
case 0x8012de8:goto L8012de8;
case 0x8012e58:goto L8012e58;
case 0x8012e6c:goto L8012e6c;
case 0x8012e9c:goto L8012e9c;
case 0x8012f20:goto L8012f20;
case 0x8012f5a:goto L8012f5a;
case 0x8012f62:goto L8012f62;
case 0x8012f78:goto L8012f78;
case 0x8012f9a:goto L8012f9a;
case 0x8012fac:goto L8012fac;
case 0x8012fc8:goto L8012fc8;
case 0x8012fe8:goto L8012fe8;
case 0x801301c:goto L801301c;
case 0x801303e:goto L801303e;
case 0x801306c:goto L801306c;
case 0x8013096:goto L8013096;
case 0x80130b8:goto L80130b8;
case 0x80130e6:goto L80130e6;
case 0x8013136:goto L8013136;
case 0x801316a:goto L801316a;
case 0x80131b4:goto L80131b4;
case 0x80131ba:goto L80131ba;
case 0x801320e:goto L801320e;
case 0x801324e:goto L801324e;
case 0x801325c:goto L801325c;
case 0x80132a8:goto L80132a8;
case 0x80132e2:goto L80132e2;
case 0x8013302:goto L8013302;
case 0x801330a:goto L801330a;
case 0x801331e:goto L801331e;
case 0x8013362:goto L8013362;
case 0x80133a6:goto L80133a6;
case 0x80133bc:goto L80133bc;
case 0x80133f8:goto L80133f8;
case 0x8013420:goto L8013420;
case 0x8013428:goto L8013428;
case 0x8013430:goto L8013430;
case 0x801343c:goto L801343c;
case 0x8013446:goto L8013446;
case 0x8013450:goto L8013450;
case 0x8013468:goto L8013468;
case 0x8013476:goto L8013476;
case 0x801349c:goto L801349c;
case 0x80134a0:goto L80134a0;
case 0x80134b8:goto L80134b8;
case 0x80134d0:goto L80134d0;
case 0x80134dc:goto L80134dc;
case 0x801355a:goto L801355a;
case 0x80135a0:goto L80135a0;
case 0x80135aa:goto L80135aa;
case 0x80135e2:goto L80135e2;
case 0x8013638:goto L8013638;
case 0x8013660:goto L8013660;
case 0x8013686:goto L8013686;
case 0x801377a:goto L801377a;
case 0x801379c:goto L801379c;
default: fault = true; return;}}
