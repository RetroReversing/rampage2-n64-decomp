#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void *func_80023E44(void);
void *func_800306EC(void);
void func_8004C79C(s32);
extern s32 D_800A3D74;
extern s32 D_800A3E48;
extern void *D_801731C0;

#define FLD_S32(p, off) (*(s32 *)((u8 *)(p) + (off)))
#define FLD_U16(p, off) (*(u16 *)((u8 *)(p) + (off)))
#define FLD_S16(p, off) (*(s16 *)((u8 *)(p) + (off)))
#define FLD_PTR(p, off) (*(void **)((u8 *)(p) + (off)))

void func_80049B90(void) {
    void *s0;
    void *s1;
    s32 *s2;
    void *a0;
    void *a1;
    void *v0;

    s1 = D_801731C0;
    func_8004C79C(0x5B);
    s0 = FLD_PTR(D_801731C0, 0x90);
    if (FLD_PTR(s0, 0xB4) == 0) {
        v0 = func_800306EC();
        s2 = &D_800A3E48;
        FLD_S32(v0, 0x20) = 0x1006;
        FLD_S32(v0, 0) = *s2;
        a0 = func_80023E44();
        a1 = FLD_PTR(s0, 0x68);
        if (FLD_S32(a1, 0x48) != (s32)&D_800A3D74) {
            if (FLD_U16(D_801731C0, 0x22) & 0x10) {
                FLD_S32(a0, 0x14) = FLD_S32(a1, 0x14) - 0x260000;
                FLD_S32(a0, 0xC) = -0x18000;
            } else {
                FLD_S32(a0, 0x14) = FLD_S32(a1, 0x14) + 0x260000;
                FLD_S32(a0, 0xC) = 0x18000;
            }
            FLD_S32(a0, 0x18) = FLD_S32(FLD_PTR(s0, 0x68), 0x18) - 0x380000;
            FLD_S32(a0, 0x10) = -0x30000;
        } else {
            if (FLD_U16(D_801731C0, 0x22) & 0x10) {
                FLD_S32(a0, 0x14) = FLD_S32(a1, 0x14) + 0x60000;
            } else {
                FLD_S32(a0, 0x14) = FLD_S32(a1, 0x14) - 0x60000;
            }
            FLD_S32(a0, 0xC) = 0;
            FLD_S32(a0, 0x18) = FLD_S32(FLD_PTR(s0, 0x68), 0x18) - 0x320000;
            FLD_S32(a0, 0x10) = -0x50000;
        }
        FLD_U16(a0, 0x22) = FLD_U16(FLD_PTR(s0, 0x68), 0x22);
        FLD_S16(a0, 0x70) = 0x73A;
        FLD_S32(a0, 0x48) = (s32)s2;
        FLD_S32(a0, 0x50) = 0;
        FLD_S32(a0, 0x54) = 0;
        FLD_S16(a0, 0x74) = 0x68A;
        FLD_PTR(s0, 0xB4) = a0;
        D_801731C0 = s1;
    }
}

