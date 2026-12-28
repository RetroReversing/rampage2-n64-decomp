#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* cand2: switch + inline cur->mC */
void func_8004C86C(s32, s32); /* matched callee */
void func_80050B08(void); /* matched callee */
void func_8005146C(void *); /* matched callee */
extern u16 D_800813F0;
extern u16 D_8008D140;
extern s16 D_8008D142;
extern s32 D_8008D148;
extern s32 D_8008D208;
extern s32 D_800D46B0;
extern s16 D_800DE29A;
extern u32 D_800DE2D0;
extern s32 D_800DE30C;
extern void *D_80120110;
extern u8 D_80169714;
extern s16 D_8016A5C8;
extern s32 D_8018CF84;
extern void *D_8018EFC8;

typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
    s32 m18;
    s32 m1C;
    s32 m20;
    s32 m24;
    s32 m28;
    s32 m2C;
} Rec_env;

typedef struct {
    char pad0[0xBC0C];
    u8 mBC0C;
    u8 mBC0D;
    u8 mBC0E;
    u8 mBC0F;
    char padBC10[0xC];
    u8 mBC1C;
    u8 mBC1D;
    u8 mBC1E;
    u8 mBC1F;
    char padBC20[0xC];
    u8 mBC2C;
    u8 mBC2D;
    u8 mBC2E;
    u8 mBC2F;
    char padBC30[0xC];
    u8 mBC3C;
    u8 mBC3D;
    u8 mBC3E;
    u8 mBC3F;
    char padBC40[0xC];
    u8 mBC4C;
    u8 mBC4D;
    u8 mBC4E;
    u8 mBC4F;
    char padBC50[0xC];
    u8 mBC5C;
    u8 mBC5D;
    u8 mBC5E;
    u8 mBC5F;
} Rec_D_8018EFC8;

void func_80050E3C(void) {
    Rec_env *var_a3;
    s32 temp_v1;
    s32 next;
    Rec_env *cur;
    Rec_env *nxt;
    s32 t;

    if (D_80169714 == 0) {
        D_80169714 = 1;
        if (D_8008D142 == 1) {
            func_8004C86C(0x78, 0x27);
            D_800813F0 |= 1;
        } else if (D_8008D142 == 2) {
            func_8004C86C(0x78, 0x34);
            D_800813F0 |= 2;
        }
    }
    switch (D_8008D142) {
    case 1:
        var_a3 = (Rec_env *)&D_8008D208;
        break;
    case 2:
        var_a3 = (Rec_env *)&D_8008D208;
        break;
    default:
        var_a3 = (Rec_env *)&D_8008D148;
        break;
    }
    if (D_800DE2D0 > 0x1517FU) {
        D_800DE2D0 -= 0x15180;
        D_8008D140 += 1;
    }
    if ((D_800DE29A >= 0x64) && (D_8018CF84 == 0)) {
        func_80050B08();
        return;
    }
    D_8016A5C8 = 1;
    temp_v1 = D_800DE2D0 / 21600;
    next = temp_v1 + 1;
    if (next == 4) {
        next = 0;
    }
    cur = &var_a3[temp_v1];
    nxt = &var_a3[next];
    t = 0;
    if (D_800DE2D0 != (temp_v1 * 21600)) {
        t = ((D_800DE2D0 % 21600) << 16) / 21600;
    }
    ((Rec_D_8018EFC8 *)D_8018EFC8)->mBC0C = cur->mC + (((nxt->mC - cur->mC) * t) >> 16);
    ((Rec_D_8018EFC8 *)D_8018EFC8)->mBC0D = cur->m10 + (((nxt->m10 - cur->m10) * t) >> 16);
    ((Rec_D_8018EFC8 *)D_8018EFC8)->mBC0E = cur->m14 + (((nxt->m14 - cur->m14) * t) >> 16);
    ((Rec_D_8018EFC8 *)D_8018EFC8)->mBC0F = 0xFF;
    ((Rec_D_8018EFC8 *)D_8018EFC8)->mBC1C = ((Rec_D_8018EFC8 *)D_8018EFC8)->mBC0C;
    ((Rec_D_8018EFC8 *)D_8018EFC8)->mBC1D = ((Rec_D_8018EFC8 *)D_8018EFC8)->mBC0D;
    ((Rec_D_8018EFC8 *)D_8018EFC8)->mBC1E = ((Rec_D_8018EFC8 *)D_8018EFC8)->mBC0E;
    ((Rec_D_8018EFC8 *)D_8018EFC8)->mBC1F = 0xFF;
    ((Rec_D_8018EFC8 *)D_8018EFC8)->mBC2C = cur->m0 + (((nxt->m0 - cur->m0) * t) >> 16);
    ((Rec_D_8018EFC8 *)D_8018EFC8)->mBC2D = cur->m4 + (((nxt->m4 - cur->m4) * t) >> 16);
    ((Rec_D_8018EFC8 *)D_8018EFC8)->mBC2E = cur->m8 + (((nxt->m8 - cur->m8) * t) >> 16);
    ((Rec_D_8018EFC8 *)D_8018EFC8)->mBC2F = 0xFF;
    ((Rec_D_8018EFC8 *)D_8018EFC8)->mBC3C = ((Rec_D_8018EFC8 *)D_8018EFC8)->mBC2C;
    ((Rec_D_8018EFC8 *)D_8018EFC8)->mBC3D = ((Rec_D_8018EFC8 *)D_8018EFC8)->mBC2D;
    ((Rec_D_8018EFC8 *)D_8018EFC8)->mBC3E = ((Rec_D_8018EFC8 *)D_8018EFC8)->mBC2E;
    ((Rec_D_8018EFC8 *)D_8018EFC8)->mBC3F = 0xFF;
    ((Rec_D_8018EFC8 *)D_8018EFC8)->mBC4C = cur->m18 + (((nxt->m18 - cur->m18) * t) >> 16);
    ((Rec_D_8018EFC8 *)D_8018EFC8)->mBC4D = cur->m1C + (((nxt->m1C - cur->m1C) * t) >> 16);
    ((Rec_D_8018EFC8 *)D_8018EFC8)->mBC4E = cur->m20 + (((nxt->m20 - cur->m20) * t) >> 16);
    ((Rec_D_8018EFC8 *)D_8018EFC8)->mBC4F = 0xFF;
    ((Rec_D_8018EFC8 *)D_8018EFC8)->mBC5C = ((Rec_D_8018EFC8 *)D_8018EFC8)->mBC4C;
    ((Rec_D_8018EFC8 *)D_8018EFC8)->mBC5D = ((Rec_D_8018EFC8 *)D_8018EFC8)->mBC4D;
    ((Rec_D_8018EFC8 *)D_8018EFC8)->mBC5E = ((Rec_D_8018EFC8 *)D_8018EFC8)->mBC4E;
    ((Rec_D_8018EFC8 *)D_8018EFC8)->mBC5F = 0xFF;
    D_800D46B0 = (((Rec_D_8018EFC8 *)D_8018EFC8)->mBC4C << 16) | (((Rec_D_8018EFC8 *)D_8018EFC8)->mBC4D << 8) | ((Rec_D_8018EFC8 *)D_8018EFC8)->mBC4E;
    D_800DE30C = ((cur->m24 + (((nxt->m24 - cur->m24) * t) >> 16)) << 16) | ((cur->m28 + (((nxt->m28 - cur->m28) * t) >> 16)) << 8) | (cur->m2C + (((nxt->m2C - cur->m2C) * t) >> 16));
    func_8005146C(D_80120110);
}

