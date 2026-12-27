# SDK and libraries

The code this game didn't write itself.

## Libraries by their code

Code that came with the console's SDK or another library, not written for this game.

| Library | Version | Functions | Code |
| --- | --- | --- | --- |
| libultra |  | 72: [osAfterPreNMI](../src/main_047BE8/osAfterPreNMI.c "[[osAfterPreNMI]]"), [guFrustumF](../src/main_047BE8/guFrustumF.c "[[guFrustumF]]"), [guFrustum](../src/main_047BE8/guFrustum.c "[[guFrustum]]"), [guRandom](../src/main_047BE8/guRandom.c "[[guRandom]]"), [osCreateMesgQueue](../src/main_047BE8/osCreateMesgQueue.c "[[osCreateMesgQueue]]"), … | 18,072 bytes |
| naudio |  | 33: [alInit](../src/main_047BE8/alInit.c "[[alInit]]"), [alClose](../src/main_047BE8/alClose.c "[[alClose]]"), [alHeapInit](../src/main_047BE8/alHeapInit.c "[[alHeapInit]]"), [alAudioFrame](../src/main_047BE8/alAudioFrame.c "[[alAudioFrame]]"), [\_collectPVoices](../src/main_047BE8/_collectPVoices.c "[[_collectPVoices]]"), … | 10,816 bytes |
| decompals/ultralib e24c836796df |  | 16: `osContInit`, `__osPfsRequestData`, `osAiSetFrequency`, `osPfsAllocateFile`, `__osPfsDeclearPage`, … | 9,624 bytes |
| libultra C library | libultra 2.0J–2.0L | 15: `alLink`, `alUnlink`, `alHeapDBAlloc`, `__ll_lshift`, `__ll_mul`, … | 1,352 bytes |
| LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | 13: `osGetTime`, `osSetEventMesg`, `osStopThread`, `__osTimerServicesInit`, `alSynFreeVoice`, … | 3,320 bytes |
| libultra handwritten assembly | libultra 2.0I–2.0L | 9: `osGetCount`, `__osGetSR`, `__osRestoreInt`, `__osProbeTLB`, `__osSetCompare`, … | 436 bytes |
| libultra C library | libultra 2.0J | 5: `guMtxF2L`, `guMtxL2F`, `guMtxIdentF`, `guMtxIdent`, `strlen` | 676 bytes |
| libc |  | 5: [strchr](../src/main_047BE8/strchr.c "[[strchr]]"), [sprintf](../src/main_047BE8/sprintf.c "[[sprintf]]"), [proutSprintf](../src/main_047BE8/proutSprintf.c "[[proutSprintf]]"), [\_frexpf](../src/main_047BE8/_frexpf.c "[[_frexpf]]"), [strcpy](../src/main_047BE8/strcpy.c "[[strcpy]]") | 620 bytes |
| libultra 2.0D |  | 3: `func_800759DC`, `func_80076180`, `__osEPiRawStartDma` | 916 bytes |
| KMC handwritten runtime | KMC libgcc 64-bit divide | 3: `func_8007E1A8`, `func_8007E2A4`, `func_8007E4E0` | 476 bytes |
| libultra handwritten assembly | libultra 2.0I | 2: `func_8006D8E0`, `func_80076080` | 64 bytes |
| libultra handwritten assembly | scheduled data cache invalidation | 1: `osInvalDCache` | 176 bytes |
| libultra handwritten assembly | scheduled data cache writeback | 1: `osWritebackDCache` | 116 bytes |
| libultra handwritten assembly | whole data cache writeback | 1: `osWritebackDCacheAll` | 40 bytes |
| libultra 2.0H / LIBGULTRA_ROM.A / sha256:57ddc0a4d24548bbf301ad8bb9de60a69e9e79f84fc1024d8e634cac5c048629 |  | 1: `osCreatePiManager` | 400 bytes |
| libultra handwritten assembly | scheduler priority enqueue | 1: `__osEnqueueThread` | 72 bytes |
| libultra handwritten assembly | scheduler queue pop | 1: `__osPopThread` | 16 bytes |
| libultra handwritten assembly | scheduled instruction cache invalidation | 1: `osInvalICache` | 116 bytes |
| libultra handwritten assembly | period and modern GNU assemblers | 1: `bzero` | 160 bytes |
| libultra handwritten assembly | period GNU assembler: move -> addu | 1: `bcmp` | 272 bytes |

## Libraries that name themselves

Found by the version or copyright line they leave in the game. That proves the library is linked, not which functions are its.

None recognised.

## Library functions

| Address | Function | SDK name | Library | What it does | Recognised by |
| --- | --- | --- | --- | --- | --- |
| `0x8004C7D8` | [osAfterPreNMI](../src/main_047BE8/osAfterPreNMI.c "[[osAfterPreNMI]]") | `osAfterPreNMI` | libultra | Called after a pre-NMI (reset) has been received; stops the RSP so the console can reset cleanly. | Its name |
| `0x8006D8E0` | `func_8006D8E0` | `__osDisableInt` | libultra handwritten assembly |  | Exact bytes |
| `0x8006FC00` | [guFrustumF](../src/main_047BE8/guFrustumF.c "[[guFrustumF]]") | `guFrustumF` | libultra | Builds a floating-point perspective projection matrix from frustum bounds. | Its name |
| `0x8006FD30` | [guFrustum](../src/main_047BE8/guFrustum.c "[[guFrustum]]") | `guFrustum` | libultra | Builds a fixed-point perspective projection matrix from frustum bounds. | Its name |
| `0x8006FE80` | `guMtxF2L` | `guMtxF2L` | libultra C library | Converts a floating-point matrix to the RSP's fixed-point Mtx format. | Exact bytes |
| `0x8006FF18` | `guMtxL2F` | `guMtxL2F` | libultra C library | Converts a fixed-point Mtx to a floating-point matrix. | Exact bytes |
| `0x8006FFC0` | `guMtxIdentF` | `guMtxIdentF` | libultra C library | Sets a floating-point matrix to the identity. | Exact bytes |
| `0x80070010` | `guMtxIdent` | `guMtxIdent` | libultra C library | Sets a fixed-point matrix to the identity. | Exact bytes |
| `0x800702A0` | [guRandom](../src/main_047BE8/guRandom.c "[[guRandom]]") | `guRandom` | libultra | Returns a pseudo-random 32-bit number. | Its name |
| `0x800702D0` | `osInvalDCache` | `osInvalDCache` | libultra handwritten assembly | Invalidates the data cache lines covering a memory range, discarding their contents, typically before reading DMA'd data. | Exact bytes |
| `0x800703E0` | `osWritebackDCache` | `osWritebackDCache` | libultra handwritten assembly | Writes dirty data cache lines covering a memory range back to RDRAM, typically before a DMA reads it. | Exact bytes |
| `0x80070460` | `osWritebackDCacheAll` | `osWritebackDCacheAll` | libultra handwritten assembly | Writes the whole data cache back to RDRAM. | Exact bytes |
| `0x80070490` | [osCreateMesgQueue](../src/main_047BE8/osCreateMesgQueue.c "[[osCreateMesgQueue]]") | `osCreateMesgQueue` | libultra | Initialises a message queue over a caller-supplied array of message slots, empty and with no waiting threads. | Its name |
| `0x800704C0` | [osCreateThread](../src/main_047BE8/osCreateThread.c "[[osCreateThread]]") | `osCreateThread` | libultra | Initialises a thread control block with its entry point, argument, stack and priority, leaving it stopped until osStartThread. | Its name |
| `0x80070590` | `osGetTime` | `osGetTime` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Returns the 64-bit system time in CPU count ticks since the clock was last set. | Exact bytes |
| `0x80070620` | [osRecvMesg](../src/main_047BE8/osRecvMesg.c "[[osRecvMesg]]") | `osRecvMesg` | libultra | Takes the oldest message from a queue, optionally blocking until one arrives; returns -1 if empty and not blocking. | Its name |
| `0x80070750` | [osSendMesg](../src/main_047BE8/osSendMesg.c "[[osSendMesg]]") | `osSendMesg` | libultra | Appends a message to a queue, optionally blocking while it is full, and wakes a waiting receiver; returns -1 if full and not blocking. | Its name |
| `0x80070880` | `osSetEventMesg` | `osSetEventMesg` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Associates a system event (SP, DP, VI, PI, SI, timer, pre-NMI...) with a message queue and message to send when it occurs. | Exact bytes |
| `0x800708E0` | [osSetTimer](../src/main_047BE8/osSetTimer.c "[[osSetTimer]]") | `osSetTimer` | libultra | Starts a one-shot or repeating timer that sends a message to a queue when it expires. | Its name |
| `0x80070980` | [osStartThread](../src/main_047BE8/osStartThread.c "[[osStartThread]]") | `osStartThread` | libultra | Makes a stopped or new thread runnable, switching to it if it has higher priority than the caller. | Its name |
| `0x80070AA0` | `osStopThread` | `osStopThread` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Stops a thread, removing it from its queue until osStartThread restarts it. | Exact bytes |
| `0x80070B60` | [\_\_osDequeueThread](../src/main_047BE8/__osDequeueThread.c "[[__osDequeueThread]]") | `__osDequeueThread` | libultra | Removes a thread from a thread queue. | Its name |
| `0x80070BA0` | `__osTimerServicesInit` | `__osTimerServicesInit` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Initialises the timer list and counters at boot. | Exact bytes |
| `0x80070BF4` | [\_\_osTimerInterrupt](../src/main_047BE8/__osTimerInterrupt.c "[[__osTimerInterrupt]]") | `__osTimerInterrupt` | libultra | Handles the timer interrupt: fires expired timers and schedules the next. | Its name |
| `0x80070D30` | [\_\_osSetTimerIntr](../src/main_047BE8/__osSetTimerIntr.c "[[__osSetTimerIntr]]") | `__osSetTimerIntr` | libultra | Programs the CPU compare register for the next timer interrupt. | Its name |
| `0x80070D90` | [\_\_osInsertTimer](../src/main_047BE8/__osInsertTimer.c "[[__osInsertTimer]]") | `__osInsertTimer` | libultra | Inserts a timer into the timer list sorted by expiry and returns its time. | Its name |
| `0x80070EA0` | [osVirtualToPhysical](../src/main_047BE8/osVirtualToPhysical.c "[[osVirtualToPhysical]]") | `osVirtualToPhysical` | libultra | Converts a virtual address (KSEG0, KSEG1 or TLB-mapped) to a physical address. | Its name |
| `0x80070F00` | [alInit](../src/main_047BE8/alInit.c "[[alInit]]") | `alInit` | naudio | Initialises the audio library and its synthesizer from a configuration. | Its name |
| `0x80070F2C` | [alClose](../src/main_047BE8/alClose.c "[[alClose]]") | `alClose` | naudio | Shuts down the audio library and its synthesizer. | Its name |
| `0x80070F5C` | `alLink` | `alLink` | libultra C library | Inserts an element into a doubly linked list after another. | Exact bytes |
| `0x80070F7C` | `alUnlink` | `alUnlink` | libultra C library | Removes an element from the audio library's doubly linked list. | Exact bytes |
| `0x80070FB0` | [alHeapInit](../src/main_047BE8/alHeapInit.c "[[alHeapInit]]") | `alHeapInit` | naudio | Initialises an audio heap over a block of memory. | Its name |
| `0x80070FF0` | `alHeapDBAlloc` | `alHeapDBAlloc` | libultra C library | Allocates memory from an audio heap, recording the caller's file and line in debug builds. | Exact bytes |
| `0x80071040` | [alSynNew](../src/main_047BE8/alSynNew.c "[[alSynNew]]") | `alSynNew` | libultra | Initialises the synthesizer driver: its voices, physical voice pool, buses and effects, from a configuration. | Its name |
| `0x8007130C` | [alAudioFrame](../src/main_047BE8/alAudioFrame.c "[[alAudioFrame]]") | `alAudioFrame` | naudio | Builds the audio command list for one frame of output samples; the game calls it every audio frame and passes the list to the RSP. | Its name |
| `0x800714BC` | [\_\_allocParam](../src/main_047BE8/__allocParam.c "[[__allocParam]]") | `__allocParam` | libultra | Takes a parameter-update record from the synthesizer's free list for scheduling voice changes. | Its name |
| `0x80071500` | [\_collectPVoices](../src/main_047BE8/_collectPVoices.c "[[_collectPVoices]]") | `_collectPVoices` | naudio | Synthesizer helper: returns physical voices whose release has finished to the free list. | Its name |
| `0x80071554` | [\_freePVoice](../src/main_047BE8/_freePVoice.c "[[_freePVoice]]") | `_freePVoice` | naudio | Synthesizer helper: returns a physical voice to the free list. | Its name |
| `0x80071594` | [\_timeToSamplesNoRound](../src/main_047BE8/_timeToSamplesNoRound.c "[[_timeToSamplesNoRound]]") | `_timeToSamplesNoRound` | naudio | Helper: converts microseconds to an output sample count without rounding. | Its name |
| `0x800715DC` | [\_timeToSamples](../src/main_047BE8/_timeToSamples.c "[[_timeToSamples]]") | `_timeToSamples` | naudio | Helper: converts microseconds to an output sample count, rounded to the frame granularity. | Its name |
| `0x80071628` | [\_\_nextSampleTime](../src/main_047BE8/__nextSampleTime.c "[[__nextSampleTime]]") | `__nextSampleTime` | libultra | Computes the sample time of the synthesizer's next client callback. | Its name |
| `0x800716E0` | [alSynAddPlayer](../src/main_047BE8/alSynAddPlayer.c "[[alSynAddPlayer]]") | `alSynAddPlayer` | libultra | Adds a client player (sequence or sound player) to the synthesizer's list of players called each audio frame. | Its name |
| `0x80071730` | `alSynFreeVoice` | `alSynFreeVoice` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Releases a physical voice back to the synthesizer's free pool. | Exact bytes |
| `0x800717D0` | [alSynAllocVoice](../src/main_047BE8/alSynAllocVoice.c "[[alSynAllocVoice]]") | `alSynAllocVoice` | libultra | Allocates a physical voice for a player, stealing a lower-priority one if needed; returns true on success. | Its name |
| `0x800718F8` | [\_allocatePVoice](../src/main_047BE8/_allocatePVoice.c "[[_allocatePVoice]]") | `_allocatePVoice` | naudio | Synthesizer helper: takes a physical voice from the free list (or steals a lower-priority one); returns success. | Its name |
| `0x800719B0` | [alSynStopVoice](../src/main_047BE8/alSynStopVoice.c "[[alSynStopVoice]]") | `alSynStopVoice` | libultra | Stops a synthesizer voice. | Its name |
| `0x80071A30` | `alSynStartVoiceParams` | `alSynStartVoiceParams` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Starts a synthesizer voice playing a wavetable with its pitch, volume, pan and FX mix set in one call. | Exact bytes |
| `0x80071B30` | [alSynSetPitch](../src/main_047BE8/alSynSetPitch.c "[[alSynSetPitch]]") | `alSynSetPitch` | libultra | Sets the pitch ratio of a synthesizer voice. | Its name |
| `0x80071BC0` | [alSynSetVol](../src/main_047BE8/alSynSetVol.c "[[alSynSetVol]]") | `alSynSetVol` | libultra | Ramps a synthesizer voice's volume to a target over a given time. | Its name |
| `0x80071C80` | [alSynSetPan](../src/main_047BE8/alSynSetPan.c "[[alSynSetPan]]") | `alSynSetPan` | libultra | Sets the stereo pan of a synthesizer voice. | Its name |
| `0x80071D20` | [alSynAllocFX](../src/main_047BE8/alSynAllocFX.c "[[alSynAllocFX]]") | `alSynAllocFX` | libultra | Allocates an effects (reverb) bus on the synthesizer with the given configuration. | Its name |
| `0x80071E70` | [osSpTaskLoad](../src/main_047BE8/osSpTaskLoad.c "[[osSpTaskLoad]]") | `osSpTaskLoad` | libultra | Loads an RSP task's microcode and task structure into the RSP, ready to run. | Its name |
| `0x8007207C` | [osSpTaskStartGo](../src/main_047BE8/osSpTaskStartGo.c "[[osSpTaskStartGo]]") | `osSpTaskStartGo` | libultra | Starts the RSP running the loaded task. | Its name |
| `0x800720D0` | [osSpTaskYielded](../src/main_047BE8/osSpTaskYielded.c "[[osSpTaskYielded]]") | `osSpTaskYielded` | libultra | Returns whether the RSP task yielded, marking the task so it can be resumed. | Its name |
| `0x80072160` | [osViSetEvent](../src/main_047BE8/osViSetEvent.c "[[osViSetEvent]]") | `osViSetEvent` | libultra | Sets the message queue, message and retrace count the VI manager sends retrace notifications with. | Its name |
| `0x800721C0` | [osViSetMode](../src/main_047BE8/osViSetMode.c "[[osViSetMode]]") | `osViSetMode` | libultra | Sets the VI mode (resolution, colour depth, interlacing) applied at the next retrace. | Its name |
| `0x80072210` | [osViSetSpecialFeatures](../src/main_047BE8/osViSetSpecialFeatures.c "[[osViSetSpecialFeatures]]") | `osViSetSpecialFeatures` | libultra | Turns VI features on or off: gamma, gamma dither, divot filtering and dither filtering. | Its name |
| `0x80072380` | [osViSwapBuffer](../src/main_047BE8/osViSwapBuffer.c "[[osViSwapBuffer]]") | `osViSwapBuffer` | libultra | Requests that the VI display the given framebuffer from the next retrace. | Its name |
| `0x800723D0` | [osViBlack](../src/main_047BE8/osViBlack.c "[[osViBlack]]") | `osViBlack` | libultra | Blanks the screen (or restores it) from the next retrace. | Its name |
| `0x80072430` | [osContStartQuery](../src/main_047BE8/osContStartQuery.c "[[osContStartQuery]]") | `osContStartQuery` | libultra | Starts reading controller status over the serial interface. | Its name |
| `0x800724B0` | [osContGetQuery](../src/main_047BE8/osContGetQuery.c "[[osContGetQuery]]") | `osContGetQuery` | libultra | Reads the controller status results after osContStartQuery completes. | Its name |
| `0x800724D0` | `osContInit` | `osContInit` | decompals/ultralib e24c836796df | Initialises the serial interface and controllers, reporting which are present. | Exact bytes |
| `0x80072720` | [\_\_osPackRequestData](../src/main_047BE8/__osPackRequestData.c "[[__osPackRequestData]]") | `__osPackRequestData` | libultra | Builds the joybus command block to query controllers' status. | Its name |
| `0x800727E0` | `osContSetCh` | `osContSetCh` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Sets how many controller channels are read. | Exact bytes |
| `0x80072840` | `osPfsIsPlug` | `osPfsIsPlug` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Returns a bit pattern of which controller ports have a pak inserted. | Exact bytes |
| `0x800729BC` | `__osPfsRequestData` | `__osPfsRequestData` | decompals/ultralib e24c836796df | Builds the joybus query for Controller Pak status. | Exact bytes |
| `0x80072B20` | [osPiStartDma](../src/main_047BE8/osPiStartDma.c "[[osPiStartDma]]") | `osPiStartDma` | libultra | Queues a cartridge ROM DMA request with the PI manager; completion is reported to the request's message queue. | Its name |
| `0x80072F60` | `__ll_lshift` | `__ll_lshift` | libultra C library | 64-bit left shift. | Exact bytes |
| `0x80072FD0` | `__ll_mul` | `__ll_mul` | libultra C library | 64-bit integer multiplication. | Exact bytes |
| `0x80073010` | `__ull_divremi` | `__ull_divremi` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Divides an unsigned 64-bit integer, storing quotient and remainder through pointers; compiler runtime helper. | Exact bytes |
| `0x800730A8` | `__ll_mod` | `__ll_mod` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Signed 64-bit modulo, with the result taking the divisor's sign. | Exact bytes |
| `0x80073150` | `__ll_rshift` | `__ll_rshift` | libultra C library | Signed (arithmetic) 64-bit right shift. | Exact bytes |
| `0x80073190` | [strchr](../src/main_047BE8/strchr.c "[[strchr]]") | `strchr` | libc | Returns a pointer to the first occurrence of a character in a string, or NULL. | Its name |
| `0x800731C8` | `strlen` | `strlen` | libultra C library | Returns the length of a NUL-terminated string. | Exact bytes |
| `0x800731EC` | `memcpy` | `memcpy` | libultra C library | Copies a given number of bytes from source to destination and returns the destination. | Exact bytes |
| `0x80073220` | [sprintf](../src/main_047BE8/sprintf.c "[[sprintf]]") | `sprintf` | libc | Formats text into a string like the C library sprintf; returns the number of characters written. | Its name |
| `0x80073278` | [proutSprintf](../src/main_047BE8/proutSprintf.c "[[proutSprintf]]") | `proutSprintf` | libc | Output callback for sprintf: copies formatted characters into the destination string. | Its name |
| `0x800732B0` | `osAiSetFrequency` | `osAiSetFrequency` | decompals/ultralib e24c836796df | Sets the audio DAC output frequency, returning the rate actually used. | Exact bytes |
| `0x800733D0` | [osContStartReadData](../src/main_047BE8/osContStartReadData.c "[[osContStartReadData]]") | `osContStartReadData` | libultra | Starts reading controller button and stick data over the serial interface. | Its name |
| `0x80073458` | [osContGetReadData](../src/main_047BE8/osContGetReadData.c "[[osContGetReadData]]") | `osContGetReadData` | libultra | Reads the controller button and stick data after osContStartReadData completes. | Its name |
| `0x800734F4` | [\_\_osPackReadData](../src/main_047BE8/__osPackReadData.c "[[__osPackReadData]]") | `__osPackReadData` | libultra | Builds the joybus command block to read controller buttons and sticks. | Its name |
| `0x800735B0` | [\_\_osMotorAccess](../src/main_047BE8/__osMotorAccess.c "[[__osMotorAccess]]") | `__osMotorAccess` | libultra | Turns a Rumble Pak's motor on or off. | Its name |
| `0x800736F4` | [osMotorInit](../src/main_047BE8/osMotorInit.c "[[osMotorInit]]") | `osMotorInit` | libultra | Initialises the Rumble Pak on a controller port and fills in its handle; returns an error if absent. | Its name |
| `0x80073940` | `osPfsAllocateFile` | `osPfsAllocateFile` | decompals/ultralib e24c836796df | Creates a Controller Pak note of the given company code, game code, name and size. | Exact bytes |
| `0x80073C4C` | `__osPfsDeclearPage` | `__osPfsDeclearPage` | decompals/ultralib e24c836796df | Marks a Controller Pak file's pages free. | Exact bytes |
| `0x80073D70` | `osPfsDeleteFile` | `osPfsDeleteFile` | decompals/ultralib e24c836796df | Deletes a Controller Pak note and frees its pages. | Exact bytes |
| `0x80073F1C` | `__osPfsReleasePages` | `__osPfsReleasePages` | libultra C library | Frees a file's pages in the Controller Pak's inode table. | Exact bytes |
| `0x80074120` | `osPfsFreeBlocks` | `osPfsFreeBlocks` | decompals/ultralib e24c836796df | Returns the number of free bytes on the Controller Pak. | Exact bytes |
| `0x80074230` | [osPfsInitPak](../src/main_047BE8/osPfsInitPak.c "[[osPfsInitPak]]") | `osPfsInitPak` | libultra | Initialises the Controller Pak file system handle; an older entry point used by osPfsInit. | Its name |
| `0x80074860` | `osPfsRepairId` | `osPfsRepairId` | decompals/ultralib e24c836796df | Repairs a Controller Pak's ID area from its backup copies. | Exact bytes |
| `0x800748C0` | [osPfsFindFile](../src/main_047BE8/osPfsFindFile.c "[[osPfsFindFile]]") | `osPfsFindFile` | libultra | Looks up a Controller Pak note by codes and name and returns its file number. | Its name |
| `0x80074A60` | [\_\_osPfsSelectBank](../src/main_047BE8/__osPfsSelectBank.c "[[__osPfsSelectBank]]") | `__osPfsSelectBank` | libultra | Selects a Controller Pak memory bank. | Its name |
| `0x80074AD0` | `osCreatePiManager` | `osCreatePiManager` | libultra 2.0H / LIBGULTRA_ROM.A / sha256:57ddc0a4d24548bbf301ad8bb9de60a69e9e79f84fc1024d8e634cac5c048629 | Creates and starts the PI manager thread that serialises cartridge DMA and I/O requests sent to its command queue. | Exact bytes |
| `0x80074C60` | [\_\_osSiRawStartDma](../src/main_047BE8/__osSiRawStartDma.c "[[__osSiRawStartDma]]") | `__osSiRawStartDma` | libultra | Starts an SI DMA to or from PIF RAM without locking. | Its name |
| `0x80074D10` | [osCreateViManager](../src/main_047BE8/osCreateViManager.c "[[osCreateViManager]]") | `osCreateViManager` | libultra | Creates and starts the VI manager thread that handles retrace interrupts, framebuffer swaps and VI events. | Its name |
| `0x80074EB0` | [viMgrMain](../src/main_047BE8/viMgrMain.c "[[viMgrMain]]") | `viMgrMain` | libultra | The VI manager thread's main loop: on each retrace it applies pending VI changes and sends retrace messages. | Its name |
| `0x80075050` | [\_\_osViSwapContext](../src/main_047BE8/__osViSwapContext.c "[[__osViSwapContext]]") | `__osViSwapContext` | libultra | Programs the video interface's registers from the next context at retrace. | Its name |
| `0x800759DC` | `func_800759DC` | `__osEnqueueAndYield` | libultra 2.0D |  | Exact bytes |
| `0x80075AE4` | `__osEnqueueThread` | `__osEnqueueThread` | libultra handwritten assembly | Inserts a thread into a queue ordered by priority. | Exact bytes |
| `0x80075B2C` | `__osPopThread` | `__osPopThread` | libultra handwritten assembly |  | Exact bytes |
| `0x80075FE0` | `osGetCount` | `osGetCount` | libultra handwritten assembly |  | Exact bytes |
| `0x80075FF0` | `__osGetSR` | `__osGetSR` | libultra handwritten assembly |  | Exact bytes |
| `0x80076000` | `osInvalICache` | `osInvalICache` | libultra handwritten assembly | Invalidates the instruction cache lines covering a memory range, used after loading code. | Exact bytes |
| `0x80076080` | `func_80076080` | `__osDisableInt` | libultra handwritten assembly |  | Exact bytes |
| `0x800760A0` | `__osRestoreInt` | `__osRestoreInt` | libultra handwritten assembly |  | Exact bytes |
| `0x800760C0` | `__osProbeTLB` | `__osProbeTLB` | libultra handwritten assembly | Looks up a virtual address in the TLB and returns its physical address, or -1. | Exact bytes |
| `0x80076180` | `func_80076180` | `osSetIntMask` | libultra 2.0D |  | Exact bytes |
| `0x80076220` | `__osSetCompare` | `__osSetCompare` | libultra handwritten assembly |  | Exact bytes |
| `0x80076230` | `__osSetFpcCsr` | `__osSetFpcCsr` | libultra handwritten assembly |  | Exact bytes |
| `0x80076240` | `__osSetSR` | `__osSetSR` | libultra handwritten assembly |  | Exact bytes |
| `0x80076250` | `osUnmapTLBAll` | `osUnmapTLBAll` | libultra handwritten assembly | Invalidates all TLB entries. | Exact bytes |
| `0x800762A0` | `osMapTLBRdb` | `osMapTLBRdb` | libultra handwritten assembly | Maps a TLB entry over the rdb debug port's address range for host communication. | Exact bytes |
| `0x80076300` | [osDestroyThread](../src/main_047BE8/osDestroyThread.c "[[osDestroyThread]]") | `osDestroyThread` | libultra | Removes a thread from all scheduler queues so it never runs again; destroying the current thread switches to another. | Its name |
| `0x800763F0` | [osJamMesg](../src/main_047BE8/osJamMesg.c "[[osJamMesg]]") | `osJamMesg` | libultra | Puts a message at the front of a message queue, optionally blocking while the queue is full; returns -1 if it would block. | Its name |
| `0x80076530` | [osSetThreadPri](../src/main_047BE8/osSetThreadPri.c "[[osSetThreadPri]]") | `osSetThreadPri` | libultra | Changes a thread's priority, rescheduling if a higher-priority thread becomes runnable. | Its name |
| `0x800766B4` | `alFxNew` | `alFxNew` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Initialises an effects unit (reverb, chorus, flange, echo) from a configuration. | Exact bytes |
| `0x80076B4C` | [alEnvmixerNew](../src/main_047BE8/alEnvmixerNew.c "[[alEnvmixerNew]]") | `alEnvmixerNew` | naudio | Initialises an envelope mixer, which applies volume envelopes and pan to a voice. | Its name |
| `0x80076C04` | [alLoadNew](../src/main_047BE8/alLoadNew.c "[[alLoadNew]]") | `alLoadNew` | naudio | Initialises a sample loader for ADPCM or raw samples. | Its name |
| `0x80076CB4` | [alResampleNew](../src/main_047BE8/alResampleNew.c "[[alResampleNew]]") | `alResampleNew` | naudio | Initialises a resampler, which changes a voice's pitch. | Its name |
| `0x80076D40` | [alAuxBusNew](../src/main_047BE8/alAuxBusNew.c "[[alAuxBusNew]]") | `alAuxBusNew` | naudio | Initialises an auxiliary bus that sums voices before the effects. | Its name |
| `0x80076D9C` | [alMainBusNew](../src/main_047BE8/alMainBusNew.c "[[alMainBusNew]]") | `alMainBusNew` | naudio | Initialises the main bus, which mixes dry voices and effect returns. | Its name |
| `0x80076DF8` | [alSaveNew](../src/main_047BE8/alSaveNew.c "[[alSaveNew]]") | `alSaveNew` | naudio | Initialises the save stage, which writes the final mix to the output buffer. | Its name |
| `0x80076E40` | [alAdpcmPull](../src/main_047BE8/alAdpcmPull.c "[[alAdpcmPull]]") | `alAdpcmPull` | naudio | ADPCM resampler-chain pull: emits commands to load and decode the compressed samples a voice needs this frame. | Its name |
| `0x80077284` | [alRaw16Pull](../src/main_047BE8/alRaw16Pull.c "[[alRaw16Pull]]") | `alRaw16Pull` | naudio | Raw 16-bit sample loader pull: emits commands to load uncompressed samples a voice needs this frame. | Its name |
| `0x80077620` | [alLoadParam](../src/main_047BE8/alLoadParam.c "[[alLoadParam]]") | `alLoadParam` | naudio | Sets a parameter on a sample loader, such as the wavetable or its loop. | Its name |
| `0x800777CC` | [\_decodeChunk](../src/main_047BE8/_decodeChunk.c "[[_decodeChunk]]") | `_decodeChunk` | naudio | ADPCM decoder helper: emits the audio commands that DMA and decode one chunk of compressed samples. | Its name |
| `0x80077950` | `alAuxBusPull` | `alAuxBusPull` | libultra C library | Auxiliary bus pull: mixes the output of its sources into the bus buffer. | Exact bytes |
| `0x80077A60` | [alEnvmixerPull](../src/main_047BE8/alEnvmixerPull.c "[[alEnvmixerPull]]") | `alEnvmixerPull` | naudio | Envelope mixer pull: emits commands to apply a voice's volume ramp and pan and mix it into the output. | Its name |
| `0x80077FAC` | [alEnvmixerParam](../src/main_047BE8/alEnvmixerParam.c "[[alEnvmixerParam]]") | `alEnvmixerParam` | naudio | Sets a parameter on an envelope mixer, such as volume, pan or its source. | Its name |
| `0x80078380` | [\_frexpf](../src/main_047BE8/_frexpf.c "[[_frexpf]]") | `_frexpf` | libc | Splits a float into a normalised fraction and a power-of-two exponent (frexp for float). | Its name |
| `0x80078460` | `_ldexpf` | `_ldexpf` | libultra C library | Multiplies a float by a power of two (ldexp for float). | Exact bytes |
| `0x80078484` | [\_getRate](../src/main_047BE8/_getRate.c "[[_getRate]]") | `_getRate` | naudio | Envelope mixer helper: computes the per-sample rate to ramp volume between two levels over a time. | Its name |
| `0x80078704` | [\_getVol](../src/main_047BE8/_getVol.c "[[_getVol]]") | `_getVol` | naudio | Envelope mixer helper: computes the volume reached after ramping for a number of samples. | Its name |
| `0x800787B0` | `alMainBusPull` | `alMainBusPull` | libultra C library | Main bus pull: mixes its sources into the main output buffer. | Exact bytes |
| `0x80078920` | [alResamplePull](../src/main_047BE8/alResamplePull.c "[[alResamplePull]]") | `alResamplePull` | naudio | Resampler pull: emits commands to resample a voice to its pitch. | Its name |
| `0x80078B0C` | [alResampleParam](../src/main_047BE8/alResampleParam.c "[[alResampleParam]]") | `alResampleParam` | naudio | Sets a parameter on a resampler, such as its pitch ratio. | Its name |
| `0x80078BD0` | [alFxPull](../src/main_047BE8/alFxPull.c "[[alFxPull]]") | `alFxPull` | naudio | Effects unit pull: emits commands to run the delay lines and filters and produce the wet output. | Its name |
| `0x80078F94` | [alFxParamHdl](../src/main_047BE8/alFxParamHdl.c "[[alFxParamHdl]]") | `alFxParamHdl` | naudio | Sets a parameter of one section of an effects unit, such as a delay or gain. | Its name |
| `0x80079184` | [\_loadOutputBuffer](../src/main_047BE8/_loadOutputBuffer.c "[[_loadOutputBuffer]]") | `_loadOutputBuffer` | naudio | Effect helper: emits commands that load a delay tap into DMEM, resampling it when the tap is modulated. | Its name |
| `0x8007939C` | [\_loadBuffer](../src/main_047BE8/_loadBuffer.c "[[_loadBuffer]]") | `_loadBuffer` | naudio | Effect helper: emits commands that load a section of a delay line from RDRAM into DMEM, handling wraparound. | Its name |
| `0x8007950C` | [\_saveBuffer](../src/main_047BE8/_saveBuffer.c "[[_saveBuffer]]") | `_saveBuffer` | naudio | Effect helper: emits commands that store DMEM samples back into a delay line, handling wraparound. | Its name |
| `0x8007967C` | [\_filterBuffer](../src/main_047BE8/_filterBuffer.c "[[_filterBuffer]]") | `_filterBuffer` | naudio | Effect helper: emits the commands that run a low-pass filter over a delay line's buffer. | Its name |
| `0x800797B0` | [alSavePull](../src/main_047BE8/alSavePull.c "[[alSavePull]]") | `alSavePull` | naudio | Save stage pull: emits commands that write the final interleaved samples to RDRAM. | Its name |
| `0x800798B0` | [alSaveParam](../src/main_047BE8/alSaveParam.c "[[alSaveParam]]") | `alSaveParam` | naudio | Sets a parameter on the save stage, such as its source or output address. | Its name |
| `0x800798E0` | `alCopy` | `alCopy` | libultra C library | Copies a number of bytes from one buffer to another; a simple audio library helper. | Exact bytes |
| `0x80079980` | [\_\_osSpSetPc](../src/main_047BE8/__osSpSetPc.c "[[__osSpSetPc]]") | `__osSpSetPc` | libultra | Sets the RSP's program counter when it is halted. | Its name |
| `0x800799B0` | [\_\_osSpRawStartDma](../src/main_047BE8/__osSpRawStartDma.c "[[__osSpRawStartDma]]") | `__osSpRawStartDma` | libultra | Starts a DMA between RDRAM and RSP memory. | Its name |
| `0x80079AB0` | [\_\_osViInit](../src/main_047BE8/__osViInit.c "[[__osViInit]]") | `__osViInit` | libultra | Initialises the video interface's contexts and default mode. | Its name |
| `0x80079DC0` | [osPiRawReadIo](../src/main_047BE8/osPiRawReadIo.c "[[osPiRawReadIo]]") | `osPiRawReadIo` | libultra | Reads a 32-bit word from the cartridge bus directly, without the PI manager. | Its name |
| `0x80079F30` | [osPiGetCmdQueue](../src/main_047BE8/osPiGetCmdQueue.c "[[osPiGetCmdQueue]]") | `osPiGetCmdQueue` | libultra | Returns the PI manager's command queue, or NULL if the manager has not been created. | Its name |
| `0x80079F50` | [\_\_osDevMgrMain](../src/main_047BE8/__osDevMgrMain.c "[[__osDevMgrMain]]") | `__osDevMgrMain` | libultra | The PI/EPI device manager thread: takes I/O requests from its queue and performs the DMA or reads. | Its name |
| `0x8007A400` | `bzero` | `bzero` | libultra handwritten assembly | Sets a block of memory of the given length to zero. | Exact bytes |
| `0x8007A4A0` | `_Printf` | `_Printf` | decompals/ultralib e24c836796df | The core formatter behind sprintf and osSyncPrintf: parses the format string and passes output through a callback. | Exact bytes |
| `0x8007AA10` | `_Putfld` | `_Putfld` | decompals/ultralib e24c836796df | Formats one printf conversion field (integer, float, string, character or pointer) into the output buffer. | Exact bytes |
| `0x8007AED0` | `__osSumcalc` | `__osSumcalc` | libultra C library | Computes a simple byte sum over a buffer, used for Controller Pak checks. | Exact bytes |
| `0x8007AF04` | `__osIdCheckSum` | `__osIdCheckSum` | libultra C library | Computes the two checksums of a Controller Pak ID block. | Exact bytes |
| `0x8007AF48` | [\_\_osRepairPackId](../src/main_047BE8/__osRepairPackId.c "[[__osRepairPackId]]") | `__osRepairPackId` | libultra | Rewrites a damaged Controller Pak ID block. | Its name |
| `0x8007B234` | [\_\_osCheckPackId](../src/main_047BE8/__osCheckPackId.c "[[__osCheckPackId]]") | `__osCheckPackId` | libultra | Checks the Controller Pak ID block's backup copies and repairs bad ones. | Its name |
| `0x8007B398` | [\_\_osGetId](../src/main_047BE8/__osGetId.c "[[__osGetId]]") | `__osGetId` | libultra | Reads and validates the Controller Pak's ID block, repairing it if needed. | Its name |
| `0x8007B564` | [\_\_osCheckId](../src/main_047BE8/__osCheckId.c "[[__osCheckId]]") | `__osCheckId` | libultra | Verifies a Controller Pak's ID block and its backup copies. | Its name |
| `0x8007B61C` | `__osPfsRWInode` | `__osPfsRWInode` | decompals/ultralib e24c836796df | Reads or writes a Controller Pak inode table and its backup. | Exact bytes |
| `0x8007B960` | [\_\_osContRamRead](../src/main_047BE8/__osContRamRead.c "[[__osContRamRead]]") | `__osContRamRead` | libultra | Reads a 32-byte block from a controller accessory through the joybus, retrying on CRC errors. | Its name |
| `0x8007BB60` | [\_\_osContRamWrite](../src/main_047BE8/__osContRamWrite.c "[[__osContRamWrite]]") | `__osContRamWrite` | libultra | Writes a 32-byte block to a controller accessory through the joybus, checking its CRC. | Its name |
| `0x8007BD80` | [\_\_osContAddressCrc](../src/main_047BE8/__osContAddressCrc.c "[[__osContAddressCrc]]") | `__osContAddressCrc` | libultra | Computes the 5-bit CRC of a Controller Pak address sent with a read or write. | Its name |
| `0x8007BDEC` | [\_\_osContDataCrc](../src/main_047BE8/__osContDataCrc.c "[[__osContDataCrc]]") | `__osContDataCrc` | libultra | Computes the 8-bit CRC of a 32-byte Controller Pak data block. | Its name |
| `0x8007BE70` | `__osEPiRawStartDma` | `__osEPiRawStartDma` | libultra 2.0D | Starts a PI DMA for a device given its handle, setting its bus timings, without locking. | Exact bytes |
| `0x8007C210` | [\_\_osEPiRawWriteIo](../src/main_047BE8/__osEPiRawWriteIo.c "[[__osEPiRawWriteIo]]") | `__osEPiRawWriteIo` | libultra | Writes a 32-bit word to a PI device given its handle, without locking. | Its name |
| `0x8007C380` | [osPfsChecker](../src/main_047BE8/osPfsChecker.c "[[osPfsChecker]]") | `osPfsChecker` | libultra | Checks and repairs the Controller Pak file system (inode table and directory) consistency. | Its name |
| `0x8007CAA0` | `__osPfsGetStatus` | `__osPfsGetStatus` | decompals/ultralib e24c836796df | Returns whether a Controller Pak is inserted in a controller. | Exact bytes |
| `0x8007CB90` | `__osPfsRequestOneChannel` | `__osPfsRequestOneChannel` | decompals/ultralib e24c836796df | Builds the joybus query for one channel's Controller Pak status. | Exact bytes |
| `0x8007CC24` | [\_\_osPfsGetOneChannelData](../src/main_047BE8/__osPfsGetOneChannelData.c "[[__osPfsGetOneChannelData]]") | `__osPfsGetOneChannelData` | libultra | Reads one channel's reply from a Controller Pak query. | Its name |
| `0x8007CCB0` | [\_\_osResetGlobalIntMask](../src/main_047BE8/__osResetGlobalIntMask.c "[[__osResetGlobalIntMask]]") | `__osResetGlobalIntMask` | libultra | Clears bits in the global interrupt mask. | Its name |
| `0x8007CD00` | [\_\_osSetGlobalIntMask](../src/main_047BE8/__osSetGlobalIntMask.c "[[__osSetGlobalIntMask]]") | `__osSetGlobalIntMask` | libultra | Sets bits in the global interrupt mask. | Its name |
| `0x8007CD40` | [osYieldThread](../src/main_047BE8/osYieldThread.c "[[osYieldThread]]") | `osYieldThread` | libultra | Gives up the CPU to other runnable threads of the same priority. | Its name |
| `0x8007CDB0` | `bcmp` | `bcmp` | libultra handwritten assembly | Compares two byte buffers of a given length, returning zero if they are equal. | Exact bytes |
| `0x8007CEC0` | `_Litob` | `_Litob` | decompals/ultralib e24c836796df | Converts an integer to text in decimal, octal or hex for printf's %d, %o, %u, %x and %X conversions. | Exact bytes |
| `0x8007D110` | `_Ldtob` | `_Ldtob` | decompals/ultralib e24c836796df | Converts a floating-point value to text for printf's %e, %f and %g conversions. | Exact bytes |
| `0x8007D550` | `_Ldunscale` | `_Ldunscale` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Splits a double into a scaled fraction and a binary exponent, handling infinity and NaN for printf. | Exact bytes |
| `0x8007D5E8` | `_Genld` | `_Genld` | decompals/ultralib e24c836796df | Formats a long double (double) for printf's %e, %f and %g conversions from its digit string and exponent. | Exact bytes |
| `0x8007DB90` | `ldiv` | `ldiv` | libultra C library | Divides two longs, returning the quotient and remainder in an ldiv_t. | Exact bytes |
| `0x8007DC14` | `lldiv` | `lldiv` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Divides two long longs, returning the quotient and remainder in an lldiv_t. | Exact bytes |
| `0x8007E0A0` | [strcpy](../src/main_047BE8/strcpy.c "[[strcpy]]") | `strcpy` | libc | Copies a NUL-terminated string to a destination and returns the destination. | Its name |
| `0x8007E1A8` | `func_8007E1A8` | `__udivdi3_by_64` | KMC handwritten runtime |  | Exact bytes |
| `0x8007E2A4` | `func_8007E2A4` | `__udivdi3_by_32` | KMC handwritten runtime |  | Exact bytes |
| `0x8007E4E0` | `func_8007E4E0` | `__udivdi3` | KMC handwritten runtime |  | Exact bytes |
