#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
u16 func_80037DDC(s32, void *);
s32 func_8002D0B0(void);
u16 func_8002D16C(void *);
void func_8002D250(void *);
extern s32 D_800967F8;
extern s32 D_80096EC4;
extern s32 D_800A2E58;
extern s32 D_800A3434;
extern void * volatile D_801731C0;

void func_8002C0AC(void *arg0) {
    s32 *var_a0;

    if (!(func_8002D0B0() & 0xFFFF)) {
        if (*(s32 *)((u8 *)arg0 + 0x30) == 0) {
            func_8002D250(arg0);
            if ((func_8002D16C(arg0) & 0xFFFF) == 1) {
                *(s32 *)((u8 *)arg0 + 0x30) = -0x380;
            } else {
                *(s16 *)((u8 *)arg0 + 0x2A) = 1;
            }
            if (*(u16 *)((u8 *)arg0 + 6) == 0x11) {
                var_a0 = &D_800A2E58;
              func_80037DDC((s32)var_a0, D_801731C0);
            } else {
                var_a0 = &D_800967F8;
              func_80037DDC((s32)var_a0, D_801731C0);
            }
        }
    } else {
        *(s16 *)((u8 *)arg0 + 0xC) = 0;
        *(s16 *)((u8 *)arg0 + 0x2A) = 0;
        *(u16 *)((u8 *)arg0 + 0xA) = *(u16 *)((u8 *)arg0 + 0xA) + 1;
        { s32 *p = (s32 *)((u8 *)D_801731C0 + 0xC); *p = *p >> 2; }
        if (*(u16 *)((u8 *)arg0 + 6) == 0x11) {
            var_a0 = &D_800A3434;
            func_80037DDC((s32)var_a0, D_801731C0);
        } else {
            var_a0 = &D_80096EC4;
            func_80037DDC((s32)var_a0, D_801731C0);
        }
    }
}

