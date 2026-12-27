/* its saved C fitted to the target by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

M2C_UNK alSynSetPitch(s32, s32, f32);
f32 func_8006AF00(s32, s32);
extern s32 alGlobals;
extern f64 D_800C2090;
extern s32 D_800CE820;
extern void *D_800D0E3C;
extern s32 D_800D0E40;
extern s32 D_800D1104;
extern s32 D_800D1108;
extern u8 *D_800D110C;
extern s16 D_800D1110;
extern f32 D_800D1114;
extern s32 D_800D1118;

void func_8006B924(void *arg0) {
    f32 temp_fv0;
    f64 temp_fs0;
    s16 temp_v1;
    s16 temp_v1_2;
    s32 temp_t7;
    s32 temp_v0_3;
    s32 var_a1;
    u8 temp_v0_2;
    void *temp_v0;
    void *var_s0;

    temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x34);
    temp_v1 = M2C_FIELD(temp_v0, u8 *, 1) | (M2C_FIELD(temp_v0, u8 *, 2) << 8);
    if (temp_v1 == M2C_FIELD(arg0, s16 *, 6)) {
        D_800D1110 = temp_v1;
        return;
    }
    temp_v0_2 = M2C_FIELD(arg0, u8 *, 0x11);
    M2C_FIELD(arg0, s16 *, 6) = temp_v1;

    D_800D1110 = temp_v1;
    if (temp_v0_2 != 0) {
        D_800D1108 = D_800D0E40;
        var_s0 = D_800D0E3C;

        D_800D110C = var_s0;
        if (D_800D0E40 != 0) {
            temp_fs0 = D_800C2090;
loop_5:
            D_800D110C = var_s0;
            if ((((u32) M2C_FIELD(var_s0, u32 *, 0) >> 0x1F) != 0) && (D_800D110C = var_s0, (M2C_FIELD(arg0, u8 *, 3) == M2C_FIELD(var_s0, u8 *, 1)))) {
                temp_v1_2 = M2C_FIELD(arg0, s16 *, 6);
                if (temp_v1_2 == 0) {
                    var_a1 = 0;
                }
 else if (temp_v1_2 > 0) {
                    var_a1 = (s32) ((f64) (M2C_FIELD(M2C_FIELD(var_s0, M2C_UNK **, 8), s8 *, 9) * temp_v1_2) * temp_fs0);
                }
 else {
                    var_a1 = (s32) ((f64) (M2C_FIELD(M2C_FIELD(var_s0, M2C_UNK **, 8), s8 *, 9) * temp_v1_2) * temp_fs0);
                }
                D_800D1118 = var_a1;
                temp_fv0 = func_8006AF00((M2C_FIELD(M2C_FIELD(var_s0, M2C_UNK **, 0xC), s32 *, 0x8) + var_a1 + ((M2C_FIELD(var_s0, u8 *, 5) - M2C_FIELD(M2C_FIELD(var_s0, M2C_UNK **, 8), u8 *, 4)) * 0x64)) - M2C_FIELD(M2C_FIELD(var_s0, M2C_UNK **, 8), s8 *, 8), var_a1);
                D_800D1114 = temp_fv0;
                alSynSetPitch(alGlobals, (M2C_FIELD(var_s0, u8 *, 2) * 0x1C) + D_800CE820, temp_fv0);
                D_800D110C = var_s0;
                temp_v0_3 = D_800D1104 - 1;
                D_800D1104 = temp_v0_3;
                if (temp_v0_3 != 0) {
                    goto block_13;
                }
            }
 else {
block_13:
                temp_t7 = (s32)&D_800D1108;
                D_800D1108 = temp_t7 - 1;
                var_s0 = D_800D110C + 0x14;
                if (temp_t7 == 0) {
                    D_800D110C = var_s0;
                }
 else {
                    goto loop_5;
                }
            }
        }
    }
}
