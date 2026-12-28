#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_800104B0();
typedef struct { s16 unk0; s16 unk2; } Entry;
extern Entry D_80084E10[];
extern Entry D_80084E3C[];
extern s32 D_801731C0;

void func_8000E600(void *arg0) {
    Entry *var_v1;
    s32 temp_a1;
    s32 temp_s4;
    s32 temp_s6;
    s32 temp_v0;
    s32 var_s1;
    s32 var_s3;
    char *var_s0;
    u16 temp_a0;
    u16 temp_s5;

    temp_s6 = D_801731C0;
    var_s3 = 2;
    var_s1 = (s32)arg0 + 0xEC;
    temp_s5 = *(u16 *)((s8 *)arg0 + 0x36);
    var_s0 = (char *)arg0 + 0x3A;
    temp_s4 = temp_s5 & 0xFFFF;
    do {
        s32 temp;
        u16 k;
        temp_a0 = *(u16 *)var_s0;
        temp = (var_s3 & 0xFFFF) - 1;
        if (temp_s4 < (*(u16 *)arg0 - temp)) {
            var_s1 += 0x54;
            var_s0 += 2;
        } else if ((u32)(temp_a0 & 0xFFFF) >= 0xCU) {
            var_s1 += 0x54;
            var_s0 += 2;
        } else {
            k = temp_a0;
            temp_a0 = k + 1;
            *(u16 *)var_s0 = temp_a0;
            var_v1 = D_80084E3C;
            var_s0 += 2;
            if (*(u16 *)((s8 *)arg0 + 0x34) == 1) {
                var_v1 = D_80084E10;
            }
            temp_a1 = var_s1;
            var_s1 += 0x54;
            var_v1 += (s32)((k & 0xFFFF) - 1);
            func_800104B0(var_v1->unk2, temp_a1);
        }
        temp_v0 = var_s3 & 0xFFFF;
        var_s3 += 1;
    } while (*(u16 *)arg0 != temp_v0);
    *(u16 *)((s8 *)arg0 + 0x36) = (u16)(temp_s5 + 1);
    D_801731C0 = temp_s6;
}

