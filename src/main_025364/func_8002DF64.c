#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_8000AA30(void *);
void func_8002E080(void *);
extern s32 D_800D46A8;
extern u16 D_800D4766;
extern s32 D_801203A0;
extern u16 D_80159210;
extern void *D_801731C0;

void func_8002DF64(void *arg0) {
    s32 temp_v0;
    s32 var_a0;
    void *g;

    if (D_80159210 == 0) {
        func_8002E080(arg0);
        return;
    }
    g = D_801731C0;
    var_a0 = *(s32 *)((char *)g + 0x18) - D_801203A0;
    if (var_a0 <= 0x2FFFFF) {
        temp_v0 = *(s32 *)((char *)g + 0xC);
        if (temp_v0 != 0) {
            if (temp_v0 > 0) {
                var_a0 = temp_v0 - D_800D46A8;
                if (var_a0 < 0) {
                    var_a0 = D_800D46A8 - temp_v0;
                }
                if (var_a0 > 0x015E0000) {
                    goto block_12;
                }
            } else {
                var_a0 = temp_v0 - D_800D46A8;
                if (var_a0 < 0) {
                    var_a0 = D_800D46A8 - temp_v0;
                }
                if (var_a0 < 0) {
                    goto block_12;
                }
            }
        }
        if (*(u16 *)((char *)g + 0x6C) & 0x80) {
            goto block_12;
        }
    } else {
block_12:
        if ((*(u16 *)((char *)D_801731C0 + 0x6C) & 0x80) || (D_800D4766 != 0)) {
            func_8002E080(arg0);
            return;
        }
        *(s16 *)((char *)arg0 + 0x1C) = 0;
        *(s16 *)((char *)arg0 + 0x22) = 0;
        *(s16 *)((char *)arg0 + 0xA) = 0;
        *(s16 *)((char *)arg0 + 0x2A) = 0;
        func_8000AA30(arg0);
    }
}

