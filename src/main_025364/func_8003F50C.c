#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_8003F314(void *);
void func_8003F3DC(void *);
void func_8003F438(void *);
void func_8003F4A4(void *);
void func_8003F5C8(u16, void *);
extern u32 D_801731A0;
extern s32 D_801731A4;
extern s32 D_801731AC;
extern void *D_801731C0;

void func_8003F50C(void) {
    void *temp_s0;

    temp_s0 = *(void **)((u8 *)D_801731C0 + 0x90);
    if (*(u16 *)((u8 *)temp_s0 + 8) == 0) {
        func_8003F5C8(*(u16 *)((u8 *)D_801731C0 + 0x22), temp_s0);
        if (D_801731AC == 0) {
            func_8003F3DC(temp_s0);
        } else {
            if ((*(u16 *)((u8 *)temp_s0 + 4) == 0x2F) || (D_801731A0 >= 0x41)) {
                if (D_801731A4 != 0) {
                    func_8003F3DC(temp_s0);
                } else {
                    func_8003F4A4(temp_s0);
                }
            } else {
                func_8003F314(temp_s0);
            }
        }
    } else {
        func_8003F438(temp_s0);
    }
}
