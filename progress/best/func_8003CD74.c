typedef struct {
    u8 pad_00[0x18];
    u16 unk18;
    u8 pad_1A[0x16];
    u16 unk30;
    u8 pad_32[0x4E];
    u16 unk80;
    u8 pad_82[0xE];
    void *unk90;
} SubObj;

typedef struct {
    SubObj *obj;
    s16 unk04;
    u8 pad_06[2];
    void *unk08;
    u8 pad_0C[4];
    s16 unk10;
    u8 pad_12[0x16];
    s16 unk28;
    u8 pad_2A[0x16];
    s16 unk40;
    u8 pad_42[0x12];
} Entry;

typedef struct {
    u8 pad_00[0x20];
    s32 items[1];
} ListObj;

typedef struct {
    s16 count;
    u16 unk02;
    u16 unk04;
    u16 unk06;
    u16 unk08;
    u8 pad_0A[8];
    s16 unk12;
    s16 unk14;
    u8 pad_16[2];
    void *unk18;
    u8 pad_1C[4];
    ListObj *unk20;
    u8 pad_24[0x4C];
    Entry *last;
    s16 unk74;
    u8 pad_76[0x22];
    Entry entries[1];
} Arg0;

typedef struct {
    s32 unk00;
    u8 pad_04[8];
    s32 unk0C;
    u16 unk10;
    u8 pad_12[2];
    s16 unk14;
} TmpObj;

typedef struct {
    u8 pad_00[4];
    u16 unk04;
} ItemData;

TmpObj *func_800306EC(void);
ItemData *func_8005F320(s32, s32);
SubObj *func_80023E44(ItemData *);
void func_8003DB84(Arg0 *);
void func_8003D3A4(Arg0 *);
void func_8003D1FC(Arg0 *);
void func_8003D3AC(Arg0 *);

extern s16 D_800813E2;
extern s32 D_801731B4;
extern TmpObj *D_801731DC;

void func_8003CD74(Arg0 *arg0) {
    TmpObj *tmp;
    Entry *entry;
    s16 i;
    s16 y;
    u16 unk08;
    s32 *ptr;
    s32 item;
    ItemData *data;
    SubObj *sub;
    s16 count;

    tmp = func_800306EC();
    tmp->unk0C = 0x710;
    y = arg0->unk06;
    tmp->unk10 = arg0->unk04;
    entry = arg0->entries;
    i = 1;
    ptr = arg0->unk20->items;
    unk08 = arg0->unk08;
    item = *ptr;
    y -= 0x1D;
    if (item != 0) do {
        tmp->unk00 = item;
        data = func_8005F320(item, 0);
        if (i != 1) {
            y -= data->unk04;
        }
        tmp->unk14 = y;
        D_801731DC = tmp;
        sub = func_80023E44(data);
        entry->obj = sub;
        sub->unk90 = entry;
        sub->unk80 = unk08;
        entry->unk04 = i;
        if (i != 1) {
            sub->unk80 = arg0->unk08 - 9;
        }
        entry->unk28 = 2;
        entry->unk08 = arg0;
        entry->unk10 = 1;
        entry->unk40 = 3;
        entry++;
        i++;
        item = *++ptr;
    } while (item != 0);
    entry--;
    arg0->last = entry;
    sub = entry->obj;
    i -= 1;
    arg0->unk74 = (sub->unk18 + sub->unk30) - 0xC;
    arg0->unk14 = 0;
    arg0->count = i;
    func_8003DB84(arg0);
    func_8003D3A4(arg0);
    func_8003D1FC(arg0);
    i -= 1;
    D_801731B4 = arg0->unk02;
    { s32 _n = (i - 1) * 3; s32 _p = (D_801731B4 * _n + 2); _p = (_p * (D_800813E2 << 16)) / 100; arg0->unk12 = _p >> 16; }
    if (arg0->unk18 != 0) {
        func_8003D3AC(arg0);
    }
}
