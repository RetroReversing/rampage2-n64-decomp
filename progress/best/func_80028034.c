/* its saved C fitted to the target by autopilot */
s32 func_8001F310();
void *func_80023E44();
s32 func_80028B7C(s32, s32, s32);
void *func_800306EC();
extern s32 D_800857E0;
extern u8 D_80085844[];
extern s32 D_80085850;
extern s32 D_8008585C;
extern s32 D_80085EB8;
extern s16 D_800DE2C4;
extern s32 D_80153F94;
extern void *volatile D_801731C0;

void func_80028034(s32 arg0, s32 arg1) {
    int var_s5;
    s32 *temp_a0;
    s32 *temp_a0_2;
    s32 *var_a0;
    s32 *var_v1_2;
    s32 *var_v1_3;
    s32 temp_s0;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_v0;
    u8 *temp_s1;
    u8 *temp_s3;
    s32 *__base_D_800857E0;
    s32 *__base_D_80085850;

    __base_D_80085850 = &D_80085850;


    if ((arg1 != 0) && !((*(__base_D_800857E0 = &D_800857E0)) & 0x100000)) {
        temp_s3 = (u8 *)((func_8001F310(arg0, arg1) * 0x21C) + (s32)&D_80153F94);
        temp_s1 = (u8 *)func_800306EC();
        if (arg0 != 2) {
            if (arg0 < 3) {
                if (arg0 != 1) {
                }
 else {
                    s32 var_v1 = 0x01000000;
                    goto block_11;
                }
            }
 else {
                s32 var_v1 = 0x04000000;
                if (arg0 != 3) {
                }
 else {
                    goto block_11;
                }
            }
        }
 else {
            s32 var_v1 = 0x02000000;
block_11:
            (*__base_D_800857E0) |= var_v1;
        }
        var_s5 = 0xFFFF;
        if ((*(u16 *)temp_s3 == 7) && (D_800DE2C4 != 0x688)) {
            var_s5 = (-(D_800DE2C4 != 0x68B) & 0x685) | 0x684;
        }
        var_s0 = 0;
        if (arg1 & 1) {
            var_a0 = &D_8008585C;
            *(u16 *)(temp_s3 + 4) = (u16)(*(u16 *)(temp_s3 + 4) + 1);
            *(u16 *)(temp_s3 + 2) = (u16)(*(u16 *)(temp_s3 + 2) + 1);
loop_17:
            var_v0 = var_s0 * 0x10;
            if (*var_a0 != 0) {
                var_s0 += 1;
                var_a0 += 1;
                if (var_s0 >= 6) {
                    var_v0 = var_s0 * 0x10;
                }
 else {
                    goto loop_17;
                }
            }
            *(s16 *)(temp_s1 + 0x10) = (s16)(var_v0 + var_s0 + 0xDC);



            *(s32 *)temp_s1 = *(&D_80085EB8 + (*(u16 *)temp_s3 * 4));
*(short *) ((char *) temp_s1 + 0x14) = 108;
*(int *) ((char *) temp_s1 + 0x20) = 0x6C;
*(short *) ((char *) temp_s1 + 0x6) = (*(unsigned short *) ((char *) temp_s1 + 0x6)) | 32;
            D_801731C0 = func_80023E44(var_a0);
            *(s16 *)((u8 *)D_801731C0 + 0x70) = 0x7E0;
            *(s16 *)((u8 *)D_801731C0 + 0x74) = var_s5;
func_80028B7C(0x7E0, 0, 1);
            (&D_8008585C)[var_s0] = 0x7E0;

            temp_s0 = var_s0 + 1;
            if (arg1 & 2) {
                *(u16 *)(temp_s3 + 4) = (u16)(*(u16 *)(temp_s3 + 4) + 1);
                *(u16 *)(temp_s3 + 2) = (u16)(*(u16 *)(temp_s3 + 2) + 1);
                *(s16 *)(temp_s1 + 0x10) = (s16)((temp_s0 * 0x11) + 0xDC);



                *(s32 *)temp_s1 = *((*(u16 *)temp_s3 * 4) + &D_80085EB8);
*(short *) ((char *) temp_s1 + 0x14) = 108;
*(int *) ((char *) temp_s1 + 0x20) = 0x6C;
*(short *) ((char *) temp_s1 + 0x6) = (*(unsigned short *) ((char *) temp_s1 + 0x6)) | 32;
                D_801731C0 = func_80023E44();
                *(s16 *)((u8 *)D_801731C0 + 0x70) = 0x7E0;
                *(s16 *)((u8 *)D_801731C0 + 0x74) = var_s5;
                (&D_8008585C)[temp_s0] = 0x1;
                func_80028B7C(0x7E0, 0, 1);
            }
        }
        var_s0_2 = 0;
        var_v1_2 = D_80085844;
        for (;;) {
            if (*var_v1_2 != 0) {
                var_s0_2 += 1;
                var_v1_2 += 1;
                if (var_s0_2 >= 3) {
                }
 else {
                    continue;
                }
            }
            break;
        }
        if ((arg1 & 4) != 0) {
            *(s32 *)(temp_s3 + 8) = 0x440000;
            *(s32 *)(temp_s3 + 0x17C) = 0x440000;
            *(u16 *)(temp_s3 + 0x1A) = (u16)(*(u16 *)(temp_s3 + 0x1A) & 0xFFF0);
            *(s16 *)(temp_s1 + 0x10) = (s16)((var_s0_2 * 0x11) + 0xDC);
            temp_a0 = (s32 *)*(&D_80085EB8 + (*(u16 *)temp_s3 * 4));
            *(s16 *)(temp_s1 + 0x14) = 0x85;
            *(u16 *)(temp_s1 + 6) = (u16)(*(u16 *)(temp_s1 + 6) | 0x20);
            *(s32 *)(temp_s1 + 0x20) = 0x7001;
            *(s32 *)temp_s1 = (s32)temp_a0;
            D_801731C0 = func_80023E44(temp_a0);
            *(s16 *)((u8 *)D_801731C0 + 0x70) = 0x7E1;
            *(s16 *)((u8 *)D_801731C0 + 0x74) = var_s5;

            func_80028B7C(0x7E1, 0, 1);
        }
*(int *) ((char *) ((var_s0_2 * 4) + (char *) (&D_80085844)) + 0x0) = 0x7E1;

        var_s0_3 = 0;
        var_v1_3 = __base_D_80085850;
loop_29:
        if (*var_v1_3 != 0) {
            var_s0_3 += 1;
            var_v1_3 += 1;
            if (var_s0_3 >= 3) {
            }
 else {
                goto loop_29;
            }
        }
        if ((arg1 & 8) != 0) {
            *(s32 *)(temp_s3 + 0x10) = 0x440000;
            *(s16 *)(temp_s1 + 0x10) = (s16)((var_s0_3 * 0x11) + 0xDC);
            temp_a0_2 = (s32 *)*(&D_80085EB8 + (*(u16 *)temp_s3 * 4));
            *(s16 *)(temp_s1 + 0x14) = 0x9E;
            *(u16 *)(temp_s1 + 6) = (u16)(*(u16 *)(temp_s1 + 6) | 0x20);
            *(s32 *)(temp_s1 + 0x20) = 0x7001;
            *(s32 *)temp_s1 = (s32)temp_a0_2;
            D_801731C0 = func_80023E44(temp_a0_2);
            *(s16 *)((u8 *)D_801731C0 + 0x70) = 0x7E2;
            *(s16 *)((u8 *)D_801731C0 + 0x74) = var_s5;
            (__base_D_80085850)[var_s0_3] = 0x1;
            func_80028B7C(0x7E2, 0, 1);
        }
    }
}
