#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

void func_80038B84(void *);
void func_800414B8(void);
void func_80044C44(void);
void func_80046878(void);
M2C_UNK func_80009474(void *);
M2C_UNK func_800296B4(void *);
M2C_UNK func_80036384(void *);
M2C_UNK func_8003AD80(void *);
M2C_UNK func_8003EA34(void *);
M2C_UNK func_80045450(void);
M2C_UNK func_80046900(void);
M2C_UNK func_80046BC4(void);
M2C_UNK func_80060F30(void *, M2C_UNK);

void func_80038700(void *arg0) {
    func_80038B84(arg0);
    func_8003AD80(arg0);
    if ((M2C_FIELD(arg0, s16 *, 0x122) != 0) && (M2C_FIELD(arg0, u16 *, 0xDE) != 0)) {
        if (M2C_FIELD(arg0, u16 *, 0x18A) == 0) {
            func_80009474(arg0);
            if (M2C_FIELD(arg0, u16 *, 0x18A) == 0) {
                func_800296B4(arg0);
                if (M2C_FIELD(arg0, u16 *, 0x18A) == 0) {
                    func_800414B8();
                    if (M2C_FIELD(arg0, u16 *, 0x18A) == 0) {
                        func_80044C44();
                        if (M2C_FIELD(arg0, u16 *, 0x18A) == 0) {
                            func_8003EA34(arg0);
                            if (M2C_FIELD(arg0, u16 *, 0x18A) == 0) {
                                func_80036384(arg0);
                                if (M2C_FIELD(arg0, u16 *, 0x18A) == 0) {
                                    func_80046878();
                                    if (M2C_FIELD(arg0, u16 *, 0x18A) == 0) {
                                        func_80046900();
                                        if (M2C_FIELD(arg0, u16 *, 0x18A) == 0) {
                                            func_80045450();
                                            if (M2C_FIELD(arg0, u16 *, 0x18A) == 0) {
                                                func_80046BC4();
                                                goto block_13;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        goto block_14;
    }
block_13:
    if (M2C_FIELD(arg0, u16 *, 0x18A) != 0) {
block_14:
        func_80060F30(arg0, 1);
    }
}

