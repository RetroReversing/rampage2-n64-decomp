#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_80036CD0(s32);
void *func_800373F8(void **, void *);
void func_80037144(void *);
extern s32 D_800D46A8;
extern void *volatile D_801731C0;

typedef struct {
    char pad0[0x8];
    s16 m8;
    s16 mA;
    char padC[0x4];
    void *m10;
    char pad14[0x4];
    u16 m18;
    char pad1A[0x2];
    void *m1C;
    char pad20[0x8];
    void *m28;
} Rec_arg0;
typedef struct {
    void *m0;
    u16 m4;
    u16 m6;
    void *m8;
} Rec_temp_v0;
typedef struct {
    char pad0[0x4];
    u16 m4;
    char pad6[0x2];
    void *m8;
} Rec_sp10;
typedef struct {
    char pad0[0x14];
    u16 m14;
    char pad16[0x2];
    u16 m18;
    char pad1A[0x1A];
    void *m34;
} Rec_a1;
typedef struct {
    char pad0[0x8];
    u16 m8;
} Rec_v0_2;
typedef struct {
    char pad0[0x14];
    u16 m14;
    u16 m16;
    u16 m18;
    u16 m1A;
    u16 m1C;
    u16 m1E;
} Rec_a2;

void func_80036F80(void *arg0) {
    u16 __repair_narrow_0;
    void *sp10;
    u16 temp_v1;
    u16 temp_v1_2;
    void *temp_a1;
    void *temp_a2;
    void *temp_v0;

    temp_v1 = ((Rec_arg0 *) arg0)->m18;
    if ((temp_v1 - 1) > 0) {
        __repair_narrow_0 = (u16) (temp_v1 - 1);
        ((Rec_arg0 *) arg0)->m18 = __repair_narrow_0;
        *(s32 *)((u8 *) D_801731C0 + 0x14) = D_800D46A8 + 0xFE440000;
        *(s32 *)((u8 *) D_801731C0 + 0x18) = 0x02000000;
        return;
    }
    temp_v0 = func_800373F8(&sp10, arg0);
    if (temp_v0 == NULL) {
        ((Rec_arg0 *) arg0)->m18 = 0xF0U;
        return;
    }
    ((Rec_arg0 *) arg0)->mA = 1;
    ((Rec_arg0 *) arg0)->m8 = 2;
    if (((u16) ((Rec_temp_v0 *) temp_v0)->m6 >= 2U) || (((Rec_temp_v0 *) temp_v0)->m4 == 0)) {
        func_80036CD0((s32) arg0);
        return;
    }
    ((Rec_arg0 *) arg0)->m28 = temp_v0;
    ((Rec_arg0 *) arg0)->m10 = sp10;
    ((Rec_sp10 *) sp10)->m8 = arg0;
    ((Rec_arg0 *) arg0)->m1C = (((Rec_temp_v0 *) temp_v0)->m8);
    temp_a1 = ((Rec_temp_v0 *) temp_v0)->m0;
    temp_a2 = ((Rec_a1 *) temp_a1)->m34;
    *(s16 *)((u8 *) D_801731C0 + 0x80) = (s16) (((Rec_v0_2 *) ((Rec_arg0 *) arg0)->m1C)->m8 + 0x10);
    temp_v1_2 = ((Rec_sp10 *) sp10)->m4;
    if (temp_v1_2 == 2) {
        ((struct { char pad[0x22]; u16 v; } *)D_801731C0)->v |= 0x10;
        *(s16 *)((u8 *) D_801731C0 + 0x14) = (s16) (((Rec_a1 *) temp_a1)->m14 + ((Rec_a2 *) temp_a2)->m1C + 0xE);
        *(s16 *)((u8 *) D_801731C0 + 0x18) = (s16) (((Rec_a1 *) temp_a1)->m18 + ((Rec_a2 *) temp_a2)->m1E);
    } else if (temp_v1_2 != 1) {
        *(s16 *)((u8 *) D_801731C0 + 0x14) = (s16) (((Rec_a1 *) temp_a1)->m14 + ((Rec_a2 *) temp_a2)->m18);
        *(s16 *)((u8 *) D_801731C0 + 0x18) = (s16) (((Rec_a1 *) temp_a1)->m18 + ((Rec_a2 *) temp_a2)->m1A);
    } else {
        ((struct { char pad[0x22]; u16 v; } *)D_801731C0)->v &= 0xFFEF;
        *(s16 *)((u8 *) D_801731C0 + 0x14) = (s16) (((Rec_a1 *) temp_a1)->m14 + ((Rec_a2 *) temp_a2)->m14);
        *(s16 *)((u8 *) D_801731C0 + 0x18) = (s16) (((Rec_a1 *) temp_a1)->m18 + ((Rec_a2 *) temp_a2)->m16);
    }
    func_80037144(arg0);
}

