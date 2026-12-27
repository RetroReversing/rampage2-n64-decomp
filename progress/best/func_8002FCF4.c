void func_80000760(void);
void func_800010CC(s32, s16, s16, s32, s32, s32, s32, s32);
void func_8000163C(s32, s16);
void func_80024AB0(void);
void func_8002A218(void);
s32 func_80030478(void);
void func_80030598(void);
void func_80030764(void);
void func_8003C3C8(void);
s32 func_8003C900(s32);
void func_8004C760(void);
void func_8004C79C(s32);
void func_8004C7F8(void);
void func_80058CE8(void);
s32 func_80001EB4(u16, s16);
s32 func_800028FC();
s32 func_8000626C(u16);
s32 func_8000670C();
s32 func_80006F90();
s32 func_8001F2D4(s32);
s32 func_800246DC(s32, u16);
s32 func_8003075C();
s32 func_80053394();
s32 func_8005EE58(s32);
s32 func_80060AE0(u16, s16);
extern s32 D_80081220;
extern s16 D_800813EE;
extern u16 D_800D46E2;
extern s16 D_800D4716;
extern s16 D_800D4718;
extern s16 D_800D471A;
extern s32 D_800D4720;
extern s16 D_800D4AAC;
extern s16 D_800D4E22;
extern u16 D_800D4E66;
extern s16 D_800D570A;
extern s16 D_800D5A28;
extern s16 D_800DE29A;
extern s16 D_800DE2F6;
extern s16 D_800DE300;
extern u16 D_80120082;
extern s16 D_80120090;
extern s16 D_8012039E;
extern s32 D_80152588;
extern s16 D_801550EC;
extern s16 D_80155524;
extern s16 D_80159380;
extern s32 D_80169710;
extern s16 D_80169720;
extern s16 D_801698D2;
extern s16 D_80173298;
extern s32 D_8018CF84;
extern s16 D_8018CF88;

static inline int repair_nonzero(int value) { return value != 0; }
s32 func_8002FCF4(void) {
    u16 size;
    s32 var_a1;
    s16 var_v0;
    s32 temp_v0;
    s32 temp_v1;
    s16 temp_a1;
    s16 temp_v0_2;
    s16 temp_v0_3;

    if (repair_nonzero(D_800D4E66)) {
        if ((u16) D_800D4E66 >= 5U) {
            if (D_800D4E66 != 6) {
                if ((s32) D_800D4E66 < 7) {
                    if (D_800D4E66 != 5) {
                        goto block_30;
                    }
                    if (((((D_800DE29A == 0x18) | (D_800DE29A == 0x31)) != 0) || (D_800DE29A == 0x4A)) && (D_801550EC >= 3)) {
                        D_8012039E = 1;
                        D_800813EE = D_801550EC - 2;
                        func_80030764();
                        func_80006F90();
                        D_800D4E66 = 6;
                        return;
                    }
                    if (D_800DE29A != 0x63) {
                        if (D_800DE29A == 0x7C) {
                            D_8012039E = 1;
                            var_v0 = 6;
                            goto block_19;
                        }
                        goto block_30;
                    }
                    D_8012039E = 1;
                    var_v0 = 5;
block_19:
                    D_800813EE = var_v0;
                    func_80030764();
                    func_80006F90();
                    D_800D4E66 = 7;
                    return;
                }
                if (D_800D4E66 != 7) {
                    if (D_800D4E66 != 8) {
                        goto block_30;
                    }
                    if (func_80053394(D_800D4E66) == 0) {
                        D_80169720 = 0x78;
                        D_800D4E66 = 0;
                        D_80159380 = 0;
                        D_80120090 = 0x130;
                        D_8012039E = 0;
                        func_8003075C();
                        func_80024AB0();
                        func_80030764();
                    }
                } else {
                    func_80006F90(D_800D4E66);
                    if (D_800D4E66 != 0x65) {
                        return;
                    }
                    goto block_30;
                }
            } else {
                func_80006F90(D_800D4E66);
                if (D_800D4E66 == 0x65) {
                    if ((D_800D4716 != 0) && (D_800D4718 != 0)) {
                        if (repair_nonzero(D_800D471A)) {
                            D_800D4E66 = 7;
                            D_8012039E = 1;
                            D_800813EE = 4;
                            func_80030764();
                            func_80006F90();
                            return;
                        }
                        goto block_30;
                    }
block_30:
                    D_800D4E66 = 0;
                    D_80169720 = 0x78;
                    func_80030764();
                    if (D_800DE29A == 0x7C) {
                        D_800D4E66 = 8;
                        D_80173298 = 0;
                        D_800DE300 = 0;
                        func_80053394();
                        return;
                    }
                    D_80120090 = func_8003C900(func_80030478() & 0xFFFF);
                }
            }
        } else {
            if (D_800D4E66 == 1) {
                func_8000626C(D_800D4E66);
                return;
            }
            if ((((D_800DE29A % 5) << 0x10) == 0) && ((s16) (u16) D_800DE29A != 0)) {
                if (D_800D4E66 == 2) {
                    do { size = 0x679; } while (0);
                    func_80001EB4(D_800D4E66, (s16) (u16) D_800DE29A);
                    D_800DE2F6 = 0x676;
                    func_80000760();
                    D_800DE2F6 = size;
                    func_80000760();
                    D_800DE2F6 = 0x677;
                    func_80000760();
                    D_80155524 = size;
                    D_800D4AAC = 0x677;
                    D_8018CF88 = 0;
                    D_800D46E2 = 2;
                    D_800D4E66 += 1;
                    func_800010CC((s32) "MAKE SURE A CONTROLLER PAK", 0xC8, 0xA0, 1, 0x87, (s32) &D_80081220, 0, 0x400);
                    func_800010CC((s32) "IS INSERTED", 0xC8, 0xAA, 1, 0x87, (s32) &D_80081220, 0, 0x400);
                    func_800010CC((s32) "IN CONTROLLER 1", 0xC8, 0xB4, 1, 0x87, (s32) &D_80081220, 0, 0x400);
                    return;
                }
                if (D_800D4E66 == 3) {
                    if (repair_nonzero(D_801698D2)) {
                        D_801698D2 -= 1;
                    }
                    func_80060AE0(D_800D4E66, (s16) (u16) D_800DE29A);
                    temp_v1 = D_800D4720;
                    D_80152588 = temp_v1;
                    temp_v0 = D_80169710 & 0x3FFFFFFF;
                    D_800D4720 = temp_v0;
                    if ((temp_v0 & 0x100401) && (D_801698D2 == 0)) {
                        temp_v0_2 = D_8018CF88 - 1;
                        D_8018CF88 = temp_v0_2;
                        if ((s16) temp_v0_2 < 0) {
                            D_8018CF88 = D_800D46E2 - 1;
                        }
                        goto block_50;
                    }
                    if ((D_800D4720 & 0x200802) && (D_801698D2 == 0)) {
                        temp_v0_3 = D_8018CF88 + 1;
                        D_8018CF88 = temp_v0_3;
                        if ((s16) temp_v0_3 >= (s16) D_800D46E2) {
                            D_8018CF88 = 0;
                        }
block_50:
                        D_801698D2 = 0xB;
                        D_80120082 = (u16) ((s16) D_80120082 / 2);
                        func_8004C79C(0x28);
                    } else if ((D_800D4720 & 0x01004010) && (D_801698D2 == 0)) {
                        D_801698D2 = 0xB;
                        temp_a1 = D_800D4E66 + 1;
                        D_80120082 = (u16) ((s16) D_80120082 / 2);
                        D_800D4E66 = temp_a1;
                        do { func_800246DC(0x550, temp_a1); } while (0);
                        if ((s16) D_8018CF88 == 0) {
                            D_800D570A = 1;
                            D_800D5A28 = 0;
                            D_800D4E22 = 0;
                            D_80169720 = 5;
                        } else {
                            D_800D570A = 1;
                            D_800D5A28 = 4;
                        }
                    }
                    if ((s16) D_8018CF88 == 0) {
                        func_8000163C(0x415, D_800D4AAC);
                        var_a1 = D_80155524;
                    } else {
                        func_8000163C(0x415, D_80155524);
                        var_a1 = D_800D4AAC;
                    }
                    do { func_8000163C(0x416, var_a1); } while (0);
                    func_800028FC();
                    return;
                }
                func_80058CE8();
                return;
            }
            goto block_62;
        }
    } else {
        func_8003075C(D_800D4E66);
        func_80024AB0();
        func_80030598();
        func_8003C3C8();
        func_8002A218();
        func_8005EE58(0);
        func_8004C760();
        func_8001F2D4(1);
        if (repair_nonzero(D_8018CF84)) {
block_62:
            D_800D4E66 = 5;
            return;
        }
        func_8000670C();
        D_800D4E66 = 1;
        func_8004C7F8();
    }
}
