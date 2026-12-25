// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern "C" __declspec(dllimport) void InitializeCriticalSectionEx(void*, int, int);

// 0x00000001442B1610
int sub_00000001442B1610(void* pArg1, void* pArg2)
{
    InitializeCriticalSectionEx(pArg1, 0, 0);
    return 0;
}
