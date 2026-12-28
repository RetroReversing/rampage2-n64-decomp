void func_800166D8(void);
void func_8005E178(s32);

extern s32 D_800D4708;
extern s16 D_800D4E54;
extern s32 D_800D4E70[];
extern s16 D_800DE2CC;
extern u16 D_80158B0C;
extern s16 D_801698F0;
extern s32 D_80173050[];

typedef struct {
    s32 f00;      /* 801731A0 */
    s32 pad04[3];
    s32 f10;      /* 801731B0 */
    s32 pad14[3];
    s32 f20;      /* 801731C0 */
    s32 f24;      /* 801731C4 */
    s32 *f28;     /* 801731C8 */
    s32 f2C;      /* 801731CC */
    s32 *f30;     /* 801731D0 */
    s32 *f34;     /* 801731D4 */
    s32 f38;      /* 801731D8 */
} State;

extern State D_801731A0;

void func_80016528(void) {
    s32 *ptr0;
    s32 *ptr;
    s32 a0;
    s32 v0;
    s32 old_d8;
    s32 arg;

    ptr0 = D_800D4E70;
    old_d8 = D_801731A0.f38;
    D_801731A0.f38 = 0x10;
    D_80158B0C = 0;
    D_801731A0.f24 = 0x08000800;
    D_801731A0.f28 = ptr0;
    D_801731A0.f2C = 0x877F;
    D_800DE2CC = old_d8;
    D_801731A0.f10 = D_800D4E54;
    if (D_800D4708 != 0) {
        func_800166D8();
    }
    {
        s32 *p = D_801731A0.f28;
        *p = 0;
        p++;
        D_801731A0.f34 = D_80173050;
        D_801731A0.f28 = p;
    }
    D_801698F0 = 1;
    ptr = ptr0;
    v0 = *ptr++;
    D_801731A0.f00 = v0;
    if (((v0 == 0) | (~v0 == 0)) == 0) {
        do {
            a0 = D_801731A0.f00 & 0x8FFFFFFC;
            D_80158B0C++;
            D_801731A0.f00 = a0;
            arg = *ptr++;
            D_801731A0.f20 = arg;
            D_801731A0.f30 = ptr;
            if ((a0 & 0x80000000) != (a0 & 0xFF000000)) {
                func_8005E178(0x13);
            } else {
                ((void (*)(void))a0)();
            }
            ptr = D_801731A0.f30;
            v0 = *ptr++;
            D_801731A0.f00 = v0;
        } while (((v0 == 0) | (~v0 == 0)) == 0);
    }
    D_801698F0 = 0;
}
