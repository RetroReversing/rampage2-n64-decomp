#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif
M2C_UNK func_80023E44(void *, s32);
void *func_800306EC(void);
extern M2C_UNK D_800A0FF0;
extern struct { void * value; } D_801731C0;
extern void *D_801731DC;
void func_8004639C(void) {
    s32 temp_a1_2;
    s32 temp_a2;
    s32 var_a3;
    u16 var_v0;
    void *temp_s0;
    void *temp_v1;
    void *ret;
    void *obj;
    temp_s0 = D_801731C0.value;
    M2C_FIELD(D_801731C0.value, s32 *, 0xC) = 0;
    ret = func_800306EC();
    D_801731DC = ret;
    temp_v1 = M2C_FIELD(D_801731C0.value, M2C_UNK **, 0x34);
    temp_a2 = M2C_FIELD(temp_v1, const u16 *, 0x22);
    temp_a2 = temp_a2 - M2C_FIELD(temp_v1, const u16 *, 8);
    temp_a1_2 = M2C_FIELD(temp_v1, const u16 *, 0x20) - M2C_FIELD(temp_v1, const u16 *, 0xA);
    var_a3 = temp_a1_2;
    obj = ret;
    if (M2C_FIELD(D_801731C0.value, const u16 *, 0x22) & 0x10) {
        var_a3 = -temp_a1_2;
        var_v0 = M2C_FIELD(obj, const u16 *, 4) | 0x10;
    } else {
        var_v0 = M2C_FIELD(obj, const u16 *, 4) & 0xFFEF;
    }
    M2C_FIELD(obj, u16 *, 4) = var_v0;
    M2C_FIELD(obj, s16 *, 0x10) = (s16) (M2C_FIELD(D_801731C0.value, const u16 *, 0x14) + var_a3);
    M2C_FIELD(obj, s16 *, 0x14) = (s16) (M2C_FIELD(D_801731C0.value, const u16 *, 0x18) + temp_a2);
    M2C_FIELD(obj, s32 *, 0x20) = 0x1005;
    M2C_FIELD(obj, M2C_UNK **, 0x28) = &D_800A0FF0;
    func_80023E44(obj, temp_a1_2);
    D_801731C0.value = temp_s0;
}
