#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x4];
    u16 f4;
    u8 pad6[0xE];
    u16 f14;
    u8 pad16[0x56E];
} Struct584;

void func_8001D678(s32, void *);
void func_8001D6C4(s32, void *);
s32 func_8001D128(void *, void *);
s32 func_8001D22C(void *, void *);
s32 func_8001D370(s32, void *, s32);
s32 func_8001D400(s32, void *);
u16 func_8001E62C(s32, void *, void *, u16);
u16 func_8001E9A4(s32, void *, void *, u16);
s32 func_8001EFF8(void *, void *, s32);
int abs(int);

extern s16 D_801203E4;
extern Struct584 D_80159390[];
extern s32 D_801731A4;
extern u16 D_801731A6;
extern struct {
    u8 pad[0x4];
    s32 value;
} D_801731DC;
extern s32 D_80173294;

void func_8001B8A0(void *arg0) {
    Struct584 *var_s0;
    s16 var_a1;
    s32 var_v1;
    s32 *temp_s7;
    s32 temp_a2;
    s32 temp_s3_own;
    u16 temp_s4;
    u16 var_a0;

    if ((*(u16 *)((u8 *)arg0 + 0x18E) == 0) &&
        (temp_s4 = *(u16 *)((u8 *)arg0 + 0xF4),
         var_s0 = D_80159390,
         D_801731DC.value = (s32)D_801203E4,
         (D_801203E4 != 0))) {
        D_801731A4 = 0;
        temp_s7 = (s32 *)((u8 *)&D_801731DC.value - 0x3C);
        for (;;) {
            *temp_s7 += 1;
            if (var_s0->f14 < 9U) {
                var_a0 = var_s0->f4;
                var_a1 = temp_s4 - var_a0;
                var_v1 = abs(var_a1);
                temp_a2 = (s32)D_80173294 >> 0x10;
                if (((s32)(temp_a2 + ((u32)D_80173294 >> 0x1F)) >> 1) < var_v1) {
                    if ((s16)var_a0 < (s16)temp_s4) {
                        var_a0 += 1;
                        var_a0 += temp_a2;
                    }
                    var_a1 = temp_s4 - var_a0;
                }
                if ((u32)(u16)(var_a1 + 0x32) < 0xFAU) {
                    if (var_a1 < 0x32) {
                        if ((func_8001D370((s16)temp_s4, var_s0, temp_a2) & 0xFFFF) == 1) {
                            if (!(func_8001EFF8(arg0, var_s0, 1) & 0xFFFF)) {
                                if (!(func_8001E9A4(0, arg0, var_s0, D_801731A6) & 0xFFFF)) {
                                    func_8001D678((s32)arg0, var_s0);
                                    func_8001D128(arg0, var_s0);
                                    return;
                                }
                                goto block_22;
                            }
                            goto block_23;
                        }
                        goto block_17;
                    }
block_17:
                    if (!(func_8001EFF8(arg0, var_s0, 2) & 0xFFFF)) {
                        if ((func_8001D400((s16)temp_s4, var_s0) & 0xFFFF) == 1) {
                            if (!(func_8001E62C(0, arg0, var_s0, D_801731A6) & 0xFFFF)) {
                                func_8001D6C4((s32)arg0, var_s0);
                                func_8001D22C(arg0, var_s0);
                                return;
                            }
                            goto block_22;
                        }
                        goto block_22;
                    }
                    goto block_23;
                }
                goto block_22;
            }
block_22:
            var_s0++;
block_23:
            temp_s3_own = D_801731DC.value - 1;
            D_801731DC.value = temp_s3_own;
            if (temp_s3_own == 0) {
                break;
            }
        }
    }
}

