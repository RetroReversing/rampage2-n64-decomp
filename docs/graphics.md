# Graphics

How the game draws: its graphics libraries, the formats of its images and models, and the functions that put them on screen.

## Libraries

Code for graphics that came with the console's SDK or another library.

| Library | Version | Functions | Code | Recognised by |
| --- | --- | --- | --- | --- |
| libultra |  | 9: [guFrustumF](../src/main_047BE8/guFrustumF.c "[[guFrustumF]]"), [guFrustum](../src/main_047BE8/guFrustum.c "[[guFrustum]]"), [osViSetEvent](../src/main_047BE8/osViSetEvent.c "[[osViSetEvent]]"), [osViSetMode](../src/main_047BE8/osViSetMode.c "[[osViSetMode]]"), [osViSetSpecialFeatures](../src/main_047BE8/osViSetSpecialFeatures.c "[[osViSetSpecialFeatures]]"), … | 2,352 bytes | Its functions |
| libultra C library | libultra 2.0J | 4: `guMtxF2L`, `guMtxL2F`, `guMtxIdentF`, `guMtxIdent` | 640 bytes | Its functions |

## Formats

Recognised in the game file. A tentative one looks right but nothing in the game's code confirms it yet.

The last scan of the game file recognised no graphics format.

## The game's functions

The game's own code for graphics, and why each function is listed. A reason is a lead, not proof of what the function does.

| Address | Function | What it does | Why it's here | Based on |
| --- | --- | --- | --- | --- |
| `0x8005BA80` | [decodeTextureBlocks](../src/main_047BE8/decodeTextureBlocks.c "[[decodeTextureBlocks]]") |  | Its name | Matched C |
| `0x8005C44C` | [func\_8005C44C](../src/main_047BE8/func_8005C44C.c "[[func_8005C44C]]") |  | Calls osViBlack, osViSetMode | Not matched yet |
| `0x8005C5F0` | [func\_8005C5F0](../src/main_047BE8/func_8005C5F0.c "[[func_8005C5F0]]") |  | Calls osViSetEvent | Not matched yet |
| `0x8005C984` | [runGfxMessageLoop](../src/main_047BE8/runGfxMessageLoop.c "[[runGfxMessageLoop]]") |  | Its name | Matched C |
| `0x8005CB80` | [func\_8005CB80](../src/main_047BE8/func_8005CB80.c "[[func_8005CB80]]") |  | Calls osViBlack, osViSetMode, osViSetSpecialFeatures and 1 more | Matched C |
| `0x8005CF00` | [func\_8005CF00](../src/main_047BE8/func_8005CF00.c "[[func_8005CF00]]") |  | Calls osViBlack, osViSetMode | Matched C |
| `0x8005CF98` | [requestGfxPump](../src/main_047BE8/requestGfxPump.c "[[requestGfxPump]]") |  | Its name | Matched C |
| `0x8005E198` | [func\_8005E198](../src/main_047BE8/func_8005E198.c "[[func_8005E198]]") |  | Calls guFrustum, guMtxIdent | Not matched yet |

## Library functions

| Address | Function | Library | What it does | Recognised by |
| --- | --- | --- | --- | --- |
| `0x8006FC00` | [guFrustumF](../src/main_047BE8/guFrustumF.c "[[guFrustumF]]") | libultra | Builds a floating-point perspective projection matrix from frustum bounds. | Its name |
| `0x8006FD30` | [guFrustum](../src/main_047BE8/guFrustum.c "[[guFrustum]]") | libultra | Builds a fixed-point perspective projection matrix from frustum bounds. | Its name |
| `0x8006FE80` | `guMtxF2L` | libultra C library | Converts a floating-point matrix to the RSP's fixed-point Mtx format. | Exact bytes |
| `0x8006FF18` | `guMtxL2F` | libultra C library | Converts a fixed-point Mtx to a floating-point matrix. | Exact bytes |
| `0x8006FFC0` | `guMtxIdentF` | libultra C library | Sets a floating-point matrix to the identity. | Exact bytes |
| `0x80070010` | `guMtxIdent` | libultra C library | Sets a fixed-point matrix to the identity. | Exact bytes |
| `0x80072160` | [osViSetEvent](../src/main_047BE8/osViSetEvent.c "[[osViSetEvent]]") | libultra | Sets the message queue, message and retrace count the VI manager sends retrace notifications with. | Its name |
| `0x800721C0` | [osViSetMode](../src/main_047BE8/osViSetMode.c "[[osViSetMode]]") | libultra | Sets the VI mode (resolution, colour depth, interlacing) applied at the next retrace. | Its name |
| `0x80072210` | [osViSetSpecialFeatures](../src/main_047BE8/osViSetSpecialFeatures.c "[[osViSetSpecialFeatures]]") | libultra | Turns VI features on or off: gamma, gamma dither, divot filtering and dither filtering. | Its name |
| `0x80072380` | [osViSwapBuffer](../src/main_047BE8/osViSwapBuffer.c "[[osViSwapBuffer]]") | libultra | Requests that the VI display the given framebuffer from the next retrace. | Its name |
| `0x800723D0` | [osViBlack](../src/main_047BE8/osViBlack.c "[[osViBlack]]") | libultra | Blanks the screen (or restores it) from the next retrace. | Its name |
| `0x80075050` | [\_\_osViSwapContext](../src/main_047BE8/__osViSwapContext.c "[[__osViSwapContext]]") | libultra | Programs the video interface's registers from the next context at retrace. | Its name |
| `0x80079AB0` | [\_\_osViInit](../src/main_047BE8/__osViInit.c "[[__osViInit]]") | libultra | Initialises the video interface's contexts and default mode. | Its name |
