# Compilers

What the game was compiled with, and how that is known.

## Compilers used

The compiler and flags each function is built with today. Matched functions are the evidence: their C gives the game's exact bytes with these settings. Without a match, it is still a setting.

| Compiler | Flags | Functions | Matched |
| --- | --- | --- | --- |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O2 -g` | 1,539: [func\_80000458](../src/main/func_80000458.c "[[func_80000458]]"), [func\_8000049C](../src/main/func_8000049C.c "[[func_8000049C]]"), [func\_800004B8](../src/main/func_800004B8.c "[[func_800004B8]]"), [func\_800004D8](../src/main/func_800004D8.c "[[func_800004D8]]"), [func\_80000510](../src/main/func_80000510.c "[[func_80000510]]"), … | 1,369 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O2` | 1,151: [func\_80000450](../src/main/func_80000450.c "[[func_80000450]]"), [func\_80000480](../src/main/func_80000480.c "[[func_80000480]]"), [func\_80000500](../src/main/func_80000500.c "[[func_80000500]]"), [func\_80000508](../src/main/func_80000508.c "[[func_80000508]]"), [func\_80000540](../src/main/func_80000540.c "[[func_80000540]]"), … | 570 |
| IDO 7.1 | `-O2 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712` | 143: [func\_80061824](../src/main_047BE8/func_80061824.c "[[func_80061824]]"), [func\_8006201C](../src/main_047BE8/func_8006201C.c "[[func_8006201C]]"), [func\_8006244C](../src/main_047BE8/func_8006244C.c "[[func_8006244C]]"), [func\_80062600](../src/main_047BE8/func_80062600.c "[[func_80062600]]"), [func\_80062654](../src/main_047BE8/func_80062654.c "[[func_80062654]]"), … | 114 |
| IDO 7.1 | `-O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712` | 39: [func\_800625D0](../src/main_047BE8/func_800625D0.c "[[func_800625D0]]"), [func\_80062984](../src/main_047BE8/func_80062984.c "[[func_80062984]]"), [func\_800629A8](../src/main_047BE8/func_800629A8.c "[[func_800629A8]]"), [func\_80062A40](../src/main_047BE8/func_80062A40.c "[[func_80062A40]]"), [func\_80062A64](../src/main_047BE8/func_80062A64.c "[[func_80062A64]]"), … | 33 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O1` | 27: [func\_8000B4E4](../src/main_0035D0/func_8000B4E4.c "[[func_8000B4E4]]"), [func\_8000FFA0](../src/main_0035D0/func_8000FFA0.c "[[func_8000FFA0]]"), [func\_80024CE0](../src/main_025364/func_80024CE0.c "[[func_80024CE0]]"), [func\_80032FF8](../src/main_025364/func_80032FF8.c "[[func_80032FF8]]"), [func\_80034B88](../src/main_025364/func_80034B88.c "[[func_80034B88]]"), … | 27 |
| IDO 5.3 | `-O2 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul` | 5: [func\_800618C0](../src/main_047BE8/func_800618C0.c "[[func_800618C0]]"), [func\_80067DC0](../src/main_047BE8/func_80067DC0.c "[[func_80067DC0]]"), [func\_800697A0](../src/main_047BE8/func_800697A0.c "[[func_800697A0]]"), [func\_8006A5D8](../src/main_047BE8/func_8006A5D8.c "[[func_8006A5D8]]"), [func\_8006ACD0](../src/main_047BE8/func_8006ACD0.c "[[func_8006ACD0]]") | 5 |
| SN64 GCC 2.7.2 (0001) | `-G0 -mips3 -O1 -mgas -meb -mhard-float` | 3: [func\_8000566C](../src/main_0035D0/func_8000566C.c "[[func_8000566C]]"), [func\_80006238](../src/main_0035D0/func_80006238.c "[[func_80006238]]"), [func\_8001917C](../src/main_0035D0/func_8001917C.c "[[func_8001917C]]") | 3 |
| SN64 GCC 2.7.2 (0004) | `-G0 -mips3 -O2 -mgas -meb -mhard-float` | 2: [func\_80021864](../src/main_01FE90/func_80021864.c "[[func_80021864]]"), [func\_80032494](../src/main_025364/func_80032494.c "[[func_80032494]]") | 2 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O1 -fschedule-insns -fschedule-insns2` | 2: [func\_80079D24](../src/main_047BE8/func_80079D24.c "[[func_80079D24]]"), [func\_8007A364](../src/main_047BE8/func_8007A364.c "[[func_8007A364]]") | 2 |
| KMC GCC 2.7.2 | `-O3 -G0 -mips3 -mgp32 -mfp32` | 1: [func\_80074420](../src/main_047BE8/func_80074420.c "[[func_80074420]]") | 1 |

## Habits that rule a compiler out

What this game's code never shows where a compiler is known to have built it: code that does show it was built by something else.

| Compiler | Never seen |
| --- | --- |
| IDO 7.1 -G | addu move, branch-likely |
| KMC GCC 2.7.2 -G0 | $gp-relative, or move |
| SN64 GCC 2.7.2 (0001) -G0 | $gp-relative |
| SN64 GCC 2.7.2 (0004) -G0 | $gp-relative |
