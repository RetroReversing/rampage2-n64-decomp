#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

typedef struct {
    void *unk00;
    s32 unk04;
    s32 unk08;
    s32 unk0C;
    s32 unk10;
    u16 unk14;
    u16 unk16;
    u16 unk18;
    u8 pad1A[0x88 - 0x1A];
    s32 unk88;
} UnkObj;

extern struct { UnkObj * value; } D_801731C0;
extern struct { void * value; } D_801731DC;
extern M2C_UNK D_8009D5B0;
extern u16 D_801698E6;
void *func_800306EC(void);
UnkObj *func_80023E44(s32);

s32 func_800132E8(s16 arg0, void *arg1) {
    s32 temp_a0;
    void *temp_v0;
    UnkObj *temp_s3;
    UnkObj *temp_v0_2;

    temp_s3 = D_801731C0.value;
    temp_v0 = func_800306EC();
    D_801731DC.value = temp_v0;
    M2C_FIELD(temp_v0, s16 *, 0x10) = (s16) (D_801731C0.value->unk14 + 4);
    temp_a0 = D_801731C0.value->unk18 - 0x30;
    M2C_FIELD(temp_v0, s16 *, 0x14) = temp_a0;
    M2C_FIELD(temp_v0, s32 *, 0x20) = 0x1005;
    M2C_FIELD(temp_v0, s32 *, 0xC) = 0x736;
    M2C_FIELD(temp_v0, M2C_UNK **, 0x28) = &D_8009D5B0;
    temp_v0_2 = func_80023E44(temp_a0);
    D_801731C0.value = temp_v0_2;
    if (temp_v0_2 == NULL) {
        D_801731C0.value = temp_s3;
        return 1;
    }
    M2C_FIELD(arg1, UnkObj **, 0) = temp_v0_2;
    M2C_FIELD(arg1, s16 *, 8) = arg0;
    M2C_FIELD(arg1, s16 *, 0xA) = 1;
    D_801731C0.value->unk10 = 0xFFFD8000;
    D_801731C0.value->unk0C = 0;
    D_801731C0.value->unk88 = -0x2000;
    D_801698E6 = (D_801698E6 + 1) & 3;
    D_801731C0.value->unk08 = D_801698E6;
    D_801731C0.value = temp_s3;
    return 0;
}

