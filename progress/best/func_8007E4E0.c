/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_8007E1A8();
s32 func_8007E2A4();

void func_8007E4E0(s32 arg0, s32 arg1, s32 arg2) {
    if (arg2 == 0) {
        func_8007E2A4();
        return;
    }
    func_8007E1A8();
}
