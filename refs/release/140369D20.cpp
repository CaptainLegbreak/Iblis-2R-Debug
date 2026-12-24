// Starting point from Iblis-2R, Release 0x140073650 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140369D20  pause: tell every listener, then (once) record the reason and schedule the resume time
struct _RTL_SRWLOCK
{
    void* Ptr;
};
extern "C" __declspec(dllimport) void AcquireSRWLockExclusive(_RTL_SRWLOCK* pLock);
extern "C" __declspec(dllimport) void ReleaseSRWLockExclusive(_RTL_SRWLOCK* pLock);
union _LARGE_INTEGER { long long QuadPart; };
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(_LARGE_INTEGER* lpPerformanceCount);
typedef long long (*FrequencyGetter)();
extern FrequencyGetter g_0000000149AEEF38;   // 0x0000000149AEEF38

inline unsigned long long TIME_GetNanoseconds()
{
    _LARGE_INTEGER tCounter;
    QueryPerformanceCounter(&tCounter);
    const unsigned long long nCounter = tCounter.QuadPart;
    const unsigned long long nFrequency = g_0000000149AEEF38();
    const unsigned long long nWhole = nCounter / nFrequency;
    const unsigned long long nPart = nCounter % nFrequency;
    return nWhole * 1000000000 + nPart * 1000000000 / nFrequency;
}

struct Listener_140073650
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void OnPause();
};

struct Manager_C84210
{
    char pad0[0x3D78];
    Listener_140073650* aListeners[0x2B];   // 0x3D78
    _RTL_SRWLOCK tLock;                     // 0x3ED0
};

struct Service_140073650
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Run();
};

void sub_0000000140B89FC0();
Manager_C84210* sub_0000000140C088E0();
bool sub_000000014036B0B0();                    // 0x000000014036B0B0
bool sub_0000000140090E20(bool bA, bool bB);
extern unsigned long long g_0000000141DD2368;
extern int g_0000000141DD2394;
extern char g_0000000141935890;
extern unsigned char g_0000000141C79061;
extern int g_0000000141C79064;
extern int g_0000000141C7906C;
extern int g_00000001418E5104;

// 0x0000000140369D20
void sub_0000000140369D20(int nEvent)
{
    sub_0000000140B89FC0();
    Manager_C84210* pManager = sub_0000000140C088E0();
    AcquireSRWLockExclusive(&pManager->tLock);
    for (int i = 0; i < 0x2B; ++i)
        pManager->aListeners[i]->OnPause();
    ReleaseSRWLockExclusive(&pManager->tLock);

    if (g_0000000141DD2368 == 0 && !sub_000000014036B0B0())
    {
        g_0000000141DD2394 = nEvent >= 0x21 ? 10 : nEvent;
        sub_0000000140090E20(true, false);
        g_0000000141DD2368 = TIME_GetNanoseconds() + 2500000000ull;
        reinterpret_cast<Service_140073650*>(&g_0000000141935890)->Run();
        g_0000000141C79061 = 1;
        g_0000000141C79064 = 0;
        g_0000000141C7906C = 0;
        g_00000001418E5104 = 0;
    }
}
