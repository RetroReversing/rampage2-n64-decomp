#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern void *alGlobals;
extern u8 *D_800CE820;

typedef struct {
    u8 b7 : 1;
    u8 b6 : 1;
    u8 b5 : 1;
    u8 rest : 5;
    u8 pad1;
    u8 u2;
    u8 u3;
} S;

typedef struct {
    u32 b80 : 1;
    u32 b40 : 1;
    u32 b20 : 1;
    u32 b10 : 1;
    u32 b08 : 1;
    u32 rest : 3;
    u32 pad : 24;
    u8 pad4[0xD];
    u8 u11;
    u8 pad12[0x3E];
} Obj;

typedef union {
    u32 w;
    struct {
        u32 b80 : 1;
        u32 b40 : 1;
        u32 b20 : 1;
        u32 b10 : 1;
        u32 rest : 28;
    } b;
} UBits;

extern u8 *D_800D0E30;
extern Obj *D_800D0E38;

void alSynStopVoice(void *synth, void *voice);
void alSynFreeVoice(void *synth, void *voice);
void func_8006961C(Obj *arg0);

void func_8006C2E4(S *arg0) {
    static Obj * volatile D_800D1158;
    Obj *obj;
    UBits f;

    alSynStopVoice(alGlobals, &D_800CE820[arg0->u2 * 0x1C]);
    alSynFreeVoice(alGlobals, &D_800CE820[arg0->u2 * 0x1C]);
    obj = &D_800D0E38[arg0->u3];
    D_800D0E30[6]--;
    obj->u11--;
    D_800D1158 = obj;
    if (obj->u11 == 0) {
        f.w = *(u32 *)obj;
        D_800D1158 = obj;
        if (f.b.b10) {
            D_800D1158 = obj;
            if (!f.b.b40) {
                D_800D1158 = obj;
                func_8006961C(obj);
            }
        }
    }
    arg0->b7 = 0;
    arg0->b6 = 0;
    arg0->b5 = 0;
}

