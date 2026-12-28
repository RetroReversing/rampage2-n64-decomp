typedef struct Obj {
    u8 pad0[0x40];
    s32 unk40;
    s32 unk44;
    s32 unk48;
} Obj;

Obj *func_80055F1C(Obj *, s32);

extern s16 D_80158CB0[];
extern s16 D_80159218[];
extern Obj *D_80169794[];
extern Obj *D_801697C4[];
extern Obj *D_801697E8[];
extern Obj *D_8016980C[];
extern s16 D_8018CF18[];

void func_80056358(void) {
    s32 i;
  s32 key;
    s32 j;
    s32 diff;

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            diff = (D_80159218[i * 3 + j] - D_8018CF18[i * 3 + j]) >> 3;
            if (diff != 0) {
                D_8018CF18[i * 3 + j] += diff;
            } else {
                D_8018CF18[i * 3 + j] = D_80159218[i * 3 + j];
            }
            if (((Obj *(*)[3])D_8016980C)[i][j] != NULL) {
                ((Obj *(*)[3])D_8016980C)[i][j]->unk40 = D_8018CF18[i * 3 + j];
            }
        }
    }

    for (j = 0; j < 3; j++) {
        func_80055F1C(D_801697C4[j], j);
    }

    for (i = 0; i < 3; i++) {
        Obj **p = &D_801697E8[i];
        func_80055F1C(D_801697E8[i], i);
        func_80055F1C(D_801697E8[i + 6], i);
        func_80055F1C(p[3], i);
        func_80055F1C(D_801697E8[i - 6], 0xFF);
        for (j = 0, key = i; j < 3; j++) {
            if (((Obj *(*)[3])D_8016980C)[key][j] != NULL && ((Obj *(*)[3])D_8016980C)[key][j]->unk48 != 0) {
                func_80055F1C(((Obj *(*)[3])D_8016980C)[key][j], 0xFF);
            }
        }
        D_80169794[key] = func_80055F1C(D_80169794[key], key);
    }

    for (i = 0; i < 3; i++) {
        if (D_80158CB0[i] != 0) {
            if (D_80158CB0[i] < 0) {
                D_80158CB0[i]++;
            }
            D_80158CB0[i] = -D_80158CB0[i];
        }
    }
}
