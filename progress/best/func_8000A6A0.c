/* its saved C fitted to the target by autopilot */
void func_8003C34C(s32, void *);
void func_80060F30(void *, s32);
extern u8 D_800DDFB8[];
extern u16 D_80158B10;
extern void *volatile D_801731C0;

void func_8000A6A0(void *arg0) {
    int pad[2];
    void *arg0_2 = arg0;
    s32 cmp_const0 = 0x12;
    u16 temp_v0;
    u16 temp_v0_2;
    u16 var_s3;
    void **var_s2;
    u8 *var_s0;
    s32 is_null;
    void *temp_v1;

    is_null = (arg0 == NULL);
    var_s3 = D_80158B10;
    if (var_s3 != 0) {
        var_s2 = (void **) D_800DDFB8;
        var_s0 = D_800DDFB8 + 0x12;
        loop_0: {
            do {
 temp_v0_2 = *(u16 *)(var_s0 - 0x14);
            temp_v1 = *var_s2;
            if ((temp_v0_2 != 0) && ((cmp_const0 != temp_v0_2) || (*(u16 *)(var_s0 - 0x12) != 0x63)) && (((((*(u16 *)((s8 *)temp_v1 + 0x6C) >> 7) ^ 1) & 1) | is_null) != 0)) {
                if (arg0_2 != NULL) {
                    *(u16 *)((s8 *)arg0 + 0x24) = *(u16 *)((s8 *)arg0 + 0x24) + 1;
                    func_8003C34C(0x28, arg0);
                    func_80060F30(arg0, 4);
                }
                *(u16 *)(var_s0 - 0x12) = 4;
                *(void **)(var_s0 + 0x46) = arg0;
                *(u16 *)(var_s0 + 0x3A) = *(u16 *)((s8 *)D_801731C0 + 0x22);
                *(s16 *)(var_s0 + 0x42) = 0;
                *(s16 *)(var_s0 + 0x44) = 0;
                *(void ***)((s8 *)D_801731C0 + 0x98) = var_s2;
                *(u16 *)var_s0 = *(u16 *)var_s0 + 0xA;
            }
            var_s0 += 0x78;
            temp_v0 = var_s3 - 1;
            var_s3 = temp_v0;
 } while (0);
            var_s2 += 30;
        }
 if (temp_v0 & 0xFFFF) {
 goto loop_0;
 }
    }
}
