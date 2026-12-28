#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void osCreateMesgQueue(void *, s32, s32); /* matched callee */
void osStartThread(void *); /* matched callee */
void osViSetEvent(s32, s32, s16); /* matched callee */
void func_8005C010(void); /* extern */
M2C_UNK osCreateThread(M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK *, s32); /* extern */
M2C_UNK osSetEventMesg(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
void osSetTimer(M2C_UNK *, s64, s64, M2C_UNK *, s32); /* extern */
extern s32 D_80000300;
extern M2C_UNK D_800C4F98;
extern M2C_UNK data_800C6150;
extern M2C_UNK D_800C6150;
extern M2C_UNK D_800C6700;
typedef struct {
    s32 unk0;
    s32 unk4;
} Rec_D_80120528;
typedef struct {
    s32 unk0;
    u8 pad4[4];
    s32 unk8;
} Rec_D_8016A510;
extern Rec_D_80120528 D_80120528[];
extern Rec_D_8016A510 D_8016A510[];
extern u8 D_800DE3A0[][49728];
extern u8 D_803A2400[][192000];
extern s32 D_8011FFCC;
extern s32 D_80120094;
extern s32 D_80120134;
extern M2C_UNK D_8012054C;
extern M2C_UNK D_80152568;
extern M2C_UNK D_80154060;
extern s32 D_80155578;
extern M2C_UNK D_80158B28;
extern M2C_UNK D_801696F8;
extern M2C_UNK D_80169728;
extern s32 D_8016A9C8;
extern M2C_UNK D_8016AB6C;
extern s32 D_8016AB70;
extern s32 D_80173EE4;
extern M2C_UNK func_8005CA34;
extern M2C_UNK runGfxMessageLoop;

void func_8005C5F0(void) {
    s32 var_a0;

    for (var_a0 = 0; var_a0 < 2; var_a0++) {
        D_8016A510[var_a0].unk0 = (s32 *) &D_800DE3A0[var_a0];
        D_8016A510[var_a0].unk8 = 1;
    }
    for (var_a0 = 0; var_a0 < 2; var_a0++) {
        D_80120528[var_a0].unk0 = (s32 *) &D_803A2400[var_a0];
        D_80120528[var_a0].unk4 = 1;
    }
    D_80155578 = -1;
    D_80120094 = -1;
    D_8011FFCC = -1;
    D_8016AB70 = -1;
    D_80120134 = -1;
    D_8016A9C8 = -1;
    D_80173EE4 = -1;
    func_8005C010();
    osCreateMesgQueue(&D_801696F8, (s32) &D_80154060, 0x20);
    osSetEventMesg(0xE, &D_801696F8, 5);
    osSetEventMesg(4, &D_801696F8, 1);
    osSetEventMesg(9, &D_801696F8, 2);
    osViSetEvent((s32) &D_801696F8, 3, 1);
    osCreateThread(&D_800C4F98, 3, &runGfxMessageLoop, 0, &data_800C6150, 0x5A);
    osStartThread(&D_800C4F98);
    if (D_80000300 == 0) {
        osCreateMesgQueue(&D_80152568, (s32) &D_8012054C, 2);
        osSetTimer(&D_80169728, 0, 0xBEBA2, &D_80152568, 0);
        osCreateThread(&D_800C6150, 5, &func_8005CA34, 0, &D_800C6700, 0x55);
        osStartThread(&D_800C6150);
    }
    osCreateMesgQueue(&D_80158B28, (s32) &D_8016AB6C, 1);
}

