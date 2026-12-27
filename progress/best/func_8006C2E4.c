/* its saved C fitted to the target by autopilot */
void alSynStopVoice(void *, void *);
s32 alSynFreeVoice(void *, void *);
s32 func_8006961C(void *);
extern u8 *D_800CE820;
extern u8 *D_800D0E30;
extern u8 *D_800D0E30;
extern u8 *D_800D1158;
extern void *alGlobals;

void func_8006C2E4(u8 *arg0) {
u8 * __repair_operand;

    u8 *p800CE820;
    u64 scratch;
    s32 temp_v0;
    u8 *temp_a0;

    p800CE820 = D_800CE820;
    alSynStopVoice(alGlobals, (arg0[2] * 0x1C) + p800CE820);
    p800CE820 = D_800CE820;
    alSynFreeVoice(alGlobals, (arg0[2] * 0x1C) + p800CE820);
    __repair_operand = D_800D0E30;
    do {
 temp_a0 = (arg0[6] * 0x50) + __repair_operand;
 } while (0);
    D_800D0E30[6] = D_800D0E30[6] - 1;
    temp_a0[0x11] = temp_a0[0x11] - 1;
    D_800D1158 = temp_a0;
    if (temp_a0[0x11] == 0) {
        (void)&temp_v0;


            if (!(temp_v0 & 0x40000000)) {
if (((*(int *) ((char *) temp_a0 + 0x0)) * 2) >= 0) {
                D_800D1158 = temp_a0;
*(int *) ((char *) &D_800D1158 + 0x0) = temp_a0;
                func_8006961C(temp_a0);
}
            }
        
    }
    arg0[0] = arg0[0] & 0xFF7F;
    arg0[0] = arg0[0] & 0xBF;
    arg0[0] = arg0[0] & 0xDF;
}
