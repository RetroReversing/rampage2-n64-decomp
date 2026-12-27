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

s32 func_80055F1C();
extern s32 D_800D46A8;
extern u16 D_800D4E10;
extern s32 D_801203A0;
extern s32 D_80158C88;
extern void *D_80159230;
extern void *D_80169790;
extern void *D_80169794;
extern void *D_80169798;
extern s32 D_8016A608;
extern s32 D_8016A63C;

s32 func_80008558(s32 *arg0) {
    s32 temp_s3;
    s32 var_s3;
    s32 var_v0;
    s32 temp_v0;
    s32 temp_v0_3;
    s32 var_s1;
    u16 temp_v0_2;
    void *p;
    void *q;
    void *temp_s2;
    void **pp;
    
    s32 t1;
    s32 a3;
    s32 v1;
    s32 a0;
    s32 t0_3;
    
    
    

    temp_s3 = *arg0;
    p = D_80169790;
    if (D_800D4E10 & 1) {
        if ((temp_s3 & 0xF) < 5) {
            M2C_FIELD(p, s16 *, 0x14) = -0x64;
            M2C_FIELD(p, s16 *, 0x18) = -0x64;
        } else {
            M2C_FIELD(p, s16 *, 0x14) = (s16) M2C_FIELD(p, s32 *, 0x40);
            M2C_FIELD(p, s16 *, 0x18) = (s16) M2C_FIELD(p, s32 *, 0x44);
        }
        var_s3 = temp_s3 + 1;
        var_v0 = var_s3 < 0x65;
    } else {
        s32 a3_c;
        var_s1 = 0;
        q = D_80159230;
        if (D_80158C88 != 0) {
            if (D_8016A608 != 0) {
                temp_v0 = D_8016A63C - 1;
                D_8016A63C = temp_v0;
                if (temp_v0 == -1) {
                    if (D_8016A608 > 0) {
                        temp_v0_3 = D_8016A608 - 1;
                        D_8016A608 = -temp_v0_3;
                    } else {
                        D_8016A608 = ~D_8016A608;
                    }
                    D_8016A63C = 2;
                }
                M2C_FIELD(q, u16 *, 0x18) = (u16) (M2C_FIELD(q, u16 *, 0x18) - D_8016A608);
            }
        } else {
            temp_v0_2 = M2C_FIELD(q, u16 *, 0x18) - D_8016A608;
            M2C_FIELD(q, u16 *, 0x18) = temp_v0_2;
            if ((s16) temp_v0_2 < 0x46) {
                D_80158C88 = 1;
                D_8016A608 = 6;
            }
        }
        pp = (void **) &D_80169790;
        temp_s2 = *pp;
        pp += 4;
        while (var_s1 < 3) {
            if (*pp != NULL) {
                func_80055F1C(*pp, 0xFF);
            }
            var_s1 += 1;
            pp += 1;
        }
        var_s1 = M2C_FIELD(temp_s2, s16 *, 0x14);
        t1 = M2C_FIELD(D_80169798, s16 *, 0x14);
        a0 = ((temp_s3 / 2) << 16) / 100;
        a3 = M2C_FIELD(temp_s2, s16 *, 0x18);
        v1 = M2C_FIELD(D_80169798, s16 *, 0x18);
        M2C_FIELD(D_80169794, s32 *, 0x50) = (s32) ((a3 << 16) | var_s1);
        M2C_FIELD(D_80169794, s32 *, 0x54) = (s32) ((v1 << 16) | t1);
        var_s1 += ((s32) ((t1 - var_s1) * a0) >> 16);
        a3 += ((s32) ((v1 - a3) * a0) >> 16);
        M2C_FIELD(D_80169794, s32 *, 0x5C) = (s32) ((a3 << 16) | var_s1);
        a3_c = var_s1 - 0xC8;
        var_s1 = a3 - 0x80;
        a3 = a3_c & (~a3_c >> 31);
        a3_c = a3;
        if (a3_c >= 0x191) {
            a3_c = 0x190;
        }
        t0_3 = var_s1 & (~var_s1 >> 31);
        if (t0_3 >= 0x101) {
            t0_3 = 0x100;
        }
        var_s3 = temp_s3 + 1;
        D_800D46A8 = a3_c << 16;
        D_801203A0 = t0_3 << 16;
        var_v0 = var_s3 < 0xC9;
    }
    if (var_v0 != 0) {
        *arg0 = var_s3;
        return 1;
    }
    return 0;
}
