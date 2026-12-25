// One tick of a game: the clock, whatever is due, the acts, and now and then a clean-up. A game can also be told to crash, to test the reports.
struct Object_140B9B960;
struct Object_140B9BAC0;
struct Object_140B9BB80;
struct Object_140B9BC10;
struct Object_140B9C500;
struct Object_140C90F40;
// iblis: std:c++17
extern "C" void _wassert(const wchar_t* szExpression, const wchar_t* szFile, unsigned int nLine);   // 0x0000000143A72220
#define assert(expr) ((void)((!!(expr)) || (_wassert(L"" #expr, L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp", (unsigned)(2448)), 0)))
struct D2EventClockStrc
{
    virtual void Slot00();
    virtual void Slot08();
    virtual void Slot10();
    virtual void Slot18();
    virtual void Slot20();
    virtual void Slot28();
    virtual void Slot30();
    virtual void Slot38();
    virtual void Slot40();
    virtual void Slot48();
    virtual void Slot50();
    virtual void Slot58();
    virtual void Slot60();
    virtual void Slot68();
    virtual void Slot70();
    virtual unsigned long long GetOldestPending();
    virtual bool GetResult(unsigned long long nId);
    virtual void Update();
};
struct D2EventClockPtr
{
    D2EventClockStrc* ptClock;              // 0x00

    D2EventClockStrc* operator->();   // 0x0000000140BA3EF0
};
struct D2GameStrc
{
    char _unk0x000[0x170];
    int dwGameFrame;                        // 0x170
    char _unk0x174[0x1A46C];
    int nCrashTest;                         // 0x1A5E0
    char _unk0x1A5E4[0x4AC];
    void* p1AA90;                           // 0x1AA90
    char _unk0x1AA98[0x18];
    D2EventClockPtr ptClock;                // 0x1AAB0
};
namespace bc {
struct IAllocator
{
    virtual ~IAllocator();
    virtual void* Alloc(unsigned long long nSize, unsigned long long nAlign);
};
IAllocator* AllocatorInstance();   // 0x00000001436E8960
// iblis: differs the records it takes are written out in this unit
}

void sub_00000001409A2380(void*, int);   // 0x00000001409A2380
// iblis: differs the records it takes are written out in this unit
void GAME_ProcessTelemetryEvents(D2GameStrc*);   // 0x0000000140B9C6C0
void GAME_UpdateEnvironment(Object_140B9C500*);   // 0x0000000140B9C500
void sub_0000000140B9B7B0(D2GameStrc*);   // 0x0000000140B9B7B0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140C94E70(D2GameStrc*);   // 0x0000000140C94E70
// iblis: differs the records it takes are written out in this unit
void SrvJoinAct(D2GameStrc*);   // 0x0000000140B9BCF0
void LEVEL_UpdateQueuedUnitsInAllActs(Object_140C90F40*);   // 0x0000000140C90F40
void sub_0000000140C90E70(D2GameStrc*);   // 0x0000000140C90E70
// iblis: differs the records it takes are written out in this unit
void QUESTS_RunTimers(D2GameStrc*);   // 0x0000000140D9C540
void GAME_RemoveUntilableRooms(Object_140B9B960*);   // 0x0000000140B9B960
void GAME_FreeInactiveRooms(Object_140B9BAC0*);   // 0x0000000140B9BAC0
void GAME_DeleteInactiveItems(Object_140B9BB80*);   // 0x0000000140B9BB80
void sub_0000000140B9BC10(Object_140B9BC10*);   // 0x0000000140B9BC10

// 0x0000000140B9A060
void GAME_GameTick(D2GameStrc* ptGame)
{
    ptGame->dwGameFrame++;
    if (ptGame->nCrashTest == 1)
        *(char*)nullptr = 0;
    else if (ptGame->nCrashTest == 2)
        *(char*)0xC0000001ull = 0;
    else if (ptGame->nCrashTest == 3)
        assert(0);
    else if (ptGame->nCrashTest == 4)
        void* pMemory = bc::AllocatorInstance()->Alloc(0x70000000, 16);
    ptGame->ptClock->Update();
    sub_00000001409A2380(&ptGame->p1AA90, ptGame->dwGameFrame);
    GAME_ProcessTelemetryEvents(ptGame);
    GAME_UpdateEnvironment((Object_140B9C500*)ptGame);
    sub_0000000140B9B7B0(ptGame);
    sub_0000000140C94E70(ptGame);
    SrvJoinAct(ptGame);
    LEVEL_UpdateQueuedUnitsInAllActs((Object_140C90F40*)ptGame);
    sub_0000000140C90E70(ptGame);
    if (ptGame->dwGameFrame % 20 == 0)
        QUESTS_RunTimers(ptGame);
    if (ptGame->dwGameFrame % 12 == 0)
        GAME_RemoveUntilableRooms((Object_140B9B960*)ptGame);
    if (ptGame->dwGameFrame % 11 == 0)
        GAME_FreeInactiveRooms((Object_140B9BAC0*)ptGame);
    GAME_DeleteInactiveItems((Object_140B9BB80*)ptGame);
    sub_0000000140B9BC10((Object_140B9BC10*)ptGame);
}
