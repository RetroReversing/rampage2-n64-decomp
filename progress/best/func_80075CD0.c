#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

typedef struct Blk16 {
    s32 w[4];
} Blk16;

s32 func_80079BD0(s32, s32 *);
s32 osPiRawReadIo(s32, s32 *);
s32 siWriteWordChecked(s32, s32);
s32 __osGetSR();
M2C_UNK __osSetFpcCsr(M2C_UNK);
M2C_UNK __osSetSR(s32);
M2C_UNK bzero(M2C_UNK *, M2C_UNK);
unsigned long long func_8007E4E0(s32, u32, s32, s32);
M2C_UNK osInvalICache(M2C_UNK, M2C_UNK);
M2C_UNK osMapTLBRdb();
M2C_UNK osUnmapTLBAll();
M2C_UNK osWritebackDCache(M2C_UNK, M2C_UNK);
void func_80075F20(void);
extern s32 D_80000000;
extern s32 D_80000004;
extern s32 D_80000008;
extern s32 D_8000000C;
extern s32 D_80000300;
extern s32 D_8000030C;
extern M2C_UNK D_8000031C;
extern s32 D_80092270;
extern u32 D_80092274;
extern s32 D_80173224;
extern M2C_UNK func_80075360;
extern s32 osViClock;

void func_80075CD0(void) {
    s32 sp10;
    s32 sp14;
    unsigned long long r;
    s32 var_v0;
    u32 temp_a0;

    sp14 = 0;
    D_80173224 = 1;
    __osSetSR(__osGetSR() | 0x20000000);
    __osSetFpcCsr(0x01000800);
    do {
    } while (func_80079BD0(0x1FC007FC, &sp10) != 0);
    do {
    } while (siWriteWordChecked(0x1FC007FC, sp10 | 8) != 0);
    *(Blk16 *)&D_80000000 = *(Blk16 *)&func_80075360;
    *(Blk16 *)0x80000080 = *(Blk16 *)&func_80075360;
    *(Blk16 *)0x80000100 = *(Blk16 *)&func_80075360;
    *(Blk16 *)0x80000180 = *(Blk16 *)&func_80075360;
    osWritebackDCache(0x80000000, 0x190);
    osInvalICache(0x80000000, 0x190);
    func_80075F20();
    osUnmapTLBAll();
    osMapTLBRdb();
    osPiRawReadIo(4, &sp14);
    temp_a0 = sp14 & ~0xF;
    sp14 = temp_a0;
    if (temp_a0 != 0) {
        D_80092270 = 0;
        D_80092274 = temp_a0;
    }
    do { var_v0 = ((D_80092270 * 2) | ((u32) D_80092274 >> 0x1F)) + ((D_80092274 * 3) < (u32) D_80092274); } while (0);
    r = func_8007E4E0(var_v0 + D_80092270, (D_80092274 * 3), 0, 4);
    D_80092274 = (u32) r;
    D_80092270 = (s32) (r >> 32);
    if (D_8000030C == 0) {
        bzero(&D_8000031C, 0x40);
    }
    switch (D_80000300) {
    case 0:
        osViClock = 0x02F5B2D2;
        break;
    default:
        osViClock = 0x02E6D354;
        break;
    case 2:
        osViClock = 0x02E6025C;
        break;
    }
    *(volatile s32 *)0xA4500008 = 1;
    *(volatile s32 *)0xA4500010 = 0x3FFF;
    *(volatile s32 *)0xA4500014 = 0xF;
}
