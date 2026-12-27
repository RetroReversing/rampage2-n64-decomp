/* its saved C fitted to the target by autopilot */
#define FLD(p, t, o) (*(t *)((u8 *)(p) + (o)))

s32 func_80001414(s32, s32);
void *func_80023E44(s32);
void *func_800306EC(void);
s16 func_8003F1F0(s16, s16);
extern u32 D_8009D2E4;
extern void *D_801731C0;
extern void *D_801731DC;

s32 func_80012F4C(s16 arg0, void *arg1) {
    s32 var_s3;
    
    s32 temp_a1;
    s32 var_a0;
    s32 var_a0_3;
    s16 var_a0_2;
    void *temp_s0;
    void *temp_s1;
    void *temp_v0;
    void *temp_v0_3;
    union {
 void * pointer;
 s32 value;
 }
 __repair_phase_storage;

    temp_s1 = D_801731C0;
    temp_v0 = func_800306EC();
    D_801731DC = temp_v0;
    __repair_phase_storage.pointer = FLD(D_801731C0, void *, 0x34);
    var_s3 = 0;
    {
        u16 f12 = FLD(__repair_phase_storage.pointer, u16, 0x12);
        u16 f8 = FLD(__repair_phase_storage.pointer, u16, 8);
        u16 f10 = FLD(__repair_phase_storage.pointer, u16, 0x10);
        u16 fA = FLD(__repair_phase_storage.pointer, u16, 0xA);
        var_a0 = (f12 - f8);
 __repair_phase_storage.value = var_a0 - 5;
        temp_a1 = (f10 - fA);
        /*__repair_update_run*/do {
 temp_a1 -= 5;
 } while (0);
    }
    var_a0 = temp_a1;
    if (FLD(D_801731C0, u16, 0x22) & 0x10)
    {
        var_a0 = -temp_a1;
    }
    else
    {
        var_s3 = 1;
    }
    FLD(temp_v0, s16, 0x10) = FLD(D_801731C0, u16, 0x18) + var_a0;
    FLD(temp_v0, s32, 0x20) = 0x1005;
    FLD(temp_v0, s32, 0xC) = 0x730;
    FLD(temp_v0, s32, 0) = 0x4F0000EA;
    FLD(temp_v0, void *, 0x28) = &D_8009D2E4;
    FLD(temp_v0, s16, 0x14) = FLD(D_801731C0, u16, 0x18) + __repair_phase_storage.value;
    temp_v0 = func_80023E44(temp_a1);
    if (temp_v0 == NULL)
    {
        D_801731C0 = temp_s1;
        return 1;
    }
    else
    {

    }
    FLD(D_801731C0, u16, 0x22) = (u16)(FLD(D_801731C0, u16, 0x22) | (FLD(temp_s1, u16, 0x22) & 0x10));
    FLD(arg1, s16, 8) = arg0;
    FLD(arg1, s16, 0xA) = 1;
    FLD(arg1, void *, 0) = D_801731C0;
    FLD(D_801731C0, void *, 0x94) = arg1;
    FLD(D_801731C0, s32, 0x10) = -(((func_80001414(0x1, 1) & 3) + 0xC) << 0xF);
    temp_v0_3 = FLD(temp_s1, void *, 0x68);
    if (temp_v0_3 != NULL)
    {
        temp_s0 = FLD(temp_v0_3, void *, 0x68);
        if (func_8003F1F0(FLD(temp_s0, s16, 0x14), FLD(temp_s1, s16, 0x14)) << 0x8000)
        {
            var_a0_2 = -func_8003F1F0(FLD(temp_s0, s16, 0x14), FLD(temp_s1, s16, 0x14));
        }
        else
        {
            var_a0_2 = func_8003F1F0(FLD(temp_s0, s16, 0x14), FLD(temp_s1, s16, 0x14));
        }
        var_a0_3 = ((var_a0_2 >> 5) << 0xF) + 0x8000;
    }
    else
    {
        var_a0_3 = ((func_80001414(0x7F, 1) & 7) + 5) << 0xF;
    }
    if (var_s3 & 0xFFFF)
    {
        var_a0_3 = -var_a0_3;
    }
    FLD(D_801731C0, s32, 0xC) = var_a0_3;
    D_801731C0 = temp_s1;
    return 0;
}
