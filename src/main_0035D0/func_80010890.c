#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_8000F648(s32, void *);
s32 func_800107A8(void *);
void *func_80023E44(void *);
void *func_800306EC(void);

extern s32 D_800A4294;
extern s32 D_800A42E4;
extern struct { void * value; } D_801731C0;
extern void *D_801731DC;

typedef struct {
    void *m0;
    u16 m4;
    u16 m6;
    void *m8;
} Rec_func_80010890_arg1;

typedef struct {
    char pad0[0x2];
    u16 m2;
    char pad4[0x4];
    u16 m8;
    char padA[0x6];
    u16 m10;
    u16 m12;
    char pad14[0x4];
    void *m18;
    char pad1C[0x54];
    u32 m70;
    char pad74[0x2];
    u16 m76;
} Rec_func_80010890_temp_s1;

typedef struct {
    s32 m0;
    char pad4[0xC];
    s16 m10;
    char pad12[0x2];
    u16 m14;
    char pad16[0xA];
    s32 m20;
    char pad24[0x4];
    void *m28;
} Rec_func_80010890_temp_v0;

typedef struct {
    char pad0[0x14];
    u16 m14;
    char pad16[0x2];
    u16 m18;
} Rec_func_80010890_temp_a0;

typedef struct {
    char pad0[0x90];
    void *m90;
    s32 m94;
} Rec_func_80010890_temp_v0_2;

typedef struct {
    char pad0[0xA];
    u16 mA;
} Rec_func_80010890_temp_a0_2;

void func_80010890(s32 arg0, void *arg1) {
    s32 *var_s0;
    s32 var_s3;
    u16 temp_v1;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_s1;
    void *temp_s5;
    void *temp_v0;

    temp_s5 = D_801731C0.value;
    if ((((Rec_func_80010890_arg1 *) arg1)->m6) >= 2) {
        if (arg0 != 0) {
            return;
        }
    }

    if (arg0 != 0) var_s0 = *(s32 * *)arg0;
    do {
        temp_v1 = (((Rec_func_80010890_arg1 *) arg1)->m4);
        if (temp_v1 != 0) {
            if (temp_v1 == 1) {
                func_8000F648(arg0, arg1);
                goto block_16;
            }
            temp_s1 = (((Rec_func_80010890_arg1 *) arg1)->m8);
            if ((arg0 != 0) && ((u32) arg1 >= (u32) (((Rec_func_80010890_temp_s1 *) temp_s1)->m70))) {
                D_801731C0.value = temp_s5;
                return;
            }
            if ((((Rec_func_80010890_temp_s1 *) temp_s1)->m76) != 0) {
                (((Rec_func_80010890_temp_s1 *) temp_s1)->m10) = (u16) (((Rec_func_80010890_temp_s1 *) temp_s1)->m12);
            } else {
                var_s3 = 0x3C;
                if ((((Rec_func_80010890_temp_s1 *) temp_s1)->m2) == 2) {
                    var_s0 = &D_800A4294;
                    var_s3 = 0x28;
                } else {
                    var_s0 = &D_800A42E4;
                }
                temp_v0 = func_800306EC();
                D_801731DC = temp_v0;
                (((Rec_func_80010890_temp_v0 *) temp_v0)->m28) = var_s0;
                (((Rec_func_80010890_temp_v0 *) temp_v0)->m0) = (s32) *var_s0;
                temp_a0 = (((Rec_func_80010890_arg1 *) arg1)->m0);
                D_801731C0.value = temp_a0;
                (((Rec_func_80010890_temp_v0 *) temp_v0)->m10) = (s16) ((((Rec_func_80010890_temp_a0 *) temp_a0)->m14) + var_s3);
                (((Rec_func_80010890_temp_v0 *) temp_v0)->m14) = (u16) (((Rec_func_80010890_temp_a0 *) temp_a0)->m18);
                (((Rec_func_80010890_temp_v0 *) temp_v0)->m20) = (s32) ((((Rec_func_80010890_temp_s1 *) temp_s1)->m8) + 0x11);
                temp_a0_2 = func_80023E44(temp_a0);
                (((Rec_func_80010890_temp_v0_2 *) temp_a0_2)->m90) = arg1;
                (((Rec_func_80010890_temp_v0_2 *) temp_a0_2)->m94) = arg0;
                temp_a0_2 = (((Rec_func_80010890_temp_s1 *) temp_s1)->m18);
                if ((temp_a0_2 != NULL) && ((((Rec_func_80010890_temp_a0_2 *) temp_a0_2)->mA) == (((Rec_func_80010890_arg1 *) arg1)->m4))) {
                    func_800107A8(temp_a0_2);
                }
            }
            goto block_16;
        }
    } while (0);
block_16:
    D_801731C0.value = temp_s5;
}

