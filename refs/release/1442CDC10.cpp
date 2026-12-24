// Starting point from Iblis-2R, Release 0x140DD5530 (another build of the same source): right about what the function does, not about Debug's exact form.
extern "C" long _InterlockedCompareExchange(long volatile* pDestination, long nExchange, long nComparand);
extern "C" long _InterlockedIncrement(long volatile* pAddend);
#pragma intrinsic(_InterlockedCompareExchange)
#pragma intrinsic(_InterlockedIncrement)
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long dwMilliseconds);

extern volatile long g_0000000141E75CB4;
void sub_0000000140DD5130();

// One-time initialization: the first caller runs it and marks it done (state 2); the others wait until it is.
// 0x00000001442CDC10
void sub_00000001442CDC10()
{
    if (_InterlockedCompareExchange(&g_0000000141E75CB4, 1, 0) == 0)
    {
        sub_0000000140DD5130();
        _InterlockedIncrement(&g_0000000141E75CB4);
        return;
    }
    while (_InterlockedCompareExchange(&g_0000000141E75CB4, 2, 2) != 2)
        Sleep(0);
}
