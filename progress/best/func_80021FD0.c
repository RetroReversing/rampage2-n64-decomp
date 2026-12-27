#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

s32 func_8001F310(s32);
s16 func_8002220C(s16, s16);
extern s16 D_800D46A8;
extern s16 D_800D4E28;
extern s16 D_800DE28A;
extern char D_80153F94[];
extern s16 D_801698D0;
extern s16 D_80173294;
extern s16 D_8018EFEC;

void func_80021FD0(s32 *arg0, s32 *arg1) {
    s16 D_800D46A8_value;
    u64 scratch;
    s16 temp_a0;
    s16 temp_a1_2;
    s32 temp_a1;
    s32 temp_v1;
    s32 var_a1;
    s32 var_v0;
    u16 temp_v0;
    u16 temp_v1_2;
    u16 var_a2;
    u16 var_t1;
    void *temp_a3;
    void *var_s1;
    void *var_s2;
    void *var_t0;

    switch (D_801698D0) {
    case 1:
        var_s1 = (func_8001F310(1) * 0x21C) + D_80153F94;
        var_s2 = M2C_FIELD(var_s1, s32 **, 0x68);
        temp_a3 = (func_8001F310(2) * 0x21C) + D_80153F94;
        var_t0 = M2C_FIELD(temp_a3, s32 **, 0x68);
        break;
    case 2:
        var_s1 = (func_8001F310(1) * 0x21C) + D_80153F94;
        var_s2 = M2C_FIELD(var_s1, s32 **, 0x68);
        temp_a3 = (func_8001F310(3) * 0x21C) + D_80153F94;
        var_t0 = M2C_FIELD(temp_a3, s32 **, 0x68);
        break;
    default:
        var_s1 = (func_8001F310(2) * 0x21C) + D_80153F94;
        var_s2 = M2C_FIELD(var_s1, s32 **, 0x68);
        temp_a3 = (func_8001F310(3) * 0x21C) + D_80153F94;
        var_t0 = M2C_FIELD(temp_a3, s32 **, 0x68);
        break;
    }

    if (var_t0 == NULL) {
        var_t0 = var_s2;
    }
    if (var_s2 == NULL) {
        var_s2 = var_t0;
    }
    var_t1 = M2C_FIELD(var_s2, u16 *, 0x14);
    var_a2 = M2C_FIELD(var_t0, u16 *, 0x14);
    temp_a1 = D_80173294 + 1;
    temp_v1 = D_80173294 - 0x18F;
    D_800D46A8_value = D_800D46A8;
    if (D_800D46A8_value >= temp_v1) {
        if (temp_v1 >= (s16) var_t1) {
            var_t1 += temp_a1;
        }
        if (temp_v1 >= (s16) var_a2) {
            var_a2 += temp_a1;
        }
    }
    temp_a1_2 = var_t1 - D_800D46A8_value;
    temp_v1_2 = M2C_FIELD(var_s1, u16 *, 0x5A);
    temp_a0 = var_a2 - D_800D46A8_value;
    if ((((temp_v1_2 == 0x37) | (temp_v1_2 == 0x26)) != 0) || (M2C_FIELD(var_s1, u16 *, 0x1C8) != 0) || (M2C_FIELD(var_s1, u16 *, 0) == 0)) {
        var_a1 = (s32) temp_a0;
        *arg0 = M2C_FIELD(var_t0, s32 *, 0xC);
        *arg1 = 0;
    } else {
        *arg1 = M2C_FIELD(var_s2, s32 *, 0xC);
        if ((M2C_FIELD(temp_a3, u16 *, 0x1C8) != 0) || (temp_v0 = M2C_FIELD(temp_a3, u16 *, 0x5A), (((temp_v0 == 0x37) | (temp_v0 == 0x26)) != 0)) || (M2C_FIELD(temp_a3, u16 *, 0) == 0)) {
            *arg0 = 0;
            var_v0 = temp_a1_2;
        } else {
            *arg0 = M2C_FIELD(var_t0, s32 *, 0xC);
            D_8018EFEC = temp_a0;
            D_800DE28A = temp_a1_2;
            var_v0 = func_8002220C(temp_a0, temp_a1_2);
        }
        var_a1 = var_v0;
    }
    D_800D4E28 = (s16) var_a1;
}
