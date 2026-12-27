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

void func_8004C86C(s32, s32); /* matched callee */
void func_80050B08(void); /* matched callee */
void func_8005146C(void *); /* matched callee */
extern u16 D_800813F0;
extern u16 D_8008D140;
extern s16 D_8008D142;
extern M2C_UNK D_8008D148;
extern M2C_UNK D_8008D208;
extern s32 D_800D46B0;
extern s16 D_800DE29A;
extern u32 D_800DE2D0;
extern s32 D_800DE30C;
extern void *D_80120110;
extern u8 D_80169714;
extern s16 D_8016A5C8;
extern s32 D_8018CF84;
extern void *D_8018EFC8;

typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
    s32 m18;
    s32 m1C;
    s32 m20;
    s32 m24;
    s32 m28;
    s32 m2C;
} Rec_func_80050E3C_temp_t4;
typedef struct {
    char pad0[0xBC0C];
    u8 mBC0C;
    u8 mBC0D;
    u8 mBC0E;
    s8 mBC0F;
    char padBC10[0xC];
    u8 mBC1C;
    u8 mBC1D;
    u8 mBC1E;
    s8 mBC1F;
    char padBC20[0xC];
    u8 mBC2C;
    u8 mBC2D;
    u8 mBC2E;
    s8 mBC2F;
    char padBC30[0xC];
    u8 mBC3C;
    u8 mBC3D;
    u8 mBC3E;
    s8 mBC3F;
    char padBC40[0xC];
    u8 mBC4C;
    u8 mBC4D;
    u8 mBC4E;
    s8 mBC4F;
    char padBC50[0xC];
    u8 mBC5C;
    u8 mBC5D;
    u8 mBC5E;
    s8 mBC5F;
} Rec_func_80050E3C_D_8018EFC8;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
    s32 m18;
    s32 m1C;
    s32 m20;
    s32 m24;
    s32 m28;
    s32 m2C;
} Rec_func_80050E3C_temp_t2;

static inline void func_80050E3C_step(s32 temp_v1, void *temp_t2_in, void *temp_t4)
{
  void *temp_t2 = temp_t2_in;
  s32 temp_a1;
  s32 temp_v1_2;
  s32 temp_v1_3;
  s32 temp_v1_4;
  s32 temp_v1_5;
  s32 temp_v1_6;
  s32 temp_v1_7;
  s32 temp_v1_8;
  s32 temp_v1_9;
  s32 temp_v1_10;
  s32 temp_a3;
  s32 temp_t1;
  s32 temp_t2_2;
  temp_a1 = 0;
  if (D_800DE2D0 != (temp_v1 * 0x5460)) {
      temp_a1 = ((D_800DE2D0 % 21600) << 0x10) / 21600;
  }
  temp_v1_2 = (((Rec_func_80050E3C_temp_t4 *) temp_t4)->mC);
  (((Rec_func_80050E3C_D_8018EFC8 *) D_8018EFC8)->mBC0C) = (u8) (temp_v1_2 + ((s32) (((((Rec_func_80050E3C_temp_t2 *) temp_t2)->mC) - temp_v1_2) * temp_a1) >> 0x10));
  temp_v1_3 = (((Rec_func_80050E3C_temp_t4 *) temp_t4)->m10);
  (((Rec_func_80050E3C_D_8018EFC8 *) D_8018EFC8)->mBC0D) = (u8) (temp_v1_3 + ((s32) (((((Rec_func_80050E3C_temp_t2 *) temp_t2)->m10) - temp_v1_3) * temp_a1) >> 0x10));
  temp_v1_4 = (((Rec_func_80050E3C_temp_t4 *) temp_t4)->m14);
  (((Rec_func_80050E3C_D_8018EFC8 *) D_8018EFC8)->mBC0E) = (u8) (temp_v1_4 + ((s32) (((((Rec_func_80050E3C_temp_t2 *) temp_t2)->m14) - temp_v1_4) * temp_a1) >> 0x10));
  (((Rec_func_80050E3C_D_8018EFC8 *) D_8018EFC8)->mBC0F) = 0xFF;
  (((Rec_func_80050E3C_D_8018EFC8 *) D_8018EFC8)->mBC1C) = (u8) (((Rec_func_80050E3C_D_8018EFC8 *) D_8018EFC8)->mBC0C);
  (((Rec_func_80050E3C_D_8018EFC8 *) D_8018EFC8)->mBC1D) = (u8) (((Rec_func_80050E3C_D_8018EFC8 *) D_8018EFC8)->mBC0D);
  (((Rec_func_80050E3C_D_8018EFC8 *) D_8018EFC8)->mBC1E) = (u8) (((Rec_func_80050E3C_D_8018EFC8 *) D_8018EFC8)->mBC0E);
  (((Rec_func_80050E3C_D_8018EFC8 *) D_8018EFC8)->mBC1F) = 0xFF;
  temp_v1_5 = (((Rec_func_80050E3C_temp_t4 *) temp_t4)->m0);
  (((Rec_func_80050E3C_D_8018EFC8 *) D_8018EFC8)->mBC2C) = (u8) (temp_v1_5 + ((s32) (((((Rec_func_80050E3C_temp_t2 *) temp_t2)->m0) - temp_v1_5) * temp_a1) >> 0x10));
  temp_v1_6 = (((Rec_func_80050E3C_temp_t4 *) temp_t4)->m4);
  (((Rec_func_80050E3C_D_8018EFC8 *) D_8018EFC8)->mBC2D) = (u8) (temp_v1_6 + ((s32) (((((Rec_func_80050E3C_temp_t2 *) temp_t2)->m4) - temp_v1_6) * temp_a1) >> 0x10));
  temp_v1_7 = (((Rec_func_80050E3C_temp_t4 *) temp_t4)->m8);
  (((Rec_func_80050E3C_D_8018EFC8 *) D_8018EFC8)->mBC2E) = (u8) (temp_v1_7 + ((s32) (((((Rec_func_80050E3C_temp_t2 *) temp_t2)->m8) - temp_v1_7) * temp_a1) >> 0x10));
  (((Rec_func_80050E3C_D_8018EFC8 *) D_8018EFC8)->mBC2F) = 0xFF;
  (((Rec_func_80050E3C_D_8018EFC8 *) D_8018EFC8)->mBC3C) = (u8) (((Rec_func_80050E3C_D_8018EFC8 *) D_8018EFC8)->mBC2C);
  (((Rec_func_80050E3C_D_8018EFC8 *) D_8018EFC8)->mBC3D) = (u8) (((Rec_func_80050E3C_D_8018EFC8 *) D_8018EFC8)->mBC2D);
  (((Rec_func_80050E3C_D_8018EFC8 *) D_8018EFC8)->mBC3E) = (u8) (((Rec_func_80050E3C_D_8018EFC8 *) D_8018EFC8)->mBC2E);
  (((Rec_func_80050E3C_D_8018EFC8 *) D_8018EFC8)->mBC3F) = 0xFF;
  temp_v1_8 = (((Rec_func_80050E3C_temp_t4 *) temp_t4)->m18);
  (((Rec_func_80050E3C_D_8018EFC8 *) D_8018EFC8)->mBC4C) = (u8) (temp_v1_8 + ((s32) (((((Rec_func_80050E3C_temp_t2 *) temp_t2)->m18) - temp_v1_8) * temp_a1) >> 0x10));
  temp_v1_9 = (((Rec_func_80050E3C_temp_t4 *) temp_t4)->m1C);
  (((Rec_func_80050E3C_D_8018EFC8 *) D_8018EFC8)->mBC4D) = (u8) (temp_v1_9 + ((s32) (((((Rec_func_80050E3C_temp_t2 *) temp_t2)->m1C) - temp_v1_9) * temp_a1) >> 0x10));
  temp_v1_10 = (((Rec_func_80050E3C_temp_t4 *) temp_t4)->m20);
  (((Rec_func_80050E3C_D_8018EFC8 *) D_8018EFC8)->mBC4E) = (u8) (temp_v1_10 + ((s32) (((((Rec_func_80050E3C_temp_t2 *) temp_t2)->m20) - temp_v1_10) * temp_a1) >> 0x10));
  (((Rec_func_80050E3C_D_8018EFC8 *) D_8018EFC8)->mBC4F) = 0xFF;
  (((Rec_func_80050E3C_D_8018EFC8 *) D_8018EFC8)->mBC5C) = (u8) (((Rec_func_80050E3C_D_8018EFC8 *) D_8018EFC8)->mBC4C);
  (((Rec_func_80050E3C_D_8018EFC8 *) D_8018EFC8)->mBC5D) = (u8) (((Rec_func_80050E3C_D_8018EFC8 *) D_8018EFC8)->mBC4D);
  (((Rec_func_80050E3C_D_8018EFC8 *) D_8018EFC8)->mBC5E) = (u8) (((Rec_func_80050E3C_D_8018EFC8 *) D_8018EFC8)->mBC4E);
  (((Rec_func_80050E3C_D_8018EFC8 *) D_8018EFC8)->mBC5F) = 0xFF;
  temp_a3 = (((Rec_func_80050E3C_temp_t4 *) temp_t4)->m24);
  temp_t1 = (((Rec_func_80050E3C_temp_t4 *) temp_t4)->m28);
  temp_t2_2 = (((Rec_func_80050E3C_temp_t4 *) temp_t4)->m2C);
  D_800D46B0 = ((((Rec_func_80050E3C_D_8018EFC8 *) D_8018EFC8)->mBC4C) << 0x10) | ((((Rec_func_80050E3C_D_8018EFC8 *) D_8018EFC8)->mBC4D) << 8) | (((Rec_func_80050E3C_D_8018EFC8 *) D_8018EFC8)->mBC4E);
  D_800DE30C = ((temp_a3 + ((s32) (((((Rec_func_80050E3C_temp_t2 *) temp_t2)->m24) - temp_a3) * temp_a1) >> 0x10)) << 0x10) | ((temp_t1 + ((s32) (((((Rec_func_80050E3C_temp_t2 *) temp_t2)->m28) - temp_t1) * temp_a1) >> 0x10)) << 8) | (temp_t2_2 + ((s32) (((((Rec_func_80050E3C_temp_t2 *) temp_t2)->m2C) - temp_t2_2) * temp_a1) >> 0x10));
}

void func_80050E3C(void) {
    s32 kc1_;
    s32 kc_;
    M2C_UNK *var_a3;
    s32 temp_a1;
    s32 temp_a3;
    s32 temp_v1;
    
    u16 var_v0;
    void *temp_t4;

    if (D_80169714 == 0) {
        D_80169714 = 1;
        if (D_8008D142 == 1) {
            func_8004C86C(0x78, 0x27);
            var_v0 = D_800813F0 | 1;
            D_800813F0 = var_v0;
        } else if (D_8008D142 == 2) {
            func_8004C86C(0x78, 0x34);
            var_v0 = D_800813F0 | 2;
            D_800813F0 = var_v0;
        }
    }
    kc_ = 1;
    kc1_ = 2;
    if ((D_8008D142 == kc_) || (D_8008D142 == kc1_)) {
        var_a3 = &D_8008D208;
    } else {
        var_a3 = &D_8008D148;
    }
    if ((u32) D_800DE2D0 > 0x1517FU) {
        D_800DE2D0 += 0xFFFEAE80;
        D_8008D140 += 1;
    }
    if ((D_800DE29A >= 0x64) && (D_8018CF84 == 0)) {
        func_80050B08();
        return;
    }
    D_8016A5C8 = 1;
    temp_v1 = D_800DE2D0 / 21600;
    temp_a1 = temp_v1 + 1;
    temp_a3 = (temp_v1 * 0x30); temp_t4 = (s8 *)var_a3 + temp_a3;
    { void *__fence_temp_t4; do { __fence_temp_t4 = temp_t4; } while (0); func_80050E3C_step(temp_v1, (s8 *)var_a3 + ((temp_a1 & -(temp_a1 != 4)) * 0x30), __fence_temp_t4); }
    func_8005146C(D_80120110);
}
