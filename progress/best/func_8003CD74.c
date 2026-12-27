/* its saved C fitted to the target by autopilot */
void *func_800306EC();
void *func_8005F320();
void *func_80023E44(void *);
void func_8003DB84(void *);
void func_8003D3A4(void *);
void func_8003D1FC(void *);
void func_8003D3AC(void *);
extern s16 D_800813E2;
extern s32 D_801731B4;
extern void *D_801731DC;

typedef struct { unsigned char pad_0[2]; unsigned short field_2; unsigned short field_4; unsigned short field_6; unsigned short field_8; unsigned char pad_A[8]; short field_12; short field_14; unsigned char pad_16[2]; void * field_18; unsigned char pad_1C[88]; short field_74; } __repair_record_arg0;
void func_8003CD74(void *arg0) {
  s32 sentinel_const0 = 1;
    u8 *temp_v0;
    u8 *temp_v0_2;
    u8 *temp_v0_3;
    u8 *temp_a0;
    u8 *temp_s3;
    u8 *temp_v1;
    u8 *var_s3;
    u8 *var_s0;
    u8 *var_s7;
    s32 var_a0;
    s16 var_s4;
    s16 s2v;
    s32 var_s5;
    s32 t;
    s16 s0v;
    u16 sp16;

    temp_v0 = func_800306EC();
    *(s32 *)(temp_v0 + 0xC) = 0x710;
    var_s5 = ((__repair_record_arg0*)arg0)->field_6;
    *(u16 *)(temp_v0 + 0x10) = ((__repair_record_arg0*)arg0)->field_4;
    var_s3 = (u8 *)arg0 + 0x98;
    var_s4 = 1;
    temp_v0_2 = *(u8 **)((u8 *)arg0 + 0x20);
    sp16 = ((__repair_record_arg0*)arg0)->field_8;
    var_a0 = *(s32 *)(temp_v0_2 + 0x20);
    var_s5 -= 0x1D;
    if (var_a0 != 0) {
        var_s7 = temp_v0_2 + 0x20;
        var_s0 = (u8 *)arg0 + 0xD8;
        loop_1: {
 do {
            *(s32 *)temp_v0 = var_a0;
            temp_a0 = func_8005F320(var_a0, 0);
            s2v = var_s4;
            if (s2v != sentinel_const0) {
                var_s5 -= *(u16 *)(temp_a0 + 4);
            }
            *(s16 *)(temp_v0 + 0x14) = var_s5;
            D_801731DC = temp_v0;
            temp_v0_3 = func_80023E44(temp_a0);
            *(u8 **)var_s3 = temp_v0_3;
            *(u8 **)(temp_v0_3 + 0x90) = var_s3;
            *(u16 *)(temp_v0_3 + 0x80) = sp16;
            *(s16 *)(var_s0 - 0x3C) = var_s4;
            if (s2v != sentinel_const0) {
                *(u16 *)(temp_v0_3 + 0x80) = ((__repair_record_arg0*)arg0)->field_8 - 9;
            }
            *(s16 *)(var_s0 - 0x18) = 2;
            *(void **)(var_s0 - 0x38) = arg0;
            *(s16 *)(var_s0 - 0x30) = 3;
            *(s16 *)var_s0 = 3;
            var_s0 += 0x54;
            var_s7 += 4;
            var_a0 = *(s32 *)var_s7;
            var_s3 += 0x54;
            var_s4 += 1;
        } while (0);
 }
 if (var_a0 != 0) goto loop_1;
    }
    temp_s3 = var_s3 - 0x54;
    *(u8 **)((u8 *)arg0 + 0x70) = temp_s3;
    temp_v1 = *(u8 **)temp_s3;
    s0v = (unsigned short)var_s4 + (unsigned short)-1;
    ((__repair_record_arg0*)arg0)->field_14 = 0;
    *(s16 *)arg0 = s0v;
    ((__repair_record_arg0*)arg0)->field_74 = (s16)((*(u16 *)(temp_v1 + 0x18) + *(u16 *)(temp_v1 + 0x30)) - 0xC);
    func_8003DB84(arg0);
    do {
 func_8003D3A4(arg0);
 } while (0);
    func_8003D1FC(arg0);
    D_801731B4 = ((__repair_record_arg0*)arg0)->field_2;
    var_a0 = (((__repair_record_arg0*)arg0)->field_2 * (((s16)(s0v - 1) - 1) * 3) + 2);
 t = var_a0 * (D_800813E2 << 16);
    ((__repair_record_arg0*)arg0)->field_12 = (s16)((t / 100) >> 16);
    if (((__repair_record_arg0*)arg0)->field_18 != 0) {
        func_8003D3AC(arg0);
    }
}
