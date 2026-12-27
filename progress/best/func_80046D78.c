void *func_80023E44(void *);
s32 func_80024764(s32);
void *func_800306EC(void);
extern s32 D_8008B500;
extern s32 D_8008C508;
extern s32 D_800A3DFC;
extern s16 D_801550EC;
extern s32 D_80158B1C;
extern void *D_801731C0;
extern void *D_801731DC;
extern s32 D_8018CF8C;
extern s32 D_8018EFE8;
static inline short __repair_store_halfword(int x){x=(unsigned int)x<<16;x=(int)x>>16;return x;}


void func_80046D78(void) {
    s32 D_8018EFE8_value;
    s32 *var_v1;
    u16 var_v0;
    void *temp_s1;
    void *temp_v0;

    temp_s1 = D_801731C0;
    func_80024764(D_80158B1C);
    temp_v0 = func_800306EC();
    D_801731DC = temp_v0;
    if (D_801550EC == 6) {
        var_v1 = &D_800A3DFC;
    } else {
        var_v1 = *((s32 **)((s8 *)&D_8008C508 + (D_801550EC * 4)));
    }
    *(s32 **)((u8 *)temp_v0 + 0x28) = var_v1;
    *((s16 *)((s8 *)&D_8018CF8C + (D_801550EC * 2))) = 0;
    {
      __typeof__((*var_v1) + 0) callArg = *var_v1;
      *(s32 *)((u8 *)temp_v0 + 0) = callArg;
      *(s32 *)((u8 *)temp_v0 + 0x1C) = 0;
    }
    *(s16 *)((u8 *)temp_v0 + 0x10) = (s16)(*(u16 *)((u8 *)temp_s1 + 0x14) + 0x46);
    *(s16 *)((u8 *)temp_v0 + 0x14) = (s16)(*(u16 *)((u8 *)temp_s1 + 0x18) - 0xA);
    *(s32 *)((u8 *)temp_v0 + 0x20) = 0;
    temp_v0 = func_80023E44(temp_v0);
    *(s16 *)((u8 *)temp_v0 + 0x70) = 0x540;
    D_8018EFE8_value = D_8018EFE8;
    if ((D_801550EC != 6) || (var_v0 = 0x68B, (D_8018EFE8_value == 0))) {
        var_v0 = *((u16 *)((s8 *)&D_8008B500 + (D_801550EC * 2)));
    }
    *(u16 *)((u8 *)temp_v0 + 0x74) = __repair_store_halfword(var_v0);
    D_801731C0 = temp_s1;
}
