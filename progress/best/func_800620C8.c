/* its saved C fitted to the target by autopilot */
extern s32 D_8007E540;
extern s32 D_8007E610;
extern s32 D_8007FA40;
extern s32 D_80092F60;
extern s32 D_800C2034;
extern void *D_80090BF0;
extern s32 D_80090BE8;
extern s32 D_80090C84;
extern s32 D_800CE7A0[];
extern u32 D_800CE810;
extern s32 D_800CE814;
extern u32 D_800CE81C;

void *alAudioFrame(void *, s32 *, s16 *, s32);
void func_8006879C(void *, s32, s32);
s32 func_80071DC0(void);
void func_80071DD0(s32, s32);
s32 osVirtualToPhysical(s32);
void func_80062480(void);

void *func_800620C8(void *arg0) {
    int pad[8];
    s32 sp30[2];
    void *var_v1;

    do {
 do {
 do {
 func_80062480();
    do {
 do {
 sp30[2] = osVirtualToPhysical(*(s32 *)arg0);
 } while (0);
 } while (0);
    if (D_80090BF0 != NULL) {
        func_80071DD0(*(s32 *)D_80090BF0, *(s16 *)((u8 *)D_80090BF0 + 4) * 4);
    }
    *(s16 *)((u8 *)arg0 + 4) = (((D_800CE814 - (func_80071DC0() >> 2)) + D_80090C84) & 0xFFF0U) + 0x10;
    if ((u32)*(s16 *)((u8 *)arg0 + 4) < (*(s32 *)&D_800CE810)) {
        *(s16 *)((u8 *)arg0 + 4) = D_800CE810;
    }
    var_v1 = alAudioFrame((void *)(*(s32 *)((D_80090BE8 << 2) + (u8 *)D_800CE7A0)), sp30, (s16 *)sp30[2], *(s16 *)((u8 *)arg0 + 4));
    if (D_800CE81C < (u32)sp30[0]) {
        sp30[1] = (s32)var_v1;
        func_8006879C(&D_800C2034, 0, 0);
        var_v1 = (void *)sp30[1];
    }
    *(s32 *)((u8 *)arg0 + 0x10) = (s32)&D_8007E540;
    *(s32 *)((u8 *)arg0 + 0xC) = 0;
    *(s32 *)((u8 *)arg0 + 8) = 2;
    *(s32 *)((u8 *)arg0 + 0x14) = (char *) (&D_8007E610) - (char *) (&D_8007E540);
    *(s32 *)((u8 *)arg0 + 0x18) = (s32)&D_8007FA40;
    *(s32 *)((u8 *)arg0 + 0x20) = (s32)&D_80092F60;
    *(s32 *)((u8 *)arg0 + 0x24) = 0x800;
    *(s32 *)((u8 *)arg0 + 0x28) = 0;
    *(s32 *)((u8 *)arg0 + 0x18) = 0;
    *(s32 *)((u8 *)arg0 + 0x30) = 0;
    *(s32 *)((u8 *)arg0 + 0x38) = D_800CE7A0[D_80090BE8];
    *(s32 *)((u8 *)arg0 + 0x3C) = ((s32)((u8 *)var_v1 - D_800CE7A0[D_80090BE8]) >> 3) * 8;
    *(s32 *)((u8 *)arg0 + 0x34) = 0;
 } while (0);
    *(s32 *)((u8 *)arg0 + 0x2C) = 0;
 } while (0);
    *(s32 *)((u8 *)arg0 + 0x44) = 0;
 } while (0);
    return (u8 *)arg0 + 8;
}
