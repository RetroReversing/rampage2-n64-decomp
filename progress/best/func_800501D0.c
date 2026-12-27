/* its saved C fitted to the target by autopilot */
s32 func_80050308(void **, void *, s32, s32);
void func_80050400();
void func_800504C0();
void func_80050658(s32,  s32);
extern u16 D_800DE2F2;
extern u16 D_80155522;
extern void *D_80158B40;
extern u16 D_8016A5CA;
extern struct { u8 pad[0x4]; s32 value; } D_80173290;

void func_800501D0(void) {
    s32 var_a3_2;
    u16 temp_v0;
    s32 temp_v1;
    u16 temp_v1_2;
    u16 var_a3_3;
    void **var_s0;
    void *temp_a2;
    void *temp_a2_2;

    var_a3_3 = D_8016A5CA;
    var_s0 = &D_80158B40;
    do
    {
        temp_a2 = *var_s0;
        var_s0 += 7;
        temp_v1 = var_a3_3 - 1;
        var_a3_3 = temp_v1;
        *(s32 *)((u8 *)temp_a2 + 0x14) = (*(s32 *)((u8 *)temp_a2 + 0xC) + (*(s32 *)((u8 *)temp_a2 + 0x14))) & D_80173290.value;
    } while (temp_v1 != 0);

    if (D_80155522 == 2)
    {
      var_a3_2 = 2;
    }
    else
    {
        var_a3_2 = 1;
    }
    var_s0 = &D_80158B40;
    do {
 if ((u16)func_80050308(&D_80158B40, D_80158B40, 0x64, var_a3_2) == 0)
    {
        if (D_80155522 == 3)
        {
            func_800504C0();
        }
    }
    else
    {
        var_a3_3 = D_8016A5CA;
        do
        {
            temp_a2_2 = *var_s0;
            var_s0 += 7;
            temp_v1_2 = var_a3_3 - 1;
            var_a3_3 = temp_v1_2;
            *(u16 *)((u8 *)temp_a2_2 + 0x18) = (u16)(*(u16 *)((u8 *)temp_a2_2 + 0x18) + 0x250);
        } while (temp_v1_2 != 0);
        temp_v0 = (u16)((-(D_800DE2F2 == 8) & 9) | 1);
        D_800DE2F2 = temp_v0;
        if (temp_v0 == 9)
        {
            func_80050400();
        }
    }
 } while (0);
}
