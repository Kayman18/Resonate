#include "../NativeState.h"

// Generated Surface v1.2.4 translation from Resonate v0.59.
// FM-1 port replaces standard library wrappers and exception exits.
#ifdef NATIVE_TRACE
void nativeTrace(SurfaceState&,uint32_t);
#define TRACE(a) nativeTrace(*this,a);
#else
#define TRACE(a)
#endif
uint32_t SurfaceState::part12(uint32_t entry) {
    switch (entry) {
    case 0x8012f50u: goto L8012f50;
    case 0x8012f56u: goto L8012f56;
    case 0x8012f5au: goto L8012f5a;
    case 0x8012f62u: goto L8012f62;
    case 0x8012f6cu: goto L8012f6c;
    case 0x8012f74u: goto L8012f74;
    case 0x8012f78u: goto L8012f78;
    case 0x8012f92u: goto L8012f92;
    case 0x8012f9au: goto L8012f9a;
    case 0x8012facu: goto L8012fac;
    case 0x8012fb4u: goto L8012fb4;
    case 0x8012fbeu: goto L8012fbe;
    case 0x8012fc8u: goto L8012fc8;
    case 0x8012fe8u: goto L8012fe8;
    case 0x801300cu: goto L801300c;
    case 0x801301cu: goto L801301c;
    case 0x801302cu: goto L801302c;
    case 0x801303eu: goto L801303e;
    case 0x801306cu: goto L801306c;
    case 0x8013096u: goto L8013096;
    case 0x80130b8u: goto L80130b8;
    case 0x80130d0u: goto L80130d0;
    case 0x80130e6u: goto L80130e6;
    case 0x8013136u: goto L8013136;
    case 0x801316au: goto L801316a;
    case 0x80131acu: goto L80131ac;
    case 0x80131b4u: goto L80131b4;
    case 0x80131bau: goto L80131ba;
    case 0x80131bcu: goto L80131bc;
    case 0x80131d6u: goto L80131d6;
    case 0x80131d8u: goto L80131d8;
    case 0x801320eu: goto L801320e;
    case 0x801324eu: goto L801324e;
    case 0x801325cu: goto L801325c;
    default: fault = true; return 0;
    }
L8012f50: {TRACE(0x8012f50);r[3] = (r[3]&~32u);goto L8012f54;} // bic r3, r3, #0x20
L8012f54: {TRACE(0x8012f54);{uint32_t ad=r[4];write<uint32_t>(ad,r[3]);}goto L8012f56;} // str r3, [r4]
L8012f56: {TRACE(0x8012f56);r[3] = nz(16u);goto L8012f58;} // movs r3, #0x10
L8012f58: {TRACE(0x8012f58);return 0x8012ebcu;} // b #0x8012ebc
L8012f5a: {TRACE(0x8012f5a);{uint32_t ad=r[4];r[3]=read<uint32_t>(ad);}goto L8012f5c;} // ldr r3, [r4]
L8012f5c: {TRACE(0x8012f5c);r[3] = (r[3]|32u);goto L8012f60;} // orr r3, r3, #0x20
L8012f60: {TRACE(0x8012f60);{uint32_t ad=r[4];write<uint32_t>(ad,r[3]);}goto L8012f62;} // str r3, [r4]
L8012f62: {TRACE(0x8012f62);r[3] = nz(120u);goto L8012f64;} // movs r3, #0x78
L8012f64: {TRACE(0x8012f64);{uint32_t ad=134295400u+(160);r[0]=read<uint32_t>(ad);}goto L8012f66;} // ldr r0, [pc, #0xa0]
L8012f66: {TRACE(0x8012f66);{uint32_t ad=r[4]+(69);write<uint8_t>(ad,r[3]);}goto L8012f6a;} // strb.w r3, [r4, #0x45]
L8012f6a: {TRACE(0x8012f6a);return 0x8012f34u;} // b #0x8012f34
L8012f6c: {TRACE(0x8012f6c);if((25u)!=0)c=(25u<=32)?((r[3]>>(32-(25u)))&1):false;r[1] = nz(lsl(r[3],25u));goto L8012f6e;} // lsls r1, r3, #0x19
L8012f6e: {TRACE(0x8012f6e);goto L8012f70;} // it mi
L8012f70: {if(n){TRACE(0x8012f70);r[6] = uint32_t(uint16_t(r[6]));}goto L8012f72;} // uxth r6, r6
L8012f72: {TRACE(0x8012f72);return 0x8012f42u;} // b #0x8012f42
L8012f74: {TRACE(0x8012f74);r[5] = r[2];goto L8012f76;} // mov r5, r2
L8012f76: {TRACE(0x8012f76);return 0x8012ef0u;} // b #0x8012ef0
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
L8012f98: {TRACE(0x8012f98);return 0x8012f10u;} // b #0x8012f10
L8012f9a: {TRACE(0x8012f9a);{uint32_t ad=r[5];r[3]=read<uint32_t>(ad);}goto L8012f9c;} // ldr r3, [r5]
L8012f9c: {TRACE(0x8012f9c);r[2] = add(r[3],4u);goto L8012f9e;} // adds r2, r3, #4
L8012f9e: {TRACE(0x8012f9e);{uint32_t ad=r[5];write<uint32_t>(ad,r[2]);}goto L8012fa0;} // str r2, [r5]
L8012fa0: {TRACE(0x8012fa0);{uint32_t ad=r[3];r[5]=read<uint32_t>(ad);}goto L8012fa2;} // ldr r5, [r3]
L8012fa2: {TRACE(0x8012fa2);{uint32_t ad=r[4]+(4);r[2]=read<uint32_t>(ad);}goto L8012fa4;} // ldr r2, [r4, #4]
L8012fa4: {TRACE(0x8012fa4);r[1] = nz(0u);goto L8012fa6;} // movs r1, #0
L8012fa6: {TRACE(0x8012fa6);r[0] = r[5];goto L8012fa8;} // mov r0, r5
L8012fa8: {TRACE(0x8012fa8);r[14]=0x8012fadu; return 0x80002e0u;} // bl #0x80002e0
L8012fac: {TRACE(0x8012fac);if(r[0]==0) goto L8012fb2;goto L8012fae;} // cbz r0, #0x8012fb2
L8012fae: {TRACE(0x8012fae);r[0] = sub(r[0],r[5]);goto L8012fb0;} // subs r0, r0, r5
L8012fb0: {TRACE(0x8012fb0);{uint32_t ad=r[4]+(4);write<uint32_t>(ad,r[0]);}goto L8012fb2;} // str r0, [r4, #4]
L8012fb2: {TRACE(0x8012fb2);{uint32_t ad=r[4]+(4);r[3]=read<uint32_t>(ad);}goto L8012fb4;} // ldr r3, [r4, #4]
L8012fb4: {TRACE(0x8012fb4);{uint32_t ad=r[4]+(16);write<uint32_t>(ad,r[3]);}goto L8012fb6;} // str r3, [r4, #0x10]
L8012fb6: {TRACE(0x8012fb6);r[3] = nz(0u);goto L8012fb8;} // movs r3, #0
L8012fb8: {TRACE(0x8012fb8);{uint32_t ad=r[4]+(67);write<uint8_t>(ad,r[3]);}goto L8012fbc;} // strb.w r3, [r4, #0x43]
L8012fbc: {TRACE(0x8012fbc);return 0x8012f10u;} // b #0x8012f10
L8012fbe: {TRACE(0x8012fbe);{uint32_t ad=r[4]+(16);r[3]=read<uint32_t>(ad);}goto L8012fc0;} // ldr r3, [r4, #0x10]
L8012fc0: {TRACE(0x8012fc0);r[2] = r[5];goto L8012fc2;} // mov r2, r5
L8012fc2: {TRACE(0x8012fc2);r[1] = r[9];goto L8012fc4;} // mov r1, sb
L8012fc4: {TRACE(0x8012fc4);r[0] = r[8];goto L8012fc6;} // mov r0, r8
L8012fc6: {TRACE(0x8012fc6);r[14]=0x8012fc9u; entry=r[10];return entry;} // blx sl
L8012fc8: {TRACE(0x8012fc8);r[0] = add(r[0],1u);goto L8012fca;} // adds r0, #1
L8012fca: {TRACE(0x8012fca);if(z) return 0x8012f24u;goto L8012fcc;} // beq #0x8012f24
L8012fcc: {TRACE(0x8012fcc);{uint32_t ad=r[4];r[3]=read<uint32_t>(ad);}goto L8012fce;} // ldr r3, [r4]
L8012fce: {TRACE(0x8012fce);if((30u)!=0)c=(30u<=32)?((r[3]>>(32-(30u)))&1):false;r[3] = nz(lsl(r[3],30u));goto L8012fd0;} // lsls r3, r3, #0x1e
L8012fd0: {TRACE(0x8012fd0);if(n) goto L8012ffa;goto L8012fd2;} // bmi #0x8012ffa
L8012fd2: {TRACE(0x8012fd2);{uint32_t ad=r[4]+(12);r[0]=read<uint32_t>(ad);}goto L8012fd4;} // ldr r0, [r4, #0xc]
L8012fd4: {TRACE(0x8012fd4);{uint32_t ad=r[13]+(12);r[3]=read<uint32_t>(ad);}goto L8012fd6;} // ldr r3, [sp, #0xc]
L8012fd6: {TRACE(0x8012fd6);sub(r[0],r[3]);goto L8012fd8;} // cmp r0, r3
L8012fd8: {TRACE(0x8012fd8);goto L8012fda;} // it lt
L8012fda: {if((n!=v)){TRACE(0x8012fda);r[0] = r[3];}goto L8012fdc;} // mov r0, r3
L8012fdc: {TRACE(0x8012fdc);return 0x8012f28u;} // b #0x8012f28
L8012fde: {TRACE(0x8012fde);r[3] = nz(1u);goto L8012fe0;} // movs r3, #1
L8012fe0: {TRACE(0x8012fe0);r[2] = r[6];goto L8012fe2;} // mov r2, r6
L8012fe2: {TRACE(0x8012fe2);r[1] = r[9];goto L8012fe4;} // mov r1, sb
L8012fe4: {TRACE(0x8012fe4);r[0] = r[8];goto L8012fe6;} // mov r0, r8
L8012fe6: {TRACE(0x8012fe6);r[14]=0x8012fe9u; entry=r[10];return entry;} // blx sl
L8012fe8: {TRACE(0x8012fe8);r[0] = add(r[0],1u);goto L8012fea;} // adds r0, #1
L8012fea: {TRACE(0x8012fea);if(z) return 0x8012f24u;goto L8012fec;} // beq #0x8012f24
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
L8013018: {TRACE(0x8013018);r[14]=0x801301du; return 0x8013864u;} // bl #0x8013864
L801301c: {TRACE(0x801301c);r[3] = add(r[0],1u);goto L801301e;} // adds r3, r0, #1
L801301e: {TRACE(0x801301e);if(!z) goto L8013026;goto L8013020;} // bne #0x8013026
L8013020: {TRACE(0x8013020);{uint32_t ad=r[5];r[3]=read<uint32_t>(ad);}goto L8013022;} // ldr r3, [r5]
L8013022: {TRACE(0x8013022);if(r[3]==0) goto L8013026;goto L8013024;} // cbz r3, #0x8013026
L8013024: {TRACE(0x8013024);{uint32_t ad=r[4];write<uint32_t>(ad,r[3]);}goto L8013026;} // str r3, [r4]
L8013026: {TRACE(0x8013026);r[3]=read<uint32_t>(r[13]+0);r[4]=read<uint32_t>(r[13]+4);r[5]=read<uint32_t>(r[13]+8);r[15]=read<uint32_t>(r[13]+12);r[13]+=16;entry=r[15];return entry;} // pop {r3, r4, r5, pc}
L801302c: {TRACE(0x801302c);r[13]-=24;write<uint32_t>(r[13]+0,r[3]);write<uint32_t>(r[13]+4,r[4]);write<uint32_t>(r[13]+8,r[5]);write<uint32_t>(r[13]+12,r[6]);write<uint32_t>(r[13]+16,r[7]);write<uint32_t>(r[13]+20,r[14]);goto L801302e;} // push {r3, r4, r5, r6, r7, lr}
L801302e: {TRACE(0x801302e);r[6] = r[1];goto L8013030;} // mov r6, r1
L8013030: {TRACE(0x8013030);r[4] = r[2];goto L8013032;} // mov r4, r2
L8013032: {TRACE(0x8013032);r[5] = r[0];goto L8013034;} // mov r5, r0
L8013034: {TRACE(0x8013034);if(r[0]==0) goto L801303e;goto L8013036;} // cbz r0, #0x801303e
L8013036: {TRACE(0x8013036);{uint32_t ad=r[0]+(24);r[3]=read<uint32_t>(ad);}goto L8013038;} // ldr r3, [r0, #0x18]
L8013038: {TRACE(0x8013038);if(r[3]!=0) goto L801303e;goto L801303a;} // cbnz r3, #0x801303e
L801303a: {TRACE(0x801303a);r[14]=0x801303fu; return 0x80133f0u;} // bl #0x80133f0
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
L8013068: {TRACE(0x8013068);r[14]=0x801306du; return 0x80132c8u;} // bl #0x80132c8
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
L8013092: {TRACE(0x8013092);r[14]=0x8013097u; return 0x80132c8u;} // bl #0x80132c8
L8013096: {TRACE(0x8013096);if(r[0]!=0) goto L80130bc;goto L8013098;} // cbnz r0, #0x80130bc
L8013098: {TRACE(0x8013098);r[0] = r[7];goto L801309a;} // mov r0, r7
L801309a: {TRACE(0x801309a);r[3]=read<uint32_t>(r[13]+0);r[4]=read<uint32_t>(r[13]+4);r[5]=read<uint32_t>(r[13]+8);r[6]=read<uint32_t>(r[13]+12);r[7]=read<uint32_t>(r[13]+16);r[15]=read<uint32_t>(r[13]+20);r[13]+=24;entry=r[15];return entry;} // pop {r3, r4, r5, r6, r7, pc}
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
L80130e2: {TRACE(0x80130e2);r[14]=0x80130e7u; return 0x80133f0u;} // bl #0x80133f0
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
L8013132: {TRACE(0x8013132);r[14]=0x8013137u; return 0x80128e4u;} // bl #0x80128e4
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
L8013166: {TRACE(0x8013166);r[14]=0x801316bu; return 0x801357cu;} // bl #0x801357c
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
L801318a: {TRACE(0x801318a);r[4]=read<uint32_t>(r[13]+0);r[5]=read<uint32_t>(r[13]+4);r[6]=read<uint32_t>(r[13]+8);r[15]=read<uint32_t>(r[13]+12);r[13]+=16;entry=r[15];return entry;} // pop {r4, r5, r6, pc}
L801318c: {TRACE(0x801318c);if((30u)!=0)c=(30u<=32)?((r[0]>>(32-(30u)))&1):false;r[1] = nz(lsl(r[0],30u));goto L801318e;} // lsls r1, r0, #0x1e
L801318e: {TRACE(0x801318e);goto L8013190;} // it pl
L8013190: {if(!n){TRACE(0x8013190);{uint32_t ad=r[4]+(20);r[3]=read<uint32_t>(ad);}}goto L8013192;} // ldr r3, [r4, #0x14]
L8013192: {TRACE(0x8013192);{uint32_t ad=r[4]+(8);write<uint32_t>(ad,r[3]);}goto L8013194;} // str r3, [r4, #8]
L8013194: {TRACE(0x8013194);goto L8013180;} // b #0x8013180
L8013196: {TRACE(0x8013196);r[0] = nz(0u);goto L8013198;} // movs r0, #0
L8013198: {TRACE(0x8013198);goto L801318a;} // b #0x801318a
L80131ac: {TRACE(0x80131ac);r[13]-=8;write<uint32_t>(r[13]+0,r[3]);write<uint32_t>(r[13]+4,r[14]);goto L80131ae;} // push {r3, lr}
L80131ae: {TRACE(0x80131ae);r[0] = nz(6u);goto L80131b0;} // movs r0, #6
L80131b0: {TRACE(0x80131b0);r[14]=0x80131b5u; return 0x8013664u;} // bl #0x8013664
L80131b4: {TRACE(0x80131b4);r[0] = nz(1u);goto L80131b6;} // movs r0, #1
L80131b6: {TRACE(0x80131b6);r[14]=0x80131bbu; return 0x8013890u;} // bl #0x8013890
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
L80131d8: {TRACE(0x80131d8);r[4]=read<uint32_t>(r[13]+0);r[5]=read<uint32_t>(r[13]+4);r[6]=read<uint32_t>(r[13]+8);r[7]=read<uint32_t>(r[13]+12);r[8]=read<uint32_t>(r[13]+16);r[15]=read<uint32_t>(r[13]+20);r[13]+=24;entry=r[15];return entry;} // pop.w {r4, r5, r6, r7, r8, pc}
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
L801320c: {TRACE(0x801320c);r[14]=0x801320fu; entry=r[6];return entry;} // blx r6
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
L801324a: {TRACE(0x801324a);r[14]=0x801324fu; return 0x80128e4u;} // bl #0x80128e4
L801324e: {TRACE(0x801324e);r[0] = nz(0u);goto L8013250;} // movs r0, #0
L8013250: {TRACE(0x8013250);{uint32_t ad=r[4]+(52);write<uint32_t>(ad,r[0]);}goto L8013252;} // str r0, [r4, #0x34]
L8013252: {TRACE(0x8013252);goto L80131d8;} // b #0x80131d8
L8013254: {TRACE(0x8013254);{uint32_t ad=r[4]+(32);r[1]=read<uint32_t>(ad);}goto L8013256;} // ldr r1, [r4, #0x20]
L8013256: {TRACE(0x8013256);r[3] = nz(1u);goto L8013258;} // movs r3, #1
L8013258: {TRACE(0x8013258);r[0] = r[5];goto L801325a;} // mov r0, r5
L801325a: {TRACE(0x801325a);r[14]=0x801325du; entry=r[6];return entry;} // blx r6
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
L801327c: {TRACE(0x801327c);{uint32_t ad=r[1]+(16);r[7]=read<uint32_t>(ad);}return 0x801327eu;} // ldr r7, [r1, #0x10]
}
