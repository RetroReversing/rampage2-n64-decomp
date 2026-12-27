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

void func_80000760(void *);
M2C_UNK func_800246DC(M2C_UNK);
extern s16 D_800813E6;
extern s16 D_800813E8;
extern s16 D_800813EA;
extern u16 D_800D4AAC;
extern u16 D_800DE2F6;
extern u16 D_80155524;
extern s16 D_8018CF88;
extern s32 D_800A9608;
extern s32 D_800A9634;
extern s32 D_800A9660;
extern s32 D_800A9688;
extern s32 D_800A96B4;
extern s32 D_800A96E0;
extern s32 D_800A970C;

void func_80053BC8(void) {
    s32 join_read;
    void *p;

    do { func_800246DC(0x442); } while (0);
    func_800246DC(0x443);
    func_800246DC(0x412);
    D_800DE2F6 = D_80155524;
    if (D_8018CF88 == 0)
    {
        D_800DE2F6 = D_800D4AAC;
    }
    p = &D_800A9634;
    if (D_800813E6 == 1)
    {
        p = &D_800A9608;
    }
    { void *__fence_p; do { __fence_p = p; } while (0); func_80000760(__fence_p); }
    D_800DE2F6 = D_80155524;
    if (D_8018CF88 == 1)
    {
        D_800DE2F6 = D_800D4AAC;
    }
    do { if (D_800813E8 != 1)
    {
      p = &D_800A9688;
        func_80000760(p);
        D_800DE2F6 = D_80155524;
    join_read = D_8018CF88; }
    else
    {
        p = &D_800A9660;
        func_80000760(p);
        D_800DE2F6 = D_80155524;
    join_read = D_8018CF88; } } while (0);
    if (join_read == 2)
    {
        D_800DE2F6 = D_800D4AAC;
    }
    if (D_800813EA != 1)
    {
        if (D_800813EA != 0)
        {
            if (D_800813EA == 2)
            {
        p = &D_800A970C;
    }
    else
    {
        return;
    }
        }
        else
        {
        p = &D_800A96B4;
    }
    }
    else
    {
        p = &D_800A96E0;
    }
    func_80000760(p);
}
