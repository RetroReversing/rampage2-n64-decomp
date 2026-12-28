#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* fitted from the matched look-alike func_80013B94 (96% similar) by autopilot */
extern u8 *D_801731C0[];
extern char D_80153F94[];
extern char D_8009D330[];
extern char D_8009D398[];
extern s32 D_80173294;
s32 func_8003B4A4(s16, s16, void *);
void func_8003BA80(s32, void *);

typedef struct { char pad0[0xA]; u16 mA; } Arg0;
typedef struct {
    char pad0[0xC];
    s32 mC;
    s32 m10;
    s32 m14;
    s32 m18;
    char pad1C[0x28];
    void *m44;
} Glob;
typedef struct {
    char pad0[0x14];
    s16 m14;
    char pad16[0x2];
    s16 m18;
} GlobH;
typedef struct {
    char pad0[0x58];
    u16 m58;
    char pad5A[0xE6];
    u16 m140;
} Ent;

void func_80013D98(Arg0 *arg0) {
    void *saved;
    s32 v;
    u16 i;
    Ent *s0;


    if (arg0->mA == 1) {
        ((Glob *)D_801731C0[0])->m14 = (((Glob *)D_801731C0[0])->m14 + ((Glob *)D_801731C0[0])->mC) & D_80173294;
        v = ((Glob *)D_801731C0[0])->m10 + 0x4000;
        if (v <= -0x90000) {
            v = -0x90000;
        }
        ((Glob *)D_801731C0[0])->m10 = v;
        ((Glob *)D_801731C0[0])->m18 += v;
        if (((Glob *)D_801731C0[0])->m10 >= 0 && ((GlobH *)D_801731C0[0])->m18 >= 0xD9) {
            arg0->mA = 0x10;
            ((Glob *)D_801731C0[0])->m44 = D_8009D398;
        }
 else {
            i = 7;
            do {
                s0 = (Ent *)(D_80153F94 + i * 0x21C);
                if ((s0->m58 & 1) && s0->m140 == 0 &&
                    (func_8003B4A4(((GlobH *)D_801731C0[0])->m14, ((GlobH *)D_801731C0[0])->m18, s0) << 16)) {
                    func_8003BA80(0x58000, s0);
func_80015298(s0);
                    arg0->mA = 0x10;
                    ((Glob *)D_801731C0[0])->m44 = D_8009D330;
                    break;
                }
            } while (--i != 0);
        }
    }

}

