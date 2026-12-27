// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_143782570)(void*, int, void*, int, void*);

extern Fn_143782570 g_0000000149AEE7A0;   // 0x0000000149AEE7A0
extern "C" __declspec(dllimport) void* GetModuleHandleW(void*);
extern "C" __declspec(dllimport) void* GetProcAddress(void*, void*);

// 0x0000000143782570
int _NtQueryInformationThreadInitialize(void* pArg1, int b, void* pArg3, int d, void* e)
{
    Fn_143782570 function = (Fn_143782570)GetProcAddress(GetModuleHandleW((void*)L"ntdll.dll"), (void*)"NtQueryInformationThread");
    if (!function)
        return 0;
    g_0000000149AEE7A0 = function;
    return g_0000000149AEE7A0(pArg1, b, pArg3, d, e);
}
