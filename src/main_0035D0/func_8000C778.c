#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x10];
    u16 f10;
    u16 f12;
    u16 f14;
    u8 pad16[0x1C];
    u16 f32;
    u8 pad34[0x24];
    u16 f58;
    u8 pad5A[0x36];
    s32 f90;
} Obj_8000C778;

typedef struct {
    u16 f0;
    u8 pad[538];
} Slot_801540D6;

void func_8000C604(Obj_8000C778 *);
void func_8000C628(Obj_8000C778 *);
void func_8000C69C(Obj_8000C778 *);
void func_8000C6DC(Obj_8000C778 *);
void func_8000C724(Obj_8000C778 *);
void func_8000ECB4(Obj_8000C778 *);

extern Slot_801540D6 D_801540D6[];
extern s32 D_801731C0[];

void func_8000C778(Obj_8000C778 *arg0) {
    s32 saved;

    saved = D_801731C0[0];
    if (arg0->f90 != 0) {
        arg0->f14 = 4;
    }
    if (arg0->f14 != 0x10) {
        if (arg0->f32 > 0 && arg0->f32 < 8 && arg0->f58 == 1 && D_801540D6[arg0->f32].f0 != 0) {
            func_8000C69C(arg0);
            D_801731C0[0] = saved;
            return;
        }
        if (arg0->f10 >= arg0->f12 && arg0->f14 < 2) {
            func_8000C69C(arg0);
        } else if (arg0->f10 < arg0->f12 && arg0->f14 == 0) {
            arg0->f32 = 0;
        } else {
            switch (arg0->f14) {
                case 5:
                    if (arg0->f58 != 3) {
                        func_8000C628(arg0);
                    } else {
                        func_8000ECB4(arg0);
                    }
                    break;
                case 7:
                    if (arg0->f58 != 3) {
                        func_8000C6DC(arg0);
                    } else {
                        func_8000ECB4(arg0);
                    }
                    arg0->f32 = 0;
                    break;
                case 8:
                    func_8000C604(arg0);
                    arg0->f32 = 0;
                    break;
                case 4:
                    func_8000C724(arg0);
                    arg0->f32 = 0;
                    break;
                default:
                    arg0->f32 = 0;
                    break;
            }
        }
    } else {
        arg0->f32 = 0;
    }
    do { s32 *t = D_801731C0; t[0] = saved; } while (0);
}


