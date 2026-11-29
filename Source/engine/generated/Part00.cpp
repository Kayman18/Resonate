#include "../NativeState.h"

// Generated Surface v1.2.4 translation from Resonate v0.59.
// FM-1 port replaces standard library wrappers and exception exits.
#ifdef NATIVE_TRACE
void nativeTrace(SurfaceState&,uint32_t);
#define TRACE(a) nativeTrace(*this,a);
#else
#define TRACE(a)
#endif
uint32_t SurfaceState::part00(uint32_t entry) {
    switch (entry) {
    case 0x80002e0u: goto L80002e0;
    case 0x800069cu: goto L800069c;
    case 0x8000b68u: goto L8000b68;
    case 0x8000ba8u: goto L8000ba8;
    case 0x8000bbcu: goto L8000bbc;
    case 0x8000bc8u: goto L8000bc8;
    case 0x8000be0u: goto L8000be0;
    case 0x8000bf2u: goto L8000bf2;
    case 0x8000c00u: goto L8000c00;
    case 0x8000c1au: goto L8000c1a;
    case 0x8000c26u: goto L8000c26;
    case 0x8000c32u: goto L8000c32;
    case 0x8000c3eu: goto L8000c3e;
    case 0x8000c50u: goto L8000c50;
    case 0x8000c5eu: goto L8000c5e;
    case 0x8000cb6u: goto L8000cb6;
    case 0x8000ce4u: goto L8000ce4;
    case 0x8000cf8u: goto L8000cf8;
    case 0x8000d0cu: goto L8000d0c;
    case 0x8000d26u: goto L8000d26;
    case 0x8000d94u: goto L8000d94;
    case 0x8000dacu: goto L8000dac;
    case 0x8000ddcu: goto L8000ddc;
    case 0x8000deau: goto L8000dea;
    default: fault = true; return 0;
    }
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
L8000352: {TRACE(0x8000352);entry=r[14]; return entry;} // bx lr
L8000354: {TRACE(0x8000354);r[0] = sub(r[0],1u);goto L8000356;} // subs r0, #1
L8000356: {TRACE(0x8000356);entry=r[14]; return entry;} // bx lr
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
L800037c: {TRACE(0x800037c);entry=r[14]; return entry;} // bx lr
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
L80004ae: {TRACE(0x80004ae);r[4]=read<uint32_t>(r[13]+0);r[5]=read<uint32_t>(r[13]+4);r[15]=read<uint32_t>(r[13]+8);r[13]+=12;entry=r[15];return entry;} // pop {r4, r5, pc}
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
L800051a: {if(n==v){TRACE(0x800051a);r[4]=read<uint32_t>(r[13]+0);r[5]=read<uint32_t>(r[13]+4);r[15]=read<uint32_t>(r[13]+8);r[13]+=12;entry=r[15];return entry;}goto L800051c;} // pop {r4, r5, pc}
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
L8000544: {TRACE(0x8000544);r[4]=read<uint32_t>(r[13]+0);r[5]=read<uint32_t>(r[13]+4);r[15]=read<uint32_t>(r[13]+8);r[13]+=12;entry=r[15];return entry;} // pop {r4, r5, pc}
L8000546: {TRACE(0x8000546);r[4] = (12u-r[4]);goto L800054a;} // rsb.w r4, r4, #0xc
L800054a: {TRACE(0x800054a);r[2] = (32u-r[4]);goto L800054e;} // rsb.w r2, r4, #0x20
L800054e: {TRACE(0x800054e);r[0] = lsr(r[0],r[2]);goto L8000552;} // lsr.w r0, r0, r2
L8000552: {TRACE(0x8000552);r[3] = lsl(r[1],r[4]);goto L8000556;} // lsl.w r3, r1, r4
L8000556: {TRACE(0x8000556);r[0] = (r[0]|r[3]);goto L800055a;} // orr.w r0, r0, r3
L800055a: {TRACE(0x800055a);r[1] = r[5];goto L800055c;} // mov r1, r5
L800055c: {TRACE(0x800055c);r[4]=read<uint32_t>(r[13]+0);r[5]=read<uint32_t>(r[13]+4);r[15]=read<uint32_t>(r[13]+8);r[13]+=12;entry=r[15];return entry;} // pop {r4, r5, pc}
L800055e: {TRACE(0x800055e);r[0] = lsr(r[1],r[4]);goto L8000562;} // lsr.w r0, r1, r4
L8000562: {TRACE(0x8000562);r[1] = r[5];goto L8000564;} // mov r1, r5
L8000564: {TRACE(0x8000564);r[4]=read<uint32_t>(r[13]+0);r[5]=read<uint32_t>(r[13]+4);r[15]=read<uint32_t>(r[13]+8);r[13]+=12;entry=r[15];return entry;} // pop {r4, r5, pc}
L80005cc: {TRACE(0x80005cc);r[1] = (r[5]|2130706432u);goto L80005d0;} // orr r1, r5, #0x7f000000
L80005d0: {TRACE(0x80005d0);r[1] = (r[1]|15728640u);goto L80005d4;} // orr r1, r1, #0xf00000
L80005d4: {TRACE(0x80005d4);r[0] = 0u;goto L80005d8;} // mov.w r0, #0
L80005d8: {TRACE(0x80005d8);r[4]=read<uint32_t>(r[13]+0);r[5]=read<uint32_t>(r[13]+4);r[15]=read<uint32_t>(r[13]+8);r[13]+=12;entry=r[15];return entry;} // pop {r4, r5, pc}
L800069c: {TRACE(0x800069c);r[2] = nz((r[0]|r[1]));goto L80006a0;} // orrs.w r2, r0, r1
L80006a0: {TRACE(0x80006a0);goto L80006a2;} // it eq
L80006a2: {if(z){TRACE(0x80006a2);entry=r[14]; return entry;}goto L80006a4;} // bx lr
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
L8000ba4: {TRACE(0x8000ba4);r[14]=0x8000ba9u; return 0x8005cc4u;} // bl #0x8005cc4
L8000ba8: {TRACE(0x8000ba8);f[0]=f[16];goto L8000bac;} // vmov.f32 s0, s16
L8000bac: {TRACE(0x8000bac);r[0] = (r[4]+132u);goto L8000bb0;} // add.w r0, r4, #0x84
L8000bb0: {TRACE(0x8000bb0);{uint32_t ad=r[4]+(288);write<uint32_t>(ad,r[5]);}goto L8000bb4;} // str.w r5, [r4, #0x120]
L8000bb4: {TRACE(0x8000bb4);{uint32_t ad=r[4]+(116);write<uint32_t>(ad,r[8]);}goto L8000bb8;} // str.w r8, [r4, #0x74]
L8000bb8: {TRACE(0x8000bb8);r[14]=0x8000bbdu; return 0x8005e10u;} // bl #0x8005e10
L8000bbc: {TRACE(0x8000bbc);f[0]=f[16];goto L8000bc0;} // vmov.f32 s0, s16
L8000bc0: {TRACE(0x8000bc0);r[0] = (r[4]+200u);goto L8000bc4;} // add.w r0, r4, #0xc8
L8000bc4: {TRACE(0x8000bc4);r[14]=0x8000bc9u; return 0x8005e10u;} // bl #0x8005e10
L8000bc8: {TRACE(0x8000bc8);r[0] = (r[4]+308u);goto L8000bcc;} // add.w r0, r4, #0x134
L8000bcc: {TRACE(0x8000bcc);{uint32_t ad=r[4]+(152);write<uint32_t>(ad,r[6]);}goto L8000bd0;} // str.w r6, [r4, #0x98]
L8000bd0: {TRACE(0x8000bd0);{uint32_t ad=r[4]+(156);write<uint32_t>(ad,r[6]);}goto L8000bd4;} // str.w r6, [r4, #0x9c]
L8000bd4: {TRACE(0x8000bd4);{uint32_t ad=r[4]+(220);write<uint32_t>(ad,r[6]);}goto L8000bd8;} // str.w r6, [r4, #0xdc]
L8000bd8: {TRACE(0x8000bd8);{uint32_t ad=r[4]+(224);write<uint32_t>(ad,r[6]);}goto L8000bdc;} // str.w r6, [r4, #0xe0]
L8000bdc: {TRACE(0x8000bdc);r[14]=0x8000be1u; return 0x8011618u;} // bl #0x8011618
L8000be0: {TRACE(0x8000be0);f[0]=f[16];goto L8000be4;} // vmov.f32 s0, s16
L8000be4: {TRACE(0x8000be4);r[0] = r[7];goto L8000be6;} // mov r0, r7
L8000be6: {TRACE(0x8000be6);{uint32_t ad=r[4]+(340);write<uint32_t>(ad,r[5]);}goto L8000bea;} // str.w r5, [r4, #0x154]
L8000bea: {TRACE(0x8000bea);{uint32_t ad=r[4]+(344);write<uint32_t>(ad,r[5]);}goto L8000bee;} // str.w r5, [r4, #0x158]
L8000bee: {TRACE(0x8000bee);r[14]=0x8000bf3u; return 0x8011860u;} // bl #0x8011860
L8000bf2: {TRACE(0x8000bf2);r[0] = r[7];goto L8000bf4;} // mov r0, r7
L8000bf4: {TRACE(0x8000bf4);{uint32_t ad=r[4]+(324);write<uint32_t>(ad,r[10]);}goto L8000bf8;} // str.w sl, [r4, #0x144]
L8000bf8: {TRACE(0x8000bf8);r[7] = 1056964608u;goto L8000bfc;} // mov.w r7, #0x3f000000
L8000bfc: {TRACE(0x8000bfc);r[14]=0x8000c01u; return 0x801189cu;} // bl #0x801189c
L8000c00: {TRACE(0x8000c00);{uint32_t ad=134220804u+(768);r[3]=read<uint32_t>(ad);}goto L8000c02;} // ldr r3, [pc, #0x300]
L8000c02: {TRACE(0x8000c02);f[0]=f[16];goto L8000c06;} // vmov.f32 s0, s16
L8000c06: {TRACE(0x8000c06);r[0] = (r[4]+384u);goto L8000c0a;} // add.w r0, r4, #0x180
L8000c0a: {TRACE(0x8000c0a);{uint32_t ad=r[4]+(360);write<uint32_t>(ad,r[3]);}goto L8000c0e;} // str.w r3, [r4, #0x168]
L8000c0e: {TRACE(0x8000c0e);{uint32_t ad=r[4]+(356);write<uint32_t>(ad,r[5]);}goto L8000c12;} // str.w r5, [r4, #0x164]
L8000c12: {TRACE(0x8000c12);{uint32_t ad=r[4]+(352);write<uint32_t>(ad,r[7]);}goto L8000c16;} // str.w r7, [r4, #0x160]
L8000c16: {TRACE(0x8000c16);r[14]=0x8000c1bu; return 0x8011250u;} // bl #0x8011250
L8000c1a: {TRACE(0x8000c1a);f[0]=f[16];goto L8000c1e;} // vmov.f32 s0, s16
L8000c1e: {TRACE(0x8000c1e);r[0] = (r[4]+440u);goto L8000c22;} // add.w r0, r4, #0x1b8
L8000c22: {TRACE(0x8000c22);r[14]=0x8000c27u; return 0x8011250u;} // bl #0x8011250
L8000c26: {TRACE(0x8000c26);f[0]=f[16];goto L8000c2a;} // vmov.f32 s0, s16
L8000c2a: {TRACE(0x8000c2a);r[0] = (r[4]+496u);goto L8000c2e;} // add.w r0, r4, #0x1f0
L8000c2e: {TRACE(0x8000c2e);r[14]=0x8000c33u; return 0x8011250u;} // bl #0x8011250
L8000c32: {TRACE(0x8000c32);f[0]=f[16];goto L8000c36;} // vmov.f32 s0, s16
L8000c36: {TRACE(0x8000c36);r[0] = (r[4]+552u);goto L8000c3a;} // add.w r0, r4, #0x228
L8000c3a: {TRACE(0x8000c3a);r[14]=0x8000c3fu; return 0x8005cc4u;} // bl #0x8005cc4
L8000c3e: {TRACE(0x8000c3e);r[0] = r[9];goto L8000c40;} // mov r0, sb
L8000c40: {TRACE(0x8000c40);f[0]=f[16];goto L8000c44;} // vmov.f32 s0, s16
L8000c44: {TRACE(0x8000c44);{uint32_t ad=r[4]+(632);write<uint32_t>(ad,r[5]);}goto L8000c48;} // str.w r5, [r4, #0x278]
L8000c48: {TRACE(0x8000c48);{uint32_t ad=r[4]+(636);write<uint32_t>(ad,r[5]);}goto L8000c4c;} // str.w r5, [r4, #0x27c]
L8000c4c: {TRACE(0x8000c4c);r[14]=0x8000c51u; return 0x8011860u;} // bl #0x8011860
L8000c50: {TRACE(0x8000c50);r[0] = r[9];goto L8000c52;} // mov r0, sb
L8000c52: {TRACE(0x8000c52);{uint32_t ad=r[4]+(616);write<uint32_t>(ad,r[10]);}goto L8000c56;} // str.w sl, [r4, #0x268]
L8000c56: {TRACE(0x8000c56);r[10] = 7332u;goto L8000c5a;} // movw sl, #0x1ca4
L8000c5a: {TRACE(0x8000c5a);r[14]=0x8000c5fu; return 0x801189cu;} // bl #0x801189c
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
L8000cb2: {TRACE(0x8000cb2);r[14]=0x8000cb7u; return 0x8011748u;} // bl #0x8011748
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
L8000ce0: {TRACE(0x8000ce0);r[14]=0x8000ce5u; return 0x8011748u;} // bl #0x8011748
L8000ce4: {TRACE(0x8000ce4);{uint32_t ad=134221032u+(548);r[3]=read<uint32_t>(ad);}goto L8000ce6;} // ldr r3, [pc, #0x224]
L8000ce6: {TRACE(0x8000ce6);f[0]=f[16];goto L8000cea;} // vmov.f32 s0, s16
L8000cea: {TRACE(0x8000cea);r[0] = (r[8]+88u);goto L8000cee;} // add.w r0, r8, #0x58
L8000cee: {TRACE(0x8000cee);{uint32_t ad=r[7]+(44);write<uint32_t>(ad,r[3]);}goto L8000cf0;} // str r3, [r7, #0x2c]
L8000cf0: {TRACE(0x8000cf0);{uint32_t ad=134221044u+(540);r[3]=read<uint32_t>(ad);}goto L8000cf2;} // ldr r3, [pc, #0x21c]
L8000cf2: {TRACE(0x8000cf2);{uint32_t ad=r[7]+(40);write<uint32_t>(ad,r[3]);}goto L8000cf4;} // str r3, [r7, #0x28]
L8000cf4: {TRACE(0x8000cf4);r[14]=0x8000cf9u; return 0x8011748u;} // bl #0x8011748
L8000cf8: {TRACE(0x8000cf8);{uint32_t ad=134221052u+(536);r[3]=read<uint32_t>(ad);}goto L8000cfa;} // ldr r3, [pc, #0x218]
L8000cfa: {TRACE(0x8000cfa);f[0]=f[16];goto L8000cfe;} // vmov.f32 s0, s16
L8000cfe: {TRACE(0x8000cfe);r[0] = (r[8]+492u);goto L8000d02;} // add.w r0, r8, #0x1ec
L8000d02: {TRACE(0x8000d02);{uint32_t ad=r[7]+(92);write<uint32_t>(ad,r[3]);}goto L8000d04;} // str r3, [r7, #0x5c]
L8000d04: {TRACE(0x8000d04);{uint32_t ad=134221064u+(528);r[3]=read<uint32_t>(ad);}goto L8000d06;} // ldr r3, [pc, #0x210]
L8000d06: {TRACE(0x8000d06);{uint32_t ad=r[7]+(88);write<uint32_t>(ad,r[3]);}goto L8000d08;} // str r3, [r7, #0x58]
L8000d08: {TRACE(0x8000d08);r[14]=0x8000d0du; return 0x8005e10u;} // bl #0x8005e10
L8000d0c: {TRACE(0x8000d0c);r[3] = (r[5]+3304u);goto L8000d10;} // addw r3, r5, #0xce8
L8000d10: {TRACE(0x8000d10);{uint32_t ad=134221076u+(488);r[2]=read<uint32_t>(ad);}goto L8000d12;} // ldr r2, [pc, #0x1e8]
L8000d12: {TRACE(0x8000d12);f[0]=f[16];goto L8000d16;} // vmov.f32 s0, s16
L8000d16: {TRACE(0x8000d16);r[0] = (r[8]+428u);goto L8000d1a;} // add.w r0, r8, #0x1ac
L8000d1a: {TRACE(0x8000d1a);{uint32_t ad=r[3]+(20);write<uint32_t>(ad,r[2]);}goto L8000d1c;} // str r2, [r3, #0x14]
L8000d1c: {TRACE(0x8000d1c);{uint32_t ad=r[3]+(24);write<uint32_t>(ad,r[2]);}goto L8000d1e;} // str r2, [r3, #0x18]
L8000d1e: {TRACE(0x8000d1e);{uint32_t ad=134221088u+(508);r[2]=read<uint32_t>(ad);}goto L8000d20;} // ldr r2, [pc, #0x1fc]
L8000d20: {TRACE(0x8000d20);{uint32_t ad=r[3]+(8);write<uint32_t>(ad,r[2]);}goto L8000d22;} // str r2, [r3, #8]
L8000d22: {TRACE(0x8000d22);r[14]=0x8000d27u; return 0x80114e0u;} // bl #0x80114e0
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
L8000d90: {TRACE(0x8000d90);r[14]=0x8000d95u; return 0x8011e1cu;} // bl #0x8011e1c
L8000d94: {TRACE(0x8000d94);{uint32_t ad=r[6]+(52);s[14]=read<uint32_t>(ad);}goto L8000d98;} // vldr s14, [r6, #0x34]
L8000d98: {TRACE(0x8000d98);{uint32_t ad=r[6]+(8);s[15]=read<uint32_t>(ad);}goto L8000d9c;} // vldr s15, [r6, #8]
L8000d9c: {TRACE(0x8000d9c);{uint32_t ad=r[6]+(40);write<uint32_t>(ad,s[0]);}goto L8000da0;} // vstr s0, [r6, #0x28]
L8000da0: {TRACE(0x8000da0);f[0]=(f[14]/f[15]);goto L8000da4;} // vdiv.f32 s0, s14, s15
L8000da4: {TRACE(0x8000da4);f[0]=-f[0];goto L8000da8;} // vneg.f32 s0, s0
L8000da8: {TRACE(0x8000da8);r[14]=0x8000dadu; return 0x8011e1cu;} // bl #0x8011e1c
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
L8000dd8: {TRACE(0x8000dd8);r[14]=0x8000dddu; return 0x8011e1cu;} // bl #0x8011e1c
L8000ddc: {TRACE(0x8000ddc);r[0] = (r[8]+424u);goto L8000de0;} // add.w r0, r8, #0x1a8
L8000de0: {TRACE(0x8000de0);{uint32_t ad=r[6]+(44);write<uint32_t>(ad,s[0]);}goto L8000de4;} // vstr s0, [r6, #0x2c]
L8000de4: {TRACE(0x8000de4);r[6] = nz(0u);goto L8000de6;} // movs r6, #0
L8000de6: {TRACE(0x8000de6);r[14]=0x8000debu; return 0x8011618u;} // bl #0x8011618
L8000dea: {TRACE(0x8000dea);r[0] = (r[8]+560u);return 0x8000deeu;} // add.w r0, r8, #0x230
}
