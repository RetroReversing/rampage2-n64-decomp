typedef struct {
    s32 y : 16;
    s32 x : 16;
} Pt;

typedef struct Obj {
    struct Obj *next;   /* 0x00 */
    u8 pad04[0x10];
    s32 x;              /* 0x14 */
    s32 y;              /* 0x18 */
    u8 pad1C[0x6];
    u16 flags22;        /* 0x22 */
    u8 pad24[0x4];
    Pt pos28;           /* 0x28 */
    Pt size2C;          /* 0x2C */
    Pt size30;          /* 0x30 */
    u8 pad34[0x38];
    u16 flags6C;        /* 0x6C */
    u8 pad6E[0xE];
    Pt hot7C;           /* 0x7C */
} Obj;

void func_8005E784(Obj *);
void func_8005E750(Obj *);

extern s32 D_800D46A8;
extern s16 D_800D4E0A[];
extern s32 D_801203A0;
extern Pt D_80152580;
extern u16 D_80173294;

u16 func_80023B30(Obj *head) {
    Obj *obj = head;
    Obj *prev;
    u16 count = 0;

    while (1) {
        prev = obj;
        obj = obj->next;
        if (obj == NULL || obj == prev || obj == head) {
            return count;
        }
        {
            Pt size = obj->size2C;
            u16 flags = obj->flags6C;
            Pt size1;
            obj->size30 = size;
            size1 = size;
            size1.x -= 1;
            if (flags & 0x8000) {
                continue;
            }
            {
                s32 wx = obj->x;
                s32 wy = obj->y;
                Pt hot = obj->hot7C;
                Pt pos, p, flip, br;
                Pt zero; zero.x = 0; zero.y = 0;

                if (!(flags & 0x20)) {
                    if (!(flags & 0x10)) {
                        wx -= D_800D46A8;
                    }
                    wy -= D_801203A0;
                }
                pos.x = wx >> 16;
                pos.y = wy >> 16;
                p = size1;
                p.x -= hot.x;
                p.y -= hot.y;
                flip = zero;
                if (obj->flags22 & 0x10) {
                    hot.x = p.x;
                    flip.x = size1.x;
                }
                p = pos;
                p.x -= hot.x;
                p.y -= hot.y;
                br = flip;
                br.x += p.x;
                br.y += p.y;
                obj->pos28 = br;
                if (p.x < D_800D4E0A[0] + 0x40 &&
                    p.y < D_800D4E0A[-1] + 0x20 &&
                    (br = size1, br.x += p.x, br.y += p.y,
                     br.y > D_80152580.y - 0x20)) {
                    if (br.x > D_80152580.x - 0x80) {
                        goto hit;
                    }
                    { s32 w = (u16)(D_80173294 + 1); pos.x += w; }
                    pos.y = pos.y;
                    p = pos;
                    p.x -= hot.x;
                    p.y -= hot.y;
                    br = flip;
                    br.x += p.x;
                    br.y += p.y;
                    obj->pos28 = br;
                    if (p.x < D_800D4E0A[0] + 0x40 &&
                        (s16)(size1.x + p.x) > D_80152580.x - 0x80) {
                    hit:
                        count++;
                        func_8005E784(obj);
                    } else {
                        func_8005E750(obj);
                    }
                } else {
                    func_8005E750(obj);
                }
            }
        }
    }
}
