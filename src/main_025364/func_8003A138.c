#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_8001DEEC(void *);                      /* extern */
s32 func_800396C8(void *);                      /* extern */
s32 func_8003A2AC(void *);                      /* extern */
s32 func_8003A478(void *);                      /* extern */
s32 func_8003AD80(void *);                      /* extern */
extern u16 D_8012019E;
extern void *D_801731C0;
extern struct { s32 value; } D_801731C4;

typedef struct {
    char pad0[0x5A];
    u16 m5A;
    char pad5C[0x70];
    u16 mCC;
    char padCE[0x32];
    s32 m100;
    s32 m104;
    char pad108[0xA8];
    s16 m1B0;
    s16 m1B2;
} Rec_func_8003A138_arg0;
typedef struct {
    char pad0[0x10];
    s32 m10;
} Rec_func_8003A138_D_801731C0;

void func_8003A138(void *arg0) {
    s32 var_a0;
    s32 temp_v1;

    var_a0 = 0;
    D_801731C4.value = 0;
    if ((u16) D_8012019E >= 3U) {
        func_8003A478(arg0);
        return;
    }
    D_801731C4.value = (s32) (((Rec_func_8003A138_arg0 *) arg0)->mCC);
    temp_v1 = (((Rec_func_8003A138_arg0 *) arg0)->mCC);
    if (temp_v1 >= 2U) {
        if (temp_v1 < 5U) {
            var_a0 = 0x8000;
        } else if (temp_v1 != 5) {
            var_a0 = -0x8000;
        }
    }
    (((Rec_func_8003A138_arg0 *) arg0)->m100) = var_a0;
    (((Rec_func_8003A138_arg0 *) arg0)->m104) = 0x4000;
    (((Rec_func_8003A138_arg0 *) arg0)->m1B0) = 0;
    (((Rec_func_8003A138_arg0 *) arg0)->m1B2) = 0;
    if ((((Rec_func_8003A138_arg0 *) arg0)->mCC) >= 4 && (((Rec_func_8003A138_arg0 *) arg0)->mCC) <= 6) {
        func_8001DEEC(arg0);
        if ((((Rec_func_8003A138_arg0 *) arg0)->m5A) != 0x2C) {
            func_8003AD80(arg0);
            return;
        }
    }
    if ((((Rec_func_8003A138_D_801731C0 *) D_801731C0)->m10) > 0) {
        func_8003A2AC(arg0);
        return;
    }
    func_800396C8(arg0);
}

