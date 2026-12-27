/* its saved C fitted to the target by autopilot */
extern s16 D_800D46A8;
extern u16 D_800DDFB4;
extern void *D_8016A538;
extern s32 D_801731C0;
extern s32 D_80173294;

void func_800361CC(void *arg0) {
    s32 temp_a2_2;
    s16 temp_t6;
    s16 temp_t7;
    s16 temp_v0;
    s16 temp_v1;
    s16 var_a1;
    s16 var_v0;
    s16 var_v0_2;
    s32 temp_a2;
    s32 temp_v0_3;
    
    s32 var_t4;
    void **var_t0;
    void **var_t1;
    union {
 void * pointer;
 s32 value;
 }
 __repair_phase_storage;
    s16 *lim;
    s32 *gmid;

    gmid = &D_80173294;
    var_t1 = &D_8016A538;
    lim = &D_800D46A8;
    if (D_800DDFB4 != 0)
    {
        s32 k;
        k = 4;
        var_t4 = 4;
        do {
 temp_t7 = *(s16 *)((u8 *)arg0 + 0x120);
 temp_t6 = *(s16 *)((u8 *)arg0 + 0x122);
 } while (0);
        var_t0 = (void **)((u8 *)var_t1 + 0x1);
        for (;;)
        {
            __repair_phase_storage.pointer = *var_t1;
            if (*(u16 *)((u8 *)var_t0 - 0x18) == 0)
            {
                var_t0 += 9;
                goto block_29;
            }
            if (*(u16 *)((u8 *)__repair_phase_storage.pointer + 0x6C) & 0x80)
            {
                var_t0 += 9;
                goto block_29;
            }
            temp_v0 = *(s16 *)((u8 *)__repair_phase_storage.pointer + 0x14);
            var_a1 = temp_v0;
            if (temp_v0 < *lim)
            {
                var_a1 += (s32) (*gmid + 1) >> 1;
            }
            temp_a2 = (s32) (*(u16 *)((u8 *)__repair_phase_storage.pointer + 0x32) << 0x10) >> 0x11;
            if ((var_a1 - temp_t7) < 0)
            {
                var_v0 = temp_t7 - var_a1;
            }
            else
            {
              var_v0 = var_a1 - temp_t7;
            }
            if ((s16) temp_a2 < var_v0)
            {
                if ((var_v0 - 4) >= 0)
                {
                    if ((s16) temp_a2 < (var_v0 - 4))
                    {
                        var_t0 += 9;
                        goto block_29;
                    }
                    goto block_19;
                }
                if ((s16) temp_a2 < (k - var_v0))
                {
                    var_t0 += 9;
                    goto block_29;
                }
                goto block_19;
            }
block_19:
            temp_v0_3 = (s32) (*(u16 *)((u8 *)__repair_phase_storage.pointer + 0x30) << 0x10) >> 0x11;
            temp_a2_2 = temp_v0_3 + 4;
            temp_a2 = *(u16 *)((u8 *)__repair_phase_storage.pointer + 0x18);
 temp_v1 = temp_a2 - temp_v0_3;
            if ((temp_v1 - temp_t6) < 0)
            {
                var_v0_2 = temp_t6 - temp_v1;
            }
            else
            {
              var_v0_2 = temp_v1 - temp_t6;
            }
            if (temp_a2_2 < var_v0_2)
            {
                if ((var_v0_2 - 4) >= 0)
                {
                    if (temp_a2_2 < (var_v0_2 - 4))
                    {
                        var_t0 += 9;
                        goto block_29;
                    }
                    goto block_28;
                }
                if (temp_a2_2 < (k - var_v0_2))
                {
                    goto block_28;
                }
                else
                {
                    var_t0 += 9;
block_29:
                    __repair_phase_storage.value = var_t4 - 1;
                    var_t4 = __repair_phase_storage.value;
                    var_t1 += 9;
                    if (__repair_phase_storage.value & 0xFFFF)
                    {
                        continue;
                    }
                }
            }
            else
            {
block_28:
                *(s16 *)((u8 *)var_t0 + 6) = 28;
                *(void **)var_t0 = arg0;
            }
            break;
        }
    }
    D_801731C0 = ((struct { s32 a; } *)&D_801731C0)->a;
}
