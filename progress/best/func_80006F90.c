/* its saved C fitted to the target by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

void func_80006B44();
void func_80006EEC();
void *func_8000610C();
s16 func_80006A40();
s32 *func_80006B90();
s32 func_800521B0();
s32 func_80056B30();
extern s16 D_800813EE;
extern char D_800825AC[];
extern char D_800825EC[];
extern char D_8008265C[];
extern char D_8008275C[];
extern char D_8008277C[];
extern char D_800A98BC[];
extern char D_800A9B48[];
extern char D_800A9B48[];
extern char D_800A9CEC[];
extern char D_800A9D94[];
extern char D_800A9E98[];
extern char D_800A9F8C[];
extern s16 D_800D46C8;
extern s32 D_800D4720;
extern void *D_800D4918;
extern s32 *D_800DDF90;
extern u16 D_800DE310;
extern s16 D_8012039E;
extern s16 D_801203D2;
extern s16 D_801203E2;
extern s32 D_80152588;
extern void *D_80154050;
extern s32 D_80169710;
extern void *D_80173238;
extern void *D_8017323C;

extern char D_800A9C18[];
void func_80006F90(void) {
    u64 scratch;
    char *var_s0;
    s32 var_s2;
    s32 temp_a0_2;
    void **var_s1;
    s32 temp_a0;

    temp_a0 = D_800D4720;
    D_800D4720 = D_80169710 & 0x3FFFFFFF;
    D_80152588 = temp_a0;
    if (D_8012039E == 1) {
        D_8012039E = 2;
        switch (D_800813EE) {
        case 0:
            D_800DDF90 = (s32 *)D_800A98BC;
            func_80056B30(D_800825AC, 4, 0x808080);
            break;
        case 1:
            D_800DDF90 = (s32 *)D_800A9B48;
            func_80056B30(D_800825AC, 4, 0x808080);
            break;
        case 2:
            D_800DDF90 = (s32 *)D_800A9C18;
            func_80056B30(D_800825AC, 4, 0x808080);
            break;
        case 3:
            D_800DDF90 = (s32 *)D_800A9CEC;
            func_80056B30(D_800825AC, 4, 0x808080);
            break;
        case 4:
            D_800DDF90 = (s32 *)D_800A9D94;
            func_80056B30(D_800825AC, 4, 0x808080);
            break;
        case 5:
            D_800DDF90 = (s32 *)D_800A9E98;
            func_80056B30(D_800825AC, 4, 0x808080);
            break;
        case 6:
            D_800DDF90 = (s32 *)D_800A9F8C;
            func_80056B30(D_800825EC, 7, 0x808080);
            var_s2 = 0;
            var_s1 = &D_800D4918;
            var_s0 = D_8008265C;
            do {
                *var_s1 = func_8000610C(var_s0);
                var_s1 += 1;
                var_s2 += 1;
                var_s0 += 0x10;
            } while (var_s2 < 4);
            D_80173238 = func_8000610C(D_8008275C);
            D_8017323C = func_8000610C(D_8008275C + 0x10);
            D_80154050 = func_8000610C(D_8008277C);
            break;
        }
        func_80006B44();
        D_801203D2 = func_80006A40(D_800DDF90);
        D_800D46C8 = 0xA4;
        D_800DE310 = 0;
        D_801203E2 = 0;
    }
 else if (D_8012039E == 2) {
        temp_a0_2 = D_800DE310 + 1;
        D_800DE310 = temp_a0_2;
        if (D_800813EE == 6) {
            switch (temp_a0_2) {
            case 0x334:
                {
                    M2C_FIELD(D_80173238, s16 *, 0x18) = 0x258;
                    M2C_FIELD(D_8017323C, s16 *, 0x18) = 0x258;
                    func_80006EEC(1);
                }
                break;
            case 0x33a:
                {
                    func_80006EEC(2);
                }
                break;
            case 0x337:
                {
                    func_80006EEC(3);
                }
                break;
            default:
                {
                    if ((s16) D_800DE310 < 0xC8) {
                        M2C_FIELD(D_80154050, u16 *, 0x18) -= 2;
                    }
 else if ((u32) ((u16)((s16) D_800DE310 - 0x105)) < 0x211U) {
                        M2C_FIELD(D_80154050, u16 *, 0x14) -= 3;
                        M2C_FIELD(D_80154050, s32 *, 0x18) = (s32) ((s32) M2C_FIELD(D_80154050, s32 *, 0x18) + 0x4000);
                    }
                    if ((s16) D_800DE310 >= 0x317) {
                        M2C_FIELD(D_80173238, u16 *, 0x14) += 0x10;
                        M2C_FIELD(D_8017323C, u16 *, 0x14) += 0x10;
                        if ((s16) M2C_FIELD(D_80173238, u16 *, 0x14) > 0) {
                            M2C_FIELD(D_80173238, u16 *, 0x14) = 0U;
                            M2C_FIELD(D_8017323C, u16 *, 0x14) = 0x83U;
                        }
                    }
                }
                break;
            }
        }
        func_800521B0();
        D_800DDF90 = func_80006B90(D_800DDF90);
    }
}
