// Starting point from Iblis-2R, Release 0x1405EB330 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000143823DC0  lane 2r-djd1
// Stops the worker thread: raises the stop flag, signals its event, waits for the thread to end and closes both
// handles.
extern "C" __declspec(dllimport) int __stdcall SetEvent(void* hEvent);
extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void* hHandle, unsigned long dwMilliseconds);
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* hObject);
extern "C" char _InterlockedExchange8(char volatile* pTarget, char nValue);
#pragma intrinsic(_InterlockedExchange8)

extern void* g_0000000141E076D0;
extern char volatile g_0000000141E076D8;
extern void* g_0000000141E076E0;

// 0x0000000143823DC0
void sub_0000000143823DC0()
{
    if (g_0000000141E076E0)
    {
        _InterlockedExchange8(&g_0000000141E076D8, 1);
        SetEvent(g_0000000141E076D0);
        WaitForSingleObject(g_0000000141E076E0, 0xFFFFFFFF);
        CloseHandle(g_0000000141E076E0);
        g_0000000141E076E0 = nullptr;
        CloseHandle(g_0000000141E076D0);
    }
}
