#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_8003A0D4();
s32 func_8000CD10();
s32 func_8000CE1C();
s32 func_8003C014();
extern s32 D_800857E0;
extern u16 D_801203E4;
extern char D_80159390[];
extern struct { void * value; } D_801731C0;
extern s16 D_80173218;
extern s32 D_8018CF84;

#define FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

void func_80046900(void) {
    u16 key;
    u16 temp_copy;
    void *temp_s0;
    void *temp_s1;
    void *temp_s2;

    temp_s2 = D_801731C0.value;
    if ((D_8018CF84 == 0) || !(D_800857E0 & 0x40)) {
        temp_s0 = FIELD(D_801731C0.value, s32 **, 0x90);
        D_801731C0.value = FIELD(temp_s0, s32 **, 0x68);
        if ((FIELD(temp_s0, u16 *, 0x1B0) == 3) && (FIELD(temp_s0, u16 *, 0xEA) == 4) && (temp_s1 = D_80159390, D_801203E4 != 0)) {
            key = FIELD(temp_s0, u16 *, 0x122);
            temp_s1 = (FIELD(temp_s0, u16 *, 0x1B2) * 0x584) - 0x584 + (char *)temp_s1;
            temp_copy = FIELD(temp_s0, u16 *, 0x120);
            FIELD(temp_s0, u16 *, 0xFC) = key;
            FIELD(temp_s0, u16 *, 0xFA) = temp_copy;
            if (FIELD(temp_s1, u16 *, 0x58) == 0) {
                func_8000CE1C(temp_s0, temp_s1);
            } else {
                func_8000CD10(temp_s0, temp_s1);
                FIELD(temp_s0, s16 *, 0x18A) = 1;
                if ((u32) (FIELD(temp_s1, u16 *, 0x58) - 2) >= 2U) {
                    func_8003A0D4(temp_s0);
                }
            }
            func_8003C014(temp_s0);
            FIELD(temp_s1, u16 *, 0x32) = FIELD(temp_s0, u16 *, 0);
            FIELD(temp_s0, s16 *, 0x18A) = 1;
            D_80173218 = 1;
        } else {
            D_80173218 = 0;
        }
        D_801731C0.value = temp_s2;
    }
}

