#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    u16 unk_00;
    u16 unk_02;
    u16 unk_04;
    u16 unk_06;
    s32 unk_08;
    s32 unk_0C;
    s32 unk_10;
    u8 pad_14[0x24];
    s32 unk_38;
    u8 pad_3C[0x21C - 0x3C];
} PlayerData;

typedef struct {
    s16 unk_00;
    u16 unk_02;
    u16 unk_04;
    u16 unk_06;
    u16 unk_08;
    s16 unk_0A;
    u16 unk_0C[3];
    u16 unk_12[3];
    s32 unk_18[3];
    s32 unk_24[3];
    s32 unk_30[3];
    u16 unk_3C;
    u16 unk_3E;
    u16 unk_40;
    u16 unk_42;
    s8 unk_44[3];
    s8 unk_47[7];
    u16 unk_4E;
    u16 unk_50;
    u16 unk_52;
    u16 unk_54;
    u16 unk_56[7];
    u16 unk_64;
    u16 unk_66;
    u16 unk_68;
    u16 unk_6A;
    u16 unk_6C;
    u16 unk_6E;
} SaveEntry;

typedef struct {
    s32 unk_00;
    s32 unk_04[15];
    SaveEntry entries[16];
} SaveData;

extern void func_800010CC(char *, s16, s16, s32, s32, void *, s32, s32);
extern void func_80058DD8(void);
extern s32 func_8005935C(void);
extern s32 func_8005A17C(s32);
extern s32 func_8005D9F0(s32 *);
extern s32 func_8001F310(s32);
extern void func_80024E5C(s32, s32);
extern s32 func_8005D71C(s32 *);
extern s32 sprintf(char *, const char *, ...);

extern s32 D_80080F20[];
extern char D_80094650[];
extern char D_80094668[];
extern s32 D_800810A0[];
extern u16 D_800813E2;
extern u16 D_800813E4;
extern u16 D_800813E6;
extern u16 D_800813E8;
extern u16 D_800813EA;
extern char *D_8008CEC4[];
extern s16 D_800D4716[];
extern s16 D_800D4718[];
extern s16 D_800D471A[];
extern s16 D_800D471C[];
extern s16 D_800D4AAA;
extern s32 D_800D4DF8[];
extern s32 D_800D4E0C;
extern u16 D_800D4E66;
extern s16 D_800D5708;
extern s16 D_800D570A;
extern SaveData D_800D5718;
extern s32 D_800D5750;
extern s16 D_800D5A28;
extern s16 D_800DE29A;
extern u16 D_800DE2C4;
extern u16 D_80120090;
extern u16 D_80120538;
extern u16 D_80152560;
extern PlayerData D_80153F94[];
extern u16 D_8015416A;
extern u16 D_801550EC;
extern s16 D_80155524;
extern s16 D_80169720;
extern u16 D_8016A78C;
extern u16 D_8016A9CC;
extern u16 D_8018CF8C[];
extern s32 D_8018EFD0[];

void func_8005A1B8(void) {
    char buf[24];
    s32 i;
    s32 slot;
    s32 res;
    PlayerData *pd;

    switch (D_800D4AAA) {
    case 0:
        if (D_800D5708 != -1) {
            slot = func_8005A17C(D_800D5708);
            if (slot == -1) {
                D_80169720 = 0x78;
                D_800D4AAA = 0xF;
                return;
            }
        } else {
            slot = func_8005935C();
        }
        D_800D5718.unk_04[slot] = 0;
        D_800D5718.entries[slot].unk_00 = D_800D5718.unk_00++;
        sprintf(buf, "%s", D_8008CEC4[D_800DE29A]);
        D_800D5718.entries[slot].unk_02 = D_800DE29A;
        D_800D5718.entries[slot].unk_04 = D_8016A78C;
        D_800D5718.entries[slot].unk_06 = D_80152560;
        D_800D5718.entries[slot].unk_08 = D_80120538;
        D_800D5718.entries[slot].unk_0A = D_800D4E0C;
        D_800D5718.entries[slot].unk_3C = D_80120090;
        D_800D5718.entries[slot].unk_64 = D_801550EC;
        D_800D5718.entries[slot].unk_4E = D_800D4716[0];
        D_800D5718.entries[slot].unk_50 = D_800D4718[0];
        D_800D5718.entries[slot].unk_52 = D_800D471A[0];
        D_800D5718.entries[slot].unk_54 = D_800D471C[0];
        for (i = 0; i < 3; i++) {
            pd = &D_80153F94[func_8001F310(i + 1)];
            D_800D5718.entries[slot].unk_0C[i] = pd->unk_00;
            D_800D5718.entries[slot].unk_12[i] = pd->unk_04;
            D_800D5718.entries[slot].unk_18[i] = pd->unk_08;
            D_800D5718.entries[slot].unk_24[i] = pd->unk_10;
            D_800D5718.entries[slot].unk_30[i] = pd->unk_38;
            D_800D5718.entries[slot].unk_44[i] = D_800D4DF8[i];
        }
        for (i = 0; i < 7; i++) {
            D_800D5718.entries[slot].unk_56[i] = D_8018CF8C[i];
            D_800D5718.entries[slot].unk_47[i] = D_8018EFD0[i];
        }
        D_800D5718.entries[slot].unk_3E = D_8016A9CC;
        D_800D5718.entries[slot].unk_40 = D_8015416A;
        D_800D5718.entries[slot].unk_42 = D_800813E6;
        D_800D5718.entries[slot].unk_66 = D_800813E8;
        D_800D5718.entries[slot].unk_68 = D_800DE2C4;
        D_800D5718.entries[slot].unk_6A = D_800813E2;
        D_800D5718.entries[slot].unk_6C = D_800813E4;
        D_800D5718.entries[slot].unk_6E = D_800813EA;
        D_800D5750 = func_8005D9F0(&D_800D5718.unk_00);
        func_800010CC("SAVING GAME", 0xC8, 0x46, 1, D_80155524, D_80080F20, 0, 0x400);
        D_800D4AAA = 0xB;
        D_80169720 = 0x1E;
        break;
    case 11:
        if (D_80169720-- < 0) {
            D_800D4AAA = 5;
            D_80169720 = 0x78;
        }
        break;
    case 5:
        res = func_8005D71C(&D_800D5718.unk_00);
        if (res == 0) {
            D_800D570A = 1;
            D_800D4AAA = 6;
        }
        if (res == 3) {
            D_800D570A = 1;
            D_800D5A28 = 6;
        }
        if (res == 1) {
            D_800D570A = 1;
            D_800D4AAA = 8;
        }
        if (res == 5) {
            D_800D570A = 1;
            D_800D4AAA = 9;
        }
        if (res == 7) {
            D_800D570A = 1;
            D_800D4AAA = 0xF;
        }
        break;
    case 6:
        if (D_80169720 == 0x78) {
            D_800D5708 = D_800D5718.unk_00 - 1;
            func_800010CC("GAME SAVED", 0xC8, 0x5A, 1, D_80155524, D_80080F20, 0, 0x400);
            sprintf(buf, "%s", D_8008CEC4[D_800DE29A]);
            func_800010CC(buf, 0xC8, 0x78, 1, D_80155524, D_800810A0, 0, 0x400);
        }
        if (D_80169720-- < 0) {
            D_800D570A = 1;
            D_800D5A28 = 5;
        }
        break;
    case 8:
        if (D_80169720 == 0x78) {
            func_80024E5C(0x400, -0x100);
            func_80058DD8();
        }
        if (D_80169720-- < 0) {
            D_800D5708 = -1;
            func_80024E5C(0x400, -0x100);
            D_800D4E66 -= 2;
        }
        break;
    case 9:
        if (D_80169720 == 0x78) {
            func_800010CC("THE CONTROLLER PAK IN", 0xC8, 0x5A, 1, D_80155524, D_80080F20, 0, 0x400);
            func_800010CC("CONTROLLER 1 IS FULL", 0xC8, 0x78, 1, D_80155524, D_80080F20, 0, 0x400);
        }
        if (D_80169720-- < 0) {
            func_80024E5C(0x400, -0x100);
            D_800D4E66 -= 2;
        }
        break;
    case 15:
        if (D_80169720 == 0x78) {
            func_800010CC(D_80094650, 0xC8, 0x5A, 1, D_80155524, D_80080F20, 0, 0x400);
            func_800010CC(D_80094668, 0xC8, 0x78, 1, D_80155524, D_80080F20, 0, 0x400);
        }
        if (D_80169720-- < 0) {
            D_800D5708 = -1;
            func_80024E5C(0x400, -0x100);
            D_800D4E66 -= 2;
        }
        break;
    }
}

