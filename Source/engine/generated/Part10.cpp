#include "../NativeState.h"

// Generated Surface v1.2.4 translation from Resonate v0.59.
// FM-1 port replaces standard library wrappers and exception exits.
#ifdef NATIVE_TRACE
void nativeTrace(SurfaceState&,uint32_t);
#define TRACE(a) nativeTrace(*this,a);
#else
#define TRACE(a)
#endif
uint32_t SurfaceState::part10(uint32_t entry) {
    switch (entry) {
    case 0x80127eau: goto L80127ea;
    case 0x8012808u: goto L8012808;
    case 0x8012818u: goto L8012818;
    case 0x8012894u: goto L8012894;
    case 0x8012898u: goto L8012898;
    case 0x80128c6u: goto L80128c6;
    case 0x80128d4u: goto L80128d4;
    case 0x80128e4u: goto L80128e4;
    case 0x80128feu: goto L80128fe;
    case 0x801297cu: goto L801297c;
    case 0x80129a2u: goto L80129a2;
    case 0x80129b8u: goto L80129b8;
    case 0x80129c2u: goto L80129c2;
    case 0x80129d0u: goto L80129d0;
    case 0x80129f4u: goto L80129f4;
    case 0x8012a20u: goto L8012a20;
    case 0x8012a7cu: goto L8012a7c;
    case 0x8012a9cu: goto L8012a9c;
    case 0x8012ab6u: goto L8012ab6;
    case 0x8012ac8u: goto L8012ac8;
    case 0x8012ad0u: goto L8012ad0;
    case 0x8012ad4u: goto L8012ad4;
    case 0x8012afau: goto L8012afa;
    case 0x8012b18u: goto L8012b18;
    case 0x8012b38u: goto L8012b38;
    case 0x8012b66u: goto L8012b66;
    case 0x8012b74u: goto L8012b74;
    default: fault = true; return 0;
    }
L80127ea: {TRACE(0x80127ea);r[3] = r[0];goto L80127ec;} // mov r3, r0
L80127ec: {TRACE(0x80127ec);sub(r[3],r[2]);goto L80127ee;} // cmp r3, r2
L80127ee: {TRACE(0x80127ee);if(!z) goto L80127f2;goto L80127f0;} // bne #0x80127f2
L80127f0: {TRACE(0x80127f0);entry=r[14]; return entry;} // bx lr
L80127f2: {TRACE(0x80127f2);{uint32_t ad=r[3];write<uint8_t>(ad,r[1]);r[3]=(r[3]+1u);}goto L80127f6;} // strb r1, [r3], #1
L80127f6: {TRACE(0x80127f6);goto L80127ec;} // b #0x80127ec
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
L801282c: {TRACE(0x801282c);{uint32_t ad=r[0]+(16);write<uint32_t>(ad,r[2]);write<uint32_t>(ad+4,r[3]);}return 0x8012830u;} // strd r2, r3, [r0, #0x10]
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
L8012894: {TRACE(0x8012894);r[14]=0x8012899u; return 0x80131acu;} // bl #0x80131ac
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
L80128ce: {TRACE(0x80128ce);entry=r[14]; return entry;} // bx lr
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
L80128fa: {TRACE(0x80128fa);r[14]=0x80128ffu; return 0x80135fcu;} // bl #0x80135fc
L80128fe: {TRACE(0x80128fe);{uint32_t ad=134293760u+(120);r[2]=read<uint32_t>(ad);}goto L8012900;} // ldr r2, [pc, #0x78]
L8012900: {TRACE(0x8012900);{uint32_t ad=r[13]+(4);r[0]=read<uint32_t>(ad);}goto L8012902;} // ldr r0, [sp, #4]
L8012902: {TRACE(0x8012902);{uint32_t ad=r[2];r[3]=read<uint32_t>(ad);}goto L8012904;} // ldr r3, [r2]
L8012904: {TRACE(0x8012904);if(r[3]!=0) goto L8012914;goto L8012906;} // cbnz r3, #0x8012914
L8012906: {TRACE(0x8012906);{uint32_t ad=r[4]+(4);write<uint32_t>(ad,r[3]);}goto L8012908;} // str r3, [r4, #4]
L8012908: {TRACE(0x8012908);{uint32_t ad=r[2];write<uint32_t>(ad,r[4]);}goto L801290a;} // str r4, [r2]
L801290a: {TRACE(0x801290a);r[13] = (r[13]+12u);goto L801290c;} // add sp, #0xc
L801290c: {TRACE(0x801290c);r[4]=read<uint32_t>(r[13]+0);r[5]=read<uint32_t>(r[13]+4);r[14]=read<uint32_t>(r[13]+8);r[13]+=12;goto L8012910;} // pop.w {r4, r5, lr}
L8012910: {TRACE(0x8012910);return 0x8013608u;} // b.w #0x8013608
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
L8012976: {TRACE(0x8012976);r[4]=read<uint32_t>(r[13]+0);r[5]=read<uint32_t>(r[13]+4);r[15]=read<uint32_t>(r[13]+8);r[13]+=12;entry=r[15];return entry;} // pop {r4, r5, pc}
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
L801299c: {TRACE(0x801299c);r[3]=read<uint32_t>(r[13]+0);r[4]=read<uint32_t>(r[13]+4);r[5]=read<uint32_t>(r[13]+8);r[6]=read<uint32_t>(r[13]+12);r[7]=read<uint32_t>(r[13]+16);r[15]=read<uint32_t>(r[13]+20);r[13]+=24;entry=r[15];return entry;} // pop {r3, r4, r5, r6, r7, pc}
L801299e: {TRACE(0x801299e);r[14]=0x80129a3u; return 0x80135fcu;} // bl #0x80135fc
L80129a2: {TRACE(0x80129a2);{uint32_t ad=134293924u+(132);r[1]=read<uint32_t>(ad);}goto L80129a4;} // ldr r1, [pc, #0x84]
L80129a4: {TRACE(0x80129a4);{uint32_t ad=r[1];r[2]=read<uint32_t>(ad);}goto L80129a6;} // ldr r2, [r1]
L80129a6: {TRACE(0x80129a6);r[4] = r[2];goto L80129a8;} // mov r4, r2
L80129a8: {TRACE(0x80129a8);if(r[4]!=0) goto L80129d2;goto L80129aa;} // cbnz r4, #0x80129d2
L80129aa: {TRACE(0x80129aa);{uint32_t ad=134293932u+(128);r[7]=read<uint32_t>(ad);}goto L80129ac;} // ldr r7, [pc, #0x80]
L80129ac: {TRACE(0x80129ac);{uint32_t ad=r[7];r[3]=read<uint32_t>(ad);}goto L80129ae;} // ldr r3, [r7]
L80129ae: {TRACE(0x80129ae);if(r[3]!=0) goto L80129ba;goto L80129b0;} // cbnz r3, #0x80129ba
L80129b0: {TRACE(0x80129b0);r[1] = r[4];goto L80129b2;} // mov r1, r4
L80129b2: {TRACE(0x80129b2);r[0] = r[6];goto L80129b4;} // mov r0, r6
L80129b4: {TRACE(0x80129b4);r[14]=0x80129b9u; return 0x801300cu;} // bl #0x801300c
L80129b8: {TRACE(0x80129b8);{uint32_t ad=r[7];write<uint32_t>(ad,r[0]);}goto L80129ba;} // str r0, [r7]
L80129ba: {TRACE(0x80129ba);r[1] = r[5];goto L80129bc;} // mov r1, r5
L80129bc: {TRACE(0x80129bc);r[0] = r[6];goto L80129be;} // mov r0, r6
L80129be: {TRACE(0x80129be);r[14]=0x80129c3u; return 0x801300cu;} // bl #0x801300c
L80129c2: {TRACE(0x80129c2);r[3] = add(r[0],1u);goto L80129c4;} // adds r3, r0, #1
L80129c4: {TRACE(0x80129c4);if(!z) goto L8012a0e;goto L80129c6;} // bne #0x8012a0e
L80129c6: {TRACE(0x80129c6);r[3] = nz(12u);goto L80129c8;} // movs r3, #0xc
L80129c8: {TRACE(0x80129c8);{uint32_t ad=r[6];write<uint32_t>(ad,r[3]);}goto L80129ca;} // str r3, [r6]
L80129ca: {TRACE(0x80129ca);r[0] = r[6];goto L80129cc;} // mov r0, r6
L80129cc: {TRACE(0x80129cc);r[14]=0x80129d1u; return 0x8013608u;} // bl #0x8013608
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
L80129f0: {TRACE(0x80129f0);r[14]=0x80129f5u; return 0x8013608u;} // bl #0x8013608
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
L8012a1c: {TRACE(0x8012a1c);r[14]=0x8012a21u; return 0x801300cu;} // bl #0x801300c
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
L8012a4a: {TRACE(0x8012a4a);return 0x801302cu;} // b.w #0x801302c
L8012a4e: {TRACE(0x8012a4e);{uint32_t ad=r[2];r[3]=read<uint32_t>(ad);}goto L8012a50;} // ldr r3, [r2]
L8012a50: {TRACE(0x8012a50);r[0] = add(r[3],1u);goto L8012a52;} // adds r0, r3, #1
L8012a52: {TRACE(0x8012a52);{uint32_t ad=r[2];write<uint32_t>(ad,r[0]);}goto L8012a54;} // str r0, [r2]
L8012a54: {TRACE(0x8012a54);{uint32_t ad=r[3];write<uint8_t>(ad,r[1]);}goto L8012a56;} // strb r1, [r3]
L8012a56: {TRACE(0x8012a56);r[0] = r[1];goto L8012a58;} // mov r0, r1
L8012a58: {TRACE(0x8012a58);{uint32_t ad=r[13];r[4]=read<uint32_t>(ad);r[13]=(r[13]+4u);}goto L8012a5c;} // ldr r4, [sp], #4
L8012a5c: {TRACE(0x8012a5c);entry=r[14]; return entry;} // bx lr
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
L8012a80: {TRACE(0x8012a80);r[3]=read<uint32_t>(r[13]+0);r[4]=read<uint32_t>(r[13]+4);r[5]=read<uint32_t>(r[13]+8);r[6]=read<uint32_t>(r[13]+12);r[7]=read<uint32_t>(r[13]+16);r[15]=read<uint32_t>(r[13]+20);r[13]+=24;entry=r[15];return entry;} // pop {r3, r4, r5, r6, r7, pc}
L8012a84: {TRACE(0x8012a84);r[13]-=36;write<uint32_t>(r[13]+0,r[4]);write<uint32_t>(r[13]+4,r[5]);write<uint32_t>(r[13]+8,r[6]);write<uint32_t>(r[13]+12,r[7]);write<uint32_t>(r[13]+16,r[8]);write<uint32_t>(r[13]+20,r[9]);write<uint32_t>(r[13]+24,r[10]);write<uint32_t>(r[13]+28,r[11]);write<uint32_t>(r[13]+32,r[14]);goto L8012a88;} // push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}
L8012a88: {TRACE(0x8012a88);r[5] = r[1];goto L8012a8a;} // mov r5, r1
L8012a8a: {TRACE(0x8012a8a);r[13] = (r[13]-116u);goto L8012a8c;} // sub sp, #0x74
L8012a8c: {TRACE(0x8012a8c);r[4] = r[2];goto L8012a8e;} // mov r4, r2
L8012a8e: {TRACE(0x8012a8e);r[8] = r[3];goto L8012a90;} // mov r8, r3
L8012a90: {TRACE(0x8012a90);r[6] = r[0];goto L8012a92;} // mov r6, r0
L8012a92: {TRACE(0x8012a92);if(r[0]==0) goto L8012a9c;goto L8012a94;} // cbz r0, #0x8012a9c
L8012a94: {TRACE(0x8012a94);{uint32_t ad=r[0]+(24);r[3]=read<uint32_t>(ad);}goto L8012a96;} // ldr r3, [r0, #0x18]
L8012a96: {TRACE(0x8012a96);if(r[3]!=0) goto L8012a9c;goto L8012a98;} // cbnz r3, #0x8012a9c
L8012a98: {TRACE(0x8012a98);r[14]=0x8012a9du; return 0x80133f0u;} // bl #0x80133f0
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
L8012ab2: {TRACE(0x8012ab2);r[14]=0x8012ab7u; return 0x801352cu;} // bl #0x801352c
L8012ab6: {TRACE(0x8012ab6);{uint32_t ad=r[5]+(12);r[3]=read<uint16_t>(ad);}goto L8012ab8;} // ldrh r3, [r5, #0xc]
L8012ab8: {TRACE(0x8012ab8);if((28u)!=0)c=(28u<=32)?((r[3]>>(32-(28u)))&1):false;r[3] = nz(lsl(r[3],28u));goto L8012aba;} // lsls r3, r3, #0x1c
L8012aba: {TRACE(0x8012aba);if(!n) goto L8012ac0;goto L8012abc;} // bpl #0x8012ac0
L8012abc: {TRACE(0x8012abc);{uint32_t ad=r[5]+(16);r[3]=read<uint32_t>(ad);}goto L8012abe;} // ldr r3, [r5, #0x10]
L8012abe: {TRACE(0x8012abe);if(r[3]!=0) goto L8012afc;goto L8012ac0;} // cbnz r3, #0x8012afc
L8012ac0: {TRACE(0x8012ac0);r[1] = r[5];goto L8012ac2;} // mov r1, r5
L8012ac2: {TRACE(0x8012ac2);r[0] = r[6];goto L8012ac4;} // mov r0, r6
L8012ac4: {TRACE(0x8012ac4);r[14]=0x8012ac9u; return 0x80130d0u;} // bl #0x80130d0
L8012ac8: {TRACE(0x8012ac8);if(r[0]==0) goto L8012afc;goto L8012aca;} // cbz r0, #0x8012afc
L8012aca: {TRACE(0x8012aca);{uint32_t ad=r[5]+(100);r[3]=read<uint32_t>(ad);}goto L8012acc;} // ldr r3, [r5, #0x64]
L8012acc: {TRACE(0x8012acc);if((31u)!=0)c=(31u<=32)?((r[3]>>(32-(31u)))&1):false;r[4] = nz(lsl(r[3],31u));goto L8012ace;} // lsls r4, r3, #0x1f
L8012ace: {TRACE(0x8012ace);if(!n) goto L8012aee;goto L8012ad0;} // bpl #0x8012aee
L8012ad0: {TRACE(0x8012ad0);r[0] = 4294967295u;goto L8012ad4;} // mov.w r0, #-1
L8012ad4: {TRACE(0x8012ad4);r[13] = (r[13]+116u);goto L8012ad6;} // add sp, #0x74
L8012ad6: {TRACE(0x8012ad6);r[4]=read<uint32_t>(r[13]+0);r[5]=read<uint32_t>(r[13]+4);r[6]=read<uint32_t>(r[13]+8);r[7]=read<uint32_t>(r[13]+12);r[8]=read<uint32_t>(r[13]+16);r[9]=read<uint32_t>(r[13]+20);r[10]=read<uint32_t>(r[13]+24);r[11]=read<uint32_t>(r[13]+28);r[15]=read<uint32_t>(r[13]+32);r[13]+=36;entry=r[15];return entry;} // pop.w {r4, r5, r6, r7, r8, sb, sl, fp, pc}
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
L8012af6: {TRACE(0x8012af6);r[14]=0x8012afbu; return 0x801352eu;} // bl #0x801352e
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
L8012b3a: {TRACE(0x8012b3a);if(z) return 0x8012c92u;goto L8012b3e;} // beq.w #0x8012c92
L8012b3e: {TRACE(0x8012b3e);{uint32_t ad=r[13]+(36);r[2]=read<uint32_t>(ad);}goto L8012b40;} // ldr r2, [sp, #0x24]
L8012b40: {TRACE(0x8012b40);r[2] = (r[2]+r[11]);goto L8012b42;} // add r2, fp
L8012b42: {TRACE(0x8012b42);{uint32_t ad=r[13]+(36);write<uint32_t>(ad,r[2]);}goto L8012b44;} // str r2, [sp, #0x24]
L8012b44: {TRACE(0x8012b44);{uint32_t ad=r[10];r[3]=read<uint8_t>(ad);}goto L8012b48;} // ldrb.w r3, [sl]
L8012b48: {TRACE(0x8012b48);sub(r[3],0u);goto L8012b4a;} // cmp r3, #0
L8012b4a: {TRACE(0x8012b4a);if(z) return 0x8012c92u;goto L8012b4e;} // beq.w #0x8012c92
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
L8012b70: {TRACE(0x8012b70);r[14]=0x8012b75u; return 0x80002e0u;} // bl #0x80002e0
L8012b74: {TRACE(0x8012b74);{uint32_t ad=r[13]+(16);r[2]=read<uint32_t>(ad);}goto L8012b76;} // ldr r2, [sp, #0x10]
L8012b76: {TRACE(0x8012b76);if(r[0]!=0) return 0x8012bb0u;goto L8012b78;} // cbnz r0, #0x8012bb0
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
L8012b92: {TRACE(0x8012b92);if(z) return 0x8012bc0u;goto L8012b94;} // beq #0x8012bc0
L8012b94: {TRACE(0x8012b94);{uint32_t ad=r[13]+(28);r[2]=read<uint32_t>(ad);}goto L8012b96;} // ldr r2, [sp, #0x1c]
L8012b96: {TRACE(0x8012b96);r[4] = r[10];goto L8012b98;} // mov r4, sl
L8012b98: {TRACE(0x8012b98);r[0] = nz(0u);return 0x8012b9au;} // movs r0, #0
}
