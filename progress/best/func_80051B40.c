#define FLD(p, t, o) (*(t *)((char *)(p) + (o)))

extern s32 D_8008442C;
extern u16 D_800D46A8;
extern s16 D_801203A0;
extern s32 D_801553E0[];
extern s32 D_80173058[];
extern s32 D_801731DC;

s16 *func_8003DBCC(s32 *);
void *func_800306EC(void);
s32 func_800012DC(void);
void *func_80023E44(void);
void func_80016BA0(s32, u16, void *);

void func_80051B40(s32 arg0) {
    s32 scale;
    void *obj;
    void *n;
    s32 r;

    scale = *func_8003DBCC(&D_8008442C);
    if (*(D_80173058 + arg0) != 0) {
        *(D_80173058 + arg0) = *(D_80173058 + arg0) - 1;
        return;
    }
    if (((void *)D_801553E0[arg0]) == NULL) {
        n = func_800306EC();
        if ((func_800012DC() & 0xFF) < 0x80) {
            { void *__fence_n; do { __fence_n = n; } while (0); FLD(__fence_n, s32, 0) = 0x4F00097A; }
        } else {
            FLD(n, s32, 0) = 0x4F00401A;
        }
        FLD(n, s32, 0x1C) = 2;
        FLD(n, s32, 0x20) = 0x1005;
        D_801731DC = (s32)n;
        obj = func_80023E44();
        FLD(obj, s32, 0x44) = 0;
        r = func_800012DC();
        FLD(obj, s16, 0x14) = (s16)((((D_800D46A8 - 100) & scale) + (r % 600)) & scale); FLD(obj, s16, 0x18) = -100;
        FLD(obj, s32, 0xC) = func_800012DC() & 0xFFFF;
        if ((func_800012DC() & 0xFF) < 0x80) {
            FLD(obj, s32, 0xC) = -FLD(obj, s32, 0xC);
        }
        FLD(obj, s32, 0x10) = 4;
        D_801553E0[arg0] = (s32)obj;
        return;
    }
    if (FLD(obj, s16, 0x18) >= 0xD8) {
        FLD(obj, s16, 0x18) = 0xDD;
        if ((u32)FLD(obj, u32, 0x44) < 6) {
            func_80016BA0(0x4F00097C, FLD(obj, u16, 0x22), obj);
            FLD(obj, u32, 0x44) = FLD(obj, u32, 0x44) + 1;
            return;
        }
        if ((func_800012DC() & 0xFF) < 0x80) {
            func_80016BA0(0x4F00097A, FLD(obj, u16, 0x22), obj);
        } else {
            func_80016BA0(0x4F00401A, FLD(obj, u16, 0x22), obj);
        }
        FLD(obj, u32, 0x44) = 0;
        FLD(obj, s16, 0x14) = (s16)((((D_800D46A8 - 100) & scale) + (func_800012DC() % 600)) & scale);
        {
            s32 t = (func_800012DC() & 0x1F) + 50;
            s32 base = (s16)D_801203A0;
            FLD(obj, s16, 0x18) = base - t;
        }
        return;
    }
    FLD(obj, s32, 0x14) = FLD(obj, s32, 0x14) + FLD(obj, s32, 0xC);
    FLD(obj, s16, 0x18) = (s16)(FLD(obj, s16, 0x18) + FLD(obj, s32, 0x10));
}
