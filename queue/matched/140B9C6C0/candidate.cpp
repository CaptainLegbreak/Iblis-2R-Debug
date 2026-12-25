// Hands every telemetry event that is through its result, oldest first.
// iblis: std:c++17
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
struct D2TelemetryPromiseStrc
{
    void* p00;                              // 0x00

    void SetResult(bool bResult);   // 0x0000000140BA4D10
};
struct D2TelemetryEntryStrc
{
    unsigned long long nId;                 // 0x00
    D2TelemetryPromiseStrc tResult;         // 0x08
};
struct D2TelemetryQueueStrc
{
    void* ap00[5];                          // 0x00

    bool empty();   // 0x0000000140BA7770
};
struct D2GameStrc
{
    char _unk0x000[0x5818];
    D2TelemetryQueueStrc tEvents;           // 0x5818
    char _unk0x5840[0x15270];
    D2EventClockPtr ptClock;                // 0x1AAB0
};
D2TelemetryEntryStrc* CleanupList_Front(D2TelemetryQueueStrc*);   // 0x0000000140BA8790
// iblis: differs the records it takes are written out in this unit
void CleanupList_PopFront(D2TelemetryQueueStrc*);   // 0x0000000140BA93D0
// iblis: differs the records it takes are written out in this unit



// 0x0000000140B9C6C0
void GAME_ProcessTelemetryEvents(D2GameStrc* ptGame)
{
    while (!ptGame->tEvents.empty() && CleanupList_Front(&ptGame->tEvents)->nId <= ptGame->ptClock->GetOldestPending())
    {
        bool bResult = ptGame->ptClock->GetResult(CleanupList_Front(&ptGame->tEvents)->nId);
        CleanupList_Front(&ptGame->tEvents)->tResult.SetResult(bResult);
        CleanupList_PopFront(&ptGame->tEvents);
    }
}
