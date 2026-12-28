#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern s32 D_8007E540;
extern s32 D_8007E610;
extern s32 D_8008F8E4[];
extern s32 *D_8008F904;
extern s32 D_8008F908;
extern s32 D_8008F90C;
extern s32 D_80120528;
extern s32 D_8016A510;
extern s32 D_8016A514;
extern s32 D_8016AB70;
extern s32 D_8018EFB0;

typedef struct { s32 field_0; s32 field_4; } Rec;

void func_8005CFFC(s32 arg0) {
    s32 temp_a1;
    Rec *temp_a0;
    s32 idx;

    temp_a1 = arg0 * 0xC;
    temp_a0 = *(Rec **)((u8 *)&D_8016A510 + temp_a1);
    idx = D_8016AB70;
    temp_a0->field_0 = 0xBC000806;
    temp_a0->field_4 = *(s32 *)((u8 *)&D_80120528 + idx * 8) - 0x80000000;
    D_8008F8E4[0] = (s32) &D_8007E610 - (s32) &D_8007E540;
    D_8008F908 = *(s32 *)((u8 *)&D_8016A510 + temp_a1);
    D_8008F90C = *(s32 *)((u8 *)&D_8016A514 + temp_a1);
    D_8008F904 = &D_8018EFB0;
}
