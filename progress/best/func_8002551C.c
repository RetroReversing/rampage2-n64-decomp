/* its saved C fitted to the target by autopilot */
typedef s32 M2C_UNK;
void *func_80023E44();
void *func_800306EC();
extern char D_80085ED8[];
extern void *D_801731C0;
extern void *D_801731DC;
extern char D_8018EFCC[];

void func_8002551C(void *arg0) {
    s16 var_s2;
    s32 temp_a0;
    s32 temp_s0;
    s32 __repair_temp_s0_1;
    s32 var_s4;
    
    void *temp_fp;
    void *temp_v0;
    void **slot;
    void **var_s3;
    u16 upd1;

    slot = &D_801731C0;
    {
 void **__fence_slot;
 do {
 __fence_slot = slot;
 } while (0);
 temp_fp = *__fence_slot;
 }
    do
    {
      temp_v0 = func_800306EC(arg0);
    }
    while (0);
    var_s4 = 0;
    D_801731DC = temp_v0;
    var_s3 = arg0;
    ((s16 *)temp_v0)[0x14 / 2] = 0x30;
    *(s32 *)temp_v0 = 0x66666667;
    *(s32 *)((char *)temp_v0 + 0x20) = 0x4FF;
    (void)&temp_a0;
    temp_a0 = *(s32 *)(D_8018EFCC + (*(u16 *)arg0) * 4) - 2;
    temp_s0 = temp_a0 * 0x78;
    upd1 = *(u16 *)((char *)temp_v0 + 6);
    upd1 |= 0x20;
    *(u16 *)((char *)temp_v0 + 6) = upd1;
    *(s16 *)((char *)temp_v0 + 0x10) = (s16)(temp_s0 + 0x96);
    var_s2 = temp_s0 + 0x96;
    *slot = func_80023E44(temp_a0, 0x4F0021DE);
*(short *) ((char *) temp_fp + 0x70) = (s16)(*(u16 *)arg0 + 0x7A0);
    __repair_temp_s0_1 = *(s32 *)((char *)arg0 + 0x38);
    do {
        *(s16 *)((char *)temp_v0 + 0x10) = var_s2;
        *(s32 *)temp_v0 = *(s32 *)(D_80085ED8 + (__repair_temp_s0_1 % 10) * 4);
        *(s16 *)((char *)temp_v0 + 0x14) = 0x30;
        *(s32 *)((char *)temp_v0 + 0x20) = 0x4FF;
        *(u16 *)((char *)temp_v0 + 6) |= 0x20;
        *slot = func_80023E44();
        var_s2 -= 8;
*(short *) ((char *) temp_fp + 0x70) = (s16)(*(u16 *)arg0 + 0x7A0);
        var_s4 += 1;
        __repair_temp_s0_1 /= 0xA;
        *(void **)((char *)var_s3 + 0x80) = *slot;
        var_s3 += 1;
    } while (var_s4 < 6);
    *slot = temp_fp;
}
