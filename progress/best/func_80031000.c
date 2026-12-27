/* its saved C fitted to the target by autopilot */
void func_80000760(void);
void func_80031134(s16, s16);
extern u16 D_800D5A24;
extern s32 D_80158CB8;
extern u16 D_80159384;
extern u16 D_8016A642;

void func_80031000(s32 *arg0) {
    s32 *var_s2;
    s32 temp_s0;
    s32 temp_v0;
    s32 var_s0;
    s32 var_s3;
    s32 var_s4;
    void *var_s1;
    s32 c0;
    s32 c1;
    s32 c2;

    var_s2 = arg0;
    var_s4 = 0xD1;
    var_s3 = 209;
    var_s1 = (void *) ((5) + (s32) var_s2);
    var_s0 = 0xFF << 0x10;
    c0 = 0x11D0000;
    c1 = 0x13B0000;
    c2 = 0x013B0000;
    do {
        do {
 temp_s0 = var_s0 >> 0x10;
        {
          __typeof__((*(s16 *)((s8 *)var_s1 - 4)) + 0) callArg = *(s16 *)((s8 *)var_s1 - 4);
          D_80158CB8 = *var_s2 * 0x64;
          D_8016A642 = callArg;
        }
        var_s4 -= 0x26;
        func_80031134((s16) temp_s0, (s16) (c0 >> 0x10));
        D_800D5A24 = *(s16 *)((s8 *)var_s1 - 2);
        do {
 } while (0);
        do {
 func_80031134((s16) temp_s0, (s16) (c1 >> 0x10));
 } while (0);
        D_80159384 = *(s16 *)var_s1;
        do {
 func_80031134((s16) temp_s0, (s16) (c2 >> 0x10));
 } while (0);

        var_s1 = (void *) ((0xC) + (s32) var_s1);
        func_80000760();
        temp_v0 = var_s3 - 1;
        var_s3 = temp_v0;
 } while (0);
        var_s0 = var_s4 << 0x10;
    } while (temp_v0 & 0xFFFF);
}
