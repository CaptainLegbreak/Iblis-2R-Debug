// The id of the thread whose handle the object keeps at +0x00, widened to 64 bits.

struct sub_000000014378F9C0_Thread
{
    void* hThread;                                   // +0x00
};

extern "C" __declspec(dllimport) unsigned long __stdcall GetThreadId(void* hThread);

// 0x000000014378F9C0
unsigned long long sub_000000014378F9C0(const sub_000000014378F9C0_Thread* pThread)
{
    return GetThreadId(pThread->hThread);
}
