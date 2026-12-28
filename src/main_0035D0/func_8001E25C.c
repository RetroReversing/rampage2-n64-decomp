#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern u16 D_80085760[];
extern u16 D_80085780[];
extern u16 D_800857A0[];
typedef struct { u32 a4; s32 a8; } Globals;
extern Globals D_801731A4;
extern s32 D_801731B4;
extern void *D_801731C0;

void func_8001E25C(void *arg0, void *arg1) {
    u16 i;
    s16 found;
    u16 *ptr;
    u16 t2;
    u16 a2;

    a2 = *(u16 *)((char *)arg0 + 0x1B0);
    found = 0;
    D_801731A4.a8 = a2;
    t2 = *(u16 *)((char *)D_801731C0 + 0x18);
    i = 0;
    if (a2 != 0) {
        u32 count = *(u16 *)((char *)arg1 + 0);
        D_801731A4.a4 = count;
        if (D_801731B4 == 9) {
            goto done_dec;
        }
        if (a2 == 3) {
done_dec:
            D_801731A4.a4 = count - 1;
            i = count - 1;
            goto done;
        }
        switch (*(u16 *)((char *)arg1 + 8)) {
            case 0x300:
                ptr = D_80085760;
                break;
            case 0x200:
                ptr = D_80085780;
                break;
            default:
                ptr = D_800857A0;
                break;
        }
        for (;;) {
            i++;
            if (i >= D_801731A4.a4) {
                D_801731A4.a4--;
                i = D_801731A4.a4;
                break;
            }
            {
                s16 v = *ptr++;
                if ((s16)t2 >= v) {
                    if ((s16)t2 < (s16)(v + 6)) {
                        found++;
                    }
                    break;
                }
            }
        }
    }
done:
    *(s16 *)((char *)arg0 + 0x1B4) = i;
    *(s16 *)((char *)arg0 + 0x1BC) = found;
}

