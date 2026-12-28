#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_8001F310(s32);
void func_8003BA80(s32, void *);
s32 func_8004AE5C(s16, s16, s32, s32, s32, s32);
void func_8004C79C(s32);
extern s16 D_800813E6;
extern s32 D_80120540[];
extern u8 D_80153F94[];
extern u16 D_80159210;

void func_8004BF30(void *arg0, void *arg1) {
    s16 i;
    u8 *temp_s0;

    for (i = 0; i < (s32) D_80159210; i++) {
        temp_s0 = D_80153F94 + func_8001F310(D_80120540[i]) * 0x21C;
        if (temp_s0 != NULL) {
            if (arg1 != temp_s0) {
                if ((*(s32 *)(temp_s0 + 0x68)) != 0) {
                    if (*(u16 *)temp_s0 != 0) {
                        if (*(u16 *)(temp_s0 + 0x5A) < 7) {
                            if (func_8004AE5C(*(s16 *)((u8 *)arg0 + 0x14),
                                              (s16) (*(u16 *)((u8 *)arg0 + 0x18) - ((s32) (*(u16 *)((u8 *)arg0 + 0x30) << 0x10) >> 0x11)),
                                              (s32) (*(u16 *)((u8 *)arg0 + 0x32) << 0x10) >> 0x11,
                                              ((s32) (*(u16 *)((u8 *)arg0 + 0x30) << 0x10) >> 0x11), (*(s32 *)(temp_s0 + 0x68)), 4) != 0) {
                                func_8004C79C(0x1E);
                                if (D_800813E6 != 0) {
                                    func_8003BA80(0x28000, temp_s0);
                                }
                                *(u16 *)(temp_s0 + 0x5A) = 0xA;
                            }
                        }
                    }
                }
            }
        }
    }
}

