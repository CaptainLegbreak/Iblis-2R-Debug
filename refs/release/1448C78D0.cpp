// Starting point from Iblis-2R, Release 0x14108A4C0 (another build of the same source): right about what the function does, not about Debug's exact form.
extern "C" __declspec(dllimport) void EnterCriticalSection(void* pSection);
extern "C" __declspec(dllimport) void LeaveCriticalSection(void* pSection);
extern "C" long _InterlockedIncrement(volatile long* p);
extern "C" long _InterlockedExchangeAdd(volatile long* p, long n);
#pragma intrinsic(_InterlockedIncrement, _InterlockedExchangeAdd)
void sub_0000000140B57020(const char* szCategory, int nLevel, const char* szFunction, int nLine, const char* szFormat, ...);

struct Section_14108A4C0
{
    char aData[0x28];
    void Enter() { EnterCriticalSection(this); }
    void Leave() { LeaveCriticalSection(this); }
};
struct Lock_14108A4C0
{
    Section_14108A4C0* pSection;
    Lock_14108A4C0(Section_14108A4C0& t) : pSection(&t) { EnterCriticalSection(&t); }
    ~Lock_14108A4C0() { LeaveCriticalSection(pSection); }
};

struct ChannelId_14108A4C0
{
    char aUnknown00[0x20];
    unsigned int nId;                       // 0x20
};
struct Object_14108A4C0
{
    static Object_14108A4C0* default_instance_;

    char aUnknown00[0x28];
    ChannelId_14108A4C0* pChannel;           // 0x28

    const ChannelId_14108A4C0& GetChannel() const { return pChannel ? *pChannel : *default_instance_->pChannel; }
};
struct Event_14108A4C0
{
    char aUnknown00[0x50];
};
struct Channel_14108A4C0
{
    virtual void* Destroy(unsigned int nFlags);
    volatile long nRefs;                    // 0x08

    void Notify(const Object_14108A4C0* pMessage, Event_14108A4C0* pEvent);
    void AddRef() { _InterlockedIncrement(&nRefs); }
    void Release()
    {
        if (_InterlockedExchangeAdd(&nRefs, -1) == 1)
            Destroy(1);
    }
};
struct Pointer_14108A4C0
{
    Channel_14108A4C0* p;

    Pointer_14108A4C0() : p(nullptr) {}
    Pointer_14108A4C0(const Pointer_14108A4C0& o) : p(o.p)
    {
        if (p)
            p->AddRef();
    }
    ~Pointer_14108A4C0()
    {
        if (p)
            p->Release();
    }
};

struct Holder_141087E20
{
    Holder_141087E20* pNext;                // 0x00
    char aUnknown08[0x30 - 0x08];
    Pointer_14108A4C0 pChannel;                    // 0x30
};
struct Iterator_141087760
{
    Holder_141087E20* node;
    Holder_141087E20** bucket;
    Holder_141087E20** end;
};
struct Table_141087760;
Iterator_141087760* sub_0000000143D6D000(Table_141087760* self, Iterator_141087760* result, const void* key);   // 0x0000000143D6D000
struct Table_141087760
{
    unsigned long long bucketCount;         // 0x00
    void** buckets;                         // 0x08
    unsigned long long size;                // 0x10

    __forceinline Iterator_141087760 Find(const ChannelId_14108A4C0& tId)
    {
        Iterator_141087760 it;
        sub_0000000143D6D000(this, &it, &tId);
        return it;
    }
};

struct Service_14108A4C0
{
    char aUnknown000[0x310];
    Event_14108A4C0 tEvent;                        // 0x310
    char aUnknown1[0x590 - 0x310 - 0x50];
    Table_141087760 tChannels;              // 0x590
    char aUnknown5A8[0x5B0 - 0x5A8];
    Section_14108A4C0 tSection;             // 0x5B0

    Pointer_14108A4C0 Find(const ChannelId_14108A4C0& tId)
    {
        Lock_14108A4C0 tLock(tSection);
        Iterator_141087760 it;
        sub_0000000143D6D000(&tChannels, &it, &tId);
        if (!it.node)
            return Pointer_14108A4C0();
        return it.node->pChannel;
    }
};
struct Handler_14108A4C0
{
    void* pVtbl;                            // 0x00
    Service_14108A4C0* pService;            // 0x08
};

// A message for one of the channels: hands it to the channel, or logs that there is no such channel.
// 0x00000001448C78D0
void sub_00000001448C78D0(Handler_14108A4C0* pHandler, const Object_14108A4C0* pMessage)
{
    Service_14108A4C0* pService = pHandler->pService;
    Pointer_14108A4C0 pChannel = pService->Find(pMessage->GetChannel());
    if (!pChannel.p)
    {
        sub_0000000140B57020("\"bgs_client\"", 4, "<>", 0, "CChannelHandler::SendMessage channel not found -- ", pMessage->GetChannel().nId);
        return;
    }
    pChannel.p->Notify(pMessage, &pService->tEvent);
}

