#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_80015268(void *);
s32 func_8004704C(u16, void *, s32 *);
extern s32 D_8008C348;

typedef struct {
    char pad0[0xCC];
    u16 mCC;
    char padCE[0x106];
    void *m1D4;
} Arg0;
typedef struct {
    void *m0;
    char pad4[0x2];
    u16 m6;
} TV0;
typedef struct {
    char pad0[0x6C];
    u16 m6C;
} TA0;

void func_80048930(Arg0 *arg0) {
    TV0 *temp_v0;
    TA0 *temp_a0;
    if (arg0 != NULL) {
        temp_v0 = arg0->m1D4;
        if (temp_v0 != NULL) {
            temp_a0 = temp_v0->m0;
            if (temp_a0 != NULL) {
                if ((temp_v0->m6 != 0) & (temp_a0 != NULL)) {
                    if (temp_a0->m6C & 0x80) {
                        goto clear;
                    }
                    goto call_4704C;
                }
                goto clear;
            }
        }
    }
call_4704C:
    func_8004704C(arg0->mCC, arg0, &D_8008C348);
    return;
clear:
    arg0->m1D4 = NULL;
    func_80015268(arg0);
}

