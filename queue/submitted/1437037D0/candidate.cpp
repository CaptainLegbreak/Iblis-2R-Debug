// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall GetModuleHandleExW(int, void*, void*);

extern char g_000000014824A89C[];   // 0x000000014824A89C
void sub_0000000143704990(void*, void*, void*);   // 0x0000000143704990

// 0x00000001437037D0
void sub_00000001437037D0(void* pArg1, void* pArg2)
{
    void* pLocal1 = 0;
    GetModuleHandleExW(6, g_000000014824A89C, &pLocal1);
    sub_0000000143704990(pLocal1, pArg1, pArg2);
}
