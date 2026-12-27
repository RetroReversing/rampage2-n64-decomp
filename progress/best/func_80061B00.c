void alInit(s32);
void osCreateMesgQueue(void *, s32, s32);
void *alHeapDBAlloc(s32, s32, s32, s32, s32);
s32 alLink(void *, void *);
s32 func_800617F0(void *, s32, s32);
extern s32 D_80090C78;
extern s32 D_80090C7C[];
extern s32 D_80090C80;
extern s32 D_80090C84;
extern s32 D_80090C8C;
extern s32 *D_800CE7A0;
extern s32 D_800CE7A8;
extern s32 D_800CE7AC;
extern s32 D_800CE7B4;
extern s32 *D_800CE80C;
extern s32 D_800CE810;
extern s32 D_800CE814;
extern s32 D_800CE818;
extern s32 D_800CE81C;
extern s32 *D_800CE820;
extern s32 *D_800CE824;
extern s32 D_800CE828;
extern s32 *D_800CE840;
extern s32 *D_800CE844;

void func_80061B00(void *arg0, void *arg1) {
    s32 unset_v0;
    s32 **var_s0_2;
    s32 **var_s0_3;
    s32 *temp_v0;
    s32 *temp_v0_2;
    s32 *temp_v0_3;
    s32 *temp_v0_4;
    s32 *temp_v0_5;
    s32 *temp_v0_6;
    s32 *temp_v0_7;
    f32 temp_fv0;
    s32 temp_s0;
    s32 var_s0;
    u32 var_s2;
    void *temp_a1;

    temp_fv0 = (f32) *(s32 *)((s8 *)arg0 + 0x18) / *(f32 *)arg1;
    D_800CE814 = (s32) temp_fv0;
    if ((f32) unset_v0 < temp_fv0) {
        D_800CE814 = unset_v0 + 1;
    }
    if (unset_v0 & 0xF) {
        D_800CE814 = (unset_v0 & ~0xF) + 0x10;
    }
    D_800CE810 = unset_v0 - 0x10;
    D_800CE818 = unset_v0 + D_80090C84 + 0x10;
    temp_v0 = alHeapDBAlloc(0, 0, *(s32 *)((s8 *)arg0 + 0x14), 1, D_80090C8C * 0x1C);
    D_800CE820 = temp_v0;
    func_800617F0(temp_v0, 0, D_80090C8C * 0x1C);
    temp_v0_2 = alHeapDBAlloc(0, 0, *(s32 *)((s8 *)arg0 + 0x14), 1, D_80090C8C);
    D_800CE824 = temp_v0_2;
    func_800617F0(temp_v0_2, 0, D_80090C8C);
    temp_v0_3 = alHeapDBAlloc(0, 0, *(s32 *)((s8 *)arg0 + 0x14), 1, D_80090C78 * 0x14);
    D_800CE80C = temp_v0_3;
    func_800617F0(temp_v0_3, 0, D_80090C78 * 0x14);
    var_s2 = 0;
    *(s32 *)((s8 *)D_800CE80C + 4) = 0;
    *(s32 **)((s8 *)D_800CE80C + 0) = NULL;
    if ((D_80090C78 - 1) != 0) {
        var_s0 = 0;
        do {
            temp_a1 = (s8 *)var_s0 + (s32) D_800CE80C;
            alLink((s8 *)temp_a1 + 0x14, temp_a1);
            *(s32 **)((s8 *)D_800CE80C + var_s0 + 0x10) = alHeapDBAlloc(0, 0, *(s32 *)((s8 *)arg0 + 0x14), 1, D_80090C80);
            func_800617F0(*(s32 **)((s8 *)D_800CE80C + var_s0 + 0x10), 0, D_80090C80);
            var_s2 += 1;
            var_s0 += 0x14;
        } while (var_s2 < (u32) (D_80090C78 - 1));
    }
    temp_s0 = var_s2 * 0x14;
    *(s32 **)((s8 *)D_800CE80C + temp_s0 + 0x10) = alHeapDBAlloc(0, 0, *(s32 *)((s8 *)arg0 + 0x14), 1, D_80090C80);
    func_800617F0(*(s32 **)((s8 *)D_800CE80C + temp_s0 + 0x10), 0, D_80090C80);
    var_s0_2 = &D_800CE7A0;
    do {
        temp_v0_4 = alHeapDBAlloc(0, 0, *(s32 *)((s8 *)arg0 + 0x14), 1, *(s32 *)((s8 *)arg1 + 8) * 8);
        *var_s0_2 = temp_v0_4;
        func_800617F0(temp_v0_4, 0, *(s32 *)((s8 *)arg1 + 8) * 8);
        var_s0_2 += 1;
    } while ((u32) var_s0_2 < (u32) &D_800CE7A8);
    var_s0_3 = &D_800CE7A0;
    D_800CE81C = *(s32 *)((s8 *)arg1 + 8);
    do {
        temp_v0_5 = alHeapDBAlloc(0, 0, *(s32 *)((s8 *)arg0 + 0x14), 1, 0x48);
        *(s32 **)((s8 *)var_s0_3 + 8) = temp_v0_5;
        func_800617F0(temp_v0_5, 0, 0x48);
        **(s32 ***)((s8 *)var_s0_3 + 8) = alHeapDBAlloc(0, 0, *(s32 *)((s8 *)arg0 + 0x14), 1, D_800CE818 * 4);
        func_800617F0(*(s32 **)((s8 *)var_s0_3 + 8), 0, D_800CE818 * 4);
        var_s0_3 += 1;
    } while (var_s0_3 != &D_800CE7AC);
    temp_v0_6 = alHeapDBAlloc(0, 0, *(s32 *)((s8 *)arg0 + 0x14), 1, D_80090C7C[0] * 0x18);
    D_800CE840 = temp_v0_6;
    func_800617F0(temp_v0_6, 0, D_80090C7C[0] * 0x18);
    temp_v0_7 = alHeapDBAlloc(0, 0, *(s32 *)((s8 *)arg0 + 0x14), 1, D_80090C7C[0] * 4);
    D_800CE844 = temp_v0_7;
    func_800617F0(temp_v0_7, 0, D_80090C7C[0] * 4);
    osCreateMesgQueue(&D_800CE828, (s32) D_800CE844, D_80090C7C[0]);
    alInit((s32) &D_800CE7B4);
}
