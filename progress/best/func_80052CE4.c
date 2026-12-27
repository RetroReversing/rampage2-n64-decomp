/* its saved C fitted to the target by autopilot */
extern void *D_8008D590[];
extern u8 *D_8008D5A4[];
extern void (*D_8008D5C0[])();
extern u8 D_800D429B[];
extern u8 D_800D46BC[];
extern u16 D_800D46E2;
extern s32 D_800D4720;
extern s16 D_800D4AAC;
extern u16 D_800DE2F8;
extern u16 D_80120082;
extern void *D_80120130;
extern s16 D_80155524;
extern s16 D_801698D2;
extern s16 D_8016A78A;
extern s32 D_8017329C;
extern u16 D_8018CF88;
extern s16 D_8018CF9A;

typedef struct {
    char pad0[0x4];
    s32 m4;
    u16 m8;
} Rec_func_80052CE4_temp_s4;

void func_800246DC(s32);
void func_80054E9C(void *, s16, s16, s16);
void func_8004C79C(s32);
void func_800552C4(void);
void func_800028FC(void);
void func_80000760();
s32 func_8007DF90(const u8 *, const u8 *);

void func_80052CE4(void) {
    void *obj;
    u16 t;
    s32 k;
    s32 s0v;

    obj = D_80120130;
    if ((D_800D4720 & 0x401004) && (D_801698D2 == 0)) {
        D_8018CF9A = 0x708;
        t = D_8018CF88 - 1;
        D_8018CF88 = t;
        if ((s16)t < 0) {
            D_8018CF88 = D_800D46E2 - 1;
        }
        func_80054E9C(D_80120130, (s16)D_8018CF88, D_800D4AAC, D_80155524);
        D_801698D2 = 0xB;
        D_80120082 = (s16)D_80120082 / 2;
        func_8004C79C(0x28);
        goto block_20;
    }
    if ((D_800D4720 & 0x802008) && (D_801698D2 == 0)) {
        D_8018CF9A = 0x708;
        t = D_8018CF88 + 1;
        D_8018CF88 = t;
        if ((s16)t >= (s16)D_800D46E2) {
            D_8018CF88 = 0;
        }

        func_80054E9C(D_80120130, (s16)D_8018CF88, D_800D4AAC, D_80155524);
        D_801698D2 = 0xB;
        D_80120082 = (s16)D_80120082 / 2;
        func_8004C79C(0x28);
        goto block_20;
    }
    if ((D_800D4720 & 0x1304C13) && (D_801698D2 == 0)) {

        (*(void (**)(void *))((u8 *)D_80120130 + (s16)D_8018CF88 * 12 + 0x1C))(D_80120130);
D_8018CF9A = 0x708;
        D_801698D2 = 0xB;
        D_80120082 = (s16)D_80120082 / 2;
        if ((s16)D_8018CF88 == 5) {
            return;
        }
        goto block_20;
    }
    if (D_800D4720 & 0x4010040) {
        if (D_801698D2 == 0) {
            s32 a1 = ((Rec_func_80052CE4_temp_s4 *)obj)->m4;
            D_8018CF9A = 0x708;
            if (a1 != 0) {
                D_8017329C = a1;
                D_8016A78A = 1;
                D_800DE2F8 = ((Rec_func_80052CE4_temp_s4 *)obj)->m8;
                func_8004C79C(0xC);
                func_800552C4();
                D_801698D2 = 0xB;
                D_80120082 = (s16)D_80120082 / 2;
                return;
            }
        }
    }
block_20:
    s0v = 0x421;
    for (k = 0; k < 5; k++) {
        ((u8 *)D_8008D590[k])[0x18] = D_800D429B[s0v];
        func_800246DC(s0v & 0xFFFF);
        func_80000760(*(void **)((u8 *)D_80120130 + k * 12 + 0x18));
        s0v++;
    }
    func_80054E9C(D_80120130, (s16)D_8018CF88, D_800D4AAC, D_80155524);
    for (k = 0; k < 7; k++) {
        if (func_8007DF90(D_800D46BC, D_8008D5A4[k]) == 0) {
            D_8008D5C0[k]();
            func_8004C79C(0xC);
            D_8016A78A = 1;
            D_8017329C = ((Rec_func_80052CE4_temp_s4 *)obj)->m4;
            D_800DE2F8 = ((Rec_func_80052CE4_temp_s4 *)obj)->m8;
            func_8004C79C(0xC);
            func_800552C4();
        }
    }
    func_800028FC();
}
