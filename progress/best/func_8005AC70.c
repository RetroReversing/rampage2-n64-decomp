static __inline__ int __repair_inline(s32 a, s32 b) { return a < b; }
typedef s32 M2C_UNK;
void deleteMemCardFile(s32, void *);
void func_80000760(void);
void pfsGetFileStates(void *, s32, s32 *, s32 *);
M2C_UNK func_800010CC(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, M2C_UNK *, s32, s32);
M2C_UNK func_8000163C(M2C_UNK, M2C_UNK);
M2C_UNK func_800246DC(M2C_UNK);
M2C_UNK func_80024E5C(M2C_UNK, M2C_UNK);
M2C_UNK func_8004C79C(M2C_UNK);
M2C_UNK func_800550BC(M2C_UNK, M2C_UNK, s16);
M2C_UNK func_80059394();
s16 func_8005B22C(M2C_UNK *, s32 *, s32);
s32 func_8005D558();
s32 func_8005D8DC();
extern M2C_UNK D_80081220;
extern s16 D_800D46E2;
extern s32 D_800D4720;
extern s16 D_800D4AAC;
extern s16 D_800D4E22;
extern u16 D_800D4E66;
extern s16 D_800D5A28;
extern s16 D_8012008E;
extern s32 D_80152588;
extern M2C_UNK D_801540E0;
extern s16 D_80155524;
extern s32 D_80169710;
extern s16 D_801698D2;
extern M2C_UNK D_8016A7A8;
extern s16 D_80173EE0;
extern M2C_UNK D_8018CF30;
extern u16 D_8018CF88;

s32 func_8005AC70(u32 arg0) {
    char sp20[0x40];
    s32 sp60;
    M2C_UNK var_a0_2;
    s32 temp_v0;
    s32 var_v0;
    u16 temp_v0_2;
    u16 temp_v0_3;
    u32 var_a0;

    sp60 = 0;
    switch (arg0) {
    case 0:
        D_80173EE0 = 0x676;
        D_800D4AAC = 0x677;
        D_80155524 = 0x679;
        var_v0 = 0x64;
        if (func_8005D558() == 0) {
            temp_v0 = func_8005D8DC();
            if (temp_v0 != 1) {
                if (temp_v0 >= 2) {
                    if ((__repair_inline(temp_v0, 5)) && (temp_v0 >= 3)) {
                        func_80024E5C(0x400, -0x100);
                        D_800D5A28 = 6;
                        D_800D4E22 = 0;
                        D_801698D2 = 0xB;
                        return 0xA;
                    }
                    goto block_12;
                }
                var_a0 = 1;
                if (temp_v0 != 0) {
                case 1:
block_12:
                    D_801698D2 = 0xB;
                    pfsGetFileStates(&D_801540E0, (s32) &D_8016A7A8, sp20, &sp60);
                    D_800D46E2 = func_8005B22C(&D_8016A7A8, sp20, sp60);
                    func_80000760();
                    D_8018CF88 = 0;
block_31:
                    func_800550BC(0x6AC, 0x6AD, D_800D46E2);
                    return 2;
                }
                return func_8005AC70(var_a0) & 0xFFFF;
            }
        default:
            var_v0 = 0x64;
            return var_v0;
        }
        return var_v0;
    case 2:
        if (D_801698D2 != 0) {
            D_801698D2 -= 1;
        }
        D_80152588 = D_800D4720;
        D_800D4720 = D_80169710 & 0x3FFFFFFF;
        if ((D_80169710 & 1) && (D_801698D2 == 0)) {
            temp_v0_2 = D_8018CF88 - 1;
            D_8018CF88 = temp_v0_2;
            if ((s16) temp_v0_2 < 0) {
                D_8018CF88 = (u16) D_800D46E2;
            }
            goto block_23;
        }
        if ((D_800D4720 & 2) && (D_801698D2 == 0)) {
            temp_v0_3 = D_8018CF88 + 1;
            D_8018CF88 = temp_v0_3;
            if (D_800D46E2 < (s16) temp_v0_3) {
                D_8018CF88 = 0;
            }
block_23:
            D_801698D2 = 0xB;
            func_8004C79C(0x28);
            goto block_30;
        }
        if ((D_800D4720 & 0x10) && (D_801698D2 == 0)) {
            func_8004C79C(0xC);
            D_801698D2 = 0xB;
            if ((s16) D_8018CF88 == D_800D46E2) {
                var_a0_2 = 0x400;
block_28:
                func_80024E5C(var_a0_2, -0x100);
                return 0x64;
            }
            D_8012008E = 1;
            return 3;
        }
block_30:
        {
                    func_800550BC(0x6AC, 0x6AD, D_800D46E2);return 2;}
    case 3:
        D_801698D2 = 0xB;
        func_800010CC("ARE YOU SURE?", 0x55, 0xC3, 1, 0x6AE, &D_80081220, 0, 0x414);
        func_800010CC("YES", 0x55, 0xCD, 1, 0x6AD, &D_80081220, 0, 0x415);
        func_800010CC("NO", 0x55, 0xD7, 1, 0x6AC, &D_80081220, 0, 0x416);
        return 4;
    case 4:
        if (D_801698D2 != 0) {
            D_801698D2 -= 1;
        }
        D_80152588 = D_800D4720;
        D_800D4720 = D_80169710 & 0x3FFFFFFF;
        sp60 = 0;
        if (((D_80169710 & 1) && (D_801698D2 == sp60)) || ((D_800D4720 & 2) && (D_801698D2 == 0))) {
            D_801698D2 = 0xB;
            D_8012008E = (u16) D_8012008E ^ 1;
            func_8004C79C(0x28);
            goto block_46;
        }
        if ((D_800D4720 & 0x10) && (D_801698D2 == 0)) {
            func_8004C79C(0xC);
            func_800246DC(0x414);
            func_800246DC(0x415);
            func_800246DC(0x416);
            if (D_8012008E != 0) {
                D_801698D2 = 0xB;
                return 2;
            }
            func_80024E5C(0x400, -0x100);
            deleteMemCardFile((s32) &D_801540E0, (void *) ((*(s32 *)((s8 *)&D_8018CF30 + (s16) D_8018CF88 * 4) << 5) + (s32) &D_8016A7A8));
            var_a0 = 0;
            return func_8005AC70(var_a0) & 0xFFFF;
        }
block_46:
        if (D_8012008E == 0) {
            func_8000163C(0x415, 0x6AC);
            func_8000163C(0x416, 0x6AD);
        } else {
            func_8000163C(0x415, 0x6AD);
            func_8000163C(0x416, 0x6AC);
        }
        return 4;
    case 10:
        func_80059394();
        if (D_800D4E66 != 8) {
            var_v0 = 0xA;
            if (D_800D5A28 == 5) {
                func_80024E5C(0x400, -0x100);
                var_a0_2 = 0x550;
                goto block_28;
            }
            return var_v0;
        }
        func_80024E5C(0x400, -0x100);
        func_80024E5C(0x550, -0x100);
        var_a0 = 0;
        return func_8005AC70(var_a0) & 0xFFFF;
    }
}
