void func_80040CD8(s32, void *);
void func_80040EEC(s16, void *);
extern void *D_801731C0;

void func_80040BA4(void *arg0) {
    void **base;
    void *temp_s1;
    u8 *p_1_1;
    u8 *p_1_2;
    
    u8 *p_3;
    s32 a0;
    s16 a1;
    s16 v1;
    u16 t;

    base = &D_801731C0;
    temp_s1 = *base;
    *base = *(void **)arg0;
    if (*(u16 *)((u8 *)arg0 + 0x30) == 0 && *(u16 *)((u8 *)arg0 + 0x28) != 0) {
        u16 t_a1;
        *(u16 *)((u8 *)arg0 + 0x30) = 0x3C;
        t_a1 = *(u16 *)((u8 *)arg0 + 0x32) + 1;
        *(u16 *)((u8 *)arg0 + 0x32) = t_a1;
        func_80040CD8(t_a1 & 0xFFFF, arg0);
        if (*(u16 *)((u8 *)arg0 + 0x32) >= 4) {
            func_80040EEC(2, arg0);
        }
    } else {
        p_1_1 = (u8 *)*base;
        a0 = *(s32 *)(p_1_1 + 0x84) + *(s32 *)(p_1_1 + 0xC);
        *(s32 *)(p_1_1 + 0xC) = a0;
        p_1_2 = (u8 *)*base;
        *(s32 *)(p_1_2 + 0x14) = *(s32 *)(p_1_2 + 0x14) + a0;
        p_3 = (u8 *)*base;
        v1 = *(s16 *)((u8 *)arg0 + 0x38);
        a1 = *(s16 *)(p_3 + 0x14);
        a0 = a1 - v1;
        if (a0 < 0) {
            a0 = v1 - a1;
        }
        if (!(a0 >= 0x32)) {
a0 = *(s32 *)(p_3 + 0xC);
if (a0 != 0) {
            *(s32 *)(p_3 + 0x84) = 0;
        } else {
            *(s32 *)(p_3 + 0xC) = 0x3500;
        }
} else {
            s32 val = 0x300;
            if (v1 + 0x32 < a1) {
                val = -0x300;
            }
            *(s32 *)(p_3 + 0x84) = val;
        }
    }
    t = *(u16 *)((u8 *)arg0 + 0x30);
    if (t != 0) {
        *(u16 *)((u8 *)arg0 + 0x30) = t - 1;
    }
    *(u16 *)((u8 *)arg0 + 0x28) = 0;
    *base = temp_s1;
}
