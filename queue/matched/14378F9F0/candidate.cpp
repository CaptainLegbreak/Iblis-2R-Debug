// The current thread's id, widened to 64 bits.

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

// 0x000000014378F9F0
unsigned long long sub_000000014378F9F0()
{
    return GetCurrentThreadId();
}
