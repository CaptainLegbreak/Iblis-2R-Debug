typedef struct _RTL_CRITICAL_SECTION
{
    void* DebugInfo;
    long LockCount;
    long RecursionCount;
    void* OwningThread;
    void* LockSemaphore;
    unsigned long long SpinCount;
} CRITICAL_SECTION;

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION* lpCriticalSection);

extern CRITICAL_SECTION g_000000014B0EB8A0[];   // 0x000000014B0EB8A0

// 0x0000000143A679B0
void sub_0000000143A679B0(int nLock)
{
    EnterCriticalSection(&g_000000014B0EB8A0[nLock]);
}
