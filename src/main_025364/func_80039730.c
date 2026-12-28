#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"

typedef struct { u8 pad[0x10]; s32 f10; u8 pad2[4]; s16 f18; } S1C0;
typedef struct { u8 pad[0x5A]; u16 f5A; } SArg;
s32 func_8000B8E8(SArg *);
void func_8003AD80(SArg *);
extern s32 D_801731B4[];
extern S1C0 *D_801731C0[];
void func_80039730(SArg *arg0) {
    if (D_801731C0[0]->f10 >= 0) {
        if ((func_8000B8E8(arg0) & 0xFFFF) == 1) {
            arg0->f5A = 0x35;
            D_801731C0[0]->f18 = 0xED;
            func_8003AD80(arg0);
        } else {
            D_801731B4[0] = arg0->f5A;
            if (arg0->f5A != 0x4E) {
                arg0->f5A = 0x19;
                D_801731B4[0] = 0x19;
                func_8003AD80(arg0);
            } else {
                arg0->f5A = 0x4D;
                D_801731B4[0] = 0x4D;
                func_8003AD80(arg0);
            }
        }
    }
}

