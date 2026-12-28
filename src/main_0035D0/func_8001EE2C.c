#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_8001E0E8(void *, void *);
void func_8001E138(void *);
void func_8001E180(void *, void *);
s32 func_8001EF40(void *);
extern s32 D_80120198;
extern u16 D_8012019E;

void func_8001EE2C(void *arg0, void *arg1) {
    u16 temp_a1;
    u16 temp_v1;

    if (arg1 == 0) {
        func_8001E138(arg0);
        return;
    }
    if ((*(u16 *)((u8 *)arg1 + 0x58) == 1) && (*(u16 *)((u8 *)arg1 + 0x14) != 0)) {
        func_8001E180(arg0, arg1);
        return;
    }
    temp_v1 = *(u16 *)((u8 *)arg1 + 0x14);
    if (temp_v1 < 0xB) {
        if (temp_v1 != 4) {
            if ((func_8001EF40(arg0) & 0xFFFF) != 1) {
                if ((D_8012019E >= 0x1E) || ((*(s32 *)((u8 *)arg0 + 0x1C0) <= 0x700000) && (D_80120198 != 0))) {
                    func_8001E0E8(arg0, arg1);
                }
            } else {
                func_8001E138(arg0);
            }
        } else {
            temp_a1 = *(u16 *)((u8 *)arg1 + 0x82);
            if (temp_a1 < 0x83) {
                if (*(u16 *)((u8 *)arg0 + 0x1B4) < 3) {
                    *(s16 *)((u8 *)arg0 + 0x5A) = 0x2B;
                    return;
                }
                if (temp_a1 == 0) {
                    func_8001E138(arg0);
                }
            }
        }
    } else {
        func_8001E138(arg0);
    }
}

