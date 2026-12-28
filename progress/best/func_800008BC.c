#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr) 0) v; } *)((s8 *)(expr) + (offset)))->v)

extern s16 D_800DE2F6;
extern s32 D_80169754;
extern s32 D_80169758;
extern s32 D_8016975C;
extern s32 D_80169764;
extern u16 D_80169778;
extern s32 D_8016977C;
extern struct { void *value; } D_801731C0;
extern char D_8008139C[];
extern void *D_800DE314;
extern u8 D_80169782;

void func_80000E84(void);
void func_80000EDC(void);
void func_80000F5C(void);
void func_80000F64(void);
void *func_80024430(void);
void func_80024564(void *);
void func_80024900(void *, s32, void *, void *);
void func_8005E178(s32);
void *func_8005F360(s32);

void func_800008BC(void) {
    u16 sp10[6];
    s32 sp1C;
    s32 *temp_s0;
    s32 *temp_s2;
    s32 *temp_s4;
    s32 temp_fp;
    s32 temp_s1;
    s32 temp_s5;
    s32 temp_s6;
    s32 temp_s7;
    u32 temp_a0;
    u8 temp_v0;
    
    union { void * pointer; unsigned int value; } __repair_phase_storage;
    void *temp_v0_3;

    D_800DE314 = NULL;
    func_80000E84();
    func_80000F5C();
    func_80000F64();
    if (*(s16 *)&D_80169758 != 0) {
        D_80169778 = (u16)*(s16 *)&D_80169758;
        *(s16 *)&D_80169758 = 0;
    }
    D_8016977C = D_80169754;
    func_80000EDC();
    temp_v0 = *(u8 *)D_80169764;
    D_80169782 = temp_v0;
    if (temp_v0 != 0) {
        temp_s0 = (s32 *)((s8 *)&D_80169758 + 0xC);
        temp_s2 = (s32 *)((s8 *)&D_80169758 + 0x28);
        temp_s4 = (s32 *)((s8 *)&D_80169758 - 4);
        do {
            M2C_FIELD(temp_s0, s32 *, 0) = M2C_FIELD(temp_s0, s32 *, 0) + 1;
            temp_a0 = M2C_FIELD(temp_s0, u8 *, 0x1E);
            M2C_FIELD(temp_s0, s16 *, 0x1C) = 0;
            if (temp_a0 >= 0x21U) {
                temp_s6 = M2C_FIELD(temp_s0, s32 *, -0x1C);
                temp_s7 = M2C_FIELD(temp_s0, s32 *, 0x18);
                temp_fp = M2C_FIELD(temp_s0, s32 *, -0x14);
                temp_s1 = M2C_FIELD(((temp_a0 * 4) + D_8016975C), s32 *, -0x84);
                sp1C = M2C_FIELD(temp_s0, s32 *, 0x14);
                temp_s5 = M2C_FIELD(temp_s0, s32 *, -0xC);
                __repair_phase_storage.pointer = func_8005F360(temp_s1);
                func_80024900(__repair_phase_storage.pointer, (s32)M2C_FIELD(temp_s0, u16 *, 4), temp_s0 + 5, sp10);
                if (M2C_FIELD(temp_s0, s32 *, 8) & 0x10000) {
                    temp_v0_3 = func_80024430();
                    D_801731C0.value = temp_v0_3;
                    if (temp_v0_3 != NULL) {
                        M2C_FIELD(D_801731C0.value, void **, 0x34) = __repair_phase_storage.pointer;
                        M2C_FIELD(D_801731C0.value, s32 *, 0x38) = temp_s1;
                        M2C_FIELD(D_801731C0.value, s32 *, 0x2C) = M2C_FIELD(__repair_phase_storage.pointer, s32 *, 4);
                        M2C_FIELD(D_801731C0.value, s32 *, 0x24) = M2C_FIELD(__repair_phase_storage.pointer, s32 *, 0);
                        M2C_FIELD(D_801731C0.value, u16 *, 0x74) = (u16)D_800DE2F6;
                        M2C_FIELD(D_801731C0.value, s32 *, 0x78) = -1;
                        M2C_FIELD(D_801731C0.value, s16 *, 0x72) = 0xF;
                        M2C_FIELD(D_801731C0.value, s16 *, 0x2A) = M2C_FIELD(D_801731C0.value, s16 *, 0x14) = M2C_FIELD(temp_s0, u16 *, -0xE) - M2C_FIELD(temp_s0, u16 *, 0x14);
                        M2C_FIELD(D_801731C0.value, s16 *, 0x28) = M2C_FIELD(D_801731C0.value, s16 *, 0x18) = M2C_FIELD(temp_s0, u16 *, -0x10) - sp10[0];
                        M2C_FIELD(D_801731C0.value, u16 *, 0x20) = M2C_FIELD(temp_s0, u16 *, 4);
                        M2C_FIELD(D_801731C0.value, u16 *, 0x20) = 0U;
                        M2C_FIELD(D_801731C0.value, s16 *, 0x70) = (s16)M2C_FIELD(temp_s0, s32 *, -4);
                        M2C_FIELD(D_801731C0.value, s16 *, 0x6C) = (s16)(M2C_FIELD(temp_s0, u16 *, 0xC) | 8);
                        M2C_FIELD(D_801731C0.value, s32 *, 0x30) = M2C_FIELD(D_801731C0.value, s32 *, 0x2C);
                        M2C_FIELD(D_801731C0.value, s16 *, 0x80) = 0x7000;
                        M2C_FIELD(D_801731C0.value, s16 *, 0x82) = 0;
                        if (D_800DE314 == NULL) {
                            D_800DE314 = D_801731C0.value;
                        }
                        if (M2C_FIELD(temp_s0, s16 *, 0x1C) == 0) {
                            if (!(M2C_FIELD(temp_s0, s32 *, 8) & 0x20000)) {
                                func_80024564(D_801731C0.value);
                            }
                            goto block_12;
                        }
                        goto block_13;
                    }
block_12:
                    if (M2C_FIELD(temp_s2, s16 *, 0) != 0) {
block_13:
                        M2C_FIELD(temp_s4, s32 *, -0xC) = temp_s6;
                        M2C_FIELD(temp_s4, s32 *, 0x28) = temp_s7;
                        M2C_FIELD(temp_s4, s32 *, -4) = temp_fp;
                        M2C_FIELD(temp_s4, s32 *, 0x24) = sp1C;
                        M2C_FIELD(temp_s4, s32 *, 4) = temp_s5;
                        M2C_FIELD(temp_s4, s32 *, 0) = M2C_FIELD(temp_s4, s32 *, 0x30);
                    } else {
                        u16 w = M2C_FIELD(__repair_phase_storage.pointer, u16 *, 6);
                        if (!(M2C_FIELD(temp_s2, s32 *, -0x14) & 0x2000)) {
                            M2C_FIELD(temp_s2, u16 *, -0x2A) += w;
                            M2C_FIELD(temp_s2, u16 *, -0x2C) = M2C_FIELD(temp_s2, u16 *, -0x2C);
                        }
                        M2C_FIELD(temp_s2, s32 *, -0x28) = temp_s5;
                        M2C_FIELD(temp_s2, s32 *, -0x38) = temp_s6;
                        M2C_FIELD(temp_s2, s32 *, -4) = temp_s7;
                        M2C_FIELD(temp_s2, s32 *, -0x30) = temp_fp;
                        M2C_FIELD(temp_s2, s32 *, -8) = sp1C;
                        M2C_FIELD(temp_s2, u16 *, -0x2A) += M2C_FIELD(temp_s2, u16 *, -0x26);
                        M2C_FIELD(temp_s2, u16 *, -0x2C) += M2C_FIELD(temp_s2, u16 *, -0x28);
                    }
                } else {
                    func_8005E178(2);
                }
            } else if (temp_a0 < 0x20U) {
                ((void (*)(s32)) *(s32 *)((s8 *)D_8008139C + (temp_a0 * 4)))(temp_a0);
            } else {
                M2C_FIELD(temp_s0, u8 *, 0x1E) = 0U;
                M2C_FIELD(temp_s0, s32 *, 0x20) = M2C_FIELD(temp_s0, s32 *, -0x10);
                if (!(M2C_FIELD(temp_s0, s32 *, 8) & 0x2000)) {
                    M2C_FIELD(temp_s0, u16 *, -0xE) += M2C_FIELD(temp_s0, u16 *, 0x16);
                }
                M2C_FIELD(temp_s0, u16 *, -0xE) += M2C_FIELD(temp_s0, u16 *, -0xA);
                M2C_FIELD(temp_s0, u16 *, -0x10) += M2C_FIELD(temp_s0, u16 *, -0xC);
            }
            __repair_phase_storage.value = (u8)( *(u8 *)D_80169764);
            D_80169782 = ((u8)__repair_phase_storage.value);
        } while (((u8)__repair_phase_storage.value) != 0);
    }
}
