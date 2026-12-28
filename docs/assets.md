# Formats and assets

What the game file holds besides code.

## Recognised formats

Assets whose format was recognised in the game file. A tentative one looks right but nothing in the game's code confirms it yet.

| Format | Kind | Found | Size | Confidence | First at | Used by |
| --- | --- | --- | --- | --- | --- | --- |
| Sample | audio | 192 | 2,015,430 bytes | validated | `0x0077C3B0` | 0 |
| Text candidates | strings | 72 | 1,594,616 bytes | tentative | `0x00000020` | 0 |
| SN64 sample bank | audio | 2 | 104,256 bytes | validated | `0x0076D2D0` | 0 |
| SSEQ sequence directory | music sequence | 1 | 9,536 bytes | validated | `0x00779E70` | 0 |
| Text candidates | strings | 331 | 4,215 bytes | recorded | `0x000834FC` | 43: [func\_80001EB4](../src/main/func_80001EB4.c "[[func_80001EB4]]"), [func\_8000626C](../src/main_0035D0/func_8000626C.c "[[func_8000626C]]"), [func\_8000894C](../src/main_0035D0/func_8000894C.c "[[func_8000894C]]"), [func\_8001F378](../src/main_01FE90/func_8001F378.c "[[func_8001F378]]"), [func\_80026278](../src/main_025364/func_80026278.c "[[func_80026278]]"), … |

## What the file is made of

Every byte of the game file by what it holds, unknown parts included.

| Contents | Regions | Size | Used by |
| --- | --- | --- | --- |
| unknown | 1,147 | 8,577,949 bytes | 0 |
| audio | 194 | 1,606,804 bytes | 0 |
| strings | 403 | 1,598,831 bytes | 43: [func\_80001EB4](../src/main/func_80001EB4.c "[[func_80001EB4]]"), [func\_8000626C](../src/main_0035D0/func_8000626C.c "[[func_8000626C]]"), [func\_8000894C](../src/main_0035D0/func_8000894C.c "[[func_8000894C]]"), [func\_8001F378](../src/main_01FE90/func_8001F378.c "[[func_8001F378]]"), [func\_80026278](../src/main_025364/func_80026278.c "[[func_80026278]]"), … |
| code | 2,958 | 513,404 bytes | 2,243: [func\_80000458](../src/main/func_80000458.c "[[func_80000458]]"), [func\_800004B8](../src/main/func_800004B8.c "[[func_800004B8]]"), [func\_800004D8](../src/main/func_800004D8.c "[[func_800004D8]]"), [func\_80000510](../src/main/func_80000510.c "[[func_80000510]]"), [func\_80000560](../src/main/func_80000560.c "[[func_80000560]]"), … |
| data | 3,750 | 274,240 bytes | 1,162: `func_800008BC`, [func\_80001884](../src/main/func_80001884.c "[[func_80001884]]"), [func\_80001EB4](../src/main/func_80001EB4.c "[[func_80001EB4]]"), [func\_80001FA0](../src/main/func_80001FA0.c "[[func_80001FA0]]"), [func\_800028FC](../src/main/func_800028FC.c "[[func_800028FC]]"), … |
| music sequence | 1 | 9,536 bytes | 0 |
| repeated bytes | 490 | 2,148 bytes | 0 |
