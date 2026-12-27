/* its saved C fitted to the target by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

void *func_8005F320(void);
s32 *func_8005F504(s32);
extern s16 D_800D4E54;
extern s32 D_801731A8;
extern s32 D_801731B0;
extern s32 D_801731B4;
extern s32 D_801731B8;
extern s32 D_801731BC;
extern u8 *D_801731C0[];
extern s32 *D_801731C8;
extern s32 D_801731CC;
extern s32 D_801731D8;

void func_8001672C(void) {
    int pad[2];
    union {
 s32 * pointer;
 s32 value;
 }
 __repair_phase_storage;
    s32 *temp_v0_3;
    
    
    s32 temp_a0_3;
    s32 temp_a0_4;
    
    s32 temp_a0_6;
    
    s32 temp_v0;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v1_3;
    s32 var_a1;
    s32 var_a2;
    s32 var_a3;
    s32 temp_a0;
    u16 temp_a1;
    u16 temp_v1;
    void *temp_a3;
    
    void *var_s0_2;

    temp_v0 = D_801731C0[0][0x4D] - D_801731B0;
    D_801731B8 = temp_v0;
    if (temp_v0 <= 0) {
        *(s32 *)(D_801731C0[0] + 0x64) = *(s32 *)(D_801731C0[0] + 0x64) + 1;
        __repair_phase_storage.pointer = func_8005F504(*(s32 *)(D_801731C0[0] + 0x44));
        var_a3 = *__repair_phase_storage.pointer;
        temp_a3 = __repair_phase_storage.pointer + 1;
        if (var_a3 == 0) {
            temp_v0_3 = func_8005F504(*(s32 *)(D_801731C0[0] + 0x48));
            var_a3 = *temp_v0_3;
            temp_a3 = temp_v0_3 + 1;
        }
        D_801731B0 = *(u16 *)(D_801731C0[0] + 0x6C);
        temp_a0 = *(u16 *)(D_801731C0[0] + 0x22);
        D_801731BC = temp_a0;
        temp_a1 = *(u16 *)temp_a3;

        if (temp_a1 & 0x8000) {

            temp_v1 = *(u16 *)((u8 *)temp_a3 + 2);
            D_801731D8 = temp_v1 ^ temp_a0;
            D_801731B4 = temp_v1;
            D_801731BC = (temp_a0 & 0xFFEF) | temp_v1;
        }
        var_s0_2 = (u8 *)temp_a3 + 4;
        if (temp_a1 & 0x1000) {
            temp_v0_4 = *(s32 *)((u8 *)temp_a3 + 0);
            D_801731D8 = temp_v0_4;
            *D_801731C8 = temp_v0_4;
            temp_v0_3 = D_801731C8;

            temp_v0_3[1] = (s32) D_801731C0[0];
D_801731C8 += 1;
            temp_v1_3 = D_801731D8 & 0x70000003;
            D_801731D8 = temp_v1_3;
            var_s0_2 = (u8 *)var_s0_2 + 4;
            if (temp_v1_3 != 0) {
                *(void **)(D_801731C0[0] + 0x5C) = var_s0_2;
                var_s0_2 = (u8 *)var_s0_2 + ((u32) (D_801731D8 + 1) >> 1) * 4;
            }
        }
        if (!(var_a3 & 1)) {
            temp_a3 = func_8005F320();
            *(void **)(D_801731C0[0] + 0x34) = temp_a3;
            __repair_phase_storage.value = D_801731CC & D_801731BC;
            D_801731A8 = __repair_phase_storage.value;
            if (D_801731B0 & 0x8000) {
                D_801731D8 = *(u16 *)(D_801731C0[0] + 0x22);
                *(u16 *)(D_801731C0[0] + 0x22) = __repair_phase_storage.value;
                *(s32 *)(D_801731C0[0] + 0x2C) = *(s32 *)((u8 *)temp_a3 + 4);
                *(s32 *)(D_801731C0[0] + 0x30) = *(s32 *)((u8 *)temp_a3 + 4);
                var_a1 = *(s32 *)(D_801731C0[0] + 0x7C);
                if (D_801731D8 & 0x10) {
                    var_a1 = (var_a1 & 0xFFFF0000) | (-var_a1 & 0xFFFF);
                }
                if (D_801731D8 & 0x20) {
                    var_a1 = (var_a1 & 0xFFFF) | ((var_a1 >> 0x10) * -0x10000);
                }
                temp_a0_3 = *(s32 *)(D_801731C0[0] + 0x28);
                var_a2 = *(s32 *)((u8 *)temp_a3 + 40);
                temp_a0_4 = (temp_a0_3 & 0xFFFF0000) | ((temp_a0_3 + var_a1) & 0xFFFF);

    temp_a0_3 = (temp_a0_6) | (((temp_a0_4 >> 0x10) + (var_a1 >> 0x10)) << 0x10);
                if (D_801731A8 & 0x10) {
                    var_a2 = (var_a2 & 0xFFFF0000) | (-var_a2 & 0xFFFF);
                }
                if (D_801731A8 & 0x20) {
                    var_a2 = (var_a2 & 0xFFFF) | ((var_a2 >> 0x10) * -0x10000);
                }
                temp_a0_6 = (temp_a0_3 & 0xFFFF0000) | ((temp_a0_3 - var_a2) & 0xFFFF);
                temp_a0_4 = (temp_a0_6 & 0xFFFF) | (((temp_a0_6 >> 0x10) - (var_a2 >> 0x10)) << 0x10);
                *(s32 *)(D_801731C0[0] + 0x28) = temp_a0_4;
                *(s16 *)(D_801731C0[0] + 0x14) = temp_a0_4;
                *(s16 *)(D_801731C0[0] + 0x18) = temp_a0_4 >> 0x10;
            }
 else {
                *(u16 *)(D_801731C0[0] + 0x22) = __repair_phase_storage.value;
                *(s32 *)(D_801731C0[0] + 0x2C) = *(s32 *)((u8 *)temp_a3 + 4);
            }
            *(s32 *)(D_801731C0[0] + 0x7C) = *(s32 *)((u8 *)temp_a3 + 8);
            *(s32 *)(D_801731C0[0] + 0x1C) = *(s32 *)((u8 *)temp_a3 + 8);
        }
        *(void **)(D_801731C0[0] + 0x44) = var_s0_2;
        temp_v0_5 = D_801731B8 & 0xFFF;

        if (temp_v0_5 == 0) {
            D_801731B8 = D_801731C0[0][0x4C];
        }
        D_801731B0 = D_800D4E54;
    }
    D_801731C0[0][0x4D] = D_801731B8;
}
