// Stores the current thread's id (widened to 64 bits) through the pointer and returns 0.

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

// 0x000000014409F870
int sub_000000014409F870(unsigned long long* pThreadId)
{
    *pThreadId = GetCurrentThreadId();
    return 0;
}
