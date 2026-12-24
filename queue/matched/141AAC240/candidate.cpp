// Runs 0x140A41EE0 on the current thread.

extern "C" __declspec(dllimport) void* __stdcall GetCurrentThread();
void sub_0000000141AAD200(void* hThread, void* pArg);   // 0x0000000141AAD200

// 0x0000000141AAC240
void sub_0000000141AAC240(void* pArg)
{
    sub_0000000141AAD200(GetCurrentThread(), pArg);
}
