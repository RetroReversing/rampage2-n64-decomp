#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    s32 unk0;
    u8 pad4[0x0E];
    s16 unk12;
    u8 pad14[0x10];
    s32 unk24;
    u8 pad28[0x0A];
    s16 unk32;
} FontState;

extern FontState D_80169748;
extern s32 D_80169758;
extern s32 *D_8016975C;
extern s32 D_80169778;

void func_80000E84(void);
u8 *func_8005F360(s32);

s32 func_80000F80(u8 *arg0) {
    s32 saved5 = D_80169748.unk0;
    s32 saved6 = D_80169778;
    s32 saved7 = D_80169758;
    s32 total = 0;

    func_80000E84();
    for (; *arg0 != 0 && *arg0 != '\r'; arg0++) {
        if (*arg0 == '\n') {
            break;
        }
        if (D_80169748.unk24 & 0x2000) {
            total += D_80169748.unk12;
        } else if (*arg0 == ' ') {
            total += D_80169748.unk32 + D_80169748.unk12;
        } else {
            u8 *p = func_8005F360(D_8016975C[*arg0 - 0x21]);
            total += *(s16 *)(p + 6) + D_80169748.unk12;
        }
    }
    D_80169748.unk0 = saved5;
    D_80169778 = saved6;
    D_80169758 = saved7;
    return total;
}

