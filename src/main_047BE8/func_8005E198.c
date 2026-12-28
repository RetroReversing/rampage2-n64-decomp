#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"

void func_8005C158(void);
void guFrustum(s32 *, float, float, float, float, float, float, float);
void func_80002A20(void);
void func_8005CD84(void *);
void func_8005D300(void);
void func_8005E398(void);
void func_8005E7FC(void);
void func_80060400(void);
void guMtxIdent(s32 *);
extern s32 func_80001ABC;

typedef struct {
    s16 x, y, z;
    u8 pad[10];
} VtxS;

typedef struct {
    s32 mtx0[16];
    s32 mtx40[16];
    u8 pad80[0xBB80];
    VtxS vtx[6];
    u8 padBC60[0x5E0];
} Frame;

extern Frame D_800DE320[2];

void func_8005E198(void) {
    s32 i;
    

    func_8005D300();
    func_80060400();
    func_8005E7FC();
    func_8005CD84(&func_80001ABC);
    
    for (i = 0; i < 2; i++) {
        
        guMtxIdent(D_800DE320[i].mtx40);
        guFrustum(D_800DE320[i].mtx0, -200.0f, 200.0f, -120.0f, 120.0f, 256.0f, 16384.0f, 1.0f);
        D_800DE320[i].vtx[0].x = -200;
        D_800DE320[i].vtx[1].x = 200;
        D_800DE320[i].vtx[2].x = 200;
        D_800DE320[i].vtx[3].x = -200;
        D_800DE320[i].vtx[4].x = -200;
        D_800DE320[i].vtx[5].x = 200;
        D_800DE320[i].vtx[0].z = -258;
        D_800DE320[i].vtx[1].z = -258;
        D_800DE320[i].vtx[2].z = -258;
        D_800DE320[i].vtx[3].z = -258;
        D_800DE320[i].vtx[4].z = -258;
        D_800DE320[i].vtx[5].z = -258;
    }
    func_8005C158();
    func_80002A20();
    func_8005C158();
    func_8005E398();
}

