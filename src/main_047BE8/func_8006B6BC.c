#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    u8 f0;
    u8 f1;
    u8 f2;
    u8 pad3[2];
    u8 f5;
    u8 pad6[0x12];
} Unk;
extern s32 D_800D0E34;
extern Unk *D_800D10EC;
void func_8006B754(u8 *);
void func_8006961C(u8 *);

void func_8006B6BC(u8 *arg0) {
    Unk **p = &D_800D10EC;
    Unk *v0;
    v0 = (Unk *) (arg0[2] * 0x18 + D_800D0E34);
    *p = v0;
    func_8006B754(arg0);
    if (arg0[0x11] != 0) {
        v0 = *p;
        arg0[0] = (arg0[0] & 0xFF) | 0x10;
        v0->f5--;
        if (v0->f5 == 0) {
            v0->f1 = 0;
            *p = v0;
        }
    } else {
        func_8006961C(arg0);
    }
}

