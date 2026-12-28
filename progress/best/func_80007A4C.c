/* its saved C fitted to the target by autopilot */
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

extern s16 D_800D4716;
extern s16 D_800D4718;
extern s16 D_800D471A;
extern s32 D_80120114;
extern s32 D_80169790[];
extern struct { void *value; } D_801731DC;
extern s32 D_8018EFD0[];
void func_80001EB4(void);
void func_8000610C(void *arg0);
void func_80007330(u32 arg0);
s32 func_800306EC(void);
void func_8004C79C(s32 arg0);
void func_8005EC18(s32 arg0, s32 arg1);
s32 func_80023E44(s32);                             /* extern */
M2C_UNK func_80056BAC();                            /* extern */
extern s32 D_80081900;
extern s32 D_80081904;
extern s32 D_80081908;
extern M2C_UNK D_80081E04;
extern M2C_UNK D_8008259C;
extern M2C_UNK D_800825A4;
extern M2C_UNK D_800827DC;
extern M2C_UNK D_800827F8;
extern M2C_UNK D_80082814;
extern M2C_UNK D_80082830;
extern s32 D_80158C88;
extern s32 D_80159230;
extern s32 D_80159234;
extern s32 D_80159238;
extern s32 D_801697A8;
extern s32 D_801697AC;
extern s32 D_801697B0;
extern s32 D_801697B4;
extern s32 D_801697B8;
extern s32 D_801697BC;
extern s32 D_8016A608;
extern s32 D_8016A63C;
extern s32 D_8017322C;

extern s32 D_800818F4;
void func_80007A4C(void) {
    s32 unset_v0;
    M2C_UNK *var_s1;
    s32 *temp_s0;
    s32 *var_a0;
    s32 *var_v1;
    s32 *var_v1_2;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_a0_5;
    s32 temp_v0_2;
    s32 temp_v0_4;
    s32 temp_v0_6;
    s32 temp_v0_8;
    s32 var_a0_2;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s4;
    u16 temp_a0_6;
    u16 temp_a0_7;
    void *temp_v0;
    void *temp_v0_10;
    void *temp_v0_11;
    void *temp_v0_3;
    void *temp_v0_5;
    void *temp_v0_7;
    void *temp_v0_9;
    void *temp_v1;

    if ((D_800D4716 != 0) || (D_800D4718 != 0) || (D_800D471A != 0)) {
        func_80001EB4();
    }
 else {
        func_80056BAC();
    }
    func_8005EC18(6, 0x1F);
    var_s1 = &D_80081E04;
    var_s0 = 0;
    do {
        func_8000610C(var_s1);
        temp_v1 = unset_v0;
        var_s0 += 1;
        M2C_FIELD(temp_v1, u16 *, 0x6C) = (u16) (M2C_FIELD(temp_v1, u16 *, 0x6C) & 0xFFDF);
        var_s1 += 4;
    } while (var_s0 < 6);
    var_a0 = &D_8018EFD0;
    D_80081900 = 12;
    D_80081904 = 3;
    D_80081908 = 5;
    do {
        if (D_8018EFD0[*var_a0] == 0) {
            var_s0_2 = 0;
            var_v1 = D_8018EFD0;
loop_10:
            if (*var_v1 == 0) {
                var_s0_2 += 1;
                var_v1 += 1;
                if (var_s0_2 < 3) {
                    goto loop_10;
                }
            }
 else {
                *var_a0 = var_s0_2;
                *var_v1 = 0x63;
            }
        }
        var_a0 += 1;
    } while ((s32) var_a0 < (s32) ((s8 *)&D_800818F4 + 0xC));
    var_a0_2 = 0;
    var_v1_2 = D_8018EFD0;
    do {
        if (*var_v1_2 == 0x63) {
            *var_v1_2 = 0;
        }
        var_a0_2 += 1;
        var_v1_2 += 1;
    } while (var_a0_2 < 3);
    var_s4 = 1;
    if (D_800D4718 != 0) {
        var_s4 = (D_800D4716 != 0) * 2;
    }
    temp_v0 = func_800306EC();
    temp_s0 = &(&D_80081900)[var_s4];
    D_801731DC.value = temp_v0;
    temp_a0 = var_s4 * 2;
    M2C_FIELD(temp_v0, s32 *, 0) = (s32) *(M2C_UNK *)((s8 *)&D_800827DC + (*temp_s0 * 4));
    M2C_FIELD(temp_v0, s32 *, 0x10) = (s32) (*(M2C_UNK *)((s8 *)&D_8008259C + temp_a0) << 0x10);

    temp_a0_2 = *(M2C_UNK *)((s8 *)&D_800825A4 + temp_a0) << 0x10;
*(s32 *) ((u8 *) temp_v0 + 0x20) = 20;
    M2C_FIELD(temp_v0, u16 *, 6) = (u16) (M2C_FIELD(temp_v0, u16 *, 6) | 0x20);
    M2C_FIELD(temp_v0, s32 *, 0x14) = temp_a0_2;
    temp_v0_2 = func_80023E44(temp_a0_2);
    *D_80169790 = temp_v0_2;

    M2C_FIELD(temp_v0_2, s32 *, 0x48) = (s32) *(M2C_UNK *)((s8 *)&D_80082814 + (*temp_s0 * 4));
    D_80120114 = var_s4;
    D_8017322C = var_s4;
    M2C_FIELD(temp_v0_2, s32 *, 0xC) = 0;
    M2C_FIELD(temp_v0_2, s32 *, 0x10) = 0;
    M2C_FIELD(temp_v0_2, s32 *, 0x60) = 0;
    M2C_FIELD(temp_v0_2, s32 *, 0x5C) = var_s4;

    temp_v0_3 = func_800306EC();
    D_801731DC.value = temp_v0_3;
    temp_a0_3 = *(M2C_UNK *)((s8 *)&D_800827F8 + (D_80081900 * 4));
    M2C_FIELD(temp_v0_3, s32 *, 0x10) = 0xC80000;
    M2C_FIELD(temp_v0_3, s32 *, 0x14) = 0x01180000;
    M2C_FIELD(temp_v0_3, s32 *, 0x20) = 0x14;
    M2C_FIELD(temp_v0_3, u16 *, 6) = (u16) (M2C_FIELD(temp_v0_3, u16 *, 6) | 0x20);
    M2C_FIELD(temp_v0_3, s32 *, 0) = temp_a0_3;
    temp_v0_4 = func_80023E44(temp_a0_3);
    D_801697A8 = temp_v0_4;
    D_80159230 = temp_v0_4;
    temp_v0_5 = func_800306EC();
    D_801731DC.value = temp_v0_5;
    temp_a0_4 = *(M2C_UNK *)((s8 *)&D_800827F8 + (D_80081904 * 4));
    M2C_FIELD(temp_v0_5, s32 *, 0x10) = 0xC80000;
    M2C_FIELD(temp_v0_5, s32 *, 0x14) = 0x01180000;
    M2C_FIELD(temp_v0_5, s32 *, 0x20) = 0x14;
    M2C_FIELD(temp_v0_5, u16 *, 6) = (u16) (M2C_FIELD(temp_v0_5, u16 *, 6) | 0x20);
    M2C_FIELD(temp_v0_5, s32 *, 0) = temp_a0_4;
    temp_v0_6 = func_80023E44(temp_a0_4);
    D_801697AC = temp_v0_6;
    D_80159234 = temp_v0_6;
    temp_v0_7 = func_800306EC();
    D_801731DC.value = temp_v0_7;
    temp_a0_5 = *(M2C_UNK *)((s8 *)&D_800827F8 + (D_80081908 * 4));
    M2C_FIELD(temp_v0_7, s32 *, 0x10) = 0xC80000;
    M2C_FIELD(temp_v0_7, s32 *, 0x14) = 0x01180000;
    M2C_FIELD(temp_v0_7, s32 *, 0x20) = 0x14;
    M2C_FIELD(temp_v0_7, u16 *, 6) = (u16) (M2C_FIELD(temp_v0_7, u16 *, 6) | 0x20);
    M2C_FIELD(temp_v0_7, s32 *, 0) = temp_a0_5;
    temp_v0_8 = func_80023E44(temp_a0_5);
    D_801697B0 = temp_v0_8;
    D_80159238 = temp_v0_8;
    temp_v0_9 = func_800306EC();
    D_801731DC.value = temp_v0_9;
    M2C_FIELD(temp_v0_9, s32 *, 0) = 0x0B002FB0;
    M2C_FIELD(temp_v0_9, s32 *, 0x10) = 0x01130000;
    M2C_FIELD(temp_v0_9, s32 *, 0x14) = 0x01180000;
    M2C_FIELD(temp_v0_9, s32 *, 0x20) = 0xC;
    temp_a0_6 = M2C_FIELD(temp_v0_9, u16 *, 6) | 0x20;
    M2C_FIELD(temp_v0_9, u16 *, 6) = temp_a0_6;
    D_801697B4 = func_80023E44((s32) temp_a0_6);
    temp_v0_10 = func_800306EC();
    D_801731DC.value = temp_v0_10;
    M2C_FIELD(temp_v0_10, s32 *, 0) = 0x0B002FB8;
    M2C_FIELD(temp_v0_10, s32 *, 0x10) = 0x01080000;
    M2C_FIELD(temp_v0_10, s32 *, 0x14) = 0x190000;
    M2C_FIELD(temp_v0_10, s32 *, 0x20) = 0xC;
    temp_a0_7 = M2C_FIELD(temp_v0_10, u16 *, 6) | 0x20;
    M2C_FIELD(temp_v0_10, u16 *, 6) = temp_a0_7;
    D_801697B8 = func_80023E44((s32) temp_a0_7);
    temp_v0_11 = func_800306EC();
    D_801731DC.value = temp_v0_11;

    M2C_FIELD(temp_v0_11, s32 *, 0x10) = 0x01080000;
    M2C_FIELD(temp_v0_11, s32 *, 0x14) = 0x01180000;
    M2C_FIELD(temp_v0_11, s32 *, 0x20) = 0xC;
    M2C_FIELD(temp_v0_11, u16 *, 6) = (u16) (M2C_FIELD(temp_v0_11, u16 *, 6) | 0x20);
    D_801697BC = func_80023E44(0x0B002FB6);
    func_80007330((u32) var_s4);
    D_8016A608 = 0xA;
    D_80158C88 = 0;
    D_8016A63C = 2;
    func_8004C79C(0x5F);
}
