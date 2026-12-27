/* its saved C fitted to the target by autopilot */
s32 func_8001F310(s32);
void func_8002F3C0(void);
void func_8005EE58(s32, s32);
extern u8 D_80086AF4[];
extern u8 D_80086E1C[];
extern u16 D_800DE29A;
extern s16 D_80120090;
extern s16 D_80120098;
extern u16 D_80120118;
extern u16 D_80120128;
extern s16 D_80120538;
extern u16 D_80152560;
extern u8 D_80153F94[];
extern s32 D_801547CC;
extern s16 D_801550F4;
extern s16 D_801553D0;
extern u16 D_80169838;
extern u8 D_8018EFD0[];
extern s32 D_8018EFE8;

extern short D_801547C8;
void func_8003098C(void) {
    u32 m0;
    short a;
    u32 off;
    u16 v;
    s32 n;
    s32 *p;
    union {
 u8 * pointer;
 s32 value;
 }
 __repair_phase_storage;
    u8 *e;
    s32 sum;
    
    u16 upd1;

    D_801553D0 = 0;
    D_80120538 = 0;
    m0 = *(u16 *)D_80086E1C;
    a = m0 % 3;
    off = (u16)a * 8;
    v = *(u16 *)(D_80086AF4 + off);
    D_801550F4 = 2;
    D_80152560 = v;
    D_80120118 = v;
    D_800DE29A = v;
    D_80120128 = v;
    __repair_phase_storage.pointer = D_80086AF4 + off;
    func_8005EE58(2, off);
    /*__repair_loop_weight*/do {
 n = 6;
 } while (0);
    p = &D_8018EFE8;
    do {
        *p = 0;
        do {
 n -= 1;
 } while (0);
        do {
 p -= 1;
 } while (0);
    } while (n >= 0);
    sum = D_80086E1C + 4;
    *(s32 *)(D_8018EFD0 + *(s16 *)(__repair_phase_storage.pointer + 4) * 4) = *(s32 *)sum != 0;
    D_80120098 = 0;
    *(s32 *)(D_8018EFD0 + *(s16 *)(__repair_phase_storage.pointer + 6) * 4) = (*(s32 *)(D_80086E1C + 8) != 0) * 2;
func_8002F3C0();

    D_80120090 = 0x120;
    D_80169838 = 0;

    if (*(s32 *)(D_80086E1C + 4) != 0) {
        e = D_80153F94 + func_8001F310(1) * 0x21C;
        D_80169838 = 1;
        *(s16 *)(e + 0x1E0) = 2;
        *(s32 *)(e + 0x1E4) = *(s32 *)(D_80086E1C + 4);
    }
    if (*(s32 *)(D_80086E1C + 8) != 0) {
        s32 call_r = func_8001F310(2);
        __repair_phase_storage.value = D_80086E1C + 8;
        e = D_80153F94 + call_r * 0x21C;

        upd1 = D_80169838;
*(s16 *)(e + 0x1E0) = 2;
        D_80169838 = upd1 | 2;
        *(s32 *)(e + 0x1E4) = *(s32 *)__repair_phase_storage.value;
    }
    if (*(s32 *)(D_80086E1C + 12) != 0) {
D_801547C8 = 2;
        (*(s16 *) &D_80169838) = ((*(s16 *) &D_80169838)) | 4;
        upd1 = D_80169838;
(*(s16 *) &D_80169838) = 2;

        D_801547CC = *(s32 *)(D_80086E1C + 12);
    }
}
