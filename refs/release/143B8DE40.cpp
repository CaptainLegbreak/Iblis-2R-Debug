// Starting point from Iblis-2R, Release 0x1414B7460 (another build of the same source): right about what the function does, not about Debug's exact form.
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

extern bool g_0000000141C76200;
extern CRITICAL_SECTION g_0000000141C76208;

// 0x0000000143B8DE40
long sub_0000000143B8DE40()
{
    if (g_0000000141C76200)
    {
        EnterCriticalSection(&g_0000000141C76208);
        return 0;
    }
    return 0x80010002;
}
