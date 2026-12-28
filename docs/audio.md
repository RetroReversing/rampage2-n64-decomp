# Audio

How the game makes sound: its audio libraries, the formats of its samples and music, and the functions that play them.

## Libraries

Code for sound and music that came with the console's SDK or another library.

| Library | Version | Functions | Code | Recognised by |
| --- | --- | --- | --- | --- |
| naudio |  | 33: [alInit](../src/main_047BE8/alInit.c "[[alInit]]"), [alClose](../src/main_047BE8/alClose.c "[[alClose]]"), [alHeapInit](../src/main_047BE8/alHeapInit.c "[[alHeapInit]]"), [alAudioFrame](../src/main_047BE8/alAudioFrame.c "[[alAudioFrame]]"), [\_collectPVoices](../src/main_047BE8/_collectPVoices.c "[[_collectPVoices]]"), … | 10,816 bytes | Its functions |
| libultra |  | 8: [alSynNew](../src/main_047BE8/alSynNew.c "[[alSynNew]]"), [alSynAddPlayer](../src/main_047BE8/alSynAddPlayer.c "[[alSynAddPlayer]]"), [alSynAllocVoice](../src/main_047BE8/alSynAllocVoice.c "[[alSynAllocVoice]]"), [alSynStopVoice](../src/main_047BE8/alSynStopVoice.c "[[alSynStopVoice]]"), [alSynSetPitch](../src/main_047BE8/alSynSetPitch.c "[[alSynSetPitch]]"), … | 1,836 bytes | Its functions |
| libultra C library | libultra 2.0J–2.0L | 6: `alLink`, `alUnlink`, `alHeapDBAlloc`, `alAuxBusPull`, `alMainBusPull`, … | 744 bytes | Its functions |
| LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | 3: `alSynFreeVoice`, `alSynStartVoiceParams`, `alFxNew` | 1,576 bytes | Its functions |
| decompals/ultralib e24c836796df |  | 1: `osAiSetFrequency` | 280 bytes | Its functions |

## Formats

Recognised in the game file. A tentative one looks right but nothing in the game's code confirms it yet.

| Format | Kind | Found | Size | Confidence | First at | Used by | How it was recognised |
| --- | --- | --- | --- | --- | --- | --- | --- |
| Sample | audio | 192 | 2,015,430 bytes | validated | `0x0077C3B0` | 0 | The paired SN64 and SSEQ records bound the sample table and every ADPCM frame selector validates. |
| SN64 sample bank | audio | 2 | 104,256 bytes | validated | `0x0076D2D0` | 0 | The paired SN64 and SSEQ records bound the sample table and every ADPCM frame selector validates. |
| SSEQ sequence directory | music sequence | 1 | 9,536 bytes | validated | `0x00779E70` | 0 | Each track entry fits the validated sequence directory paired with the wave table. |

## Samples

The recorded sounds in the banks above, by how they are encoded and the rate decompdecomp plays them at. Not every format stores its rate, so check it in the code before relying on it.

| Codec | Rate (Hz) | Samples | That loop | Size |
| --- | --- | --- | --- | --- |
| N64 VADPCM | 22,050 | 165 | 6 | 1,554,588 bytes |

## The game's functions

The game's own code for sound and music, and why each function is listed. A reason is a lead, not proof of what the function does.

| Address | Function | What it does | Why it's here | Based on |
| --- | --- | --- | --- | --- |
| `0x8005C44C` | [func\_8005C44C](../src/main_047BE8/func_8005C44C.c "[[func_8005C44C]]") |  | Calls osAiSetFrequency | Not matched yet |
| `0x8005D0E8` | [func\_8005D0E8](../src/main_047BE8/func_8005D0E8.c "[[func_8005D0E8]]") |  | Calls alHeapDBAlloc | Matched C |
| `0x8005D158` | [func\_8005D158](../src/main_047BE8/func_8005D158.c "[[func_8005D158]]") |  | Calls alHeapDBAlloc, alHeapInit | Not matched yet |
| `0x8006190C` | [func\_8006190C](../src/main_047BE8/func_8006190C.c "[[func_8006190C]]") |  | Calls osAiSetFrequency | Not matched yet |
| `0x80061B00` | [func\_80061B00](../src/main_047BE8/func_80061B00.c "[[func_80061B00]]") |  | Calls alHeapDBAlloc, alInit, alLink | Not matched yet |
| `0x800620C8` | [func\_800620C8](../src/main_047BE8/func_800620C8.c "[[func_800620C8]]") |  | Calls alAudioFrame | Not matched yet |
| `0x80062278` | [func\_80062278](../src/main_047BE8/func_80062278.c "[[func_80062278]]") |  | Calls alLink, alUnlink | Not matched yet |
| `0x80062480` | [func\_80062480](../src/main_047BE8/func_80062480.c "[[func_80062480]]") |  | Calls alLink, alUnlink | Not matched yet |
| `0x800625D0` | [func\_800625D0](../src/main_047BE8/func_800625D0.c "[[func_800625D0]]") |  | Calls alClose | Matched C |
| `0x80062600` | [func\_80062600](../src/main_047BE8/func_80062600.c "[[func_80062600]]") |  | Calls alSynAddPlayer | Matched C |
| `0x8006418C` | [AudioHeap\_ApplySampleBankCache](../src/main_047BE8/AudioHeap_ApplySampleBankCache.c "[[AudioHeap_ApplySampleBankCache]]") |  | Its name | Matched C |
| `0x8006AF64` | [func\_8006AF64](../src/main_047BE8/func_8006AF64.c "[[func_8006AF64]]") |  | Calls alSynAllocVoice, alSynStartVoiceParams | Not matched yet |
| `0x8006B924` | [func\_8006B924](../src/main_047BE8/func_8006B924.c "[[func_8006B924]]") |  | Calls alSynSetPitch | Not matched yet |
| `0x8006BBD8` | [func\_8006BBD8](../src/main_047BE8/func_8006BBD8.c "[[func_8006BBD8]]") |  | Calls alSynSetVol | Not matched yet |
| `0x8006BDFC` | [func\_8006BDFC](../src/main_047BE8/func_8006BDFC.c "[[func_8006BDFC]]") |  | Calls alSynSetPan | Not matched yet |
| `0x8006C0D8` | [func\_8006C0D8](../src/main_047BE8/func_8006C0D8.c "[[func_8006C0D8]]") |  | Calls alSynSetPan | Not matched yet |
| `0x8006C2E4` | [func\_8006C2E4](../src/main_047BE8/func_8006C2E4.c "[[func_8006C2E4]]") |  | Calls alSynFreeVoice, alSynStopVoice | Not matched yet |
| `0x8006C3F8` | [func\_8006C3F8](../src/main_047BE8/func_8006C3F8.c "[[func_8006C3F8]]") |  | Calls alSynSetVol | Not matched yet |
| `0x8006C4BC` | [func\_8006C4BC](../src/main_047BE8/func_8006C4BC.c "[[func_8006C4BC]]") |  | Calls alSynSetVol | Not matched yet |
| `0x8006C584` | [func\_8006C584](../src/main_047BE8/func_8006C584.c "[[func_8006C584]]") |  | Calls alSynSetVol | Not matched yet |
| `0x80078080` | [\_pullSubFrame](../src/main_047BE8/_pullSubFrame.c "[[_pullSubFrame]]") |  | Calls _getRate | Matched C |

## Library functions

| Address | Function | Library | What it does | Recognised by |
| --- | --- | --- | --- | --- |
| `0x80070F00` | [alInit](../src/main_047BE8/alInit.c "[[alInit]]") | naudio | Initialises the audio library and its synthesizer from a configuration. | Its name |
| `0x80070F2C` | [alClose](../src/main_047BE8/alClose.c "[[alClose]]") | naudio | Shuts down the audio library and its synthesizer. | Its name |
| `0x80070F5C` | `alLink` | libultra C library | Inserts an element into a doubly linked list after another. | Exact bytes |
| `0x80070F7C` | `alUnlink` | libultra C library | Removes an element from the audio library's doubly linked list. | Exact bytes |
| `0x80070FB0` | [alHeapInit](../src/main_047BE8/alHeapInit.c "[[alHeapInit]]") | naudio | Initialises an audio heap over a block of memory. | Its name |
| `0x80070FF0` | `alHeapDBAlloc` | libultra C library | Allocates memory from an audio heap, recording the caller's file and line in debug builds. | Exact bytes |
| `0x80071040` | [alSynNew](../src/main_047BE8/alSynNew.c "[[alSynNew]]") | libultra | Initialises the synthesizer driver: its voices, physical voice pool, buses and effects, from a configuration. | Its name |
| `0x8007130C` | [alAudioFrame](../src/main_047BE8/alAudioFrame.c "[[alAudioFrame]]") | naudio | Builds the audio command list for one frame of output samples; the game calls it every audio frame and passes the list to the RSP. | Its name |
| `0x80071500` | [\_collectPVoices](../src/main_047BE8/_collectPVoices.c "[[_collectPVoices]]") | naudio | Synthesizer helper: returns physical voices whose release has finished to the free list. | Its name |
| `0x80071554` | [\_freePVoice](../src/main_047BE8/_freePVoice.c "[[_freePVoice]]") | naudio | Synthesizer helper: returns a physical voice to the free list. | Its name |
| `0x80071594` | [\_timeToSamplesNoRound](../src/main_047BE8/_timeToSamplesNoRound.c "[[_timeToSamplesNoRound]]") | naudio | Helper: converts microseconds to an output sample count without rounding. | Its name |
| `0x800715DC` | [\_timeToSamples](../src/main_047BE8/_timeToSamples.c "[[_timeToSamples]]") | naudio | Helper: converts microseconds to an output sample count, rounded to the frame granularity. | Its name |
| `0x800716E0` | [alSynAddPlayer](../src/main_047BE8/alSynAddPlayer.c "[[alSynAddPlayer]]") | libultra | Adds a client player (sequence or sound player) to the synthesizer's list of players called each audio frame. | Its name |
| `0x80071730` | `alSynFreeVoice` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Releases a physical voice back to the synthesizer's free pool. | Exact bytes |
| `0x800717D0` | [alSynAllocVoice](../src/main_047BE8/alSynAllocVoice.c "[[alSynAllocVoice]]") | libultra | Allocates a physical voice for a player, stealing a lower-priority one if needed; returns true on success. | Its name |
| `0x800718F8` | [\_allocatePVoice](../src/main_047BE8/_allocatePVoice.c "[[_allocatePVoice]]") | naudio | Synthesizer helper: takes a physical voice from the free list (or steals a lower-priority one); returns success. | Its name |
| `0x800719B0` | [alSynStopVoice](../src/main_047BE8/alSynStopVoice.c "[[alSynStopVoice]]") | libultra | Stops a synthesizer voice. | Its name |
| `0x80071A30` | `alSynStartVoiceParams` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Starts a synthesizer voice playing a wavetable with its pitch, volume, pan and FX mix set in one call. | Exact bytes |
| `0x80071B30` | [alSynSetPitch](../src/main_047BE8/alSynSetPitch.c "[[alSynSetPitch]]") | libultra | Sets the pitch ratio of a synthesizer voice. | Its name |
| `0x80071BC0` | [alSynSetVol](../src/main_047BE8/alSynSetVol.c "[[alSynSetVol]]") | libultra | Ramps a synthesizer voice's volume to a target over a given time. | Its name |
| `0x80071C80` | [alSynSetPan](../src/main_047BE8/alSynSetPan.c "[[alSynSetPan]]") | libultra | Sets the stereo pan of a synthesizer voice. | Its name |
| `0x80071D20` | [alSynAllocFX](../src/main_047BE8/alSynAllocFX.c "[[alSynAllocFX]]") | libultra | Allocates an effects (reverb) bus on the synthesizer with the given configuration. | Its name |
| `0x800732B0` | `osAiSetFrequency` | decompals/ultralib e24c836796df | Sets the audio DAC output frequency, returning the rate actually used. | Exact bytes |
| `0x800766B4` | `alFxNew` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Initialises an effects unit (reverb, chorus, flange, echo) from a configuration. | Exact bytes |
| `0x80076B4C` | [alEnvmixerNew](../src/main_047BE8/alEnvmixerNew.c "[[alEnvmixerNew]]") | naudio | Initialises an envelope mixer, which applies volume envelopes and pan to a voice. | Its name |
| `0x80076C04` | [alLoadNew](../src/main_047BE8/alLoadNew.c "[[alLoadNew]]") | naudio | Initialises a sample loader for ADPCM or raw samples. | Its name |
| `0x80076CB4` | [alResampleNew](../src/main_047BE8/alResampleNew.c "[[alResampleNew]]") | naudio | Initialises a resampler, which changes a voice's pitch. | Its name |
| `0x80076D40` | [alAuxBusNew](../src/main_047BE8/alAuxBusNew.c "[[alAuxBusNew]]") | naudio | Initialises an auxiliary bus that sums voices before the effects. | Its name |
| `0x80076D9C` | [alMainBusNew](../src/main_047BE8/alMainBusNew.c "[[alMainBusNew]]") | naudio | Initialises the main bus, which mixes dry voices and effect returns. | Its name |
| `0x80076DF8` | [alSaveNew](../src/main_047BE8/alSaveNew.c "[[alSaveNew]]") | naudio | Initialises the save stage, which writes the final mix to the output buffer. | Its name |
| `0x80076E40` | [alAdpcmPull](../src/main_047BE8/alAdpcmPull.c "[[alAdpcmPull]]") | naudio | ADPCM resampler-chain pull: emits commands to load and decode the compressed samples a voice needs this frame. | Its name |
| `0x80077284` | [alRaw16Pull](../src/main_047BE8/alRaw16Pull.c "[[alRaw16Pull]]") | naudio | Raw 16-bit sample loader pull: emits commands to load uncompressed samples a voice needs this frame. | Its name |
| `0x80077620` | [alLoadParam](../src/main_047BE8/alLoadParam.c "[[alLoadParam]]") | naudio | Sets a parameter on a sample loader, such as the wavetable or its loop. | Its name |
| `0x800777CC` | [\_decodeChunk](../src/main_047BE8/_decodeChunk.c "[[_decodeChunk]]") | naudio | ADPCM decoder helper: emits the audio commands that DMA and decode one chunk of compressed samples. | Its name |
| `0x80077950` | `alAuxBusPull` | libultra C library | Auxiliary bus pull: mixes the output of its sources into the bus buffer. | Exact bytes |
| `0x80077A60` | [alEnvmixerPull](../src/main_047BE8/alEnvmixerPull.c "[[alEnvmixerPull]]") | naudio | Envelope mixer pull: emits commands to apply a voice's volume ramp and pan and mix it into the output. | Its name |
| `0x80077FAC` | [alEnvmixerParam](../src/main_047BE8/alEnvmixerParam.c "[[alEnvmixerParam]]") | naudio | Sets a parameter on an envelope mixer, such as volume, pan or its source. | Its name |
| `0x80078484` | [\_getRate](../src/main_047BE8/_getRate.c "[[_getRate]]") | naudio | Envelope mixer helper: computes the per-sample rate to ramp volume between two levels over a time. | Its name |
| `0x80078704` | [\_getVol](../src/main_047BE8/_getVol.c "[[_getVol]]") | naudio | Envelope mixer helper: computes the volume reached after ramping for a number of samples. | Its name |
| `0x800787B0` | `alMainBusPull` | libultra C library | Main bus pull: mixes its sources into the main output buffer. | Exact bytes |
| `0x80078920` | [alResamplePull](../src/main_047BE8/alResamplePull.c "[[alResamplePull]]") | naudio | Resampler pull: emits commands to resample a voice to its pitch. | Its name |
| `0x80078B0C` | [alResampleParam](../src/main_047BE8/alResampleParam.c "[[alResampleParam]]") | naudio | Sets a parameter on a resampler, such as its pitch ratio. | Its name |
| `0x80078BD0` | [alFxPull](../src/main_047BE8/alFxPull.c "[[alFxPull]]") | naudio | Effects unit pull: emits commands to run the delay lines and filters and produce the wet output. | Its name |
| `0x80078F94` | [alFxParamHdl](../src/main_047BE8/alFxParamHdl.c "[[alFxParamHdl]]") | naudio | Sets a parameter of one section of an effects unit, such as a delay or gain. | Its name |
| `0x80079184` | [\_loadOutputBuffer](../src/main_047BE8/_loadOutputBuffer.c "[[_loadOutputBuffer]]") | naudio | Effect helper: emits commands that load a delay tap into DMEM, resampling it when the tap is modulated. | Its name |
| `0x8007939C` | [\_loadBuffer](../src/main_047BE8/_loadBuffer.c "[[_loadBuffer]]") | naudio | Effect helper: emits commands that load a section of a delay line from RDRAM into DMEM, handling wraparound. | Its name |
| `0x8007950C` | [\_saveBuffer](../src/main_047BE8/_saveBuffer.c "[[_saveBuffer]]") | naudio | Effect helper: emits commands that store DMEM samples back into a delay line, handling wraparound. | Its name |
| `0x8007967C` | [\_filterBuffer](../src/main_047BE8/_filterBuffer.c "[[_filterBuffer]]") | naudio | Effect helper: emits the commands that run a low-pass filter over a delay line's buffer. | Its name |
| `0x800797B0` | [alSavePull](../src/main_047BE8/alSavePull.c "[[alSavePull]]") | naudio | Save stage pull: emits commands that write the final interleaved samples to RDRAM. | Its name |
| `0x800798B0` | [alSaveParam](../src/main_047BE8/alSaveParam.c "[[alSaveParam]]") | naudio | Sets a parameter on the save stage, such as its source or output address. | Its name |
| `0x800798E0` | `alCopy` | libultra C library | Copies a number of bytes from one buffer to another; a simple audio library helper. | Exact bytes |
