#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void *func_80023E44();
void *func_800306EC(void);

extern void *D_801731DC;
extern s32 D_8018CF84;
extern s32 D_8018EFCC[];

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

typedef struct {
    void *m0;
    u8 pad4[0x18];
    void *m1C;
} OffsetRecord0;
extern OffsetRecord0 D_801731C0;
void DebugPrintf(const char *, ...);
void func_80023908(void *arg0, s16 arg1) {
    void *sp14;
    int arg1_flag;
    s16 __repair_narrow_0;
    s32 temp_s1;
    s32 var_s3;
    void *temp_v0;

    sp14 = D_801731C0.m0;
    if (M2C_FIELD(arg0, s32 *, 0xBC) == 0 && (D_8018CF84 == 0 || (D_8018CF84 & 0x7000))) {
        temp_s1 = D_8018EFCC[M2C_FIELD(arg0, u16 *, 0)];
        var_s3 = 0;
        D_801731C0.m1C = func_800306EC();
        temp_v0 = D_801731C0.m1C;
        if (var_s3 < arg1) {
            s32 ofs = (temp_s1 - 2) * 0x78;
            do {
                arg1_flag = var_s3 * 0xF + 0x9B;
                M2C_FIELD(temp_v0, s16 *, 0x14) = 0x3F;
                __repair_narrow_0 = (s16) (ofs + arg1_flag);
                M2C_FIELD(temp_v0, s16 *, 0x10) = __repair_narrow_0;
                M2C_FIELD(temp_v0, s32 *, 0) = 0x4F0035B6;
                M2C_FIELD(temp_v0, s32 *, 0x20) = 0x500;
                M2C_FIELD(temp_v0, u16 *, 6) = (u16) (M2C_FIELD(temp_v0, u16 *, 6) | 0x20);
                D_801731C0.m0 = func_80023E44();
                M2C_FIELD(D_801731C0.m0, s16 *, 0x70) = (s16) (M2C_FIELD(arg0, u16 *, 0) + 0x790);
                *(void **) ((s8 *) arg0 + (0xBC + var_s3 * 4)) = D_801731C0.m0;
                var_s3 += 1;
            } while (var_s3 < arg1);
        }
        D_801731C0.m0 = sp14;
    }
}

