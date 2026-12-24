// Starting point from Iblis-2R, Release 0x14006E4A0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Storage_14006E5A0
{
    unsigned long long aWords[5];

    Storage_14006E5A0(Storage_14006E5A0& other);
};
Storage_14006E5A0* sub_000000014006E5A0(Storage_14006E5A0* pDest, Storage_14006E5A0* pSource);

inline Storage_14006E5A0::Storage_14006E5A0(Storage_14006E5A0& other)
{
    aWords[0] = 1;
    sub_000000014006E5A0(this, &other);
}
union Tagged14005F1C0
{
    unsigned char bHeap : 1;
    unsigned long long nValue;
};
void sub_000000014005EF70(Tagged14005F1C0* pTagged);
struct Registry_140244490;
Registry_140244490* sub_0000000140A2E750();   // 0x0000000140A2E750

// The handler held in a listener's storage: slot 0 destroys it, slot 1 calls it with the event.
class Handler_14006E4A0
{
public:
    virtual void Destroy(unsigned int nFlags);
    virtual void Invoke(const void* pEvent);
};

// A listener: its handler, then a word kept with it.
struct Listener_14006E4A0
{
    Storage_14006E5A0 tHandler;             // 0x00
    unsigned long long n28;                 // 0x28

    Listener_14006E4A0(Listener_14006E4A0& other) : tHandler(other.tHandler), n28(other.n28)
    {
    }

    ~Listener_14006E4A0()
    {
        Handler_14006E4A0* pHandler = (*(const unsigned char*)&tHandler & 1)
            ? (Handler_14006E4A0*)(tHandler.aWords[0] & ~1ULL) : (Handler_14006E4A0*)&tHandler;
        if (pHandler)
        {
            pHandler->Destroy(0);
            sub_000000014005EF70((Tagged14005F1C0*)&tHandler);
        }
    }

    Handler_14006E4A0* Get()
    {
        return (*(const unsigned char*)&tHandler & 1)
            ? (Handler_14006E4A0*)(tHandler.aWords[0] & ~1ULL) : (Handler_14006E4A0*)&tHandler;
    }

    void operator()(const void* pEvent)
    {
        if (Get())
            Get()->Invoke(pEvent);
    }
};

struct ListenerList_14006E4A0
{
    Listener_14006E4A0* pData;              // 0x00
    unsigned long long nCount;              // 0x08
};

// When the registry's first byte (events enabled) is set, calls a copy of every listener in the list with the event.
// 0x00000001403A02E0
void sub_00000001403A02E0(char* pTarget, const void* pEvent)
{
    if (!*(const char*)sub_0000000140A2E750())
        return;
    ListenerList_14006E4A0* pList = (ListenerList_14006E4A0*)pTarget;
    for (Listener_14006E4A0* pListener = pList->pData; pListener != pList->pData + pList->nCount; ++pListener)
    {
        Listener_14006E4A0 tListener(*pListener);
        tListener(pEvent);
    }
}
