extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

extern unsigned long g_000000014B09E7C8;   // 0x000000014B09E7C8

// 0x0000000140301A00
// Stands for the dynamic initializer (??__E) of g_000000014B09E7C8.
void sub_0000000140301A00()
{
    g_000000014B09E7C8 = GetCurrentThreadId();
}
