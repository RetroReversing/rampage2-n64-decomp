/* its saved C fitted to the target by autopilot */
/* Partial candidate from function #1288490192083 in project #300; rechecked locally. */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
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

s16 func_800688DC(void *);                          /* extern */
s32 func_800688E4(s16, s16, s16, void *);           /* extern */

typedef struct {
    u8 m0;
    char pad1[0x2];
    u8 m3;
    s16 m4;
    s16 m6;
    char pad8[0x4];
    u8 mC;
    u8 mD;
    u8 mE;
    u8 mF;
    s8 m10;
    s8 m11;
    char pad12[0x2];
    s16 m14;
    u16 m16;
    s16 m18;
    char pad1A[0x2];
    s32 m1C;
    s32 m20;
    s32 m24;
    s32 m28;
    s32 m2C;
    char pad30[0xC];
    s32 m3C;
    s32 m40;
    char pad44[0x4];
    s32 m48;
} Rec_func_8008A40C_arg0;
typedef struct {
    s32 m0;
    u8 m4;
    u8 m5;
    s16 m6;
    s16 m8;
    u8 mA;
    u8 mB;
    u16 mC;
    char padE[0x2];
    s32 m10;
} Rec_func_8008A40C_arg2;

void func_8006352C(void *arg0, void **arg1, void *arg2) {
    s32 sp24;
    s32 temp_v0;
    s32 var_v1;
    u8 temp_t1;
    u8 temp_t3;
    u8 temp_t6;
    u8 temp_t9;

    temp_t9 = (((Rec_func_8008A40C_arg0 *) arg0)->m0) | 0x80;
    temp_t1 = temp_t9 & 0xF7;
    (((Rec_func_8008A40C_arg0 *) arg0)->m0) = temp_t9;
    temp_t3 = temp_t1 & 0xFB;
    (((Rec_func_8008A40C_arg0 *) arg0)->m0) = temp_t1;
    temp_t6 = temp_t3 & 0xFD;
    (((Rec_func_8008A40C_arg0 *) arg0)->m0) = temp_t3;
    (((Rec_func_8008A40C_arg0 *) arg0)->m0) = temp_t6;
    (((Rec_func_8008A40C_arg0 *) arg0)->m0) = (u8) (temp_t6 | 5);
    (((Rec_func_8008A40C_arg0 *) arg0)->m10) = 1;
    (((Rec_func_8008A40C_arg0 *) arg0)->m11) = 0;
    (((Rec_func_8008A40C_arg0 *) arg0)->m3) = (u8) M2C_FIELD(*arg1, u8 *, 0);
    (((Rec_func_8008A40C_arg0 *) arg0)->m20) = 0;
    (((Rec_func_8008A40C_arg0 *) arg0)->m24) = 0;
    (((Rec_func_8008A40C_arg0 *) arg0)->m28) = 0;
    (((Rec_func_8008A40C_arg0 *) arg0)->m40) = (s32) (((Rec_func_8008A40C_arg0 *) arg0)->m3C);
    (((Rec_func_8008A40C_arg0 *) arg0)->m14) = (s16) M2C_FIELD(*arg1, s16 *, 0xA);
    (((Rec_func_8008A40C_arg0 *) arg0)->m18) = (s16) M2C_FIELD(*arg1, s16 *, 0xE);
    (((Rec_func_8008A40C_arg0 *) arg0)->m48) = (s32) M2C_FIELD(*arg1, s32 *, 0x10);
    (((Rec_func_8008A40C_arg0 *) arg0)->mF) = (u8) M2C_FIELD(*arg1, u8 *, 9);
    if ((arg2 == NULL) || (temp_v0 = (((Rec_func_8008A40C_arg2 *) arg2)->m0), var_v1 = temp_v0, (temp_v0 == 0))) {
        var_v1 = 0;
    }
    if (var_v1 & 1) {
        (((Rec_func_8008A40C_arg0 *) arg0)->mD) = (u8) (((Rec_func_8008A40C_arg2 *) arg2)->m4);
    }
 else {

    }
    if (var_v1 & 4) {

    }
 else {

    }
    if (var_v1 & 2) {
        (((Rec_func_8008A40C_arg0 *) arg0)->m4) = (s16) (((Rec_func_8008A40C_arg2 *) arg2)->m6);
    }
 else {

    }
    if (var_v1 & 4) {
        (((Rec_func_8008A40C_arg0 *) arg0)->m6) = (s16) (((Rec_func_8008A40C_arg2 *) arg2)->m8);
    }
 else {
        (((Rec_func_8008A40C_arg0 *) arg0)->m6) = (s16) M2C_FIELD(*arg1, s16 *, 4);
    }
    if (var_v1 & 0x10) {
        if ((((Rec_func_8008A40C_arg0 *) arg0)->mF) & (1 << (((Rec_func_8008A40C_arg2 *) arg2)->mA))) {
            (((Rec_func_8008A40C_arg0 *) arg0)->m0) = (u8) ((((Rec_func_8008A40C_arg0 *) arg0)->m0) | 0x40);
        }
 else {
            (((Rec_func_8008A40C_arg0 *) arg0)->m0) = (u8) ((((Rec_func_8008A40C_arg0 *) arg0)->m0) & 0xFFBF);
        }
    }
 else {
        (((Rec_func_8008A40C_arg0 *) arg0)->m0) = (u8) ((((Rec_func_8008A40C_arg0 *) arg0)->m0) & 0xFFBF);
    }
    if (var_v1 & 0x20) {
        (((Rec_func_8008A40C_arg0 *) arg0)->m16) = (u16) (((Rec_func_8008A40C_arg2 *) arg2)->mC);
    }
 else {
        (((Rec_func_8008A40C_arg0 *) arg0)->m16) = (u16) M2C_FIELD(*arg1, s16 *, 0xC);
    }
    sp24 = var_v1;
    (((Rec_func_8008A40C_arg0 *) arg0)->m1C) = func_800688E4(func_800688DC(arg0), (((Rec_func_8008A40C_arg0 *) arg0)->m14), (s16) (((Rec_func_8008A40C_arg0 *) arg0)->m16), arg0);
    if (var_v1 & 0x40) {
        (((Rec_func_8008A40C_arg0 *) arg0)->m2C) = (s32) ((((Rec_func_8008A40C_arg0 *) arg0)->m28) + (((Rec_func_8008A40C_arg2 *) arg2)->m10));
        (((Rec_func_8008A40C_arg0 *) arg0)->m0) = (u8) ((((Rec_func_8008A40C_arg0 *) arg0)->m0) | 8);
    }
 else {
        (((Rec_func_8008A40C_arg0 *) arg0)->m0) = (u8) ((((Rec_func_8008A40C_arg0 *) arg0)->m0) & 0xFFF7);
    }
    if (var_v1 & 0x80) {
        (((Rec_func_8008A40C_arg0 *) arg0)->m0) = (u8) ((((Rec_func_8008A40C_arg0 *) arg0)->m0) | 4);
    }
 else {
        (((Rec_func_8008A40C_arg0 *) arg0)->m0) = (u8) ((((Rec_func_8008A40C_arg0 *) arg0)->m0) & 0xFFFB);
    }
    if (var_v1 & 0x100) {
        (((Rec_func_8008A40C_arg0 *) arg0)->mC) = (u8) (((Rec_func_8008A40C_arg2 *) arg2)->mB);
        return;
    }
    (((Rec_func_8008A40C_arg0 *) arg0)->mC) = (u8) M2C_FIELD(*arg1, u8 *, 1);
}
