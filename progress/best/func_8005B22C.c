/* its saved C fitted to the target by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

s32 func_800010CC();
void *func_80023E44();
void *func_800306EC();
s32 func_8005B554();
s32 sprintf();
extern char D_80081220[];
extern void *D_801731DC;
extern s32 D_8018CF30;

s32 func_8005B22C(u32 *arg0, s32 *arg1, s32 arg2) {
    char *held_D_80081220 = D_80081220;
    char sp20[0x18];
    s32 sp3C;
    s32 var_a1;
    char *var_s4;
    char *var_s6;
    s32 temp_s0;
    s32 var_fp;
    s32 var_s1;
    s32 var_s5;
    char *var_s3;
    u32 var_s2;
    void *temp_v0;
    void *temp_v0_2;

    var_s3 = (char *) arg0;
    var_fp = 0;
    sp3C = arg2;
    func_800010CC("GAME NOTES", 0x1E, 0x19, 1, 0x6AE, held_D_80081220, 1, 0x400);
    func_800010CC("PAGES", 0x10E, 0x19, 1, 0x6AE, held_D_80081220, 0, 0x400);
    var_s5 = 0;
    var_s1 = 0x23;
    var_s2 = 1;
    var_s6 = (char *) arg1;
    var_s4 = (char *) &D_8018CF30;
    do {
        if (*(s32 *)var_s6 == 0) {
            *(s32 *)var_s4 = var_s5;
            sprintf(sp20, "%d.", var_s2);
            temp_s0 = var_fp + 0x450;
            func_800010CC(sp20, 0x1E, var_s1, 1, 0x87, held_D_80081220, 1, temp_s0);
            func_8005B554(var_s3, sp20);
            func_800010CC(sp20, 0x3C, var_s1, 1, 0x87, held_D_80081220, 1, temp_s0);
            var_s4 += 32;
            var_fp += 1;
            sprintf(sp20, "%d", (u32) *(u32 *)var_s3 >> 8);
            var_a1 = 0x10E;
            var_s1 += 0x4;
            func_800010CC(sp20, var_a1, var_s1, 1);
            var_s2 += 1;
            do {
 var_s3 += 0x87;
 } while (0);
        }
 else {
            sprintf(sp20, "%d.", var_s2);
            var_a1 = 0x1E;
            var_s1 += 0xA;
            func_800010CC(sp20, var_a1, var_s1, 1);
            var_s2 += 1;
            do {
 var_s3 += 0x20;
 } while (0);
        }
        var_s5 += 1;
        var_s6 += 4;
    } while (var_s5 < 0x10);
    sprintf(sp20, "NOT USED: %d", (u32) (sp3C >> 8));
    func_800010CC(sp20, 0xFA, 0xD2, 1, 0x6AE, held_D_80081220, 1, 0x400);
    func_800010CC("PRESS", 0x154, 0x64, 1, 0x6AE, held_D_80081220, 0, 0x400);
    temp_v0 = func_800306EC();
    {
 void *__fence_temp_v0;
 do {
 __fence_temp_v0 = temp_v0;
 } while (0);
 D_801731DC = __fence_temp_v0;
 }
    M2C_FIELD(temp_v0, s32 *, 0) = 0x4F003E78;
    M2C_FIELD(temp_v0, u16 *, 6) |= 0x20;
    temp_v0_2 = func_80023E44();
    M2C_FIELD(temp_v0_2, s16 *, 0x70) = 0x400;
    M2C_FIELD(temp_v0_2, s32 *, 0x18) = 0x6E0000;
    M2C_FIELD(temp_v0_2, s32 *, 0x14) = (s32) (0x01540000 - (((s16) M2C_FIELD(M2C_FIELD(temp_v0_2, s32 **, 0x34), u16 *, 6) / 2) << 0x10));
    func_800010CC("TO DELETE", 0x84, 0x84, 1, 0x6AE, held_D_80081220, 0, 0x400);
    return var_fp;
}
