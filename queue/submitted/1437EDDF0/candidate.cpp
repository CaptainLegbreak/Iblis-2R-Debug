// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1437EDDF0)(void*);

extern Fn_1437EDDF0 g_000000014B09E3B0;   // 0x000000014B09E3B0
extern "C" __declspec(dllimport) void* GetCurrentProcess();

// 0x00000001437EDDF0
void sub_00000001437EDDF0(void* pArg1)
{
    g_000000014B09E3B0(GetCurrentProcess());
}
