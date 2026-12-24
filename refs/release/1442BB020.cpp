// Starting point from Iblis-2R, Release 0x140DC99B0 (another build of the same source): right about what the function does, not about Debug's exact form.
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long dwMilliseconds);
extern "C" long _InterlockedCompareExchange(long volatile* pDestination, long nExchange, long nComparand);
extern "C" long _InterlockedIncrement(long volatile* pAddend);
#pragma intrinsic(_InterlockedCompareExchange, _InterlockedIncrement)

void sub_0000000140DC1720();
extern volatile long g_0000000141E75CA8;

// Runs the one-time setup on the first call; later callers wait until it has finished.
// 0x00000001442BB020
void sub_00000001442BB020()
{
    if (_InterlockedCompareExchange(&g_0000000141E75CA8, 1, 0) == 0)
    {
        sub_0000000140DC1720();
        _InterlockedIncrement(&g_0000000141E75CA8);
        return;
    }
    while (_InterlockedCompareExchange(&g_0000000141E75CA8, 2, 2) != 2)
        Sleep(0);
}
