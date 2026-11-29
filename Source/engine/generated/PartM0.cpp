#include "../NativeState.h"

// Generated Surface v1.2.4 translation from Resonate v0.59.
// FM-1 port replaces standard library wrappers and exception exits.
#ifdef NATIVE_TRACE
void nativeTrace(SurfaceState&,uint32_t);
#define TRACE(a) nativeTrace(*this,a);
#else
#define TRACE(a)
#endif
#include "../SurfaceNative.h"

uint32_t SurfaceState::partM0(uint32_t entry) {
    SURFACE_LOCALS
    switch (entry) {
    case 0x80012f0u: goto L80012f0;
    case 0x8001760u: goto L8001760;
    case 0x8001796u: goto L8001796;
    case 0x80017f4u: goto L80017f4;
    case 0x800182eu: goto L800182e;
    case 0x8001834u: goto L8001834;
    case 0x800199au: goto L800199a;
    case 0x80019a8u: goto L80019a8;
    case 0x8001a06u: goto L8001a06;
    case 0x8001a28u: goto L8001a28;
    case 0x8001a32u: goto L8001a32;
    case 0x8001a3au: goto L8001a3a;
    case 0x8001a48u: goto L8001a48;
    case 0x8001a7au: goto L8001a7a;
    case 0x8001a86u: goto L8001a86;
    case 0x8001b0au: goto L8001b0a;
    case 0x8001b96u: goto L8001b96;
    case 0x8001baau: goto L8001baa;
    case 0x8001c08u: goto L8001c08;
    case 0x8001c2au: goto L8001c2a;
    case 0x8001c34u: goto L8001c34;
    case 0x8001c3cu: goto L8001c3c;
    case 0x8001c4au: goto L8001c4a;
    case 0x8001c7eu: goto L8001c7e;
    case 0x8001c8au: goto L8001c8a;
    case 0x8005e44u: goto L8005e44;
    case 0x8005ee2u: goto L8005ee2;
    case 0x8005f42u: goto L8005f42;
    case 0x801189cu: goto L801189c;
    case 0x80118bcu: goto L80118bc;
    case 0x80118dau: goto L80118da;
    case 0x80119e0u: goto L80119e0;
    case 0x8011a00u: goto L8011a00;
    case 0x8011a0eu: goto L8011a0e;
    case 0x8011a84u: goto L8011a84;
    case 0x8011b34u: goto L8011b34;
    case 0x8011b38u: goto L8011b38;
    case 0x8011b94u: goto L8011b94;
    case 0x80122e0u: goto L80122e0;
    case 0x80122f2u: goto L80122f2;
    case 0x80123f0u: goto L80123f0;
    case 0x80123feu: goto L80123fe;
    case 0x8012424u: goto L8012424;
    case 0x80127f8u: goto L80127f8;
    case 0x8012830u: goto L8012830;
    default: SURFACE_SYNC_OUT fault = true; return 0;
    }
L80012f0: {TRACE(0x80012f0);r[13]-=36;fastWrite(r[13]+0,r[4]);fastWrite(r[13]+4,r[5]);fastWrite(r[13]+8,r[6]);fastWrite(r[13]+12,r[7]);fastWrite(r[13]+16,r[8]);fastWrite(r[13]+20,r[9]);fastWrite(r[13]+24,r[10]);fastWrite(r[13]+28,r[11]);fastWrite(r[13]+32,r[14]);goto L80012f4;} // push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}
L80012f4: {TRACE(0x80012f4);r[3] = nz(0u);goto L80012f6;} // movs r3, #0
L80012f6: {TRACE(0x80012f6);r[10] = r[0];goto L80012f8;} // mov sl, r0
L80012f8: {TRACE(0x80012f8);r[9] = r[2];goto L80012fa;} // mov sb, r2
L80012fa: {TRACE(0x80012fa);r[13]-=64;write<uint64_t>(r[13]+0,q[8]);write<uint64_t>(r[13]+8,q[9]);write<uint64_t>(r[13]+16,q[10]);write<uint64_t>(r[13]+24,q[11]);write<uint64_t>(r[13]+32,q[12]);write<uint64_t>(r[13]+40,q[13]);write<uint64_t>(r[13]+48,q[14]);write<uint64_t>(r[13]+56,q[15]);goto L80012fe;} // vpush {d8, d9, d10, d11, d12, d13, d14, d15}
L80012fe: {TRACE(0x80012fe);r[13] = (r[13]-100u);goto L8001300;} // sub sp, #0x64
L8001300: {TRACE(0x8001300);{uint32_t ad=r[13]+(75);write<uint8_t>(ad,r[3]);}goto L8001304;} // strb.w r3, [sp, #0x4b]
L8001304: {TRACE(0x8001304);{uint32_t ad=r[0]+(25);r[3]=read<uint8_t>(ad);}goto L8001306;} // ldrb r3, [r0, #0x19]
L8001306: {TRACE(0x8001306);{uint32_t ad=r[13]+(4);fastWrite(ad,r[1]);}goto L8001308;} // str r1, [sp, #4]
L8001308: {TRACE(0x8001308);sub(r[3],6u);goto L800130a;} // cmp r3, #6
L800130a: {TRACE(0x800130a);if((c&&!z)) {SURFACE_SYNC_OUT return 0x80016f2u;}goto L800130e;} // bhi.w #0x80016f2
L800130e: {TRACE(0x800130e);switch(r[3]){case 0: goto L8001854;case 2: {SURFACE_SYNC_OUT return 0x8002570u;}case 3: {SURFACE_SYNC_OUT return 0x8002988u;}case 4: {SURFACE_SYNC_OUT return 0x8002e54u;}case 5: {SURFACE_SYNC_OUT return 0x8002c20u;}case 6: {SURFACE_SYNC_OUT return 0x8001320u;}default:fault = true; {SURFACE_SYNC_OUT return 0;}}} // tbh [pc, r3, lsl #1]
L8001760: {TRACE(0x8001760);r[6] = (r[10]+72u);goto L8001764;} // add.w r6, sl, #0x48
L8001764: {TRACE(0x8001764);{uint32_t ad=r[13]+(4);r[4]=fastRead(ad);}goto L8001766;} // ldr r4, [sp, #4]
L8001766: {TRACE(0x8001766);r[5] = nz(0u);goto L8001768;} // movs r5, #0
L8001768: {TRACE(0x8001768);{uint32_t ad=r[10]+(52);s[15]=fastRead(ad);}goto L800176c;} // vldr s15, [sl, #0x34]
L800176c: {TRACE(0x800176c);r[1] = (r[13]+75u);goto L8001770;} // add.w r1, sp, #0x4b
L8001770: {TRACE(0x8001770);{uint32_t ad=r[10]+(100);s[14]=fastRead(ad);}goto L8001774;} // vldr s14, [sl, #0x64]
L8001774: {TRACE(0x8001774);r[0] = r[6];goto L8001776;} // mov r0, r6
L8001776: {TRACE(0x8001776);{uint32_t ad=r[10]+(56);s[13]=fastRead(ad);}goto L800177a;} // vldr s13, [sl, #0x38]
L800177a: {TRACE(0x800177a);f[14]=(f[14]-f[15]);goto L800177e;} // vsub.f32 s14, s14, s15
L800177e: {TRACE(0x800177e);f[15]=surfaceFma(f[13],f[14],f[15]);goto L8001782;} // vfma.f32 s15, s13, s14
L8001782: {TRACE(0x8001782);{uint32_t ad=r[10]+(52);fastWrite(ad,s[15]);}goto L8001786;} // vstr s15, [sl, #0x34]
L8001786: {TRACE(0x8001786);{uint32_t ad=r[4];s[14]=fastRead(ad);}goto L800178a;} // vldr s14, [r4]
L800178a: {TRACE(0x800178a);f[15]=(f[14]*f[15]);goto L800178e;} // vmul.f32 s15, s14, s15
L800178e: {TRACE(0x800178e);fastWrite(r[4]+0,s[15]);r[4]+=4;goto L8001792;} // vstmia r4!, {s15}
L8001792: {TRACE(0x8001792);r[14]=0x8001797u; goto L801147c;} // bl #0x801147c
L8001796: {TRACE(0x8001796);{uint32_t ad=r[4]+(-4);s[15]=fastRead(ad);}goto L800179a;} // vldr s15, [r4, #-4]
L800179a: {TRACE(0x800179a);{uint32_t ad=r[13]+(75);r[3]=read<uint8_t>(ad);}goto L800179e;} // ldrb.w r3, [sp, #0x4b]
L800179e: {TRACE(0x800179e);f[0]=(f[15]*f[0]);goto L80017a2;} // vmul.f32 s0, s15, s0
L80017a2: {TRACE(0x80017a2);{uint32_t ad=r[4]+(-4);fastWrite(ad,s[0]);}goto L80017a6;} // vstr s0, [r4, #-4]
L80017a6: {TRACE(0x80017a6);sub(r[3],0u);goto L80017a8;} // cmp r3, #0
L80017a8: {TRACE(0x80017a8);if(z) goto L800182e;goto L80017aa;} // beq #0x800182e
L80017aa: {TRACE(0x80017aa);{uint32_t ad=r[10]+(32);r[3]=read<uint8_t>(ad);}goto L80017ae;} // ldrb.w r3, [sl, #0x20]
L80017ae: {TRACE(0x80017ae);sub(r[3],0u);goto L80017b0;} // cmp r3, #0
L80017b0: {TRACE(0x80017b0);if(z) goto L800182e;goto L80017b2;} // beq #0x800182e
L80017b2: {TRACE(0x80017b2);{uint32_t ad=r[10]+(26);r[3]=read<uint8_t>(ad);}goto L80017b6;} // ldrb.w r3, [sl, #0x1a]
L80017b6: {TRACE(0x80017b6);sub(r[3],1u);goto L80017b8;} // cmp r3, #1
L80017b8: {TRACE(0x80017b8);if(z) {SURFACE_SYNC_OUT return 0x800183eu;}goto L80017ba;} // beq #0x800183e
L80017ba: {TRACE(0x80017ba);if(r[3]!=0) goto L800182e;goto L80017bc;} // cbnz r3, #0x800182e
L80017bc: {TRACE(0x80017bc);r[7] = (r[10]+8192u);goto L80017c0;} // add.w r7, sl, #0x2000
L80017c0: {TRACE(0x80017c0);{uint32_t ad=r[7]+(948);r[3]=fastRead(ad);}goto L80017c4;} // ldr.w r3, [r7, #0x3b4]
L80017c4: {TRACE(0x80017c4);r[3] = add(r[3],1u);goto L80017c6;} // adds r3, #1
L80017c6: {TRACE(0x80017c6);sub(r[3],11u);goto L80017c8;} // cmp r3, #0xb
L80017c8: {TRACE(0x80017c8);{uint32_t ad=r[7]+(948);fastWrite(ad,r[3]);}goto L80017cc;} // str.w r3, [r7, #0x3b4]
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
L80017ec: {TRACE(0x80017ec);if(!z) {SURFACE_SYNC_OUT return 0x8003874u;}goto L80017f0;} // bne.w #0x8003874
L80017f0: {TRACE(0x80017f0);{s[2]=0x3c03126fu;}goto L80017f4;} // vldr s2, [pc, #-0xac]
L80017f4: {TRACE(0x80017f4);f[1]=1.0f;goto L80017f8;} // vmov.f32 s1, #1.000000e+00
L80017f8: {TRACE(0x80017f8);{s[0]=0x0u;}goto L80017fc;} // vldr s0, [pc, #-0xa0]
L80017fc: {TRACE(0x80017fc);r[0] = r[6];goto L80017fe;} // mov r0, r6
L80017fe: {TRACE(0x80017fe);r[14]=0x8001803u; {SURFACE_SYNC_OUT return 0x8011450u;}} // bl #0x8011450
L800182e: {TRACE(0x800182e);r[5] = add(r[5],1u);goto L8001830;} // adds r5, #1
L8001830: {TRACE(0x8001830);sub(r[9],r[5]);goto L8001832;} // cmp sb, r5
L8001832: {TRACE(0x8001832);if((c&&!z)) goto L8001768;goto L8001834;} // bhi #0x8001768
L8001834: {TRACE(0x8001834);r[13] = (r[13]+100u);goto L8001836;} // add sp, #0x64
L8001836: {TRACE(0x8001836);q[8]=read<uint64_t>(r[13]+0);q[9]=read<uint64_t>(r[13]+8);q[10]=read<uint64_t>(r[13]+16);q[11]=read<uint64_t>(r[13]+24);q[12]=read<uint64_t>(r[13]+32);q[13]=read<uint64_t>(r[13]+40);q[14]=read<uint64_t>(r[13]+48);q[15]=read<uint64_t>(r[13]+56);r[13]+=64;goto L800183a;} // vpop {d8, d9, d10, d11, d12, d13, d14, d15}
L800183a: {TRACE(0x800183a);r[4]=fastRead(r[13]+0);r[5]=fastRead(r[13]+4);r[6]=fastRead(r[13]+8);r[7]=fastRead(r[13]+12);r[8]=fastRead(r[13]+16);r[9]=fastRead(r[13]+20);r[10]=fastRead(r[13]+24);r[11]=fastRead(r[13]+28);r[15]=fastRead(r[13]+32);r[13]+=36;entry=r[15];goto local_dispatch;} // pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}
L8001854: {TRACE(0x8001854);{uint32_t ad=r[0]+(8);s[6]=fastRead(ad);}goto L8001858;} // vldr s6, [r0, #8]
L8001858: {TRACE(0x8001858);f[8]=0.75f;goto L800185c;} // vmov.f32 s8, #7.500000e-01
L800185c: {TRACE(0x800185c);f[12]=0.125f;goto L8001860;} // vmov.f32 s12, #1.250000e-01
L8001860: {TRACE(0x8001860);{uint32_t ad=r[0]+(28);s[10]=fastRead(ad);}goto L8001864;} // vldr s10, [r0, #0x1c]
L8001864: {TRACE(0x8001864);f[6]=(f[6]*f[6]);goto L8001868;} // vmul.f32 s6, s6, s6
L8001868: {TRACE(0x8001868);{s[11]=0x3dcccccdu;}goto L800186c;} // vldr s11, [pc, #-0x120]
L800186c: {TRACE(0x800186c);cmpfp(f[10],0u);goto L8001870;} // vcmp.f32 s10, #0
L8001870: {TRACE(0x8001870);{uint32_t ad=r[0]+(4);s[15]=fastRead(ad);}goto L8001874;} // vldr s15, [r0, #4]
L8001874: {TRACE(0x8001874);f[13]=f[11];goto L8001878;} // vmov.f32 s13, s11
L8001878: {TRACE(0x8001878);{uint32_t ad=r[0]+(12);s[7]=fastRead(ad);}goto L800187c;} // vldr s7, [r0, #0xc]
L800187c: {TRACE(0x800187c);f[5]=(f[6]*f[6]);goto L8001880;} // vmul.f32 s5, s6, s6
L8001880: {TRACE(0x8001880);{uint32_t ad=r[0]+(20);s[14]=fastRead(ad);}goto L8001884;} // vldr s14, [r0, #0x14]
L8001884: {TRACE(0x8001884);n=fn;z=fz;c=fc;v=fv;goto L8001888;} // vmrs apsr_nzcv, fpscr
L8001888: {TRACE(0x8001888);{s[4]=0x3f63d70au;}goto L800188c;} // vldr s4, [pc, #-0x13c]
L800188c: {TRACE(0x800188c);{s[9]=0x3f7ff972u;}goto L8001890;} // vldr s9, [pc, #-0x13c]
L8001890: {TRACE(0x8001890);r[3] = 0u;goto L8001894;} // mov.w r3, #0
L8001894: {TRACE(0x8001894);f[12]=surfaceFma(f[5],f[8],f[12]);goto L8001898;} // vfma.f32 s12, s5, s8
L8001898: {TRACE(0x8001898);{uint32_t ad=r[0]+(648);fastWrite(ad,s[15]);}goto L800189c;} // vstr s15, [r0, #0x288]
L800189c: {TRACE(0x800189c);f[13]=surfaceFma(f[7],f[4],f[13]);goto L80018a0;} // vfma.f32 s13, s7, s4
L80018a0: {TRACE(0x80018a0);{uint32_t ad=r[0]+(736);fastWrite(ad,s[15]);}goto L80018a4;} // vstr s15, [r0, #0x2e0]
L80018a4: {TRACE(0x80018a4);f[13]=surfaceMax(f[13],f[11]);goto L80018a8;} // vmaxnm.f32 s13, s13, s11
L80018a8: {TRACE(0x80018a8);{uint32_t ad=r[0]+(660);fastWrite(ad,s[6]);}goto L80018ac;} // vstr s6, [r0, #0x294]
L80018ac: {TRACE(0x80018ac);f[13]=surfaceMin(f[13],f[9]);goto L80018b0;} // vminnm.f32 s13, s13, s9
L80018b0: {TRACE(0x80018b0);{uint32_t ad=r[0]+(656);fastWrite(ad,s[14]);}goto L80018b4;} // vstr s14, [r0, #0x290]
L80018b4: {TRACE(0x80018b4);{uint32_t ad=r[0]+(652);fastWrite(ad,s[7]);}goto L80018b8;} // vstr s7, [r0, #0x28c]
L80018b8: {TRACE(0x80018b8);{uint32_t ad=r[0]+(740);fastWrite(ad,s[13]);}goto L80018bc;} // vstr s13, [r0, #0x2e4]
L80018bc: {TRACE(0x80018bc);{uint32_t ad=r[0]+(744);fastWrite(ad,s[12]);}goto L80018c0;} // vstr s12, [r0, #0x2e8]
L80018c0: {TRACE(0x80018c0);if(z) goto L80018ca;goto L80018c2;} // beq #0x80018ca
L80018c2: {TRACE(0x80018c2);r[2] = nz(1u);goto L80018c4;} // movs r2, #1
L80018c4: {TRACE(0x80018c4);{uint32_t ad=r[0]+(28);fastWrite(ad,r[3]);}goto L80018c6;} // str r3, [r0, #0x1c]
L80018c6: {TRACE(0x80018c6);{uint32_t ad=r[0]+(644);write<uint8_t>(ad,r[2]);}goto L80018ca;} // strb.w r2, [r0, #0x284]
L80018ca: {TRACE(0x80018ca);sub(r[9],0u);goto L80018ce;} // cmp.w sb, #0
L80018ce: {TRACE(0x80018ce);if(z) goto L8001834;goto L80018d0;} // beq #0x8001834
L80018d0: {TRACE(0x80018d0);r[3] = 5012u;goto L80018d4;} // movw r3, #0x1394
L80018d4: {TRACE(0x80018d4);r[11] = (r[13]+80u);goto L80018d8;} // add.w fp, sp, #0x50
L80018d8: {TRACE(0x80018d8);{uint32_t ad=r[13]+(8);fastWrite(ad,r[9]);}goto L80018dc;} // str.w sb, [sp, #8]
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
L8001914: {TRACE(0x8001914);{uint32_t ad=r[13]+(4);r[3]=fastRead(ad);}goto L8001916;} // ldr r3, [sp, #4]
L8001916: {TRACE(0x8001916);r[9] = r[3];goto L8001918;} // mov sb, r3
L8001918: {TRACE(0x8001918);r[3] = r[11];goto L800191a;} // mov r3, fp
L800191a: {TRACE(0x800191a);r[11] = r[10];goto L800191c;} // mov fp, sl
L800191c: {TRACE(0x800191c);r[10] = r[3];goto L800191e;} // mov sl, r3
L800191e: {TRACE(0x800191e);goto L8001b48;} // b #0x8001b48
L8001920: {TRACE(0x8001920);d[4]=0.75;goto L8001924;} // vmov.f64 d4, #7.500000e-01
L8001924: {TRACE(0x8001924);{s[21]=0x3a83126fu;}goto L8001928;} // vldr s21, [pc, #-0x1d0]
L8001928: {TRACE(0x8001928);d[0]=double(f[7]);goto L800192c;} // vcvt.f64.f32 d0, s7
L800192c: {TRACE(0x800192c);{s[20]=0x0u;}goto L8001930;} // vldr s20, [pc, #-0x1d4]
L8001930: {TRACE(0x8001930);f[10]=0.5f;goto L8001934;} // vmov.f32 s10, #5.000000e-01
L8001934: {TRACE(0x8001934);r[0] = r[5];goto L8001936;} // mov r0, r5
L8001936: {TRACE(0x8001936);f[16]=1.0f;goto L800193a;} // vmov.f32 s16, #1.000000e+00
L800193a: {TRACE(0x800193a);{uint32_t ad=r[13]+(80);fastWrite(ad,s[20]);}goto L800193e;} // vstr s20, [sp, #0x50]
L800193e: {TRACE(0x800193e);f[13]=2.0f;goto L8001942;} // vmov.f32 s13, #2.000000e+00
L8001942: {TRACE(0x8001942);f[12]=f[10];goto L8001946;} // vmov.f32 s12, s10
L8001946: {TRACE(0x8001946);{uint32_t ad=r[8]+(932);fastWrite(ad,s[10]);}goto L800194a;} // vstr s10, [r8, #0x3a4]
L800194a: {TRACE(0x800194a);f[3]=5.0f;goto L800194e;} // vmov.f32 s3, #5.000000e+00
L800194e: {TRACE(0x800194e);f[14]=(f[16]-f[14]);goto L8001952;} // vsub.f32 s14, s16, s14
L8001952: {TRACE(0x8001952);f[12]=surfaceFma(f[7],f[10],f[12]);goto L8001956;} // vfma.f32 s12, s7, s10
L8001956: {TRACE(0x8001956);f[18]=f[21];goto L800195a;} // vmov.f32 s18, s21
L800195a: {TRACE(0x800195a);{q[2]=0x3fe99999a0000000ull;}goto L800195e;} // vldr d2, [pc, #0x374]
L800195e: {TRACE(0x800195e);d[2]=surfaceFma(-d[0],d[4],d[2]);goto L8001962;} // vfms.f64 d2, d0, d4
L8001962: {TRACE(0x8001962);{s[8]=0x3ccccccdu;}goto L8001966;} // vldr s8, [pc, #0x374]
L8001966: {TRACE(0x8001966);f[9]=f[16];goto L800196a;} // vmov.f32 s9, s16
L800196a: {TRACE(0x800196a);f[18]=surfaceFma(f[14],f[8],f[18]);goto L800196e;} // vfma.f32 s18, s14, s8
L800196e: {TRACE(0x800196e);f[14]=(f[12]*f[15]);goto L8001972;} // vmul.f32 s14, s12, s15
L8001972: {TRACE(0x8001972);f[9]=surfaceFma(f[7],f[13],f[9]);goto L8001976;} // vfma.f32 s9, s7, s13
L8001976: {TRACE(0x8001976);f[13]=f[21];goto L800197a;} // vmov.f32 s13, s21
L800197a: {TRACE(0x800197a);f[11]=float(d[2]);goto L800197e;} // vcvt.f32.f64 s11, d2
L800197e: {TRACE(0x800197e);f[13]=surfaceFma(f[6],f[3],f[13]);goto L8001982;} // vfma.f32 s13, s6, s3
L8001982: {TRACE(0x8001982);{uint32_t ad=r[8]+(936);fastWrite(ad,s[9]);}goto L8001986;} // vstr s9, [r8, #0x3a8]
L8001986: {TRACE(0x8001986);f[17]=(f[16]/f[9]);goto L800198a;} // vdiv.f32 s17, s16, s9
L800198a: {TRACE(0x800198a);{uint32_t ad=r[8]+(940);fastWrite(ad,s[11]);}goto L800198e;} // vstr s11, [r8, #0x3ac]
L800198e: {TRACE(0x800198e);{uint32_t ad=r[11]+(796);fastWrite(ad,s[14]);}goto L8001992;} // vstr s14, [fp, #0x31c]
L8001992: {TRACE(0x8001992);f[19]=(f[18]+f[13]);goto L8001996;} // vadd.f32 s19, s18, s13
L8001996: {TRACE(0x8001996);r[14]=0x800199bu; goto L801189c;} // bl #0x801189c
L800199a: {TRACE(0x800199a);{uint32_t ad=r[11]+(644);r[2]=read<uint8_t>(ad);}goto L800199e;} // ldrb.w r2, [fp, #0x284]
L800199e: {TRACE(0x800199e);sub(r[2],0u);goto L80019a0;} // cmp r2, #0
L80019a0: {TRACE(0x80019a0);if(!z) {SURFACE_SYNC_OUT return 0x8003530u;}goto L80019a4;} // bne.w #0x8003530
L80019a4: {TRACE(0x80019a4);{uint32_t ad=r[11]+(656);s[14]=fastRead(ad);}goto L80019a8;} // vldr s14, [fp, #0x290]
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
L80019d4: {TRACE(0x80019d4);{uint32_t ad=r[11]+(652);s[14]=fastRead(ad);}goto L80019d8;} // vldr s14, [fp, #0x28c]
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
L80019fe: {TRACE(0x80019fe);{uint32_t ad=r[8]+(912);fastWrite(ad,s[15]);}goto L8001a02;} // vstr s15, [r8, #0x390]
L8001a02: {TRACE(0x8001a02);r[14]=0x8001a07u; goto L801147c;} // bl #0x801147c
L8001a06: {TRACE(0x8001a06);{uint32_t ad=r[11]+(909);r[2]=read<uint8_t>(ad);}goto L8001a0a;} // ldrb.w r2, [fp, #0x38d]
L8001a0a: {TRACE(0x8001a0a);f[20]=f[0];goto L8001a0e;} // vmov.f32 s20, s0
L8001a0e: {TRACE(0x8001a0e);if(r[2]==0) goto L8001a28;goto L8001a10;} // cbz r2, #0x8001a28
L8001a10: {TRACE(0x8001a10);{uint32_t ad=r[11]+(720);s[15]=fastRead(ad);}goto L8001a14;} // vldr s15, [fp, #0x2d0]
L8001a14: {TRACE(0x8001a14);{s[21]=0x0u;}goto L8001a18;} // vldr s21, [pc, #0x2c4]
L8001a18: {TRACE(0x8001a18);cmpfp(f[15],f[21]);goto L8001a1c;} // vcmp.f32 s15, s21
L8001a1c: {TRACE(0x8001a1c);n=fn;z=fz;c=fc;v=fv;goto L8001a20;} // vmrs apsr_nzcv, fpscr
L8001a20: {TRACE(0x8001a20);if(!z) {SURFACE_SYNC_OUT return 0x80037f8u;}goto L8001a24;} // bne.w #0x80037f8
L8001a24: {TRACE(0x8001a24);f[20]=f[16];goto L8001a28;} // vmov.f32 s20, s16
L8001a28: {TRACE(0x8001a28);r[1] = r[10];goto L8001a2a;} // mov r1, sl
L8001a2a: {TRACE(0x8001a2a);r[0]=s[24];goto L8001a2e;} // vmov r0, s24
L8001a2e: {TRACE(0x8001a2e);r[14]=0x8001a33u; goto L80119e0;} // bl #0x80119e0
L8001a32: {TRACE(0x8001a32);r[0]=s[23];goto L8001a36;} // vmov r0, s23
L8001a36: {TRACE(0x8001a36);r[14]=0x8001a3bu; goto L8011b94;} // bl #0x8011b94
L8001a3a: {TRACE(0x8001a3a);r[1]=s[25];goto L8001a3e;} // vmov r1, s25
L8001a3e: {TRACE(0x8001a3e);r[0] = r[7];goto L8001a40;} // mov r0, r7
L8001a40: {TRACE(0x8001a40);{uint32_t ad=r[13]+(76);fastWrite(ad,s[0]);}goto L8001a44;} // vstr s0, [sp, #0x4c]
L8001a44: {TRACE(0x8001a44);r[14]=0x8001a49u; goto L801147c;} // bl #0x801147c
L8001a48: {TRACE(0x8001a48);{uint32_t ad=r[11]+(724);s[15]=fastRead(ad);}goto L8001a4c;} // vldr s15, [fp, #0x2d4]
L8001a4c: {TRACE(0x8001a4c);{s[14]=0x3f7d70a4u;}goto L8001a50;} // vldr s14, [pc, #0x290]
L8001a50: {TRACE(0x8001a50);f[13]=10.0f;goto L8001a54;} // vmov.f32 s13, #1.000000e+01
L8001a54: {TRACE(0x8001a54);f[12]=f[15];goto L8001a58;} // vmov.f32 s12, s15
L8001a58: {TRACE(0x8001a58);{r[2]=0x3c2c0831u;}goto L8001a5a;} // ldr r2, [pc, #0x288]
L8001a5a: {TRACE(0x8001a5a);r[1] = (r[13]+76u);goto L8001a5c;} // add r1, sp, #0x4c
L8001a5c: {TRACE(0x8001a5c);r[0] = r[5];goto L8001a5e;} // mov r0, r5
L8001a5e: {TRACE(0x8001a5e);f[13]=(f[19]*f[13]);goto L8001a62;} // vmul.f32 s13, s19, s13
L8001a62: {TRACE(0x8001a62);{uint32_t ad=r[11]+(848);fastWrite(ad,r[2]);}goto L8001a66;} // str.w r2, [fp, #0x350]
L8001a66: {TRACE(0x8001a66);f[12]=surfaceFma(f[0],f[0],-f[12]);goto L8001a6a;} // vfnms.f32 s12, s0, s0
L8001a6a: {TRACE(0x8001a6a);{uint32_t ad=r[11]+(852);fastWrite(ad,s[13]);}goto L8001a6e;} // vstr s13, [fp, #0x354]
L8001a6e: {TRACE(0x8001a6e);f[15]=surfaceFma(f[12],f[14],f[15]);goto L8001a72;} // vfma.f32 s15, s12, s14
L8001a72: {TRACE(0x8001a72);{uint32_t ad=r[11]+(724);fastWrite(ad,s[15]);}goto L8001a76;} // vstr s15, [fp, #0x2d4]
L8001a76: {TRACE(0x8001a76);r[14]=0x8001a7bu; goto L801187c;} // bl #0x801187c
L8001a7a: {TRACE(0x8001a7a);f[16]=f[0];goto L8001a7e;} // vmov.f32 s16, s0
L8001a7e: {TRACE(0x8001a7e);r[0]=s[26];goto L8001a82;} // vmov r0, s26
L8001a82: {TRACE(0x8001a82);r[14]=0x8001a87u; goto L8005e44;} // bl #0x8005e44
L8001a86: {TRACE(0x8001a86);f[15]=1.0f;goto L8001a8a;} // vmov.f32 s15, #1.000000e+00
L8001a8a: {TRACE(0x8001a8a);f[13]=(f[16]*f[0]);goto L8001a8e;} // vmul.f32 s13, s16, s0
L8001a8e: {TRACE(0x8001a8e);{s[16]=0x40233333u;}goto L8001a92;} // vldr s16, [pc, #0x258]
L8001a92: {TRACE(0x8001a92);{uint32_t ad=r[11]+(724);s[14]=fastRead(ad);}goto L8001a96;} // vldr s14, [fp, #0x2d4]
L8001a96: {TRACE(0x8001a96);f[10]=0.5f;goto L8001a9a;} // vmov.f32 s10, #5.000000e-01
L8001a9a: {TRACE(0x8001a9a);{uint32_t ad=r[8]+(940);s[11]=fastRead(ad);}goto L8001a9e;} // vldr s11, [r8, #0x3ac]
L8001a9e: {TRACE(0x8001a9e);f[13]=(f[13]*f[16]);goto L8001aa2;} // vmul.f32 s13, s13, s16
L8001aa2: {TRACE(0x8001aa2);{s[12]=0x3f933333u;}goto L8001aa6;} // vldr s12, [pc, #0x248]
L8001aa6: {TRACE(0x8001aa6);f[16]=(f[15]/f[11]);goto L8001aaa;} // vdiv.f32 s16, s15, s11
L8001aaa: {TRACE(0x8001aaa);{uint32_t ad=r[8]+(932);s[15]=fastRead(ad);}goto L8001aae;} // vldr s15, [r8, #0x3a4]
L8001aae: {TRACE(0x8001aae);{uint32_t ad=r[8]+(912);s[7]=fastRead(ad);}goto L8001ab2;} // vldr s7, [r8, #0x390]
L8001ab2: {TRACE(0x8001ab2);{s[8]=0x3f266666u;}goto L8001ab6;} // vldr s8, [pc, #0x23c]
L8001ab6: {TRACE(0x8001ab6);{uint32_t ad=r[8]+(936);s[9]=fastRead(ad);}goto L8001aba;} // vldr s9, [r8, #0x3a8]
L8001aba: {TRACE(0x8001aba);f[13]=(f[13]*f[14]);goto L8001abe;} // vmul.f32 s13, s13, s14
L8001abe: {TRACE(0x8001abe);f[15]=(f[15]-f[10]);goto L8001ac2;} // vsub.f32 s15, s15, s10
L8001ac2: {TRACE(0x8001ac2);f[14]=(f[13]*f[20]);goto L8001ac6;} // vmul.f32 s14, s13, s20
L8001ac6: {TRACE(0x8001ac6);f[0]=(f[15]+f[15]);goto L8001aca;} // vadd.f32 s0, s15, s15
L8001aca: {TRACE(0x8001aca);f[15]=(f[14]*f[12]);goto L8001ace;} // vmul.f32 s15, s14, s12
L8001ace: {TRACE(0x8001ace);{uint32_t ad=r[11]+(728);fastWrite(ad,s[14]);}goto L8001ad2;} // vstr s14, [fp, #0x2d8]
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
L8001b12: {TRACE(0x8001b12);{uint32_t ad=r[8]+(940);s[15]=fastRead(ad);}goto L8001b16;} // vldr s15, [r8, #0x3ac]
L8001b16: {TRACE(0x8001b16);f[0]=surfaceFma(-f[15],f[14],f[0]);goto L8001b1a;} // vfms.f32 s0, s15, s14
L8001b1a: {TRACE(0x8001b1a);f[0]=__builtin_fabsf(f[0]);goto L8001b1e;} // vabs.f32 s0, s0
L8001b1e: {TRACE(0x8001b1e);f[0]=(f[0]-f[15]);goto L8001b22;} // vsub.f32 s0, s0, s15
L8001b22: {TRACE(0x8001b22);f[0]=(f[16]*f[0]);goto L8001b26;} // vmul.f32 s0, s16, s0
L8001b26: {TRACE(0x8001b26);r[4] = add(r[4],1u);goto L8001b28;} // adds r4, #1
L8001b28: {TRACE(0x8001b28);{uint32_t ad=r[13]+(8);r[3]=fastRead(ad);}goto L8001b2a;} // ldr r3, [sp, #8]
L8001b2a: {TRACE(0x8001b2a);f[0]=(f[0]*f[17]);goto L8001b2e;} // vmul.f32 s0, s0, s17
L8001b2e: {TRACE(0x8001b2e);sub(r[3],r[4]);goto L8001b30;} // cmp r3, r4
L8001b30: {TRACE(0x8001b30);fastWrite(r[9]+0,s[0]);r[9]+=4;goto L8001b34;} // vstmia sb!, {s0}
L8001b34: {TRACE(0x8001b34);if(z) goto L8001cca;goto L8001b38;} // beq.w #0x8001cca
L8001b38: {TRACE(0x8001b38);{uint32_t ad=r[11]+(656);s[14]=fastRead(ad);}goto L8001b3c;} // vldr s14, [fp, #0x290]
L8001b3c: {TRACE(0x8001b3c);{uint32_t ad=r[11]+(660);s[6]=fastRead(ad);}goto L8001b40;} // vldr s6, [fp, #0x294]
L8001b40: {TRACE(0x8001b40);{uint32_t ad=r[11]+(648);s[15]=fastRead(ad);}goto L8001b44;} // vldr s15, [fp, #0x288]
L8001b44: {TRACE(0x8001b44);{uint32_t ad=r[11]+(652);s[7]=fastRead(ad);}goto L8001b48;} // vldr s7, [fp, #0x28c]
L8001b48: {TRACE(0x8001b48);{uint32_t ad=r[8]+(928);r[2]=read<uint8_t>(ad);}goto L8001b4c;} // ldrb.w r2, [r8, #0x3a0]
L8001b4c: {TRACE(0x8001b4c);sub(r[2],0u);goto L8001b4e;} // cmp r2, #0
L8001b4e: {TRACE(0x8001b4e);if(!z) goto L8001920;goto L8001b52;} // bne.w #0x8001920
L8001b52: {TRACE(0x8001b52);f[13]=0.5f;goto L8001b56;} // vmov.f32 s13, #5.000000e-01
L8001b56: {TRACE(0x8001b56);{s[16]=0x3a83126fu;}goto L8001b5a;} // vldr s16, [pc, #0x19c]
L8001b5a: {TRACE(0x8001b5a);f[17]=1.0f;goto L8001b5e;} // vmov.f32 s17, #1.000000e+00
L8001b5e: {TRACE(0x8001b5e);{s[12]=0x3ccccccdu;}goto L8001b62;} // vldr s12, [pc, #0x178]
L8001b62: {TRACE(0x8001b62);f[11]=5.0f;goto L8001b66;} // vmov.f32 s11, #5.000000e+00
L8001b66: {TRACE(0x8001b66);{s[20]=0x0u;}goto L8001b6a;} // vldr s20, [pc, #0x174]
L8001b6a: {TRACE(0x8001b6a);f[13]=surfaceFma(f[7],f[13],f[13]);goto L8001b6e;} // vfma.f32 s13, s7, s13
L8001b6e: {TRACE(0x8001b6e);r[0] = r[5];goto L8001b70;} // mov r0, r5
L8001b70: {TRACE(0x8001b70);f[14]=(f[17]-f[14]);goto L8001b74;} // vsub.f32 s14, s17, s14
L8001b74: {TRACE(0x8001b74);{uint32_t ad=r[13]+(12);fastWrite(ad,r[2]);}goto L8001b76;} // str r2, [sp, #0xc]
L8001b76: {TRACE(0x8001b76);f[19]=f[16];goto L8001b7a;} // vmov.f32 s19, s16
L8001b7a: {TRACE(0x8001b7a);{uint32_t ad=r[13]+(80);fastWrite(ad,s[20]);}goto L8001b7e;} // vstr s20, [sp, #0x50]
L8001b7e: {TRACE(0x8001b7e);f[18]=f[16];goto L8001b82;} // vmov.f32 s18, s16
L8001b82: {TRACE(0x8001b82);f[19]=surfaceFma(f[6],f[11],f[19]);goto L8001b86;} // vfma.f32 s19, s6, s11
L8001b86: {TRACE(0x8001b86);f[18]=surfaceFma(f[14],f[12],f[18]);goto L8001b8a;} // vfma.f32 s18, s14, s12
L8001b8a: {TRACE(0x8001b8a);f[15]=(f[13]*f[15]);goto L8001b8e;} // vmul.f32 s15, s13, s15
L8001b8e: {TRACE(0x8001b8e);{uint32_t ad=r[11]+(796);fastWrite(ad,s[15]);}goto L8001b92;} // vstr s15, [fp, #0x31c]
L8001b92: {TRACE(0x8001b92);r[14]=0x8001b97u; goto L801189c;} // bl #0x801189c
L8001b96: {TRACE(0x8001b96);{uint32_t ad=r[11]+(644);r[1]=read<uint8_t>(ad);}goto L8001b9a;} // ldrb.w r1, [fp, #0x284]
L8001b9a: {TRACE(0x8001b9a);f[19]=(f[18]+f[19]);goto L8001b9e;} // vadd.f32 s19, s18, s19
L8001b9e: {TRACE(0x8001b9e);{uint32_t ad=r[13]+(12);r[2]=fastRead(ad);}goto L8001ba0;} // ldr r2, [sp, #0xc]
L8001ba0: {TRACE(0x8001ba0);sub(r[1],0u);goto L8001ba2;} // cmp r1, #0
L8001ba2: {TRACE(0x8001ba2);if(!z) {SURFACE_SYNC_OUT return 0x80034ccu;}goto L8001ba6;} // bne.w #0x80034cc
L8001ba6: {TRACE(0x8001ba6);{uint32_t ad=r[11]+(656);s[14]=fastRead(ad);}goto L8001baa;} // vldr s14, [fp, #0x290]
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
L8001bd6: {TRACE(0x8001bd6);{uint32_t ad=r[11]+(652);s[14]=fastRead(ad);}goto L8001bda;} // vldr s14, [fp, #0x28c]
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
L8001c00: {TRACE(0x8001c00);{uint32_t ad=r[8]+(912);fastWrite(ad,s[15]);}goto L8001c04;} // vstr s15, [r8, #0x390]
L8001c04: {TRACE(0x8001c04);r[14]=0x8001c09u; goto L801147c;} // bl #0x801147c
L8001c08: {TRACE(0x8001c08);{uint32_t ad=r[11]+(909);r[2]=read<uint8_t>(ad);}goto L8001c0c;} // ldrb.w r2, [fp, #0x38d]
L8001c0c: {TRACE(0x8001c0c);f[17]=f[0];goto L8001c10;} // vmov.f32 s17, s0
L8001c10: {TRACE(0x8001c10);if(r[2]==0) goto L8001c2a;goto L8001c12;} // cbz r2, #0x8001c2a
L8001c12: {TRACE(0x8001c12);{uint32_t ad=r[11]+(720);s[15]=fastRead(ad);}goto L8001c16;} // vldr s15, [fp, #0x2d0]
L8001c16: {TRACE(0x8001c16);{s[20]=0x0u;}goto L8001c1a;} // vldr s20, [pc, #0xc4]
L8001c1a: {TRACE(0x8001c1a);cmpfp(f[15],f[20]);goto L8001c1e;} // vcmp.f32 s15, s20
L8001c1e: {TRACE(0x8001c1e);n=fn;z=fz;c=fc;v=fv;goto L8001c22;} // vmrs apsr_nzcv, fpscr
L8001c22: {TRACE(0x8001c22);if(!z) {SURFACE_SYNC_OUT return 0x80037aau;}goto L8001c26;} // bne.w #0x80037aa
L8001c26: {TRACE(0x8001c26);f[17]=f[16];goto L8001c2a;} // vmov.f32 s17, s16
L8001c2a: {TRACE(0x8001c2a);r[1] = r[10];goto L8001c2c;} // mov r1, sl
L8001c2c: {TRACE(0x8001c2c);r[0]=s[24];goto L8001c30;} // vmov r0, s24
L8001c30: {TRACE(0x8001c30);r[14]=0x8001c35u; goto L80119e0;} // bl #0x80119e0
L8001c34: {TRACE(0x8001c34);r[0]=s[23];goto L8001c38;} // vmov r0, s23
L8001c38: {TRACE(0x8001c38);r[14]=0x8001c3du; goto L8011b94;} // bl #0x8011b94
L8001c3c: {TRACE(0x8001c3c);r[1]=s[25];goto L8001c40;} // vmov r1, s25
L8001c40: {TRACE(0x8001c40);r[0] = r[7];goto L8001c42;} // mov r0, r7
L8001c42: {TRACE(0x8001c42);{uint32_t ad=r[13]+(76);fastWrite(ad,s[0]);}goto L8001c46;} // vstr s0, [sp, #0x4c]
L8001c46: {TRACE(0x8001c46);r[14]=0x8001c4bu; goto L801147c;} // bl #0x801147c
L8001c4a: {TRACE(0x8001c4a);{uint32_t ad=r[11]+(724);s[15]=fastRead(ad);}goto L8001c4e;} // vldr s15, [fp, #0x2d4]
L8001c4e: {TRACE(0x8001c4e);{s[14]=0x3f7d70a4u;}goto L8001c52;} // vldr s14, [pc, #0x90]
L8001c52: {TRACE(0x8001c52);f[12]=10.0f;goto L8001c56;} // vmov.f32 s12, #1.000000e+01
L8001c56: {TRACE(0x8001c56);f[13]=f[15];goto L8001c5a;} // vmov.f32 s13, s15
L8001c5a: {TRACE(0x8001c5a);{r[2]=0x3c2c0831u;}goto L8001c5c;} // ldr r2, [pc, #0x88]
L8001c5c: {TRACE(0x8001c5c);r[1] = (r[13]+76u);goto L8001c5e;} // add r1, sp, #0x4c
L8001c5e: {TRACE(0x8001c5e);r[0] = r[5];goto L8001c60;} // mov r0, r5
L8001c60: {TRACE(0x8001c60);f[19]=(f[19]*f[12]);goto L8001c64;} // vmul.f32 s19, s19, s12
L8001c64: {TRACE(0x8001c64);{uint32_t ad=r[11]+(848);fastWrite(ad,r[2]);}goto L8001c68;} // str.w r2, [fp, #0x350]
L8001c68: {TRACE(0x8001c68);f[13]=surfaceFma(f[0],f[0],-f[13]);goto L8001c6c;} // vfnms.f32 s13, s0, s0
L8001c6c: {TRACE(0x8001c6c);r[4] = add(r[4],1u);goto L8001c6e;} // adds r4, #1
L8001c6e: {TRACE(0x8001c6e);{uint32_t ad=r[11]+(852);fastWrite(ad,s[19]);}goto L8001c72;} // vstr s19, [fp, #0x354]
L8001c72: {TRACE(0x8001c72);f[15]=surfaceFma(f[13],f[14],f[15]);goto L8001c76;} // vfma.f32 s15, s13, s14
L8001c76: {TRACE(0x8001c76);{uint32_t ad=r[11]+(724);fastWrite(ad,s[15]);}goto L8001c7a;} // vstr s15, [fp, #0x2d4]
L8001c7a: {TRACE(0x8001c7a);r[14]=0x8001c7fu; goto L801187c;} // bl #0x801187c
L8001c7e: {TRACE(0x8001c7e);f[16]=f[0];goto L8001c82;} // vmov.f32 s16, s0
L8001c82: {TRACE(0x8001c82);r[0]=s[26];goto L8001c86;} // vmov r0, s26
L8001c86: {TRACE(0x8001c86);r[14]=0x8001c8bu; goto L8005e44;} // bl #0x8005e44
L8001c8a: {TRACE(0x8001c8a);{uint32_t ad=r[11]+(724);s[14]=fastRead(ad);}goto L8001c8e;} // vldr s14, [fp, #0x2d4]
L8001c8e: {TRACE(0x8001c8e);f[13]=(f[16]*f[0]);goto L8001c92;} // vmul.f32 s13, s16, s0
L8001c92: {TRACE(0x8001c92);{s[16]=0x40233333u;}goto L8001c96;} // vldr s16, [pc, #0x54]
L8001c96: {TRACE(0x8001c96);{s[15]=0x3f933333u;}goto L8001c9a;} // vldr s15, [pc, #0x54]
L8001c9a: {TRACE(0x8001c9a);{uint32_t ad=r[8]+(912);s[11]=fastRead(ad);}goto L8001c9e;} // vldr s11, [r8, #0x390]
L8001c9e: {TRACE(0x8001c9e);f[13]=(f[13]*f[16]);goto L8001ca2;} // vmul.f32 s13, s13, s16
L8001ca2: {TRACE(0x8001ca2);{s[12]=0x3f266666u;}goto L8001ca6;} // vldr s12, [pc, #0x4c]
L8001ca6: {TRACE(0x8001ca6);{uint32_t ad=r[13]+(8);r[3]=fastRead(ad);}goto L8001ca8;} // ldr r3, [sp, #8]
L8001ca8: {TRACE(0x8001ca8);f[13]=(f[13]*f[14]);goto L8001cac;} // vmul.f32 s13, s13, s14
L8001cac: {TRACE(0x8001cac);sub(r[3],r[4]);goto L8001cae;} // cmp r3, r4
L8001cae: {TRACE(0x8001cae);f[14]=(f[13]*f[17]);goto L8001cb2;} // vmul.f32 s14, s13, s17
L8001cb2: {TRACE(0x8001cb2);f[0]=(f[14]*f[15]);goto L8001cb6;} // vmul.f32 s0, s14, s15
L8001cb6: {TRACE(0x8001cb6);{uint32_t ad=r[11]+(728);fastWrite(ad,s[14]);}goto L8001cba;} // vstr s14, [fp, #0x2d8]
L8001cba: {TRACE(0x8001cba);f[0]=(f[0]*f[11]);goto L8001cbe;} // vmul.f32 s0, s0, s11
L8001cbe: {TRACE(0x8001cbe);f[0]=(f[0]*f[12]);goto L8001cc2;} // vmul.f32 s0, s0, s12
L8001cc2: {TRACE(0x8001cc2);fastWrite(r[9]+0,s[0]);r[9]+=4;goto L8001cc6;} // vstmia sb!, {s0}
L8001cc6: {TRACE(0x8001cc6);if(!z) goto L8001b38;goto L8001cca;} // bne.w #0x8001b38
L8001cca: {TRACE(0x8001cca);r[9] = r[3];goto L8001ccc;} // mov sb, r3
L8001ccc: {TRACE(0x8001ccc);r[10] = r[11];goto L8001cce;} // mov sl, fp
L8001cce: {TRACE(0x8001cce);goto L8001760;} // b #0x8001760
L80034bc: {TRACE(0x80034bc);f[13]=1.0f;goto L80034c0;} // vmov.f32 s13, #1.000000e+00
L80034c0: {TRACE(0x80034c0);goto L8001bd2;} // b.w #0x8001bd2
L80034c4: {TRACE(0x80034c4);f[13]=1.0f;goto L80034c8;} // vmov.f32 s13, #1.000000e+00
L80034c8: {TRACE(0x80034c8);goto L80019d0;} // b.w #0x80019d0
L8005e44: {TRACE(0x8005e44);{uint32_t ad=r[0]+(64);r[3]=read<uint8_t>(ad);}goto L8005e48;} // ldrb.w r3, [r0, #0x40]
L8005e48: {TRACE(0x8005e48);sub(r[3],0u);goto L8005e4a;} // cmp r3, #0
L8005e4a: {TRACE(0x8005e4a);if(z) goto L8005ef8;goto L8005e4c;} // beq #0x8005ef8
L8005e4c: {TRACE(0x8005e4c);{uint32_t ad=r[0]+(28);s[14]=fastRead(ad);}goto L8005e50;} // vldr s14, [r0, #0x1c]
L8005e50: {TRACE(0x8005e50);r[3] = nz(0u);goto L8005e52;} // movs r3, #0
L8005e52: {TRACE(0x8005e52);{uint32_t ad=r[0]+(8);s[15]=fastRead(ad);}goto L8005e56;} // vldr s15, [r0, #8]
L8005e56: {TRACE(0x8005e56);r[1] = nz(1u);goto L8005e58;} // movs r1, #1
L8005e58: {TRACE(0x8005e58);{uint32_t ad=r[0]+(40);s[9]=fastRead(ad);}goto L8005e5c;} // vldr s9, [r0, #0x28]
L8005e5c: {TRACE(0x8005e5c);r[2] = nz(0u);goto L8005e5e;} // movs r2, #0
L8005e5e: {TRACE(0x8005e5e);f[15]=(f[15]*f[14]);goto L8005e62;} // vmul.f32 s15, s15, s14
L8005e62: {TRACE(0x8005e62);{uint32_t ad=r[0]+(64);write<uint8_t>(ad,r[3]);}goto L8005e66;} // strb.w r3, [r0, #0x40]
L8005e66: {TRACE(0x8005e66);f[14]=f[9];goto L8005e6a;} // vmov.f32 s14, s9
L8005e6a: {TRACE(0x8005e6a);{uint32_t ad=r[0];write<uint8_t>(ad,r[1]);}goto L8005e6c;} // strb r1, [r0]
L8005e6c: {TRACE(0x8005e6c);{uint32_t ad=r[0]+(60);fastWrite(ad,r[3]);}goto L8005e6e;} // str r3, [r0, #0x3c]
L8005e6e: {TRACE(0x8005e6e);s[15]=cvtu(f[15]);goto L8005e72;} // vcvt.u32.f32 s15, s15
L8005e72: {TRACE(0x8005e72);{uint32_t ad=r[0]+(52);fastWrite(ad,r[2]);}goto L8005e74;} // str r2, [r0, #0x34]
L8005e74: {TRACE(0x8005e74);{uint32_t ad=r[0]+(56);fastWrite(ad,s[9]);}goto L8005e78;} // vstr s9, [r0, #0x38]
L8005e78: {TRACE(0x8005e78);f[11]=1.0f;goto L8005e7c;} // vmov.f32 s11, #1.000000e+00
L8005e7c: {TRACE(0x8005e7c);r[2] = nz(1u);goto L8005e7e;} // movs r2, #1
L8005e7e: {TRACE(0x8005e7e);r[3] = r[2];goto L8005e80;} // mov r3, r2
L8005e80: {TRACE(0x8005e80);f[11]=(f[11]-f[14]);goto L8005e84;} // vsub.f32 s11, s11, s14
L8005e84: {TRACE(0x8005e84);{uint32_t ad=r[0]+(1);r[1]=read<uint8_t>(ad);}goto L8005e86;} // ldrb r1, [r0, #1]
L8005e86: {TRACE(0x8005e86);sub(r[1],r[3]);goto L8005e88;} // cmp r1, r3
L8005e88: {TRACE(0x8005e88);if(z) goto L8005f2a;goto L8005e8a;} // beq #0x8005f2a
L8005e8a: {TRACE(0x8005e8a);r[1] = nz(0u);goto L8005e8c;} // movs r1, #0
L8005e8c: {TRACE(0x8005e8c);r[12] = 0u;goto L8005e90;} // mov.w ip, #0
L8005e90: {TRACE(0x8005e90);{uint32_t ad=r[0]+(60);fastWrite(ad,r[1]);}goto L8005e92;} // str r1, [r0, #0x3c]
L8005e92: {TRACE(0x8005e92);r[1] = nz(1u);goto L8005e94;} // movs r1, #1
L8005e94: {TRACE(0x8005e94);{uint32_t ad=r[0]+(52);fastWrite(ad,r[12]);}goto L8005e98;} // str.w ip, [r0, #0x34]
L8005e98: {TRACE(0x8005e98);r[2] = (r[0]+lsl(r[2],2));goto L8005e9c;} // add.w r2, r0, r2, lsl #2
L8005e9c: {TRACE(0x8005e9c);f[15]=float(s[15]);goto L8005ea0;} // vcvt.f32.u32 s15, s15
L8005ea0: {TRACE(0x8005ea0);{uint32_t ad=r[2]+(16);s[12]=fastRead(ad);}goto L8005ea4;} // vldr s12, [r2, #0x10]
L8005ea4: {TRACE(0x8005ea4);cmpfp(f[12],0u);goto L8005ea8;} // vcmp.f32 s12, #0
L8005ea8: {TRACE(0x8005ea8);n=fn;z=fz;c=fc;v=fv;goto L8005eac;} // vmrs apsr_nzcv, fpscr
L8005eac: {TRACE(0x8005eac);if(!z) goto L8005f4c;goto L8005eae;} // bne #0x8005f4c
L8005eae: {TRACE(0x8005eae);f[14]=(f[11]/f[15]);goto L8005eb2;} // vdiv.f32 s14, s11, s15
L8005eb2: {TRACE(0x8005eb2);f[15]=(f[14]+f[9]);goto L8005eb6;} // vadd.f32 s15, s14, s9
L8005eb6: {TRACE(0x8005eb6);{uint32_t ad=r[0]+(48);fastWrite(ad,s[14]);}goto L8005eba;} // vstr s14, [r0, #0x30]
L8005eba: {TRACE(0x8005eba);{uint32_t ad=r[0]+(60);fastWrite(ad,r[1]);}goto L8005ebc;} // str r1, [r0, #0x3c]
L8005ebc: {TRACE(0x8005ebc);{uint32_t ad=r[0]+(1);write<uint8_t>(ad,r[3]);}goto L8005ebe;} // strb r3, [r0, #1]
L8005ebe: {TRACE(0x8005ebe);sub(r[3],0u);goto L8005ec0;} // cmp r3, #0
L8005ec0: {TRACE(0x8005ec0);if(z) goto L8005f42;goto L8005ec2;} // beq #0x8005f42
L8005ec2: {TRACE(0x8005ec2);sub(r[3],1u);goto L8005ec4;} // cmp r3, #1
L8005ec4: {TRACE(0x8005ec4);if(!z) goto L8005ed4;goto L8005ec6;} // bne #0x8005ed4
L8005ec6: {TRACE(0x8005ec6);f[14]=1.0f;goto L8005eca;} // vmov.f32 s14, #1.000000e+00
L8005eca: {TRACE(0x8005eca);cmpfp(f[9],f[14]);goto L8005ece;} // vcmpe.f32 s9, s14
L8005ece: {TRACE(0x8005ece);n=fn;z=fz;c=fc;v=fv;goto L8005ed2;} // vmrs apsr_nzcv, fpscr
L8005ed2: {TRACE(0x8005ed2);if(n==v) {SURFACE_SYNC_OUT return 0x8005fb8u;}goto L8005ed4;} // bge #0x8005fb8
L8005ed4: {TRACE(0x8005ed4);cmpfp(f[9],0u);goto L8005ed8;} // vcmp.f32 s9, #0
L8005ed8: {TRACE(0x8005ed8);n=fn;z=fz;c=fc;v=fv;goto L8005edc;} // vmrs apsr_nzcv, fpscr
L8005edc: {TRACE(0x8005edc);if((c&&!z)) goto L8005ee2;goto L8005ede;} // bhi #0x8005ee2
L8005ede: {TRACE(0x8005ede);sub(r[3],2u);goto L8005ee0;} // cmp r3, #2
L8005ee0: {TRACE(0x8005ee0);if(z) {SURFACE_SYNC_OUT return 0x8005f3eu;}goto L8005ee2;} // beq #0x8005f3e
L8005ee2: {TRACE(0x8005ee2);{uint32_t ad=r[0]+(32);s[0]=fastRead(ad);}goto L8005ee6;} // vldr s0, [r0, #0x20]
L8005ee6: {TRACE(0x8005ee6);{uint32_t ad=r[0]+(36);s[14]=fastRead(ad);}goto L8005eea;} // vldr s14, [r0, #0x24]
L8005eea: {TRACE(0x8005eea);{uint32_t ad=r[0]+(40);fastWrite(ad,s[15]);}goto L8005eee;} // vstr s15, [r0, #0x28]
L8005eee: {TRACE(0x8005eee);f[15]=(f[14]-f[0]);goto L8005ef2;} // vsub.f32 s15, s14, s0
L8005ef2: {TRACE(0x8005ef2);f[0]=surfaceFma(f[15],f[9],f[0]);goto L8005ef6;} // vfma.f32 s0, s15, s9
L8005ef6: {TRACE(0x8005ef6);entry=r[14]; goto local_dispatch;} // bx lr
L8005ef8: {TRACE(0x8005ef8);{uint32_t ad=r[0];r[3]=read<uint8_t>(ad);}goto L8005efa;} // ldrb r3, [r0]
L8005efa: {TRACE(0x8005efa);{uint32_t ad=r[0]+(28);s[14]=fastRead(ad);}goto L8005efe;} // vldr s14, [r0, #0x1c]
L8005efe: {TRACE(0x8005efe);r[1] = (r[0]+lsl(r[3],2));goto L8005f02;} // add.w r1, r0, r3, lsl #2
L8005f02: {TRACE(0x8005f02);sub(r[3],1u);goto L8005f04;} // cmp r3, #1
L8005f04: {TRACE(0x8005f04);r[2] = r[3];goto L8005f06;} // mov r2, r3
L8005f06: {TRACE(0x8005f06);{uint32_t ad=r[1]+(4);s[15]=fastRead(ad);}goto L8005f0a;} // vldr s15, [r1, #4]
L8005f0a: {TRACE(0x8005f0a);f[15]=(f[15]*f[14]);goto L8005f0e;} // vmul.f32 s15, s15, s14
L8005f0e: {TRACE(0x8005f0e);s[15]=cvtu(f[15]);goto L8005f12;} // vcvt.u32.f32 s15, s15
L8005f12: {TRACE(0x8005f12);if(z) goto L8005fbe;goto L8005f14;} // beq #0x8005fbe
L8005f14: {TRACE(0x8005f14);sub(r[3],2u);goto L8005f16;} // cmp r3, #2
L8005f16: {TRACE(0x8005f16);if(!z) goto L8005f30;goto L8005f18;} // bne #0x8005f30
L8005f18: {TRACE(0x8005f18);{uint32_t ad=r[0]+(1);r[1]=read<uint8_t>(ad);}goto L8005f1a;} // ldrb r1, [r0, #1]
L8005f1a: {TRACE(0x8005f1a);f[11]=-1.0f;goto L8005f1e;} // vmov.f32 s11, #-1.000000e+00
L8005f1e: {TRACE(0x8005f1e);f[14]=1.0f;goto L8005f22;} // vmov.f32 s14, #1.000000e+00
L8005f22: {TRACE(0x8005f22);{uint32_t ad=r[0]+(40);s[9]=fastRead(ad);}goto L8005f26;} // vldr s9, [r0, #0x28]
L8005f26: {TRACE(0x8005f26);sub(r[1],r[3]);goto L8005f28;} // cmp r1, r3
L8005f28: {TRACE(0x8005f28);if(!z) goto L8005e8a;goto L8005f2a;} // bne #0x8005e8a
L8005f2a: {TRACE(0x8005f2a);{uint32_t ad=r[0]+(60);r[1]=fastRead(ad);}goto L8005f2c;} // ldr r1, [r0, #0x3c]
L8005f2c: {TRACE(0x8005f2c);r[1] = add(r[1],1u);goto L8005f2e;} // adds r1, #1
L8005f2e: {TRACE(0x8005f2e);goto L8005e98;} // b #0x8005e98
L8005f30: {TRACE(0x8005f30);{s[11]=0x0u;}goto L8005f34;} // vldr s11, [pc, #0x94]
L8005f34: {TRACE(0x8005f34);{uint32_t ad=r[0]+(40);s[9]=fastRead(ad);}goto L8005f38;} // vldr s9, [r0, #0x28]
L8005f38: {TRACE(0x8005f38);f[14]=f[11];goto L8005f3c;} // vmov.f32 s14, s11
L8005f3c: {TRACE(0x8005f3c);goto L8005e84;} // b #0x8005e84
L8005f42: {TRACE(0x8005f42);{s[9]=0x0u;}goto L8005f46;} // vldr s9, [pc, #0x84]
L8005f46: {TRACE(0x8005f46);f[15]=f[9];goto L8005f4a;} // vmov.f32 s15, s9
L8005f4a: {TRACE(0x8005f4a);goto L8005ee2;} // b #0x8005ee2
L8005f4c: {TRACE(0x8005f4c);f[13]=1.0f;goto L8005f50;} // vmov.f32 s13, #1.000000e+00
L8005f50: {TRACE(0x8005f50);{s[8]=0x3d800000u;}goto L8005f54;} // vldr s8, [pc, #0x78]
L8005f54: {TRACE(0x8005f54);f[10]=(f[12]/f[15]);goto L8005f58;} // vdiv.f32 s10, s12, s15
L8005f58: {TRACE(0x8005f58);{uint32_t ad=r[0]+(52);s[6]=fastRead(ad);}goto L8005f5c;} // vldr s6, [r0, #0x34]
L8005f5c: {TRACE(0x8005f5c);f[15]=f[13];goto L8005f60;} // vmov.f32 s15, s13
L8005f60: {TRACE(0x8005f60);f[7]=f[13];goto L8005f64;} // vmov.f32 s7, s13
L8005f64: {TRACE(0x8005f64);f[15]=surfaceFma(f[12],f[8],f[15]);goto L8005f68;} // vfma.f32 s15, s12, s8
L8005f68: {TRACE(0x8005f68);f[15]=(f[15]*f[15]);goto L8005f6c;} // vmul.f32 s15, s15, s15
L8005f6c: {TRACE(0x8005f6c);f[12]=(f[10]+f[6]);goto L8005f70;} // vadd.f32 s12, s10, s6
L8005f70: {TRACE(0x8005f70);f[15]=(f[15]*f[15]);goto L8005f74;} // vmul.f32 s15, s15, s15
L8005f74: {TRACE(0x8005f74);{uint32_t ad=r[0]+(52);fastWrite(ad,s[12]);}goto L8005f78;} // vstr s12, [r0, #0x34]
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
L8005fa0: {TRACE(0x8005fa0);{uint32_t ad=r[0]+(48);fastWrite(ad,s[12]);}goto L8005fa4;} // vstr s12, [r0, #0x30]
L8005fa4: {TRACE(0x8005fa4);f[15]=surfaceFma(f[12],f[13],f[15]);goto L8005fa8;} // vfma.f32 s15, s12, s13
L8005fa8: {TRACE(0x8005fa8);cmpfp(f[15],f[15]);goto L8005fac;} // vcmp.f32 s15, s15
L8005fac: {TRACE(0x8005fac);n=fn;z=fz;c=fc;v=fv;goto L8005fb0;} // vmrs apsr_nzcv, fpscr
L8005fb0: {TRACE(0x8005fb0);goto L8005fb2;} // it ne
L8005fb2: {if(!z){TRACE(0x8005fb2);{s[15]=0x0u;}}goto L8005fb6;} // vldr s15, [pc, #0x14]
L8005fb6: {TRACE(0x8005fb6);goto L8005eba;} // b #0x8005eba
L8005fbe: {TRACE(0x8005fbe);{uint32_t ad=r[0]+(40);s[9]=fastRead(ad);}goto L8005fc2;} // vldr s9, [r0, #0x28]
L8005fc2: {TRACE(0x8005fc2);{uint32_t ad=r[0]+(56);s[14]=fastRead(ad);}goto L8005fc6;} // vldr s14, [r0, #0x38]
L8005fc6: {TRACE(0x8005fc6);goto L8005e78;} // b #0x8005e78
L801147c: {TRACE(0x801147c);{uint32_t ad=r[0]+(4);s[15]=fastRead(ad);}goto L8011480;} // vldr s15, [r0, #4]
L8011480: {TRACE(0x8011480);{uint32_t ad=r[0];s[14]=fastRead(ad);}goto L8011484;} // vldr s14, [r0]
L8011484: {TRACE(0x8011484);{uint32_t ad=r[0]+(16);s[0]=fastRead(ad);}goto L8011488;} // vldr s0, [r0, #0x10]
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
L80114a6: {TRACE(0x80114a6);{uint32_t ad=r[0]+(16);fastWrite(ad,s[15]);}goto L80114aa;} // vstr s15, [r0, #0x10]
L80114aa: {TRACE(0x80114aa);{uint32_t ad=r[1];write<uint8_t>(ad,r[3]);}goto L80114ac;} // strb r3, [r1]
L80114ac: {TRACE(0x80114ac);entry=r[14]; goto local_dispatch;} // bx lr
L80114ae: {TRACE(0x80114ae);cmpfp(f[15],f[14]);goto L80114b2;} // vcmpe.f32 s15, s14
L80114b2: {TRACE(0x80114b2);n=fn;z=fz;c=fc;v=fv;goto L80114b6;} // vmrs apsr_nzcv, fpscr
L80114b6: {TRACE(0x80114b6);if(n) goto L80114ca;goto L80114b8;} // bmi #0x80114ca
L80114b8: {TRACE(0x80114b8);{uint32_t ad=r[0]+(12);s[15]=fastRead(ad);}goto L80114bc;} // vldr s15, [r0, #0xc]
L80114bc: {TRACE(0x80114bc);{uint32_t ad=r[0]+(24);r[3]=read<uint8_t>(ad);}goto L80114be;} // ldrb r3, [r0, #0x18]
L80114be: {TRACE(0x80114be);f[15]=(f[0]+f[15]);goto L80114c2;} // vadd.f32 s15, s0, s15
L80114c2: {TRACE(0x80114c2);{uint32_t ad=r[0]+(16);fastWrite(ad,s[15]);}goto L80114c6;} // vstr s15, [r0, #0x10]
L80114c6: {TRACE(0x80114c6);{uint32_t ad=r[1];write<uint8_t>(ad,r[3]);}goto L80114c8;} // strb r3, [r1]
L80114c8: {TRACE(0x80114c8);entry=r[14]; goto local_dispatch;} // bx lr
L80114ca: {TRACE(0x80114ca);cmpfp(f[15],f[0]);goto L80114ce;} // vcmpe.f32 s15, s0
L80114ce: {TRACE(0x80114ce);n=fn;z=fz;c=fc;v=fv;goto L80114d2;} // vmrs apsr_nzcv, fpscr
L80114d2: {TRACE(0x80114d2);if((n!=v)) goto L80114b8;goto L80114d4;} // blt #0x80114b8
L80114d4: {TRACE(0x80114d4);r[2] = nz(1u);goto L80114d6;} // movs r2, #1
L80114d6: {TRACE(0x80114d6);f[0]=f[15];goto L80114da;} // vmov.f32 s0, s15
L80114da: {TRACE(0x80114da);r[3] = r[2];goto L80114dc;} // mov r3, r2
L80114dc: {TRACE(0x80114dc);{uint32_t ad=r[0]+(24);write<uint8_t>(ad,r[2]);}goto L80114de;} // strb r2, [r0, #0x18]
L80114de: {TRACE(0x80114de);goto L80114a6;} // b #0x80114a6
L801187c: {TRACE(0x801187c);{uint32_t ad=r[0]+(4);s[13]=fastRead(ad);}goto L8011880;} // vldr s13, [r0, #4]
L8011880: {TRACE(0x8011880);{uint32_t ad=r[0]+(20);s[0]=fastRead(ad);}goto L8011884;} // vldr s0, [r0, #0x14]
L8011884: {TRACE(0x8011884);{uint32_t ad=r[1];s[15]=fastRead(ad);}goto L8011888;} // vldr s15, [r1]
L8011888: {TRACE(0x8011888);f[0]=(f[0]*f[13]);goto L801188c;} // vmul.f32 s0, s0, s13
L801188c: {TRACE(0x801188c);{uint32_t ad=r[0]+(16);s[14]=fastRead(ad);}goto L8011890;} // vldr s14, [r0, #0x10]
L8011890: {TRACE(0x8011890);f[0]=surfaceFma(f[14],f[15],f[0]);goto L8011894;} // vfma.f32 s0, s14, s15
L8011894: {TRACE(0x8011894);{uint32_t ad=r[0]+(4);fastWrite(ad,s[0]);}goto L8011898;} // vstr s0, [r0, #4]
L8011898: {TRACE(0x8011898);entry=r[14]; goto local_dispatch;} // bx lr
L801189c: {TRACE(0x801189c);{s[14]=0x40c90fdbu;}goto L80118a0;} // vldr s14, [pc, #0x60]
L80118a0: {TRACE(0x80118a0);{uint32_t ad=r[0]+(12);s[15]=fastRead(ad);}goto L80118a4;} // vldr s15, [r0, #0xc]
L80118a4: {TRACE(0x80118a4);{uint32_t ad=r[0]+(24);s[0]=fastRead(ad);}goto L80118a8;} // vldr s0, [r0, #0x18]
L80118a8: {TRACE(0x80118a8);f[15]=(f[15]*f[14]);goto L80118ac;} // vmul.f32 s15, s15, s14
L80118ac: {TRACE(0x80118ac);r[13]-=8;fastWrite(r[13]+0,r[4]);fastWrite(r[13]+4,r[14]);goto L80118ae;} // push {r4, lr}
L80118ae: {TRACE(0x80118ae);f[0]=(f[15]/f[0]);goto L80118b2;} // vdiv.f32 s0, s15, s0
L80118b2: {TRACE(0x80118b2);r[4] = r[0];goto L80118b4;} // mov r4, r0
L80118b4: {TRACE(0x80118b4);r[13]-=8;write<uint64_t>(r[13]+0,q[8]);goto L80118b8;} // vpush {d8}
L80118b8: {TRACE(0x80118b8);r[14]=0x80118bdu; if(useSurfaceFastCos(s[0])){f[0]=surfaceFastCos(f[0]);goto L80118bc;}{SURFACE_SYNC_OUT return 0x8011bc0u;}} // bl #0x8011bc0
L80118bc: {TRACE(0x80118bc);f[15]=2.0f;goto L80118c0;} // vmov.f32 s15, #2.000000e+00
L80118c0: {TRACE(0x80118c0);f[14]=-1.0f;goto L80118c4;} // vmov.f32 s14, #-1.000000e+00
L80118c4: {TRACE(0x80118c4);f[16]=(f[15]-f[0]);goto L80118c8;} // vsub.f32 s16, s15, s0
L80118c8: {TRACE(0x80118c8);f[14]=surfaceFma(f[16],f[16],f[14]);goto L80118cc;} // vfma.f32 s14, s16, s16
L80118cc: {TRACE(0x80118cc);cmpfp(f[14],0u);goto L80118d0;} // vcmp.f32 s14, #0
L80118d0: {TRACE(0x80118d0);n=fn;z=fz;c=fc;v=fv;goto L80118d4;} // vmrs apsr_nzcv, fpscr
L80118d4: {TRACE(0x80118d4);if(n) {SURFACE_SYNC_OUT return 0x80118f4u;}goto L80118d6;} // bmi #0x80118f4
L80118d6: {TRACE(0x80118d6);f[0]=surfaceResonatorSqrt(f[14]);goto L80118da;} // vsqrt.f32 s0, s14
L80118da: {TRACE(0x80118da);f[16]=(f[16]-f[0]);goto L80118de;} // vsub.f32 s16, s16, s0
L80118de: {TRACE(0x80118de);f[15]=1.0f;goto L80118e2;} // vmov.f32 s15, #1.000000e+00
L80118e2: {TRACE(0x80118e2);{uint32_t ad=r[4]+(20);fastWrite(ad,s[16]);}goto L80118e6;} // vstr s16, [r4, #0x14]
L80118e6: {TRACE(0x80118e6);f[15]=(f[15]-f[16]);goto L80118ea;} // vsub.f32 s15, s15, s16
L80118ea: {TRACE(0x80118ea);q[8]=read<uint64_t>(r[13]+0);r[13]+=8;goto L80118ee;} // vpop {d8}
L80118ee: {TRACE(0x80118ee);{uint32_t ad=r[4]+(16);fastWrite(ad,s[15]);}goto L80118f2;} // vstr s15, [r4, #0x10]
L80118f2: {TRACE(0x80118f2);r[4]=fastRead(r[13]+0);r[15]=fastRead(r[13]+4);r[13]+=8;entry=r[15];goto local_dispatch;} // pop {r4, pc}
L80119e0: {TRACE(0x80119e0);{uint32_t ad=r[1];s[15]=fastRead(ad);}goto L80119e4;} // vldr s15, [r1]
L80119e4: {TRACE(0x80119e4);cmpfp(f[15],0u);goto L80119e8;} // vcmp.f32 s15, #0
L80119e8: {TRACE(0x80119e8);r[13]-=16;fastWrite(r[13]+0,r[4]);fastWrite(r[13]+4,r[5]);fastWrite(r[13]+8,r[6]);fastWrite(r[13]+12,r[14]);goto L80119ea;} // push {r4, r5, r6, lr}
L80119ea: {TRACE(0x80119ea);n=fn;z=fz;c=fc;v=fv;goto L80119ee;} // vmrs apsr_nzcv, fpscr
L80119ee: {TRACE(0x80119ee);r[4] = r[0];goto L80119f0;} // mov r4, r0
L80119f0: {TRACE(0x80119f0);r[13]-=16;write<uint64_t>(r[13]+0,q[8]);write<uint64_t>(r[13]+8,q[9]);goto L80119f4;} // vpush {d8, d9}
L80119f4: {TRACE(0x80119f4);if(!z) {SURFACE_SYNC_OUT return 0x8011ad0u;}goto L80119f6;} // bne #0x8011ad0
L80119f6: {TRACE(0x80119f6);{uint32_t ad=r[0]+(44);r[3]=read<uint8_t>(ad);}goto L80119fa;} // ldrb.w r3, [r0, #0x2c]
L80119fa: {TRACE(0x80119fa);sub(r[3],0u);goto L80119fc;} // cmp r3, #0
L80119fc: {TRACE(0x80119fc);if(!z) goto L8011ac6;goto L80119fe;} // bne #0x8011ac6
L80119fe: {TRACE(0x80119fe);{uint32_t ad=r[4]+(36);r[3]=fastRead(ad);}goto L8011a00;} // ldr r3, [r4, #0x24]
L8011a00: {TRACE(0x8011a00);{uint32_t ad=r[4]+(48);r[1]=fastRead(ad);}goto L8011a02;} // ldr r1, [r4, #0x30]
L8011a02: {TRACE(0x8011a02);sub(r[1],0u);goto L8011a04;} // cmp r1, #0
L8011a04: {TRACE(0x8011a04);if(z) {SURFACE_SYNC_OUT return 0x8011aa6u;}goto L8011a06;} // beq #0x8011aa6
L8011a06: {TRACE(0x8011a06);sub(r[1],1u);goto L8011a08;} // cmp r1, #1
L8011a08: {TRACE(0x8011a08);if(z) goto L8011a94;goto L8011a0a;} // beq #0x8011a94
L8011a0a: {TRACE(0x8011a0a);f[14]=0.5f;goto L8011a0e;} // vmov.f32 s14, #5.000000e-01
L8011a0e: {TRACE(0x8011a0e);{uint32_t ad=r[4]+(24);r[0]=fastRead(ad);}goto L8011a10;} // ldr r0, [r4, #0x18]
L8011a10: {TRACE(0x8011a10);{uint32_t ad=r[4]+(20);s[13]=fastRead(ad);}goto L8011a14;} // vldr s13, [r4, #0x14]
L8011a14: {TRACE(0x8011a14);if((8u)!=0)c=(8u<=32)?((r[0]>>((8u)-1))&1):(r[0]>>31);r[5] = nz(asr(r[0],8u));goto L8011a16;} // asrs r5, r0, #8
L8011a16: {TRACE(0x8011a16);{uint32_t ad=r[4]+(4);s[15]=fastRead(ad);}goto L8011a1a;} // vldr s15, [r4, #4]
L8011a1a: {TRACE(0x8011a1a);{uint32_t ad=r[4]+(28);r[2]=fastRead(ad);}goto L8011a1c;} // ldr r2, [r4, #0x1c]
L8011a1c: {TRACE(0x8011a1c);r[5] = (r[3]+lsl(r[5],2));goto L8011a20;} // add.w r5, r3, r5, lsl #2
L8011a20: {TRACE(0x8011a20);f[15]=(f[15]*f[13]);goto L8011a24;} // vmul.f32 s15, s15, s13
L8011a24: {TRACE(0x8011a24);{uint32_t ad=r[4];s[11]=fastRead(ad);}goto L8011a28;} // vldr s11, [r4]
L8011a28: {TRACE(0x8011a28);{uint32_t ad=r[5];s[0]=fastRead(ad);}goto L8011a2c;} // vldr s0, [r5]
L8011a2c: {TRACE(0x8011a2c);{uint32_t ad=r[5]+(4);s[12]=fastRead(ad);}goto L8011a30;} // vldr s12, [r5, #4]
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
L8011a64: {TRACE(0x8011a64);{uint32_t ad=r[3];s[15]=fastRead(ad);}goto L8011a68;} // vldr s15, [r3]
L8011a68: {TRACE(0x8011a68);{uint32_t ad=r[5];r[5]=fastRead(ad);}goto L8011a6a;} // ldr r5, [r5]
L8011a6a: {TRACE(0x8011a6a);{uint32_t ad=r[3];fastWrite(ad,r[5]);r[3]=(r[3]+4u);}SURFACE_TABLE_FILTER goto L8011a6e;} // str r5, [r3], #4
L8011a6e: {TRACE(0x8011a6e);if(r[1]==0) {SURFACE_SYNC_OUT return 0x8011ab8u;}goto L8011a70;} // cbz r1, #0x8011ab8
L8011a70: {TRACE(0x8011a70);sub(r[1],1u);goto L8011a72;} // cmp r1, #1
L8011a72: {TRACE(0x8011a72);if(!z) goto L8011a84;goto L8011a74;} // bne #0x8011a84
L8011a74: {TRACE(0x8011a74);f[13]=(f[11]-f[14]);goto L8011a78;} // vsub.f32 s13, s11, s14
L8011a78: {TRACE(0x8011a78);{uint32_t ad=r[3];s[12]=fastRead(ad);}goto L8011a7c;} // vldr s12, [r3]
L8011a7c: {TRACE(0x8011a7c);f[15]=(f[13]*f[15]);goto L8011a80;} // vmul.f32 s15, s13, s15
L8011a80: {TRACE(0x8011a80);f[15]=surfaceFma(f[12],f[14],f[15]);goto L8011a84;} // vfma.f32 s15, s12, s14
L8011a84: {TRACE(0x8011a84);r[2] = sub(r[2],1u);goto L8011a86;} // subs r2, #1
L8011a86: {TRACE(0x8011a86);fastWrite(r[3]+0,s[15]);r[3]+=4;goto L8011a8a;} // vstmia r3!, {s15}
L8011a8a: {TRACE(0x8011a8a);if(!z) goto L8011a6e;goto L8011a8c;} // bne #0x8011a6e
L8011a8c: {TRACE(0x8011a8c);{uint32_t ad=r[4]+(24);fastWrite(ad,r[0]);}goto L8011a8e;} // str r0, [r4, #0x18]
L8011a8e: {TRACE(0x8011a8e);q[8]=read<uint64_t>(r[13]+0);q[9]=read<uint64_t>(r[13]+8);r[13]+=16;goto L8011a92;} // vpop {d8, d9}
L8011a92: {TRACE(0x8011a92);r[4]=fastRead(r[13]+0);r[5]=fastRead(r[13]+4);r[6]=fastRead(r[13]+8);r[15]=fastRead(r[13]+12);r[13]+=16;entry=r[15];goto local_dispatch;} // pop {r4, r5, r6, pc}
L8011a94: {TRACE(0x8011a94);{uint32_t ad=r[4]+(12);s[13]=fastRead(ad);}goto L8011a98;} // vldr s13, [r4, #0xc]
L8011a98: {TRACE(0x8011a98);{s[15]=0x3f666666u;}goto L8011a9c;} // vldr s15, [pc, #0xc4]
L8011a9c: {TRACE(0x8011a9c);{s[14]=0x3d4ccccdu;}goto L8011aa0;} // vldr s14, [pc, #0xc4]
L8011aa0: {TRACE(0x8011aa0);f[14]=surfaceFma(f[13],f[15],f[14]);goto L8011aa4;} // vfma.f32 s14, s13, s15
L8011aa4: {TRACE(0x8011aa4);goto L8011a0e;} // b #0x8011a0e
L8011ac6: {TRACE(0x8011ac6);q[8]=read<uint64_t>(r[13]+0);q[9]=read<uint64_t>(r[13]+8);r[13]+=16;goto L8011aca;} // vpop {d8, d9}
L8011aca: {TRACE(0x8011aca);{s[0]=0x0u;}goto L8011ace;} // vldr s0, [pc, #0xa4]
L8011ace: {TRACE(0x8011ace);r[4]=fastRead(r[13]+0);r[5]=fastRead(r[13]+4);r[6]=fastRead(r[13]+8);r[15]=fastRead(r[13]+12);r[13]+=16;entry=r[15];goto local_dispatch;} // pop {r4, r5, r6, pc}
L8011b34: {TRACE(0x8011b34);r[14]=0x8011b39u; goto L80127f8;} // bl #0x80127f8
L8011b38: {TRACE(0x8011b38);s[15]=r[0];goto L8011b3c;} // vmov s15, r0
L8011b3c: {TRACE(0x8011b3c);f[14]=f[17];goto L8011b40;} // vmov.f32 s14, s17
L8011b40: {TRACE(0x8011b40);r[5] = sub(r[5],1u);goto L8011b42;} // subs r5, #1
L8011b42: {TRACE(0x8011b42);f[15]=float(int32_t(s[15]));goto L8011b46;} // vcvt.f32.s32 s15, s15
L8011b46: {TRACE(0x8011b46);f[15]=(f[15]*f[16]);goto L8011b4a;} // vmul.f32 s15, s15, s16
L8011b4a: {TRACE(0x8011b4a);f[14]=surfaceFma(f[15],f[18],f[14]);goto L8011b4e;} // vfma.f32 s14, s15, s18
L8011b4e: {TRACE(0x8011b4e);fastWrite(r[6]+0,s[14]);r[6]+=4;goto L8011b52;} // vstmia r6!, {s14}
L8011b52: {TRACE(0x8011b52);if(!z) goto L8011b34;goto L8011b54;} // bne #0x8011b34
L8011b54: {TRACE(0x8011b54);{uint32_t ad=r[4]+(44);r[3]=read<uint8_t>(ad);}goto L8011b58;} // ldrb.w r3, [r4, #0x2c]
L8011b58: {TRACE(0x8011b58);{uint32_t ad=r[4]+(24);fastWrite(ad,r[5]);}goto L8011b5a;} // str r5, [r4, #0x18]
L8011b5a: {TRACE(0x8011b5a);goto L80119fa;} // b #0x80119fa
L8011b94: {TRACE(0x8011b94);{uint32_t ad=r[0];s[13]=fastRead(ad);}goto L8011b98;} // vldr s13, [r0]
L8011b98: {TRACE(0x8011b98);{uint32_t ad=r[0];fastWrite(ad,s[0]);}goto L8011b9c;} // vstr s0, [r0]
L8011b9c: {TRACE(0x8011b9c);f[0]=(f[0]-f[13]);goto L8011ba0;} // vsub.f32 s0, s0, s13
L8011ba0: {TRACE(0x8011ba0);{uint32_t ad=r[0]+(4);s[15]=fastRead(ad);}goto L8011ba4;} // vldr s15, [r0, #4]
L8011ba4: {TRACE(0x8011ba4);{uint32_t ad=r[0]+(8);s[14]=fastRead(ad);}goto L8011ba8;} // vldr s14, [r0, #8]
L8011ba8: {TRACE(0x8011ba8);f[0]=surfaceFma(f[14],f[15],f[0]);goto L8011bac;} // vfma.f32 s0, s14, s15
L8011bac: {TRACE(0x8011bac);{uint32_t ad=r[0]+(4);fastWrite(ad,s[0]);}goto L8011bb0;} // vstr s0, [r0, #4]
L8011bb0: {TRACE(0x8011bb0);entry=r[14]; goto local_dispatch;} // bx lr
L80122e0: {TRACE(0x80122e0);r[13]-=8;fastWrite(r[13]+0,r[3]);fastWrite(r[13]+4,r[14]);goto L80122e2;} // push {r3, lr}
L80122e2: {TRACE(0x80122e2);r[13]-=8;write<uint64_t>(r[13]+0,q[8]);goto L80122e6;} // vpush {d8}
L80122e6: {TRACE(0x80122e6);f[17]=f[0];goto L80122ea;} // vmov.f32 s17, s0
L80122ea: {TRACE(0x80122ea);f[16]=f[1];goto L80122ee;} // vmov.f32 s16, s1
L80122ee: {TRACE(0x80122ee);r[14]=0x80122f3u; goto L8012384;} // bl #0x8012384
L80122f2: {TRACE(0x80122f2);{r[3]=0x24000160u;}goto L80122f4;} // ldr r3, [pc, #0x38]
L80122f4: {TRACE(0x80122f4);{uint32_t ad=r[3];r[3]=read<int8_t>(ad);}goto L80122f8;} // ldrsb.w r3, [r3]
L80122f8: {TRACE(0x80122f8);r[3] = add(r[3],1u);goto L80122fa;} // adds r3, #1
L80122fa: {TRACE(0x80122fa);if(z) goto L8012314;goto L80122fc;} // beq #0x8012314
L80122fc: {TRACE(0x80122fc);cmpfp(f[17],f[16]);goto L8012300;} // vcmp.f32 s17, s16
L8012300: {TRACE(0x8012300);n=fn;z=fz;c=fc;v=fv;goto L8012304;} // vmrs apsr_nzcv, fpscr
L8012304: {TRACE(0x8012304);if(v) goto L8012314;goto L8012306;} // bvs #0x8012314
L8012306: {TRACE(0x8012306);{s[17]=0x0u;}goto L801230a;} // vldr s17, [pc, #0x28]
L801230a: {TRACE(0x801230a);cmpfp(f[16],f[17]);goto L801230e;} // vcmp.f32 s16, s17
L801230e: {TRACE(0x801230e);n=fn;z=fz;c=fc;v=fv;goto L8012312;} // vmrs apsr_nzcv, fpscr
L8012312: {TRACE(0x8012312);if(z) {SURFACE_SYNC_OUT return 0x801231au;}goto L8012314;} // beq #0x801231a
L8012314: {TRACE(0x8012314);q[8]=read<uint64_t>(r[13]+0);r[13]+=8;goto L8012318;} // vpop {d8}
L8012318: {TRACE(0x8012318);r[3]=fastRead(r[13]+0);r[15]=fastRead(r[13]+4);r[13]+=8;entry=r[15];goto local_dispatch;} // pop {r3, pc}
L8012384: {TRACE(0x8012384);r[13]-=12;fastWrite(r[13]+0,r[4]);fastWrite(r[13]+4,r[5]);fastWrite(r[13]+8,r[14]);goto L8012386;} // push {r4, r5, lr}
L8012386: {TRACE(0x8012386);r[13] = (r[13]-12u);goto L8012388;} // sub sp, #0xc
L8012388: {TRACE(0x8012388);{uint32_t ad=r[13]+(4);fastWrite(ad,s[1]);}goto L801238c;} // vstr s1, [sp, #4]
L801238c: {TRACE(0x801238c);{uint32_t ad=r[13]+(4);r[5]=fastRead(ad);}goto L801238e;} // ldr r5, [sp, #4]
L801238e: {TRACE(0x801238e);r[0] = nz((r[5]&~2147483648u));goto L8012392;} // bics r0, r5, #0x80000000
L8012392: {TRACE(0x8012392);if(z) {SURFACE_SYNC_OUT return 0x8012418u;}goto L8012394;} // beq #0x8012418
L8012394: {TRACE(0x8012394);r[14]=s[0];goto L8012398;} // vmov lr, s0
L8012398: {TRACE(0x8012398);r[3] = (r[14]&~2147483648u);goto L801239c;} // bic r3, lr, #0x80000000
L801239c: {TRACE(0x801239c);sub(r[3],2139095040u);goto L80123a0;} // cmp.w r3, #0x7f800000
L80123a0: {TRACE(0x80123a0);if(n==v) {SURFACE_SYNC_OUT return 0x8012418u;}goto L80123a2;} // bge #0x8012418
L80123a2: {TRACE(0x80123a2);sub(r[0],2139095040u);goto L80123a6;} // cmp.w r0, #0x7f800000
L80123a6: {TRACE(0x80123a6);if((!z&&n==v)) {SURFACE_SYNC_OUT return 0x8012418u;}goto L80123a8;} // bgt #0x8012418
L80123a8: {TRACE(0x80123a8);sub(r[3],r[0]);goto L80123aa;} // cmp r3, r0
L80123aa: {TRACE(0x80123aa);if((n!=v)) goto L8012424;goto L80123ac;} // blt #0x8012424
L80123ac: {TRACE(0x80123ac);r[4] = (r[14]&2147483648u);goto L80123b0;} // and r4, lr, #0x80000000
L80123b0: {TRACE(0x80123b0);if(z) {SURFACE_SYNC_OUT return 0x8012428u;}goto L80123b2;} // beq #0x8012428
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
L80123e6: {TRACE(0x80123e6);if((n!=v)) {SURFACE_SYNC_OUT return 0x8012478u;}goto L80123e8;} // blt #0x8012478
L80123e8: {TRACE(0x80123e8);r[3] = (r[14]>>0u)&8388607u;goto L80123ec;} // ubfx r3, lr, #0, #0x17
L80123ec: {TRACE(0x80123ec);r[3] = (r[3]|8388608u);goto L80123f0;} // orr r3, r3, #0x800000
L80123f0: {TRACE(0x80123f0);add(r[12],126u);goto L80123f4;} // cmn.w ip, #0x7e
L80123f4: {TRACE(0x80123f4);if((n!=v)) {SURFACE_SYNC_OUT return 0x801246cu;}goto L80123f6;} // blt #0x801246c
L80123f6: {TRACE(0x80123f6);r[0] = (r[5]>>0u)&8388607u;goto L80123fa;} // ubfx r0, r5, #0, #0x17
L80123fa: {TRACE(0x80123fa);r[0] = (r[0]|8388608u);goto L80123fe;} // orr r0, r0, #0x800000
L80123fe: {TRACE(0x80123fe);r[2] = sub(r[2],r[12]);goto L8012402;} // subs.w r2, r2, ip
L8012402: {TRACE(0x8012402);if(!z) goto L801240e;goto L8012404;} // bne #0x801240e
L8012404: {TRACE(0x8012404);goto L8012436;} // b #0x8012436
L8012406: {TRACE(0x8012406);if(z) {SURFACE_SYNC_OUT return 0x8012428u;}goto L8012408;} // beq #0x8012428
L8012408: {TRACE(0x8012408);if((1u)!=0)c=(1u<=32)?((r[1]>>(32-(1u)))&1):false;r[3] = nz(lsl(r[1],1u));goto L801240a;} // lsls r3, r1, #1
L801240a: {TRACE(0x801240a);r[2] = sub(r[2],1u);goto L801240c;} // subs r2, #1
L801240c: {TRACE(0x801240c);if(z) goto L8012436;goto L801240e;} // beq #0x8012436
L801240e: {TRACE(0x801240e);r[1] = sub(r[3],r[0]);goto L8012410;} // subs r1, r3, r0
L8012410: {TRACE(0x8012410);sub(r[1],0u);goto L8012412;} // cmp r1, #0
L8012412: {TRACE(0x8012412);if(n==v) goto L8012406;goto L8012414;} // bge #0x8012406
L8012414: {TRACE(0x8012414);if((1u)!=0)c=(1u<=32)?((r[3]>>(32-(1u)))&1):false;r[3] = nz(lsl(r[3],1u));goto L8012416;} // lsls r3, r3, #1
L8012416: {TRACE(0x8012416);goto L801240a;} // b #0x801240a
L8012424: {TRACE(0x8012424);r[13] = (r[13]+12u);goto L8012426;} // add sp, #0xc
L8012426: {TRACE(0x8012426);r[4]=fastRead(r[13]+0);r[5]=fastRead(r[13]+4);r[15]=fastRead(r[13]+8);r[13]+=12;entry=r[15];goto local_dispatch;} // pop {r4, r5, pc}
L8012436: {TRACE(0x8012436);r[0] = sub(r[3],r[0]);goto L8012438;} // subs r0, r3, r0
L8012438: {TRACE(0x8012438);goto L801243a;} // it pl
L801243a: {if(!n){TRACE(0x801243a);r[3] = r[0];}goto L801243c;} // mov r3, r0
L801243c: {TRACE(0x801243c);if(r[3]!=0) goto L8012446;goto L801243e;} // cbnz r3, #0x8012446
L801243e: {TRACE(0x801243e);{SURFACE_SYNC_OUT return 0x8012428u;}} // b #0x8012428
L8012440: {TRACE(0x8012440);if((1u)!=0)c=(1u<=32)?((r[3]>>(32-(1u)))&1):false;r[3] = nz(lsl(r[3],1u));goto L8012442;} // lsls r3, r3, #1
L8012442: {TRACE(0x8012442);r[12] = (r[12]+4294967295u);goto L8012446;} // add.w ip, ip, #-1
L8012446: {TRACE(0x8012446);sub(r[3],8388608u);goto L801244a;} // cmp.w r3, #0x800000
L801244a: {TRACE(0x801244a);if((n!=v)) goto L8012440;goto L801244c;} // blt #0x8012440
L801244c: {TRACE(0x801244c);add(r[12],126u);goto L8012450;} // cmn.w ip, #0x7e
L8012450: {TRACE(0x8012450);if((n!=v)) {SURFACE_SYNC_OUT return 0x801248cu;}goto L8012452;} // blt #0x801248c
L8012452: {TRACE(0x8012452);r[3] = (r[3]-8388608u);goto L8012456;} // sub.w r3, r3, #0x800000
L8012456: {TRACE(0x8012456);r[12] = (r[12]+127u);goto L801245a;} // add.w ip, ip, #0x7f
L801245a: {TRACE(0x801245a);r[3] = nz((r[3]|r[4]));goto L801245c;} // orrs r3, r4
L801245c: {TRACE(0x801245c);r[3] = (r[3]|lsl(r[12],23));goto L8012460;} // orr.w r3, r3, ip, lsl #23
L8012460: {TRACE(0x8012460);s[0]=r[3];goto L8012464;} // vmov s0, r3
L8012464: {TRACE(0x8012464);goto L8012424;} // b #0x8012424
L8012466: {TRACE(0x8012466);if((23u)!=0)c=(23u<=32)?((r[3]>>((23u)-1))&1):(r[3]>>31);r[2] = nz(asr(r[3],23u));goto L8012468;} // asrs r2, r3, #0x17
L8012468: {TRACE(0x8012468);r[2] = sub(r[2],127u);goto L801246a;} // subs r2, #0x7f
L801246a: {TRACE(0x801246a);goto L80123cc;} // b #0x80123cc
L8012482: {TRACE(0x8012482);r[12] = asr(r[0],23u);goto L8012486;} // asr.w ip, r0, #0x17
L8012486: {TRACE(0x8012486);r[12] = (r[12]-127u);goto L801248a;} // sub.w ip, ip, #0x7f
L801248a: {TRACE(0x801248a);goto L80123e2;} // b #0x80123e2
L80127f8: {TRACE(0x80127f8);{r[3]=0x24000164u;}goto L80127fa;} // ldr r3, [pc, #0x58]
L80127fa: {TRACE(0x80127fa);r[13]-=8;fastWrite(r[13]+0,r[4]);fastWrite(r[13]+4,r[14]);goto L80127fc;} // push {r4, lr}
L80127fc: {TRACE(0x80127fc);{uint32_t ad=r[3];r[4]=fastRead(ad);}goto L80127fe;} // ldr r4, [r3]
L80127fe: {TRACE(0x80127fe);{uint32_t ad=r[4]+(56);r[3]=fastRead(ad);}goto L8012800;} // ldr r3, [r4, #0x38]
L8012800: {TRACE(0x8012800);if(r[3]!=0) goto L8012830;goto L8012802;} // cbnz r3, #0x8012830
L8012802: {TRACE(0x8012802);r[0] = nz(24u);goto L8012804;} // movs r0, #0x18
L8012804: {TRACE(0x8012804);r[14]=0x8012809u; {SURFACE_SYNC_OUT return 0x80128d4u;}} // bl #0x80128d4
L8012830: {TRACE(0x8012830);{uint32_t ad=r[4]+(56);r[4]=fastRead(ad);}goto L8012832;} // ldr r4, [r4, #0x38]
L8012832: {TRACE(0x8012832);{r[2]=0x5851f42du;}goto L8012834;} // ldr r2, [pc, #0x38]
L8012834: {TRACE(0x8012834);{uint32_t ad=r[4]+(16);r[0]=fastRead(ad);}goto L8012836;} // ldr r0, [r4, #0x10]
L8012836: {TRACE(0x8012836);{uint32_t ad=r[4]+(20);r[3]=fastRead(ad);}goto L8012838;} // ldr r3, [r4, #0x14]
L8012838: {TRACE(0x8012838);{r[1]=0x4c957f2du;}goto L801283a;} // ldr r1, [pc, #0x34]
L801283a: {TRACE(0x801283a);r[2] = nz((r[0]*r[2]));goto L801283c;} // muls r2, r0, r2
L801283c: {TRACE(0x801283c);r[2] = (r[2]+r[1]*r[3]);goto L8012840;} // mla r2, r1, r3, r2
L8012840: {TRACE(0x8012840);{uint64_t t=surfaceMulWide(r[0], r[1]);r[0]=uint32_t(t);r[1]=uint32_t(t>>32);}goto L8012844;} // umull r0, r1, r0, r1
L8012844: {TRACE(0x8012844);r[3] = add(r[0],1u);goto L8012846;} // adds r3, r0, #1
L8012846: {TRACE(0x8012846);{uint32_t aa=r[2],bb=r[1];uint64_t wide=uint64_t(aa)+bb+(c?1:0);uint32_t t=uint32_t(wide);r[0]=t;n=t>>31;z=t==0;c=wide>0xffffffffu;v=(~(aa^bb)&(aa^t))>>31;}goto L801284a;} // adc.w r0, r2, r1
L801284a: {TRACE(0x801284a);{uint32_t ad=r[4]+(16);fastWrite(ad,r[3]);fastWrite(ad+4,r[0]);}goto L801284e;} // strd r3, r0, [r4, #0x10]
L801284e: {TRACE(0x801284e);r[0] = (r[0]&~2147483648u);goto L8012852;} // bic r0, r0, #0x80000000
L8012852: {TRACE(0x8012852);r[4]=fastRead(r[13]+0);r[15]=fastRead(r[13]+4);r[13]+=8;entry=r[15];goto local_dispatch;} // pop {r4, pc}
local_dispatch:
    switch (entry & ~1u) {
    case 0x80012f0u: goto L80012f0;
    case 0x8001796u: goto L8001796;
    case 0x800199au: goto L800199a;
    case 0x8001a06u: goto L8001a06;
    case 0x8001a32u: goto L8001a32;
    case 0x8001a3au: goto L8001a3a;
    case 0x8001a48u: goto L8001a48;
    case 0x8001a7au: goto L8001a7a;
    case 0x8001a86u: goto L8001a86;
    case 0x8001b0au: goto L8001b0a;
    case 0x8001b96u: goto L8001b96;
    case 0x8001c08u: goto L8001c08;
    case 0x8001c34u: goto L8001c34;
    case 0x8001c3cu: goto L8001c3c;
    case 0x8001c4au: goto L8001c4a;
    case 0x8001c7eu: goto L8001c7e;
    case 0x8001c8au: goto L8001c8a;
    case 0x80118bcu: goto L80118bc;
    case 0x8011b38u: goto L8011b38;
    case 0x80122f2u: goto L80122f2;
    default: SURFACE_SYNC_OUT return entry;
    }
}
