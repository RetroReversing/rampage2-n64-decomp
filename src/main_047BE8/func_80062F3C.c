#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    s32 m0;
    s32 m4;
    char pad8[0x8];
    u8 m10;
    char pad11[0x7];
    s32 m18;
} Header;

typedef struct {
    char pad0[0x18];
    s32 m18;
} SubStruct;

typedef struct {
    char pad0[0xC];
    u8 *mC;
    s32 m10;
    s32 m14;
} Entry18;

typedef struct {
    char pad0[0x1];
    u8 m1;
    char pad2[0x3A];
    s32 m3C;
    char pad40[0x4];
    s32 m44;
    char pad48[0x8];
} Entry50;

typedef struct {
    char pad0[0x1];
    u8 m1;
    u8 m2;
    char pad3[0x11];
} Entry14;

typedef struct State {
    void *m0;
    char pad4[0x3];
    u8 m7;
    char pad8[0x2];
    u8 mA;
    u8 mB;
    Header *mC;
    s32 m10;
    SubStruct *m14;
    Entry18 *m18;
    Entry50 *m1C;
    Entry14 *m20;
} State;

typedef void (*Fn)(State *);

extern void func_80062900(s32);
extern void func_80062938(s32, s32);
extern s32 func_80062984(void);
extern void func_80062BA4(void);
extern void func_80062BF4(void);
extern s32 func_800687D4(u8, s32, s32, s32, s32);
extern s32 func_8006882C(s32);
extern void func_8006884C(void);
extern void *func_80068A0C(s32);
extern s32 func_80068A20(void *, s32, void *);
extern void func_80068ABC(void *);

extern void *D_80090C00;
extern s32 D_80090C08;
extern s32 D_80090C10;
extern s32 D_80090C14;
extern s32 D_80090C18;
extern s32 D_80090C1C;
extern Fn *D_80090C50;
extern Fn *D_80090C54;
extern s32 D_80090C8C;
extern u32 D_80090C94;
extern u32 D_80090C98;
extern s32 D_80090C9C;
extern s32 D_80090CA0;
extern s32 D_80090CA4;
extern s32 D_80090CA8;
extern s32 D_80090CAC;
extern s32 D_80090CBC;
extern s32 D_800C2068[];
extern Header D_800CE8A0;
extern SubStruct D_800CE8C8;
extern State D_800CE8E8;
extern State *D_800CE90C;

s32 func_80062F3C(s32 arg0, s32 arg1, s32 arg2) {
    s32 pad[3];
    s32 addr;
    s32 len;
    s32 i;
    u32 n;
    u8 *p;

    if (D_80090C08 != 0) {
        func_80062BF4();
    }
    if (arg1 == 0) {
        D_80090C10 = 1;
        D_80090C14 = func_8006882C(arg2);
        if (D_80090C14 == 0) {
            return D_80090C08;
        }
    } else {
        D_80090C10 = 0;
        D_80090C14 = arg1;
    }
    func_80062938(D_80090C14, D_80090C1C = arg2);
    if (func_80062984() == 0) {
        func_80062BA4();
        return D_80090C08;
    }
    if (arg0 == 0) {
        func_80062BA4();
        return D_80090C08;
    }
    D_80090C00 = func_80068A0C(arg0);
    if (D_80090C00 == NULL) {
        func_80062900(1);
        func_80062BA4();
        return D_80090C08;
    }
    D_800CE90C = &D_800CE8E8;
    D_800CE90C->m7 = D_80090C8C;
    D_800CE90C->m0 = &D_80090CBC;
    D_800CE90C->mC = &D_800CE8A0;
    D_800CE90C->m14 = &D_800CE8C8;
    if (func_80068A20(D_800CE90C->mC, 0x20, D_80090C00) != 0x20) {
        func_80062900(2);
        func_80062BA4();
        return 0;
    }
    if (D_800CE90C->mC->m0 != D_800C2068[0] || D_800CE90C->mC->m4 != 2) {
        func_80062BA4();
        return 0;
    }
    if (func_80068A20(&D_800CE8C8, 0x18, D_80090C00) != 0x18) {
        func_80062900(2);
        func_80062BA4();
        return 0;
    }
    addr = D_80090C14;
    addr += addr & 1;
    addr += addr & 2;
    addr += addr & 4;
    D_800CE90C->m14->m18 = addr;
    addr += D_800CE90C->mC->m18;
    len = D_800CE90C->mC->m18;
    if (D_800CE90C->mC->m10 == 0) {
        n = func_80068A20((void *)D_800CE90C->m14->m18, len, D_80090C00);
        if (n != len) {
            func_80062900(2);
            func_80062BA4();
            return 0;
        }
        func_80068ABC(D_80090C00);
    } else {
        func_80068ABC(D_80090C00);
        if (func_800687D4(D_800CE90C->mC->m10, arg0, 0x38, D_800CE90C->m14->m18, D_800CE90C->mC->m18) < 0) {
            return 0;
        }
    }
    D_800CE90C->m18 = (Entry18 *)addr;
    addr += D_80090C94 * 0x18;
    D_800CE90C->m1C = (Entry50 *)addr;
    addr += D_80090C98 * 0x50;
    D_800CE90C->m20 = (Entry14 *)addr;
    addr += D_800CE90C->m7 * 0x14;
    for (i = 0; i < D_800CE90C->m7; i++) {
        D_800CE90C->m20[i].m1 = 1;
        D_800CE90C->m20[i].m2 = i;
    }
    D_800CE90C->m10 = addr;
    addr += D_80090CA4 * 8;
    D_800CE90C->mA = D_80090CA8;
    for (i = 0; i < D_80090C94; i++) {
        D_800CE90C->m18[i].m10 = addr;
        addr += D_80090C9C;
        addr += addr & 1;
        addr += addr & 2;
        D_800CE90C->m18[i].m14 = addr;
        addr += D_80090CA0;
        addr += addr & 1;
        addr += addr & 2;
        n = D_800CE90C->mA;
        D_800CE90C->m18[i].mC = (u8 *)addr;
        p = (u8 *)addr;
        addr += n;
        addr += addr & 1;
        addr += addr & 2;
        while (n--) {
            *p++ = 0xFF;
        }
    }
    D_800CE90C->mB = D_80090CAC;
    for (i = 0; i < D_80090C98; i++) {
        D_800CE90C->m1C[i].m1 = i;
        D_800CE90C->m1C[i].m3C = addr;
        addr += D_800CE90C->mB * 4;
        D_800CE90C->m1C[i].m44 = addr;
    }
    addr += addr & 1;
    addr += addr & 2;
    (*D_80090C50)(D_800CE90C);
    (*D_80090C54)(D_800CE90C);
    D_80090C18 = addr;
    D_80090C08 = 1;
    func_8006884C();
    return 1;
}

