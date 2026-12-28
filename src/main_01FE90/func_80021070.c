#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern s32 D_800D46A8;
extern u16 D_8012008C;
extern s32 D_80120174;
extern s32 D_801203A0;
extern u16 D_80159210;
extern void *D_801731C0;
extern s32 D_80173294;
extern s32 D_8018EFCC;

void func_80021070(void *arg0) {
    s32 *temp_a0_2;
    s32 *temp_t2;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_t1;
    s32 temp_t3;
    s32 temp_v1_2;
    s32 var_a1;
    s32 temp_v1;
    void *temp_a2;

    temp_t3 = D_80173294 + 1;
    temp_t1 = temp_t3 + 0xFE700000;
    temp_a0 = *((s32 *)((s8 *)&D_8018EFCC + (*(u16 *)arg0 * 4))) * 4;
    temp_t2 = (s32 *)(temp_a0 + (s8 *)&D_80120174);
    temp_a0_2 = (s32 *)(temp_a0 + (s8 *)&D_80120174 + 0xC);
    if (!(*(u16 *)((s8 *)arg0 + 0x58) & 1) || *(u16 *)((s8 *)arg0 + 0x5E) != 0 || *(u16 *)((s8 *)arg0 + 0x1C8) != 0) {
        *temp_t2 = 0x012C0000;
        *temp_a0_2 = 0x012C0000;
        *(s32 *)((s8 *)arg0 + 0x1C0) = 0x012C0000;
        return;
    }
    temp_a2 = *(void **)((s8 *)arg0 + 0x68);
    D_801731C0 = temp_a2;
    var_a1 = *(s32 *)((s8 *)temp_a2 + 0x14);
    if ((D_800D46A8 >= temp_t1) & (var_a1 < temp_t1)) {
        var_a1 += temp_t3;
    }
    temp_a1 = var_a1 - D_800D46A8;
    *temp_t2 = temp_a1;
    *(s32 *)((s8 *)arg0 + 0x1C4) = temp_a1;
    temp_a1 = *(s32 *)((s8 *)temp_a2 + 0x18);
    temp_a1 = temp_a1 - D_801203A0;
    if (*(u16 *)((s8 *)arg0 + 0x1B0) == 0) {
        temp_v1 = *(u16 *)((s8 *)arg0 + 0x5A);
        switch (temp_v1) {
        case 0x2c:
            if (D_80159210 == D_8012008C) {
                goto block_23;
            }
            break;
        case 2:
        case 0x11:
        case 0x16:
        case 0x19:
        case 0x4e:
        case 0x57:
        block_23:
            temp_v1_2 = *temp_a0_2;
            if (temp_a1 < temp_v1_2) {
                temp_a1 = temp_v1_2;
            }
            break;
        }
    }
    if (temp_a1 == 0) {
        temp_a1 = 1;
    }
    *temp_a0_2 = temp_a1;
    *(s32 *)((s8 *)arg0 + 0x1C0) = temp_a1;
}
