# Layout

How the game's code is divided and where it goes in memory.

## Code segments

The parts of the game file that hold code, and where each is loaded in memory. Segments that share an overlay slot take turns at the same addresses.

| Segment | In the file | In memory | Size | Overlay slot | Functions | Matched |
| --- | --- | --- | --- | --- | --- | --- |
| `entry` | `0x00001000` | `0x80000400` | 80 bytes |  | 0 | 0 |
| `main` | `0x00001050` | `0x80000450` | 795,280 bytes |  | 2,912: [func\_80000450](../src/main/func_80000450.c "[[func_80000450]]"), [func\_80000458](../src/main/func_80000458.c "[[func_80000458]]"), [func\_80000480](../src/main/func_80000480.c "[[func_80000480]]"), [func\_8000049C](../src/main/func_8000049C.c "[[func_8000049C]]"), [func\_800004B8](../src/main/func_800004B8.c "[[func_800004B8]]"), … | 2,126 |
