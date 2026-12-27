typedef struct { s16 v[3]; } FlagSet;
extern FlagSet D_800939A0;
extern s32 D_8018EFCC[];
void func_8002EB34(void *arg0);
void func_8002EB50(void *arg0);
void func_80024764(void *arg0);

#define SLOT(i) (*(char **)((char *)arg0 + 0x98 + (i) * 4))

void func_80025E3C(u16 *arg0) {
    volatile u64 scratch;
    FlagSet flags;
    s32 temp;
    s32 half;
    s32 i;
    s16 thr;
    s16 a0;
    u16 t;
    char *p;
    u16 val;

    flags = D_800939A0;
    if (D_8018EFCC[arg0[0]] != 0) {
      temp = D_8018EFCC[arg0[0]];
        thr = (temp - 2) * 120 + 150;
        i = 0;
        do {
            p = SLOT(i);
            i++;
            if (p != NULL) {
                a0 = *(s16 *)(p + 0x14);
                t = *(u16 *)(p + 0x32);
                temp = ((t >> 15) + (s16)t); half = temp >> 1;
                if (a0 - half == thr) {
                    thr = a0 + half + 4;
                    flags.v[i - 1] = 1;
                    i = 0;
                }
            }
        } while (i < 3);

        for (i = 0; i < 3; i++) {
            if (flags.v[i] == 0 && SLOT(i) != NULL) {
                *(u16 *)(SLOT(i) + 0x14) -= 1;
            }
        }

        for (i = 0; i < 3; i++) {
            p = SLOT(i);
            if (p != NULL) {
                val = *(u16 *)*(char **)(p + 0x68);
                if (val == 0) {
                    func_80024764(p);
                    SLOT(i) = NULL;
                } else if (val < 0x40) {
                    if ((val & 0xF) < 7) {
                        func_8002EB50(p);
                    } else {
                        func_8002EB34(p);
                    }
                }
            }
        }
    }
}
