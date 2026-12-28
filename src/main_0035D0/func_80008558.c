#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"

#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

s32 func_80055F1C();
extern s32 D_800D46A8;
extern u16 D_800D4E10;
extern s32 D_801203A0;
extern s32 D_80158C88;
extern void *D_80159230;
extern void *D_80169790[];
extern void *D_80169794;
extern void *D_80169798;
extern s32 D_8016A608;
extern s32 D_8016A63C;

s32 func_80008558(s32 *arg0) {
    s32 frame;
    
    s32 temp_v0;
    s32 temp_v0_3;
    s32 i;
    u16 temp_v0_2;
    void *p;
    
    
    void **pp;
    
    s32 t1;
    s32 a3;
    s32 v1;
    s32 a0;
    s32 t0_3;

    frame = *arg0;
    p = D_80169790[0];
    if (D_800D4E10 & 1) {
        if ((frame & 0xF) < 5) {
            M2C_FIELD(p, s16 *, 0x14) = -0x64;
            M2C_FIELD(p, s16 *, 0x18) = -0x64;
        } else {
            M2C_FIELD(p, s16 *, 0x14) = (s16) M2C_FIELD(p, s32 *, 0x40);
            M2C_FIELD(p, s16 *, 0x18) = (s16) M2C_FIELD(p, s32 *, 0x44);
        }
        frame += 1;
        if (frame < 0x65) {
            *arg0 = frame;
            return 1;
        }
        return 0;
    } else {
        p = D_80159230;
        if (D_80158C88 != 0) {
            if (D_8016A608 != 0) {
                temp_v0 = D_8016A63C - 1;
                D_8016A63C = temp_v0;
                if (temp_v0 == -1) {
                    if (D_8016A608 > 0) {
                        temp_v0_3 = D_8016A608 - 1;
                        D_8016A608 = -temp_v0_3;
                    } else {
                        D_8016A608 = ~D_8016A608;
                    }
                    D_8016A63C = 2;
                }
                M2C_FIELD(p, u16 *, 0x18) = (u16) (M2C_FIELD(p, u16 *, 0x18) - D_8016A608);
            }
        } else {
            temp_v0_2 = M2C_FIELD(p, u16 *, 0x18) - D_8016A608;
            M2C_FIELD(p, u16 *, 0x18) = temp_v0_2;
            if ((s16) temp_v0_2 < 0x46) {
                D_80158C88 = 1;
                D_8016A608 = 6;
            }
        }
        p = D_80169790[0];
        i = 0;
        pp = &D_80169790[4];
        
        do {
            if (*pp != NULL) {
                func_80055F1C(*pp, 0xFF);
            }
            i += 1;
            pp += 1;
        } while (i < 3);
        t0_3 = M2C_FIELD(p, s16 *, 0x14);
        t1 = M2C_FIELD(D_80169798, s16 *, 0x14);
        a0 = ((frame / 2) << 16) / 100;
        a3 = M2C_FIELD(p, s16 *, 0x18);
        v1 = M2C_FIELD(D_80169798, s16 *, 0x18);
        M2C_FIELD(D_80169794, s32 *, 0x50) = (s32) ((a3 << 16) | t0_3);
        M2C_FIELD(D_80169794, s32 *, 0x54) = (s32) ((v1 << 16) | t1);
        {
            s32 nx = t0_3 + (((t1 - t0_3) * a0) >> 16);
            s32 ny = a3 + (((v1 - a3) * a0) >> 16);
            M2C_FIELD(D_80169794, s32 *, 0x5C) = (s32) ((ny << 16) | nx);
            nx -= 0xC8;
            ny -= 0x80;
            nx = nx & (~nx >> 31);
            if (nx >= 0x191) nx = 0x190;
            ny = ny & (~ny >> 31);
            if (ny >= 0x101) ny = 0x100;
            frame += 1;
            D_800D46A8 = nx << 16;
            D_801203A0 = ny << 16;
        }
        if (frame < 0xC9) {
            *arg0 = frame;
            return 1;
        }
        return 0;
    }
}

