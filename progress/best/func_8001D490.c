extern s16 D_800D46A8;
extern s32 D_801731B0;
extern s16 D_80173294;

typedef struct {
    u8 pad0[4];
    s16 x;
    u8 pad6[0x6E];
    s16 y;
} Obj;

s32 func_8001D490(s16 arg0, Obj *arg1) {
    
    int temp_v0; s16 temp_v1; s32 var_a2; s32 var_t0;
    temp_v0 = arg1->x; var_a2 = temp_v0; if (temp_v0 < D_800D46A8) { var_a2 += 1 + D_80173294; } var_t0 = arg0; if (arg0 < D_800D46A8) { var_t0 += 1 + D_80173294; }
    temp_v1 = var_a2 - var_t0;
    temp_v0 = 0;
    if (((D_801731B0 < arg1->y + 0xA) | (temp_v1 < -0x10)) != 0) {
        return temp_v0;
    }
    temp_v0 = 1;
    if (!(temp_v1 >= 0x19)) {
        return temp_v0;
    }
    temp_v0 = 0;
    return temp_v0;
}
