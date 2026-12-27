// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_143782570)(void*, int, void*, int, void*);

extern Fn_143782570 g_0000000149AEE7A0;   // 0x0000000149AEE7A0
extern "C" __declspec(dllimport) void* GetModuleHandleW(void*);
extern "C" __declspec(dllimport) void* GetProcAddress(void*, void*);

// 0x0000000143782570
int sub_0000000143782570(void* pArg1, int nArg2, void* pArg3, int nArg4, void* pArg5)
{
    Fn_143782570 pLocal1 = (Fn_143782570)GetProcAddress(GetModuleHandleW((void*)L"ntdll.dll"), (void*)"NtQueryInformationThread");
    if (!pLocal1)
        return 0;
    g_0000000149AEE7A0 = pLocal1;
    return g_0000000149AEE7A0(pArg1, nArg2, pArg3, nArg4, pArg5);
}
