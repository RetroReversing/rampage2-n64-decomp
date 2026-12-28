# Assembly

What wasn't written in C, and why it's thought so.

## Reasons

Code of the game itself that no C is expected to give. SDK routines are on their own page.

| Why | Functions |
| --- | --- |
| uses coprocessor 0 (the system's: mfc0, mtc0, rfe, eret): no C compiler emits it | 3: `func_8006D900`, `func_80075360`, `func_80075B3C` |
| clears a register with xor of itself: compilers load zero from $zero, so this is hand-written assembly | 2: `func_8007E420`, `func_8007E500` |
| uses add (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addu/subu instead | 1: `func_80072BD0` |
| writes s2 before saving it: compiled code keeps callee-saved registers for its caller and saves one before its first write | 1: `func_800758EC` |
| Exact signature of the low-word-first 64-bit multiply assembly helper. | 1: `mul64_low_first` |
| you set it aside: agent proposal (manual-27bf133d076c462d), applied by manual-27bf133d076c462d: Hand-written KMC libgcc 64-bit signed division assembly (__divdi3), not compiled C. Evidence: (1) Frameless calls saving $ra into temporary $t5 across jal (0x8007E3D8: addu $t5, $ra, $zero; jal func_8007E2A4; nop; j .L8007E3FC; addu $ra, $t5, $zero, and 0x8007E3EC: addu $t5, $ra, $zero; jal func_8007E1A8; nop; addu $ra, $t5, $zero). No MIPS C compiler emits frameless $ra-in-$t5 calls. (2) Conditional tail-branch directly to another global function entry: beqz $v1, func_8007E4E0 (0x8007E3C8), where func_8007E4E0 is verified KMC handwritten __udivdi3 (asm). (3) Sits directly inside the verified KMC handwritten runtime block: func_8007E1A8 (__udivdi3_by_64, asm), func_8007E2A4 (__udivdi3_by_32, asm), func_8007E370 (__divdi3), func_8007E420 (__moddi3, 92% similar, already set aside as asm), func_8007E4E0 (__udivdi3, asm), func_8007E500 (__umoddi3, already set aside as asm). It only missed the auto-detector because it returns the quotient directly and lacks the xor $v0, $v0, $v0 remainder-zeroing instruction present in __moddi3/__umoddi3. | 1: `func_8007E370` |

## Functions set aside

| Address | Function | Size | Why | Decided by |
| --- | --- | --- | --- | --- |
| `0x8006D900` | `func_8006D900` | 32 bytes | uses coprocessor 0 (the system's: mfc0, mtc0, rfe, eret): no C compiler emits it | Its instructions or the project's files |
| `0x80072BD0` | `func_80072BD0` | 856 bytes | uses add (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addu/subu instead | Its instructions or the project's files |
| `0x80075360` | `func_80075360` | 1,420 bytes | uses coprocessor 0 (the system's: mfc0, mtc0, rfe, eret): no C compiler emits it | Its instructions or the project's files |
| `0x800758EC` | `func_800758EC` | 240 bytes | writes s2 before saving it: compiled code keeps callee-saved registers for its caller and saves one before its first write | Its instructions or the project's files |
| `0x80075B3C` | `func_80075B3C` | 392 bytes | uses coprocessor 0 (the system's: mfc0, mtc0, rfe, eret): no C compiler emits it | Its instructions or the project's files |
| `0x8007E174` | `mul64_low_first` | 52 bytes | Exact signature of the low-word-first 64-bit multiply assembly helper. | Its instructions or the project's files |
| `0x8007E370` | `func_8007E370` | 168 bytes | you set it aside: agent proposal (manual-27bf133d076c462d), applied by manual-27bf133d076c462d: Hand-written KMC libgcc 64-bit signed division assembly (__divdi3), not compiled C. Evidence: (1) Frameless calls saving $ra into temporary $t5 across jal (0x8007E3D8: addu $t5, $ra, $zero; jal func_8007E2A4; nop; j .L8007E3FC; addu $ra, $t5, $zero, and 0x8007E3EC: addu $t5, $ra, $zero; jal func_8007E1A8; nop; addu $ra, $t5, $zero). No MIPS C compiler emits frameless $ra-in-$t5 calls. (2) Conditional tail-branch directly to another global function entry: beqz $v1, func_8007E4E0 (0x8007E3C8), where func_8007E4E0 is verified KMC handwritten __udivdi3 (asm). (3) Sits directly inside the verified KMC handwritten runtime block: func_8007E1A8 (__udivdi3_by_64, asm), func_8007E2A4 (__udivdi3_by_32, asm), func_8007E370 (__divdi3), func_8007E420 (__moddi3, 92% similar, already set aside as asm), func_8007E4E0 (__udivdi3, asm), func_8007E500 (__umoddi3, already set aside as asm). It only missed the auto-detector because it returns the quotient directly and lacks the xor $v0, $v0, $v0 remainder-zeroing instruction present in __moddi3/__umoddi3. | Agents agreed |
| `0x8007E420` | `func_8007E420` | 180 bytes | clears a register with xor of itself: compilers load zero from $zero, so this is hand-written assembly | Its instructions or the project's files |
| `0x8007E500` | `func_8007E500` | 64 bytes | clears a register with xor of itself: compilers load zero from $zero, so this is hand-written assembly | Its instructions or the project's files |

## Matched with inline assembly

C except for a few instructions no C gives.

None.
