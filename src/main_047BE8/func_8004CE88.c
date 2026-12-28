#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"

s32 func_80037DDC(s32, void *);
s32 func_8004CAC8(void *);
s32 func_8004D184(void *);
s32 func_8004D77C(u16 *, void *);
extern s32 D_8008C620[];
extern s32 D_8008C630[];
extern void *volatile D_801731C0;
void func_8004CE88(void *arg0) {
    u16 sp10;
    s32 temp_a0;
    s32 *temp;
    s32 *temp2;
    if (!(func_8004D184(arg0) & 0xFFFF)) {
        if (!(func_8004D77C(&sp10, arg0) & 0xFFFF)) {
            if (*(u16 *)((s8 *)arg0 + 0xC) != 0) {
                func_80037DDC(*(s32 *)((s8 *)D_8008C620 + ((*(u16 *)((s8 *)arg0 + 0x2E) & 3) * 4)), D_801731C0);
            }
        } else {

            u16 r;
            s32 idx;
            do { r = *(u16 *)((s8 *)arg0 + 0x2C); } while (0);
            idx = sp10;
            temp = (s32 *)((s8 *)D_8008C630);
            temp = (s32 *)((s8 *)temp + ((r & 3) * 0x10));
            temp2 = (s32 *)((s8 *)temp + (idx * 4));
            temp_a0 = *temp2;
            if (temp_a0 != *(s32 *)((s8 *)D_801731C0 + 0x48)) {
                func_80037DDC(temp_a0, D_801731C0);
                return;
            }
            if (*(u16 *)((s8 *)arg0 + 0x4E) != 0) {
                if (*(s32 *)((s8 *)arg0 + 0x64) != 0) {
                    func_8004CAC8(arg0);
                    return;
                }
                *(s16 *)((s8 *)arg0 + 8) = 0x32;
                *(s16 *)((s8 *)arg0 + 0x20) = 0;
                *(s16 *)((s8 *)arg0 + 4) = 0;
            }
        }
    }
}

