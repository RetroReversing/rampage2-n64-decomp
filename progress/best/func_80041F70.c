/* its saved C fitted to the target by autopilot */
void *func_80023E44(s32, s32, void *);
void *func_800306EC(void);
extern s32 D_800A0FF0;
extern s16 D_800D46A8;
extern void *D_801731DC;
extern u16 D_80173294;

void func_80041F70(void *arg0, void *arg1, void *arg2, void *arg3) {
    volatile u64 scratch[1];
    s32 temp_v1;
    s32 __repair_temp_v1_1;
    s16 var_a1;
    s32 temp_v0;
    s32 var_a1_2;
    s32 var_v0;
    u32 temp_a0;
    void *temp_a2;
    void *temp_v0_2;

    temp_a2 = func_800306EC();
    temp_v1 = *(s16 *)((u8 *)arg3 + 0x14);
    temp_a0 = *(u16 *)((u8 *)arg0 + 0x14);
    var_a1 = temp_v1;
    __repair_temp_v1_1 = var_a1;
    if (D_800D46A8 >= __repair_temp_v1_1)
    {
        var_a1 += D_80173294;
    }
    var_v0 = var_a1 + temp_a0;
    if (D_800D46A8 >= (s16)temp_a0)
    {
        var_v0 = var_a1 + (temp_a0 + D_80173294);
    }
    (void)&temp_v0;
    temp_v0 = (s32)(var_v0 << 0x10) >> 0x11;
    if (temp_v0 >= (s16)D_80173294)
    {
        var_a1_2 = temp_v0 - (s16)D_80173294;
    }
    else
    {
      var_a1_2 = temp_v0;
    }
    *(s16 *)((u8 *)temp_a2 + 0x10) = (s16)var_a1_2;
    *(s16 *)((u8 *)arg3 + 0x14) = (s16)var_a1_2;
    *(u16 *)((u8 *)arg0 + 0x14) = (u16)var_a1_2;
    *(s32 *)((u8 *)temp_a2 + 0x20) = 0x5500;
    *(s32 *)((u8 *)temp_a2 + 0x0) = 0x0100005E;
    *(void **)((u8 *)temp_a2 + 0x28) = &D_800A0FF0;

    D_801731DC = temp_a2;
    temp_v0_2 = func_80023E44(0x0100005E, var_a1_2, temp_a2);
    *(s16 *)((u8 *)temp_v0_2 + 0x70) = 0x743;
    *(s16 *)((u8 *)arg2 + 0xDC) = 0;
    *(s16 *)((u8 *)arg1 + 0xDC) = 0;
    *(void **)((u8 *)temp_v0_2 + 0x94) = arg1;
    *(void **)((u8 *)temp_v0_2 + 0x90) = arg2;
}
