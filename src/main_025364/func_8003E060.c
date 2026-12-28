#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_800306EC(void); /* matched callee */
s32 func_8003DBCC(s32); /* matched callee */
void func_8003DFE8(void); /* matched callee */
void *func_8000EB98(void);                        /* extern */
void *func_80023E44(void);                        /* extern */
extern s32 D_80088840;
extern s32 D_8008A9C8;
extern void *D_800D4AB0;
extern u16 D_801203A6;
extern void *D_801731C0[];
extern s32 D_801731DC;

#define FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

void func_8003E060(void) {
    s32 *temp_v1_2;
    s32 temp_v0_4;
    u16 *var_s2;
    u16 temp_v0_3;
    u16 temp_v1;
    u16 temp_v1_3;
    u16 var_s4;
    u32 temp_v0_2;
    void **var_s1;
    void **var_s3;
    s8 *temp_s0;
    void *temp_v0_5;
    void *temp_v0_6;
    void *var_s5;

    func_8003DFE8();
    var_s2 = (u16 *)func_8003DBCC((s32)&D_80088840);
    var_s4 = *var_s2++;
    temp_v0_2 = var_s4 & 0xFFFF;
    if (temp_v0_2 == 0) {
        D_801203A6 = 0;
        return;
    }
    if (temp_v0_2 >= 0xDU) {
        var_s4 = 0xC;
    }
    D_801203A6 = var_s4;
    var_s3 = &D_800D4AB0;
    var_s5 = &D_801731DC;
    var_s1 = &D_800D4AB0 + 0xD;
loop_0:
    temp_v0_4 = func_800306EC();
    FIELD(var_s5, s32 *, 0) = temp_v0_4;
    temp_v1 = *var_s2;
    FIELD(var_s1, u16 *, -0x30) = temp_v1;
    temp_s0 = (s8 *)&D_8008A9C8 + temp_v1 * 0x14;
    temp_v1_2 = FIELD(temp_s0, s32 **, 0);
    FIELD(temp_v0_4, s32 **, 0x28) = temp_v1_2;
    FIELD(temp_v0_4, s32 *, 0) = *temp_v1_2;
    do { do { do { FIELD(var_s1, s16 *, -0x2C) = 0; } while (0); } while (0); } while (0);
    FIELD(var_s1, u16 *, -0x2E) = FIELD(temp_s0, u16 *, 4);
    var_s2++;
    FIELD(temp_v0_4, u16 *, 0x10) = *var_s2++;
    temp_v1_3 = *var_s2;
    FIELD(temp_v0_4, s32 *, 0xC) = 0x745;
    FIELD(temp_v0_4, u16 *, 0x14) = temp_v1_3;
    FIELD(temp_v0_4, s32 *, 0x20) = (s16)temp_v1_3 + 0xF23;
    temp_v0_5 = func_80023E44();
    FIELD(var_s5, void **, -0x1C) = temp_v0_5;
    *var_s3 = temp_v0_5;
    FIELD(D_801731C0[0], void ***, 0x90) = var_s3;
    FIELD(var_s1, u16 *, 4) = FIELD(D_801731C0[0], u16 *, 0x14);
    var_s2++;
    FIELD(D_801731C0[0], u16 *, 0x22) |= *var_s2++;
    FIELD(var_s1, s32 *, -0x14) = FIELD(temp_s0, s32 *, 8);
    FIELD(var_s1, s32 *, -0x10) = FIELD(temp_s0, s32 *, 0xC);
    FIELD(var_s1, u16 *, 0xA) = FIELD(temp_s0, u16 *, 0x10);
    FIELD(var_s1, u16 *, -0x20) = FIELD(temp_s0, u16 *, 0x12);
    if ((u32)(FIELD(var_s1, u16 *, -0x30) - 0x54) < 2U) {
        temp_v0_6 = func_8000EB98();
        FIELD(var_s1, void **, 0) = temp_v0_6;
        if (temp_v0_6 != NULL) {
            FIELD(D_801731C0[0], u16 *, 0x14) += FIELD(temp_v0_6, u16 *, 4);
        }
    }
    var_s1 += 16;
    var_s3 += 16;
    if ((u16)(var_s4 = var_s4 - 1) != 0) {
        goto loop_0;
    }
}

