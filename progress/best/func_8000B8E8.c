extern s32 func_80027338(void);
extern void func_8004C79C(s32);
extern void func_80024764(s32);
typedef struct { s16 lo; s16 hi; } Range;
extern Range D_80083D60[];
extern s32 D_800D474C[];
extern s32 D_800D4750;
extern u16 D_800D5A2A;
extern u16 D_800DDF8C;
extern u16 D_8012011C;
extern u16 D_801203D4;
extern u16 D_801698E4;
extern void *D_801731C0;
extern volatile u16 D_80173EF4;

s32 func_8000B8E8(void *arg0) {
    s16 i;
    s16 x;
    s32 a;
    u16 b;
    s32 ret;

    if (func_80027338() == 1) {
        x = *(s16 *)((u8 *)*(void **)((u8 *)arg0 + 0x68) + 0x14);
        i = 0;
        do {
            if (!(x < D_80083D60[i].lo || D_80083D60[i].hi < x)) {
                return 0;
            }
            i++;
        } while (i < 4);
        return 1;
    }
    ret = 0;
    if (D_800D5A2A == 0) {
        goto end;
    }
    if (*(u16 *)((u8 *)arg0 + 0x1B0) != 0) {
        goto end;
    }
    a = *(u16 *)((u8 *)arg0 + 0x5A);
    b = *(u16 *)((u8 *)D_801731C0 + 0x14);
    if (a == 1) {
        if (D_8012011C == 0 && D_801203D4 == 0 && !((s32)D_801698E4 < (s16)b)) {
            ret = (s32)(s16)b >= (s32)D_800DDF8C;
        }
        goto end;
    }
    if (a < 2) {
        if (!(D_8012011C == 0 && D_801203D4 == 0)) {
        goto end;
    }
        else {
            goto bad4;
        }}
    if (a != 0x34) {
        if (D_8012011C != 0 || D_801203D4 != 0) {
            if ((s16)b < (s32)D_8012011C || (s32)D_801203D4 < (s16)b) {
                goto end;
            }
            if (D_800D474C[0] != 0) {
                func_8004C79C(0x33);
                func_80024764(D_800D474C[0]);
                func_80024764(D_800D4750);
            }
            D_8012011C = 0;
            D_801203D4 = 0;
            ret = 1;
            goto end;
        }
    }
bad4:
    if (!((s32)(s16)b < (s32)D_800DDF8C)) {
        ret = (s32)D_80173EF4 >= (s16)b;
    }
end:
    return ret;
}
