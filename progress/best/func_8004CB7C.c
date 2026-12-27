#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#endif

M2C_UNK func_80037DDC(s32, void *);
s32 func_8004DE70(void *);
extern M2C_UNK D_8008C610;
extern M2C_UNK D_8008C620;
extern void *volatile D_801731C0;

void func_8004CB7C(void *arg0) {
    M2C_UNK *var_a0_2;
    s32 var_a0;
    s32 var_v0;
    u16 temp_v0;
    u16 flags;
    u32 idx;

    if (*(s32 *)((s8 *)D_801731C0 + 0xC) == 0) {
        if (*(u16 *)((s8 *)arg0 + 0x20) == 1) {
            var_a0 = 0x28000;
            *(u16 *)((s8 *)arg0 + 0x22) = 0x14U;
            if (*(s32 *)((s8 *)arg0 + 0x64) == 0) {
                flags = *(u16 *)((s8 *)arg0 + 0x54);
            } else {
                var_a0 = -0x28000;
                flags = *(u16 *)((s8 *)D_801731C0 + 0x22);
            }
            var_v0 = flags & 0x10;
            if (var_v0 != 0) {
                var_a0 = -var_a0;
            }
        } else {
            *(u16 *)((s8 *)arg0 + 0x22) = 0x28U;
            var_a0 = 0x28000;
            if (*(u16 *)((s8 *)D_801731C0 + 0x22) & 0x10) {
                var_a0 = -0x28000;
            }
        }
        *(s32 *)((s8 *)D_801731C0 + 0xC) = var_a0;
        var_a0_2 = &D_8008C620;
        idx = *(u16 *)((s8 *)arg0 + 0x2E) & 3;
        if (*(u16 *)((s8 *)arg0 + 0x20) == 1) {
            var_a0_2 = &D_8008C610;
        }
        var_a0_2 += idx;
        do { func_80037DDC(*var_a0_2, ((struct { __typeof__(D_801731C0) v; } *) &D_801731C0)->v); } while (0);
    }
    temp_v0 = *(u16 *)((s8 *)arg0 + 0x22) - 1;
    *(u16 *)((s8 *)arg0 + 0x22) = temp_v0;
    if (!(temp_v0 & 0xFFFF) || ((func_8004DE70(arg0) & 0xFFFF) == 1)) {
        *(u16 *)((s8 *)arg0 + 0x22) = 0U;
        *(s32 *)((s8 *)D_801731C0 + 0xC) = 0;
        *(s16 *)((s8 *)arg0 + 8) = 2;
    }
}
