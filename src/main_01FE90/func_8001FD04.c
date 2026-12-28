#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    u16 unk0;
    u8 pad2[0xE];
    s32 unk10;
    u8 pad14[6];
    u16 unk1A;
    u8 pad1C[0x98];
    s32 unkB4[2];
} Obj1FD04;

void func_80023908(Obj1FD04 *, s32);
void func_80049730(Obj1FD04 *, s32);
void func_80049D10(Obj1FD04 *);

void func_8001FD04(Obj1FD04 *arg0) {
    s32 i;

    if (arg0->unk0 == 5 && arg0->unk10 == 0x440000 && !(arg0->unk1A & 0xF)) {
        arg0->unk1A |= 3;
        func_80023908(arg0, 3);
    }
    for (i = 0; i < 2; i++) {
        if (arg0->unkB4[i] != 0) {
            switch (arg0->unk0) {
            case 5:
                func_80049730(arg0, i);
                break;
            case 7:
                func_80049D10(arg0);
                break;
            }
        }
    }
}

