extern s32 D_80090E0C;
extern s16 D_800D0D90;
extern void *D_800D0D94;
extern u8 *D_800D0D98;

void func_80069988(void *arg0) {
    s16 temp_v1_2;
    u8 *temp_t2;
    u8 temp_v1;
    void *temp_v0;
    void *temp_v0_2;

    temp_v0 = *(void **)((u8 *)arg0 + 0x34);
    temp_t2 = *(u8 **)((*(u8 *)((u8 *)arg0 + 2) * 0x18) + D_80090E0C + 0x10) + *(u8 *)((u8 *)temp_v0 + 1);
    D_800D0D98 = temp_t2;
    temp_v1 = *temp_t2;
    if (temp_v1 != 0) {
        if (temp_v1 == 0xFF) {
            *temp_t2 = *(u8 *)((u8 *)temp_v0 + 2);
        }
        temp_v1_2 = (*(u8 *)((u8 *)*(void **)((u8 *)arg0 + 0x34) + 4) << 8) | *(u8 *)((u8 *)*(void **)((u8 *)arg0 + 0x34) + 3);
        if (temp_v1_2 >= 0) {
            D_800D0D90 = temp_v1_2;
            if (temp_v1_2 < *(s16 *)((u8 *)arg0 + 0x18)) {
                temp_v0_2 = (void *)(*(s32 *)(*(s32 *)((u8 *)arg0 + 0x38) + temp_v1_2 * 4) + *(s32 *)((u8 *)arg0 + 0x30));
                *(void **)((u8 *)arg0 + 0x34) = temp_v0_2;
                *(s32 *)((u8 *)arg0 + 8) = 0;
                *(u8 *)arg0 = *(u8 *)arg0 | 2;
                D_800D0D94 = temp_v0_2;
            }
            D_800D0D90 = temp_v1_2;
        }
    }
}
