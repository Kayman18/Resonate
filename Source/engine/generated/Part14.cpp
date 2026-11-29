#include "../NativeState.h"

// Generated Surface v1.2.4 translation from Resonate v0.59.
// FM-1 port replaces standard library wrappers and exception exits.
#ifdef NATIVE_TRACE
void nativeTrace(SurfaceState&,uint32_t);
#define TRACE(a) nativeTrace(*this,a);
#else
#define TRACE(a)
#endif
uint32_t SurfaceState::part14(uint32_t entry) {
    switch (entry) {
    case 0x801367eu: goto L801367e;
    case 0x8013686u: goto L8013686;
    case 0x8013698u: goto L8013698;
    case 0x8013768u: goto L8013768;
    case 0x801377au: goto L801377a;
    case 0x801378cu: goto L801378c;
    case 0x801379cu: goto L801379c;
    case 0x8013864u: goto L8013864;
    case 0x8013890u: goto L8013890;
    default: fault = true; return 0;
    }
L801367e: {TRACE(0x801367e);r[1] = r[2];goto L8013680;} // mov r1, r2
L8013680: {TRACE(0x8013680);{uint32_t ad=r[5];write<uint32_t>(ad,r[3]);}goto L8013682;} // str r3, [r5]
L8013682: {TRACE(0x8013682);r[14]=0x8013687u; goto L8013834;} // bl #0x8013834
L8013686: {TRACE(0x8013686);r[3] = add(r[0],1u);goto L8013688;} // adds r3, r0, #1
L8013688: {TRACE(0x8013688);if(!z) goto L8013690;goto L801368a;} // bne #0x8013690
L801368a: {TRACE(0x801368a);{uint32_t ad=r[5];r[3]=read<uint32_t>(ad);}goto L801368c;} // ldr r3, [r5]
L801368c: {TRACE(0x801368c);if(r[3]==0) goto L8013690;goto L801368e;} // cbz r3, #0x8013690
L801368e: {TRACE(0x801368e);{uint32_t ad=r[4];write<uint32_t>(ad,r[3]);}goto L8013690;} // str r3, [r4]
L8013690: {TRACE(0x8013690);r[3]=read<uint32_t>(r[13]+0);r[4]=read<uint32_t>(r[13]+4);r[5]=read<uint32_t>(r[13]+8);r[15]=read<uint32_t>(r[13]+12);r[13]+=16;entry=r[15];return entry;} // pop {r3, r4, r5, pc}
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
L8013784: {TRACE(0x8013784);r[3]=read<uint32_t>(r[13]+0);r[4]=read<uint32_t>(r[13]+4);r[5]=read<uint32_t>(r[13]+8);r[15]=read<uint32_t>(r[13]+12);r[13]+=16;entry=r[15];return entry;} // pop {r3, r4, r5, pc}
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
L80137a6: {TRACE(0x80137a6);r[3]=read<uint32_t>(r[13]+0);r[4]=read<uint32_t>(r[13]+4);r[5]=read<uint32_t>(r[13]+8);r[15]=read<uint32_t>(r[13]+12);r[13]+=16;entry=r[15];return entry;} // pop {r3, r4, r5, pc}
L8013804: {TRACE(0x8013804);{uint32_t ad=134297608u+(8);r[3]=read<uint32_t>(ad);}goto L8013806;} // ldr r3, [pc, #8]
L8013806: {TRACE(0x8013806);r[2] = nz(88u);goto L8013808;} // movs r2, #0x58
L8013808: {TRACE(0x8013808);{uint32_t ad=r[3];write<uint32_t>(ad,r[2]);}goto L801380a;} // str r2, [r3]
L801380a: {TRACE(0x801380a);r[0] = 4294967295u;goto L801380e;} // mov.w r0, #-1
L801380e: {TRACE(0x801380e);entry=r[14]; return entry;} // bx lr
L8013814: {TRACE(0x8013814);{uint32_t ad=134297624u+(8);r[3]=read<uint32_t>(ad);}goto L8013816;} // ldr r3, [pc, #8]
L8013816: {TRACE(0x8013816);r[2] = nz(88u);goto L8013818;} // movs r2, #0x58
L8013818: {TRACE(0x8013818);{uint32_t ad=r[3];write<uint32_t>(ad,r[2]);}goto L801381a;} // str r2, [r3]
L801381a: {TRACE(0x801381a);r[0] = 4294967295u;goto L801381e;} // mov.w r0, #-1
L801381e: {TRACE(0x801381e);entry=r[14]; return entry;} // bx lr
L8013824: {TRACE(0x8013824);{uint32_t ad=134297640u+(8);r[3]=read<uint32_t>(ad);}goto L8013826;} // ldr r3, [pc, #8]
L8013826: {TRACE(0x8013826);r[2] = nz(88u);goto L8013828;} // movs r2, #0x58
L8013828: {TRACE(0x8013828);{uint32_t ad=r[3];write<uint32_t>(ad,r[2]);}goto L801382a;} // str r2, [r3]
L801382a: {TRACE(0x801382a);r[0] = nz(0u);goto L801382c;} // movs r0, #0
L801382c: {TRACE(0x801382c);entry=r[14]; return entry;} // bx lr
L8013834: {TRACE(0x8013834);{uint32_t ad=134297656u+(8);r[3]=read<uint32_t>(ad);}goto L8013836;} // ldr r3, [pc, #8]
L8013836: {TRACE(0x8013836);r[2] = nz(88u);goto L8013838;} // movs r2, #0x58
L8013838: {TRACE(0x8013838);{uint32_t ad=r[3];write<uint32_t>(ad,r[2]);}goto L801383a;} // str r2, [r3]
L801383a: {TRACE(0x801383a);r[0] = 4294967295u;goto L801383e;} // mov.w r0, #-1
L801383e: {TRACE(0x801383e);entry=r[14]; return entry;} // bx lr
L8013864: {TRACE(0x8013864);{uint32_t ad=134297704u+(16);r[2]=read<uint32_t>(ad);}goto L8013866;} // ldr r2, [pc, #0x10]
L8013866: {TRACE(0x8013866);{uint32_t ad=134297704u+(20);r[1]=read<uint32_t>(ad);}goto L8013868;} // ldr r1, [pc, #0x14]
L8013868: {TRACE(0x8013868);{uint32_t ad=r[2];r[3]=read<uint32_t>(ad);}goto L801386a;} // ldr r3, [r2]
L801386a: {TRACE(0x801386a);sub(r[3],0u);goto L801386c;} // cmp r3, #0
L801386c: {TRACE(0x801386c);goto L801386e;} // it eq
L801386e: {if(z){TRACE(0x801386e);r[3] = r[1];}goto L8013870;} // mov r3, r1
L8013870: {TRACE(0x8013870);r[0] = (r[0]+r[3]);goto L8013872;} // add r0, r3
L8013872: {TRACE(0x8013872);{uint32_t ad=r[2];write<uint32_t>(ad,r[0]);}goto L8013874;} // str r0, [r2]
L8013874: {TRACE(0x8013874);r[0] = r[3];goto L8013876;} // mov r0, r3
L8013876: {TRACE(0x8013876);entry=r[14]; return entry;} // bx lr
L8013890: fault = true; return 0; // b #0x8013890
}
