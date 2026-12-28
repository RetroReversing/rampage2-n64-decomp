/* its saved C fitted to the target by autopilot */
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

s32 func_800012DC(void); /* matched callee */
void func_8004C760(void); /* matched callee */
void func_8004C79C(s32); /* matched callee */
void *func_80001564(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
void *func_8000610C(M2C_UNK *);                     /* extern */
s32 func_8001F310(s32);                             /* extern */
s32 func_80023E44();                     /* extern */
void *func_800306EC();                              /* extern */
M2C_UNK func_8005EC18(M2C_UNK, M2C_UNK);            /* extern */
extern M2C_UNK D_80081A1C;
extern M2C_UNK D_80081C10;
extern M2C_UNK D_80081E64;
extern M2C_UNK D_80081F64;
extern M2C_UNK D_80082064;
extern M2C_UNK D_80082164;
extern M2C_UNK D_80082264;
extern M2C_UNK D_80082364;
extern M2C_UNK D_80082464;
extern M2C_UNK D_80082564;
extern M2C_UNK D_80082574;
extern M2C_UNK D_80082848;
extern M2C_UNK D_80082864;
extern M2C_UNK D_80082880;
extern u16 D_8008D140;
extern s32 D_800D46A8;
extern u16 D_800D4E10;
extern s16 D_800DE29A;
extern s16 D_800DE2C4;
extern s32 D_800DE2D0;
extern s32 D_801203A0;
extern M2C_UNK D_80153F94;
extern s32 D_80158C88;
extern s32 D_80159230;
extern void *D_80169790;
extern void *D_80169794;
extern void *D_80169798;
extern s32 D_801697A0;
extern s32 D_801697A4;
extern s32 D_801697A8;
extern s32 D_8016A608;
extern s32 D_8016A63C;
extern void *D_801731C0;
extern M2C_UNK D_801731DC;

typedef struct { unsigned char pad_0[20]; unsigned short field_14; unsigned char pad_16[2]; unsigned short field_18; unsigned char pad_1A[82]; unsigned short field_6C; } __repair_record_temp_v0_3;
extern M2C_UNK D_8008256C;
void func_80007EC0(void) {
    M2C_UNK *var_s1;
    s16 temp_a0;
    s16 temp_v0_4;
    s16 temp_v1;
    s16 temp_v1_2;
    s16 temp_v1_3;
    s16 var_s2_2;
    s16 var_s3_2;
    s16 var_s6;
    s32 temp_a0_2;
    s32 temp_s2;
    s32 temp_v0_10;
    s32 temp_v0_12;
    s32 temp_v0_2;
    s32 temp_v1_4;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s0_4;
    s32 var_s3_3;
    s32 var_s4;
    s32 var_v0;
    u16 *var_s2;
    u16 *var_s3;
    u16 temp_s1;
    u16 temp_s4;
    u16 temp_s4_2;
    u16 temp_s5;
    u16 temp_s5_2;
    void *temp_s6;
    
    void *temp_v0_11;
    void *temp_v0_3;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v0_7;
    void *temp_v0_8;
    void *temp_v0_9;

    var_s1 = &D_80082164;
    if (D_800DE29A >= 0x19) {
        if (D_800DE29A < 0x32) {
            var_s1 = &D_80082264;
        }
 else if (D_800DE29A < 0x4B) {
            var_s1 = &D_80082364;
        }
 else if (D_800DE29A < 0x64) {
            var_s1 = &D_80082464;
        }
 else if (D_800DE29A < 0x71) {
            var_s1 = &D_80082064;
        }
 else if (D_800DE29A < 0x73) {
            var_s1 = &D_80081F64;
        }
 else if (D_800DE29A < 0x7D) {
            var_s1 = &D_80081E64;
        }
    }
    var_s0 = 0;
    D_8008D140 += 1;
    D_800DE2D0 = *(&D_80081A1C + (D_800DE29A * 4));
    temp_s6 = &D_80081C10 + 2;
    do {
        do {
 temp_s6 = func_8000610C(var_s1);
        var_s0 += 1;
        M2C_FIELD(temp_s6, u16 *, 0x6C) = (u16) (M2C_FIELD(temp_s6, u16 *, 0x6C) & 0xFFDF);
 } while (0);
        var_s1 += 4;
    } while (var_s0 < 0x10);
    if (D_800D4E10 & 1) {
        var_s6 = D_800DE29A;
    }
 else {
        var_s6 = D_800DE29A - 1;
    }
    temp_v1 = D_800DE29A / 25;
    var_s0_2 = temp_v1 * 0x19;
    temp_a0_2 = temp_v1 * 0x64;
    if (var_s0_2 != (s16) (u16) D_800DE29A) {
        var_s3 = (void *)(temp_a0_2);
 var_s3 = (void *)((char *)var_s3 + (s32)((&D_8008256C + 2)));
        var_s2 = temp_a0_2 + &D_80081C10;
        do {
            temp_s4 = *var_s2;
            temp_s5 = *var_s3;
            temp_v0_3 = func_8000610C(&D_80082574);
            var_s2 += 2;
            var_s3 += 2;
            var_s0_2 += 1;
            ((__repair_record_temp_v0_3*)temp_v0_3)->field_14 = temp_s4;
            ((__repair_record_temp_v0_3*)temp_v0_3)->field_18 = temp_s5;
            ((__repair_record_temp_v0_3*)temp_v0_3)->field_6C = (u16) (((__repair_record_temp_v0_3*)temp_v0_3)->field_6C & 0xFFDF);
        } while (var_s0_2 < D_800DE29A);
        var_v0 = var_s6 * 4;
    }
 else {
        D_800D4E10 |= 1;

    }
    temp_s4_2 = *(&D_80081C10 + var_v0);
    {
 void *__fence_temp_s6;
 do {
 __fence_temp_s6 = temp_s6;
 } while (0);
 temp_s5_2 = *(u16 *)(var_v0 + __fence_temp_s6);
 }
    temp_v1_2 = temp_s4_2 - 0xC8;
    temp_v1_3 = temp_v1_2 & ((s32) ~temp_v1_2 >> 0x1F);
    var_s3_2 = temp_v1_3;
    temp_a0 = temp_s5_2 - 0x80;
    if (temp_v1_3 >= 0x191) {
        var_s3_2 = 0x190;
    }
    temp_v0_4 = temp_a0 & ((s32) ~temp_a0 >> 0x1F);
    var_s2_2 = temp_v0_4;
    if (temp_v0_4 >= 0x101) {
        var_s2_2 = 0x100;
    }
    D_800D46A8 = var_s3_2 << 0x10;
    D_801203A0 = var_s2_2 << 0x10;
    if (D_800D4E10 & 1) {
        temp_v0_5 = func_8000610C(&D_80082564);
        D_80169790 = temp_v0_5;
        M2C_FIELD(temp_v0_5, s32 *, 0x40) = (s32) (s16) temp_s4_2;
        M2C_FIELD(temp_v0_5, u16 *, 0x14) = temp_s4_2;
        M2C_FIELD(temp_v0_5, u16 *, 0x18) = temp_s5_2;
        M2C_FIELD(temp_v0_5, s32 *, 0x44) = (s32) (s16) temp_s5_2;
        M2C_FIELD(temp_v0_5, u16 *, 0x6C) = (u16) (M2C_FIELD(temp_v0_5, u16 *, 0x6C) & 0xFFDF);
    }
 else {
        func_8004C760();
        func_8004C79C(0x7D);
        temp_v0_6 = func_8000610C(&D_80082574);
        D_80169790 = temp_v0_6;
        M2C_FIELD(temp_v0_6, u16 *, 0x14) = temp_s4_2;
        M2C_FIELD(temp_v0_6, u16 *, 0x18) = temp_s5_2;
        M2C_FIELD(temp_v0_6, u16 *, 0x6C) = (u16) (M2C_FIELD(temp_v0_6, u16 *, 0x6C) & 0xFFDF);
        temp_v0_7 = func_80001564(0, 0, 0, 0, 0xFF0000);
        D_80169794 = temp_v0_7;
        M2C_FIELD(temp_v0_7, s16 *, 0x80) = 0xF;
        M2C_FIELD(temp_v0_7, u16 *, 0x6C) = (u16) (M2C_FIELD(temp_v0_7, u16 *, 0x6C) | 0x1000);
        temp_v0_8 = func_8000610C(&D_80082574 - 0x10);
        D_80169798 = temp_v0_8;
        temp_v1_4 = D_800DE29A * 4;
        M2C_FIELD(temp_v0_8, u16 *, 0x6C) = (u16) *(u16 *)(temp_v1_4 + &D_80081C10);
        M2C_FIELD(temp_v0_8, u16 *, 0x14) = (u16) (M2C_FIELD(temp_v0_8, u16 *, 0x6C) & 0xFFDF);
        M2C_FIELD(temp_v0_8, u16 *, 0x18) = (u16) *(s32 *)(temp_v1_4 + temp_s6);
        temp_v0_9 = func_800306EC();
        M2C_FIELD(&D_801731DC, M2C_UNK **, 0) = temp_v0_9;
        M2C_FIELD(temp_v0_9, s32 *, 0) = 0x0B003E86;
        M2C_FIELD(temp_v0_9, s32 *, 0x10) = 0xC80000;
        M2C_FIELD(temp_v0_9, s32 *, 0x14) = 0x01180000;
        M2C_FIELD(temp_v0_9, s32 *, 0x20) = 0x14;
        M2C_FIELD(temp_v0_9, u16 *, 6) = (u16) (M2C_FIELD(temp_v0_9, u16 *, 6) | 0x20);
        D_80159230 = func_80023E44();
        D_8016A608 = 0xA;
        D_80158C88 = 0;
        D_8016A63C = 2;
    }
    if (!(D_800D4E10 & 1)) {
        func_8005EC18(6, 0x1E);
        var_s3_3 = 0xF0;
        var_s4 = 0;
        D_801697A0 = 0;
        D_801697A4 = 0;
        D_801697A8 = 0;
        var_s0_3 = 230;
        do {
            if ((&D_80153F94)[func_8001F310(var_s0_3) * 135] != 0) {
                var_s3_3 -= 0x28;
            }
            temp_v0_10 = var_s0_3 < 3;
            var_s0_3 += 1;
        } while (temp_v0_10 != 0);
        var_s0_4 = 0;
        do {
            temp_s1 = *(&D_80153F94 + (func_8001F310(var_s0_4 + 1) * 0x21C));
            if (temp_s1 != 0) {
void *__repair_cached_pointer = D_801731C0;

                temp_s2 = temp_s1 * 4;
                temp_v0_11 = func_800306EC();
                M2C_FIELD(&D_801731DC, M2C_UNK **, 0) = temp_v0_11;
                temp_a0_2 = *(s32 *)(temp_s2 + &D_80082848);
                M2C_FIELD(temp_v0_11, s32 *, 0x10) = (s32) (var_s3_3 << 0x10);
                M2C_FIELD(temp_v0_11, s32 *, 0x14) = (s32) (0xE6 << 0x10);
                M2C_FIELD(temp_v0_11, s32 *, 0x20) = 0x384;
                M2C_FIELD(temp_v0_11, s32 *, 0) = temp_a0_2;
                M2C_FIELD(temp_v0_11, u16 *, 6) = (u16) (M2C_FIELD(temp_v0_11, u16 *, 6) | 0x20);
                temp_v0_12 = func_80023E44(temp_a0_2, temp_v0_11);
                M2C_FIELD(&D_801731DC, s32 *, -0x1C) = temp_v0_12;
                (&D_80082880)[var_s4] = temp_v0_12;
                M2C_FIELD(__repair_cached_pointer, s32 *, 0x48) = (s32) *(&D_80082864 + temp_s2);
                M2C_FIELD(D_801731C0, s32 *, 0x48) = (s32) (M2C_FIELD(D_801731C0, s32 *, 0x48) + ((func_800012DC() & 0xF) * 8));
*(s8 *) ((u8 *) temp_v0_8 + 0x4d) = 0;
                M2C_FIELD(D_801731C0, s8 *, 0x4D) = 0;
                if (temp_s1 == 7) {
                    if (D_800DE2C4 == 0x688) {
                        M2C_FIELD(D_801731C0, s16 *, 0x74) = (s16) M2C_FIELD(&D_80082880, s32 *, 0x1C);
                    }
 else if (D_800DE2C4 == 0x68B) {
                        M2C_FIELD(D_801731C0, s16 *, 0x74) = 0x6A5;
                    }
 else {
                        M2C_FIELD(D_801731C0, s16 *, 0x74) = 0x6A4;
                    }
                }
 else {
                    M2C_FIELD(D_801731C0, s16 *, 0x74) = (s16) *(s32 *)(temp_s2 + &D_80082880);
                }
                var_s3_3 += 0x50;
                var_s4 += 1;
                M2C_FIELD(D_801731C0, u16 *, 0x22) = (u16) (M2C_FIELD(D_801731C0, u16 *, 0x22) | 0x400);
            }
            var_s0_4 += 1;
        } while (var_s0_4 < 3);
    }
}
