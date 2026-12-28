#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void *func_80023E44();                              /* extern */
void *func_800306EC();                              /* extern */
extern s32 D_800A4104;
extern s32 D_800A415C;
extern struct { void *value; } D_801731C0;
extern struct { void *value; } D_801731DC;

typedef struct {
    char pad0[0x14];
    u16 m14;
    char pad16[0x2];
    u16 m18;
    char pad1A[0x66];
    u16 m80;
    char pad82[0xE];
    void *m90;
} Rec_func_8000C938_temp_s4;
typedef struct {
    s32 m0;
    char pad4[0xC];
    u16 m10;
    char pad12[0x2];
    u16 m14;
    char pad16[0xA];
    s32 m20;
    char pad24[0x4];
    void *m28;
} Rec_func_8000C938_temp_v0;
typedef struct {
    char pad0[0x84];
    void *m84;
} Rec_func_8000C938_temp_s1;
typedef struct {
    char pad0[0x70];
    s16 m70;
    char pad72[0x1E];
    void *m90;
} Rec_func_8000C938_temp_v0_2;

void func_8000C938(void) {
    s32 *data;
    void *temp_s1;
    void *temp_s2;
    void *temp_s4;
    void *temp_v0;

    temp_s4 = D_801731C0.value;
    temp_s1 = *(void **)((s8 *)(((Rec_func_8000C938_temp_s4 *)temp_s4)->m90) + 8);
    temp_s2 = temp_s4;
    temp_v0 = func_800306EC();
    D_801731DC.value = temp_v0;
    data = &D_800A4104;
    ((Rec_func_8000C938_temp_v0 *)temp_v0)->m28 = data;
    ((Rec_func_8000C938_temp_v0 *)temp_v0)->m0 = *data;
    ((Rec_func_8000C938_temp_v0 *)temp_v0)->m10 = ((Rec_func_8000C938_temp_s4 *)temp_s4)->m14;
    ((Rec_func_8000C938_temp_v0 *)temp_v0)->m14 = ((Rec_func_8000C938_temp_s4 *)temp_s4)->m18;
    ((Rec_func_8000C938_temp_v0 *)temp_v0)->m20 = ((Rec_func_8000C938_temp_s4 *)temp_s4)->m80 - 1;
    temp_s4 = func_80023E44();
    ((Rec_func_8000C938_temp_s1 *)temp_s1)->m84 = temp_s4;
    ((Rec_func_8000C938_temp_v0_2 *)temp_s4)->m90 = temp_s1;
    ((Rec_func_8000C938_temp_v0_2 *)temp_s4)->m70 = 0x749;
    data = &D_800A415C;
    ((Rec_func_8000C938_temp_v0 *)temp_v0)->m28 = data;
    ((Rec_func_8000C938_temp_v0 *)temp_v0)->m0 = *data;
    ((Rec_func_8000C938_temp_v0 *)temp_v0)->m20 += 5;
    func_80023E44();
    ((Rec_func_8000C938_temp_v0_2 *)temp_s4)->m70 = 0x749;
    D_801731C0.value = temp_s2;
}

