extern void *func_800306EC(void);
extern void *func_80023E44(u16);
extern void func_800010CC(char *, s32, s32, s32, s32, void *, s32, s32);
extern u8 D_800810A0[];
extern void *D_80120120;
extern void *volatile D_80158B14;
extern void *D_801731DC;

void func_80056D40(void) {
    void **__base_D_80120120;
    s32 temp_a0;
    void *temp_v0;
    void *var_v1;

    temp_v0 = func_800306EC();
    {
    D_801731DC = temp_v0;
    *(s32 *)((u8 *)temp_v0 + 0) = 0x4F003E78;
    *(s32 *)((u8 *)temp_v0 + 0x10) = 0x320000;
    *(s32 *)((u8 *)temp_v0 + 0x14) = 0xD70000;
    *(s32 *)((u8 *)temp_v0 + 0x20) = 0x1FE;
    temp_a0 = *(u16 *)((u8 *)temp_v0 + 6);
    temp_a0 = temp_a0 | 0x20;
    *(u16 *)((u8 *)temp_v0 + 6) = temp_a0;
    }
    D_80158B14 = func_80023E44(temp_a0);
    *(s16 *)((u8 *)D_80158B14 + 0x70) = 0x550;
    do { *(s32 *)((u8 *)D_80158B14 + 0x78) = 0x808080; func_800010CC("SELECT", 0x4B, 0xD6, 1, 0x678, D_800810A0, 1, 0x550); } while (0);
    __base_D_80120120 = &D_80120120;
    var_v1 = (*__base_D_80120120);
    if (var_v1 != __base_D_80120120) {
        do {
            if (*(u16 *)((u8 *)var_v1 + 0x70) == 0x550) {
                *(s32 *)((u8 *)var_v1 + 0x78) = 0x808080;
            }
            var_v1 = *(void **)var_v1;
        } while (var_v1 != __base_D_80120120);
    }
}
