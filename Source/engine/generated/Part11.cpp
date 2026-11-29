#include "../NativeState.h"

// Generated Surface v1.2.4 translation from Resonate v0.59.
// FM-1 port replaces standard library wrappers and exception exits.
#ifdef NATIVE_TRACE
void nativeTrace(SurfaceState&,uint32_t);
#define TRACE(a) nativeTrace(*this,a);
#else
#define TRACE(a)
#endif
uint32_t SurfaceState::part11(uint32_t entry) {
    switch (entry) {
    case 0x8012b9au: goto L8012b9a;
    case 0x8012bb0u: goto L8012bb0;
    case 0x8012bc0u: goto L8012bc0;
    case 0x8012c08u: goto L8012c08;
    case 0x8012c2cu: goto L8012c2c;
    case 0x8012c92u: goto L8012c92;
    case 0x8012ca4u: goto L8012ca4;
    case 0x8012cc0u: goto L8012cc0;
    case 0x8012d46u: goto L8012d46;
    case 0x8012d84u: goto L8012d84;
    case 0x8012db6u: goto L8012db6;
    case 0x8012de8u: goto L8012de8;
    case 0x8012e58u: goto L8012e58;
    case 0x8012e6cu: goto L8012e6c;
    case 0x8012e9cu: goto L8012e9c;
    case 0x8012ebcu: goto L8012ebc;
    case 0x8012ef0u: goto L8012ef0;
    case 0x8012f10u: goto L8012f10;
    case 0x8012f20u: goto L8012f20;
    case 0x8012f24u: goto L8012f24;
    case 0x8012f28u: goto L8012f28;
    case 0x8012f34u: goto L8012f34;
    case 0x8012f42u: goto L8012f42;
    default: fault = true; return 0;
    }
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
L8012bbe: {TRACE(0x8012bbe);return 0x8012b66u;} // b #0x8012b66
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
L8012c04: {TRACE(0x8012c04);r[14]=0x8012c09u; return 0x80002e0u;} // bl #0x80002e0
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
L8012c28: {TRACE(0x8012c28);r[14]=0x8012c2du; return 0x80002e0u;} // bl #0x80002e0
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
L8012c46: {TRACE(0x8012c46);return 0x8012b18u;} // b #0x8012b18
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
L8012ca0: {TRACE(0x8012ca0);r[14]=0x8012ca5u; return 0x801352eu;} // bl #0x801352e
L8012ca4: {TRACE(0x8012ca4);{uint32_t ad=r[5]+(12);r[3]=read<uint16_t>(ad);}goto L8012ca6;} // ldrh r3, [r5, #0xc]
L8012ca6: {TRACE(0x8012ca6);if((25u)!=0)c=(25u<=32)?((r[3]>>(32-(25u)))&1):false;r[3] = nz(lsl(r[3],25u));goto L8012ca8;} // lsls r3, r3, #0x19
L8012ca8: {TRACE(0x8012ca8);if(n) return 0x8012ad0u;goto L8012cac;} // bmi.w #0x8012ad0
L8012cac: {TRACE(0x8012cac);{uint32_t ad=r[13]+(36);r[0]=read<uint32_t>(ad);}goto L8012cae;} // ldr r0, [sp, #0x24]
L8012cae: {TRACE(0x8012cae);return 0x8012ad4u;} // b #0x8012ad4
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
L8012d44: {TRACE(0x8012d44);r[14]=0x8012d47u; entry=r[8];return entry;} // blx r8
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
L8012d82: {TRACE(0x8012d82);r[14]=0x8012d85u; entry=r[8];return entry;} // blx r8
L8012d84: {TRACE(0x8012d84);r[0] = add(r[0],1u);goto L8012d86;} // adds r0, #1
L8012d86: {TRACE(0x8012d86);if(!z) goto L8012d90;goto L8012d88;} // bne #0x8012d90
L8012d88: {TRACE(0x8012d88);r[0] = 4294967295u;goto L8012d8c;} // mov.w r0, #-1
L8012d8c: {TRACE(0x8012d8c);r[4]=read<uint32_t>(r[13]+0);r[5]=read<uint32_t>(r[13]+4);r[6]=read<uint32_t>(r[13]+8);r[7]=read<uint32_t>(r[13]+12);r[8]=read<uint32_t>(r[13]+16);r[9]=read<uint32_t>(r[13]+20);r[10]=read<uint32_t>(r[13]+24);r[15]=read<uint32_t>(r[13]+28);r[13]+=32;entry=r[15];return entry;} // pop.w {r4, r5, r6, r7, r8, sb, sl, pc}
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
L8012db4: {TRACE(0x8012db4);r[14]=0x8012db7u; entry=r[8];return entry;} // blx r8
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
L8012dde: {TRACE(0x8012dde);if(z) return 0x8012f92u;goto L8012de2;} // beq.w #0x8012f92
L8012de2: {TRACE(0x8012de2);sub(r[7],88u);goto L8012de4;} // cmp r7, #0x58
L8012de4: {TRACE(0x8012de4);if(z) goto L8012f2e;goto L8012de8;} // beq.w #0x8012f2e
L8012de8: {TRACE(0x8012de8);r[5] = (r[4]+66u);goto L8012dec;} // add.w r5, r4, #0x42
L8012dec: {TRACE(0x8012dec);{uint32_t ad=r[4]+(66);write<uint8_t>(ad,r[7]);}goto L8012df0;} // strb.w r7, [r4, #0x42]
L8012df0: {TRACE(0x8012df0);goto L8012e68;} // b #0x8012e68
L8012df2: {TRACE(0x8012df2);r[3] = (r[7]-99u);goto L8012df6;} // sub.w r3, r7, #0x63
L8012df6: {TRACE(0x8012df6);sub(r[3],21u);goto L8012df8;} // cmp r3, #0x15
L8012df8: {TRACE(0x8012df8);if((c&&!z)) goto L8012de8;goto L8012dfa;} // bhi #0x8012de8
L8012dfa: {TRACE(0x8012dfa);r[1] = 134295040u;goto L8012dfc;} // adr r1, #4
L8012dfc: {TRACE(0x8012dfc);{uint32_t ad=r[1]+r[3]*4;r[15]=read<uint32_t>(ad);}entry=r[15];return entry;} // ldr.w pc, [r1, r3, lsl #2]
L8012e58: {TRACE(0x8012e58);{uint32_t ad=r[5];r[3]=read<uint32_t>(ad);}goto L8012e5a;} // ldr r3, [r5]
L8012e5a: {TRACE(0x8012e5a);r[2] = add(r[3],4u);goto L8012e5c;} // adds r2, r3, #4
L8012e5c: {TRACE(0x8012e5c);{uint32_t ad=r[3];r[3]=read<uint32_t>(ad);}goto L8012e5e;} // ldr r3, [r3]
L8012e5e: {TRACE(0x8012e5e);{uint32_t ad=r[5];write<uint32_t>(ad,r[2]);}goto L8012e60;} // str r2, [r5]
L8012e60: {TRACE(0x8012e60);r[5] = (r[4]+66u);goto L8012e64;} // add.w r5, r4, #0x42
L8012e64: {TRACE(0x8012e64);{uint32_t ad=r[4]+(66);write<uint8_t>(ad,r[3]);}goto L8012e68;} // strb.w r3, [r4, #0x42]
L8012e68: {TRACE(0x8012e68);r[3] = nz(1u);goto L8012e6a;} // movs r3, #1
L8012e6a: {TRACE(0x8012e6a);return 0x8012fb4u;} // b #0x8012fb4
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
L8012ed6: {TRACE(0x8012ed6);if(z) return 0x8012f74u;goto L8012ed8;} // beq #0x8012f74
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
L8012f22: {TRACE(0x8012f22);if(!z) return 0x8012fbeu;goto L8012f24;} // bne #0x8012fbe
L8012f24: {TRACE(0x8012f24);r[0] = 4294967295u;goto L8012f28;} // mov.w r0, #-1
L8012f28: {TRACE(0x8012f28);r[13] = (r[13]+16u);goto L8012f2a;} // add sp, #0x10
L8012f2a: {TRACE(0x8012f2a);r[4]=read<uint32_t>(r[13]+0);r[5]=read<uint32_t>(r[13]+4);r[6]=read<uint32_t>(r[13]+8);r[7]=read<uint32_t>(r[13]+12);r[8]=read<uint32_t>(r[13]+16);r[9]=read<uint32_t>(r[13]+20);r[10]=read<uint32_t>(r[13]+24);r[15]=read<uint32_t>(r[13]+28);r[13]+=32;entry=r[15];return entry;} // pop.w {r4, r5, r6, r7, r8, sb, sl, pc}
L8012f2e: {TRACE(0x8012f2e);{uint32_t ad=134295344u+(212);r[0]=read<uint32_t>(ad);}goto L8012f30;} // ldr r0, [pc, #0xd4]
L8012f30: {TRACE(0x8012f30);{uint32_t ad=r[1]+(69);write<uint8_t>(ad,r[7]);}goto L8012f34;} // strb.w r7, [r1, #0x45]
L8012f34: {TRACE(0x8012f34);{uint32_t ad=r[5];r[1]=read<uint32_t>(ad);}goto L8012f36;} // ldr r1, [r5]
L8012f36: {TRACE(0x8012f36);{uint32_t ad=r[4];r[3]=read<uint32_t>(ad);}goto L8012f38;} // ldr r3, [r4]
L8012f38: {TRACE(0x8012f38);{uint32_t ad=r[1];r[6]=read<uint32_t>(ad);r[1]=(r[1]+4u);}goto L8012f3c;} // ldr r6, [r1], #4
L8012f3c: {TRACE(0x8012f3c);{uint32_t ad=r[5];write<uint32_t>(ad,r[1]);}goto L8012f3e;} // str r1, [r5]
L8012f3e: {TRACE(0x8012f3e);if((24u)!=0)c=(24u<=32)?((r[3]>>(32-(24u)))&1):false;r[5] = nz(lsl(r[3],24u));goto L8012f40;} // lsls r5, r3, #0x18
L8012f40: {TRACE(0x8012f40);if(!n) return 0x8012f6cu;goto L8012f42;} // bpl #0x8012f6c
L8012f42: {TRACE(0x8012f42);if((31u)!=0)c=(31u<=32)?((r[3]>>(32-(31u)))&1):false;r[7] = nz(lsl(r[3],31u));goto L8012f44;} // lsls r7, r3, #0x1f
L8012f44: {TRACE(0x8012f44);goto L8012f46;} // itt mi
L8012f46: {if(n){TRACE(0x8012f46);r[3] = (r[3]|32u);}goto L8012f4a;} // orr r3, r3, #0x20
L8012f4a: {if(n){TRACE(0x8012f4a);{uint32_t ad=r[4];write<uint32_t>(ad,r[3]);}}goto L8012f4c;} // str r3, [r4]
L8012f4c: {TRACE(0x8012f4c);if(r[6]!=0) return 0x8012f56u;goto L8012f4e;} // cbnz r6, #0x8012f56
L8012f4e: {TRACE(0x8012f4e);{uint32_t ad=r[4];r[3]=read<uint32_t>(ad);}return 0x8012f50u;} // ldr r3, [r4]
}
