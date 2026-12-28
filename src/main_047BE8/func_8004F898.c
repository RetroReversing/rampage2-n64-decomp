#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
extern s32 D_801731C0;

void func_8002A5F0(void);
void func_8004CD68(void *arg0);
void func_8004E944(void *arg0, s32 arg1);
void func_8004F138(void *arg0);
void func_8004F234(void *arg0);
void func_8004F2B0(void *arg0);
void func_8004F4D8(void *arg0);
void func_8004F56C(void *arg0);
void func_8004F7E4(void *arg0);

void func_8004F898(void *arg0) {
    s32 v;
    s32 __repair_v_1;

    D_801731C0 = *(s32 *)arg0;
    func_8002A5F0();
    v = *(u16 *)((u8 *)arg0 + 8);
    if ((v != 0x63) & (v != 1)) {
        func_8004F2B0(arg0);
    }
    __repair_v_1 = *(u16 *)((u8 *)arg0 + 8);
    switch (__repair_v_1) {
    case 1:
    case 0x3B:
        func_8004F138(arg0);
        break;
    case 2:
        func_8004F7E4(arg0);
        break;
    case 0x63:
        func_8004F234(arg0);
        break;
    case 0x15:
        func_8004F4D8(arg0);
        break;
    case 0x16:
        func_8004F56C(arg0);
        break;
    case 3:
        func_8004E944(arg0, 0);
        break;
    case 4:
        func_8004CD68(arg0);
        break;
    default:
        break;
    }
}
