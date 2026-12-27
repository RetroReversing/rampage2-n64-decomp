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

typedef struct {
    void *m0;
    char pad4[0x8];
    void *mC;
    char pad10[0x4];
    void *m14;
    char pad18[0x4];
    void *m1C;
    char pad20[0x4];
    void *m24;
    char pad28[0x4];
    void *m2C;
    char pad30[0x4];
    void *m34;
    char pad38[0x4];
    void *m3C;
    char pad40[0x4];
    void *m44;
    char pad48[0x4];
    void *m4C;
} Rec_func_8000EA0C___repair_hdr_arg1;
typedef struct {
    char pad0[0x18];
    u16 m18;
} Rec_func_8000EA0C_temp_a1;

void func_8000EA0C(s32 arg0, void *arg1_in) {
  void * arg1;
    s32 once_0, once_1, once_2, once_3, once_4, once_5;
    void *__repair_hdr_arg1 = arg1_in;
    void **temp_a1_12;
    void **temp_a1_14;
    void **temp_v0;
    void **temp_v0_2;
    void **temp_v0_3;
    void **temp_v0_4;
    void *temp_a1;

    temp_a1 = (((Rec_func_8000EA0C___repair_hdr_arg1 *) __repair_hdr_arg1)->m0);
  arg1 = arg1_in;
    if (temp_a1 != NULL) {
        (((Rec_func_8000EA0C_temp_a1 *) temp_a1)->m18) = (u16) ((((Rec_func_8000EA0C_temp_a1 *) temp_a1)->m18) + arg0);
        temp_a1 = (((Rec_func_8000EA0C___repair_hdr_arg1 *) __repair_hdr_arg1)->mC);
        if (temp_a1 != NULL) {
            (((Rec_func_8000EA0C_temp_a1 *) temp_a1)->m18) = (u16) ((((Rec_func_8000EA0C_temp_a1 *) temp_a1)->m18) + arg0);
        }
join_0:
        temp_a1 = (((Rec_func_8000EA0C___repair_hdr_arg1 *) __repair_hdr_arg1)->m1C);
        if (temp_a1 != NULL) {
            (((Rec_func_8000EA0C_temp_a1 *) temp_a1)->m18) = (u16) ((((Rec_func_8000EA0C_temp_a1 *) temp_a1)->m18) + arg0);
        }
join_1:
        temp_v0 = (((Rec_func_8000EA0C___repair_hdr_arg1 *) __repair_hdr_arg1)->m14);
        if (temp_v0 != NULL) {
            temp_a1 = *temp_v0;
            if (temp_a1 != NULL) {
                (((Rec_func_8000EA0C_temp_a1 *) temp_a1)->m18) = (u16) ((((Rec_func_8000EA0C_temp_a1 *) temp_a1)->m18) + arg0);
            }
        }
        temp_v0_2 = M2C_FIELD((arg1 + 0xC), void ***, 0xC);
        if (temp_v0_2 != NULL) {
            temp_a1 = *temp_v0_2;
            if (temp_a1 != NULL) {
                (((Rec_func_8000EA0C_temp_a1 *) temp_a1)->m18) = (u16) ((((Rec_func_8000EA0C_temp_a1 *) temp_a1)->m18) + arg0);
            }
        }
        temp_a1 = (((Rec_func_8000EA0C___repair_hdr_arg1 *) __repair_hdr_arg1)->m24);
        if (temp_a1 != NULL) {
            (((Rec_func_8000EA0C_temp_a1 *) temp_a1)->m18) = (u16) ((((Rec_func_8000EA0C_temp_a1 *) temp_a1)->m18) + arg0);
        }
join_2:
        temp_a1 = (((Rec_func_8000EA0C___repair_hdr_arg1 *) __repair_hdr_arg1)->m34);
        if (temp_a1 != NULL) {
            (((Rec_func_8000EA0C_temp_a1 *) temp_a1)->m18) = (u16) ((((Rec_func_8000EA0C_temp_a1 *) temp_a1)->m18) + arg0);
        }
join_3:
        temp_v0_3 = (((Rec_func_8000EA0C___repair_hdr_arg1 *) __repair_hdr_arg1)->m2C);
        if (temp_v0_3 != NULL) {
            temp_a1 = *temp_v0_3;
            if (temp_a1 != NULL) {
                (((Rec_func_8000EA0C_temp_a1 *) temp_a1)->m18) = (u16) ((((Rec_func_8000EA0C_temp_a1 *) temp_a1)->m18) + arg0);
            }
        }
        temp_v0_4 = M2C_FIELD((arg1 + 0x24), void ***, 0xC);
        if (temp_v0_4 != NULL) {
            temp_a1 = *temp_v0_4;
            if (temp_a1 != NULL) {
                (((Rec_func_8000EA0C_temp_a1 *) temp_a1)->m18) = (u16) ((((Rec_func_8000EA0C_temp_a1 *) temp_a1)->m18) + arg0);
            }
        }
        temp_a1 = (((Rec_func_8000EA0C___repair_hdr_arg1 *) __repair_hdr_arg1)->m3C);
        if (temp_a1 != NULL) {
            (((Rec_func_8000EA0C_temp_a1 *) temp_a1)->m18) = (u16) ((((Rec_func_8000EA0C_temp_a1 *) temp_a1)->m18) + arg0);
        }
join_4:
        temp_a1 = (((Rec_func_8000EA0C___repair_hdr_arg1 *) __repair_hdr_arg1)->m4C);
        if (temp_a1 != NULL) {
            (((Rec_func_8000EA0C_temp_a1 *) temp_a1)->m18) = (u16) ((((Rec_func_8000EA0C_temp_a1 *) temp_a1)->m18) + arg0);
        }
join_5:
        temp_a1_12 = (((Rec_func_8000EA0C___repair_hdr_arg1 *) __repair_hdr_arg1)->m44);
        if (temp_a1_12 != NULL) {
            temp_a1 = *temp_a1_12;
            if (temp_a1 != NULL) {
                (((Rec_func_8000EA0C_temp_a1 *) temp_a1)->m18) = (u16) ((((Rec_func_8000EA0C_temp_a1 *) temp_a1)->m18) + arg0);
            }
        }
        temp_a1_14 = M2C_FIELD((arg1 + 0x3C), void ***, 0xC);
        if (temp_a1_14 != NULL) {
            temp_a1 = *temp_a1_14;
            if (temp_a1 != NULL) {
                (((Rec_func_8000EA0C_temp_a1 *) temp_a1)->m18) = (u16) ((((Rec_func_8000EA0C_temp_a1 *) temp_a1)->m18) + arg0);
            }
        }
    do { once_0 = 0; } while (0); if (once_0) goto join_0;
    do { once_1 = 0; } while (0); if (once_1) goto join_1;
    do { once_2 = 0; } while (0); if (once_2) goto join_2;
    do { once_3 = 0; } while (0); if (once_3) goto join_3;
    do { once_4 = 0; } while (0); if (once_4) goto join_4;
    do { once_5 = 0; } while (0); if (once_5) goto join_5;
    }
}
