// Runs 0x14122AFB0 on the current thread.

extern "C" __declspec(dllimport) void* __stdcall GetCurrentThread();
void sub_0000000141AAD1A0(void* hThread, int nValue);   // 0x0000000141AAD1A0

// 0x0000000141AAC210
void sub_0000000141AAC210(int nValue)
{
    sub_0000000141AAD1A0(GetCurrentThread(), nValue);
}
