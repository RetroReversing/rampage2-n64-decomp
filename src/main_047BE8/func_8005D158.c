#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* fitted from the matched look-alike func_8004FFA4 in OFFROAD (94% similar) by autopilot */
void alHeapInit(void *, void *, s32);
void func_80068790(s32);
s32 alHeapDBAlloc(s32, s32, void *, s32, s32);
void func_8005E06C();
void func_8006190C(f32 *);
s32 func_80062974();
s32 func_80062C70(void *);
void func_80062F3C(void *, s32, s32);
void func_8005D0E8();
void func_800687C8(s32);
void func_8005328C(s32);
s32 func_8006D120(s32, void *);
void func_8006D1E4(s32, void *, s32, s32, s32);
extern s32 D_80000300;
extern s32 D_80120560;
extern s32 D_80173ED0;
extern s32 D_0076D2D0;
extern s32 D_00779E70;
extern s32 D_0077C3B0;
extern s32 func_8005D0A0;

typedef struct {
    f32 f;
    s32 a;
    s32 b;
    void *c;
    void *d;
    s32 e;
    s32 g;
    s32 pad[16];
} InitBlock;

extern char func_8005D0A8[];
extern int D_800DE2C8;
void func_8005D158(void) {
    InitBlock sp;
 s32 temp_s0;
 s32 temp_v0;
 s32 temp_v0_2;
 alHeapInit(&D_80173ED0, &D_80120560, 0x32000);
D_800DE2C8 = func_8005DFF0(0x186A0);
 func_80068790((s32)&func_8005D0A0);
 if (D_80000300 == 0) {
 sp.f = 50.0f;
 }
 else {
 sp.f = 60.0f;
 }
 sp.a = 0x5622;
 sp.b = 0x1000;
 sp.c = &D_80173ED0;
 sp.d = &D_0077C3B0;
 sp.e = 0;
 sp.g = 0;
 func_8006190C((f32 *)&sp);
 func_800687C8(&func_8005D0A8);

 temp_v0 = func_80062C70(&D_0076D2D0);
 func_80062F3C(&D_0076D2D0, alHeapDBAlloc(0, 0, &D_80173ED0, 1, temp_v0), temp_v0);
 temp_v0_2 = func_8006D120(func_80062974(), &D_00779E70);
 temp_s0 = alHeapDBAlloc(0, 0, &D_80173ED0, 1, temp_v0_2);
 func_8006D1E4(func_80062974(), &D_00779E70, 0, temp_s0, temp_v0_2);
 func_8005D0E8();
 func_8005E06C(D_800DE2C8);
}

