#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to __osTimerInterrupt in Mia Hamm Soccer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008E344 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osTimerInterrupt in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A4434 in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osTimerInterrupt in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009BE74 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osTimerInterrupt in Resident Evil II (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A66C4 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alLoadNew in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000E974 in RIDGE RACER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80049314 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8027634C in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80077DC4 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80098E04 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004D4C4 in RUGRATS IN PARIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007F8E4 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AC894 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osTimerInterrupt in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osTimerInterrupt in STARCRAFT 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osTimerInterrupt in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004DC54 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osTimerInterrupt in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osTimerInterrupt in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osTimerInterrupt in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osTimerInterrupt in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006D024 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80045FE4 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001F974 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80070EF4 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osTimerInterrupt in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osTimerInterrupt in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osTimerInterrupt in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osTimerInterrupt in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001E754 in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osTimerInterrupt in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osTimerInterrupt in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80060CF4 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8009CA34 in CyberTiger (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in __osTimerInterrupt in ALL STAR TENNIS '99 (matched), with its names changed by decompdecomp */
/* identical to __osTimerInterrupt in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osTimerInterrupt in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osTimerInterrupt in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
typedef u64 OSTime;
typedef void *OSMesg;
typedef struct OSMesgQueue_s OSMesgQueue;
typedef struct OSTimer_s {
    struct OSTimer_s *next;
    struct OSTimer_s *prev;
    OSTime interval;
    OSTime value;
    OSMesgQueue *mq;
    OSMesg msg;
} OSTimer;
extern OSTimer *__osTimerList;
extern u32 D_8015922C;
extern u32 osGetCount(void);
extern void __osSetCompare(u32);
extern void __osSetTimerIntr(OSTime);
extern OSTime __osInsertTimer(OSTimer *);
extern void osSendMesg(OSMesgQueue *, OSMesg, s32);

/* Runs on the compare interrupt. Fires every timer whose time has come and reprograms the compare register for the next one. Periodic timers are re-inserted. */
void __osTimerInterrupt(void) {
    OSTimer *timer;
    u32 count;
    u32 elapsed;

    if (__osTimerList->next == __osTimerList) {
        return;
    }
    for (;;) {
        timer = __osTimerList->next;

        if (timer == __osTimerList) {
            __osSetCompare(0);
            D_8015922C = 0;
            break;
        }

        count = osGetCount();
        elapsed = count - D_8015922C;
        D_8015922C = count;

        if (elapsed < timer->value) {
            timer->value -= elapsed;
            __osSetTimerIntr(timer->value);
            break;
        }

        timer->prev->next = timer->next;
        timer->next->prev = timer->prev;
        timer->next = 0;
        timer->prev = 0;

        if (timer->mq != 0) {
            osSendMesg(timer->mq, timer->msg, 0);
        }

        if (timer->interval != 0) {
            timer->value = timer->interval;
            __osInsertTimer(timer);
        }
    }
}

