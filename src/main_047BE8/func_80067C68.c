#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_800629A8(void);
void func_8006885C(void);
void *func_800663E0(s32, s32);
void func_8006889C(void *);

typedef struct Rec_func_80067C68 {
    char pad0[0x10];
    u8 m10;
    char pad11[0x23];
    u8 *m34;
} Rec_func_80067C68;

typedef struct Vt_func_80067C68 {
    char pad0[0x44];
    void (*fn44)(void *);
} Vt_func_80067C68;

extern Vt_func_80067C68 *D_80090C50[];
extern u8 D_800CE920;

void func_80067C68(s32 arg0, s32 arg1, u8 arg2, u8 arg3) {
    Rec_func_80067C68 *rec;
    u8 *saved;

    if (func_800629A8() != 0) {
        func_8006885C();
        rec = func_800663E0(arg0, arg1);
        if (rec != NULL) {
            saved = rec->m34;
            rec->m34 = &D_800CE920;
            *rec->m34 = 0x11;
            rec->m34[1] = arg2;
            rec->m34[2] = arg3;
            D_80090C50[rec->m10]->fn44(rec);
            rec->m34 = saved;
        }
        func_8006889C(rec);
    }
}

