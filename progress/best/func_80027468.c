/* its saved C fitted to the target by autopilot */
typedef struct Obj {
  s32 w0;
  char pad_4[0x2];
  u16 flags;
  char pad_8[0x8];
  s16 x;
  char pad_12[0x2];
  s16 y;
  char pad_16[0xA];
  s32 w20;
  char pad_24[0x4C];
  s16 f70;
  char pad_72[0x2];
  s16 f74;
} Obj;

extern void *D_801731C0;
extern s32 D_801731DC;
extern s32 D_800857E0;
extern s32 D_800857F4;
extern u8 D_800857F8[];
extern s32 D_80085ED8[];
extern s32 D_80085F00[];
s32 func_800306EC(void);
void *func_80023E44(void);

static inline int repair_nonzero(int value) { return value != 0; }
void func_80027468(s32 arg0, s32 arg1) {
    u8 *__base_D_800857F8;
    void *old;
    Obj *obj;
    s32 *tbl;
    s32 *slot;
    void **pp;
    s16 n;
    s32 i;
    s32 fp;
    s32 s1;
    s16 x;
    s32 s7;

  int late_zero;
    old = D_801731C0;
    obj = (Obj *) func_800306EC();
    D_801731DC = (s32) obj;
    if (arg1 < 4) {
        do {
 do {
 x = (arg1 - 2) * 120 + 150;
        fp = 0;
        s1 = 0;
        n = 3;
        if (arg0 == 1) {
            obj->w0 = 0x4F00230A;
        }
 else {
            obj->w0 = 0x4F0021DE;
        }
        obj->y = 0x30;
        obj->y = 0x30;
obj->x = x;
        obj->w20 = 0x500;
        obj->flags |= 0x20;
 } while (0);
        D_801731C0 = func_80023E44();
 } while (0);
        ((Obj *) D_801731C0)->f70 = arg1 + 0x7B0;
    }
 else {
        /*__repair_loop_weight*/do {
 x = 0x64;
 } while (0);
        fp = 0xAA;
        s1 = D_800857F4;
        n = 2;
    }
    loop_goto_1:
    {
 x += 0x5B;
    }
    if (0)
    {
        goto loop_goto_1;
    }
    do {
 i = 0;
 } while (0);
    late_zero = 0;
    if (n > late_zero) {
        s7 = arg1 < 4;
        pp = &D_801731C0;
        __base_D_800857F8 = D_800857F8;
        slot = (s32 *) (__base_D_800857F8 + arg1 * 12);
        do {
            obj->x = x;
            if (repair_nonzero(s7)) {
                tbl = D_80085ED8;
                obj->w0 = tbl[s1 % 10];
            }
 else {
                obj->w0 = D_80085F00[s1 % 10];
            }
            obj->y = fp + 0x30;
            obj->flags |= 0x20;
            if (repair_nonzero(s7)) {
                obj->w20 = 0x500;
            }
 else {
                obj->w20 = 0x7000;
            }
            *pp = func_80023E44();
            ((Obj *) D_801731C0)->f70 = arg1 + 0x7B0;
            *slot = (s32) *pp;
            s1 /= 10;
            if (repair_nonzero(s7)) {
                do {
 x -= 8;
 } while (0);
            }
 else {
                do {

 } while (0);

            }
            do {
 i++;
((Obj *) D_801731C0)->f74 = 0x679;
 } while (0);
            do {
 slot++;
 } while (0);
        } while (i < n);
    }
    D_801731C0 = old;
{
s32 *held_D_800857E0 = &D_800857E0;
(*held_D_800857E0) |= 0x10;
}
}
