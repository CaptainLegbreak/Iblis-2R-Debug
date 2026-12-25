// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern "C" __declspec(dllimport) int InitializeCriticalSectionEx(void*, int, int);

// 0x00000001415A4170
int sub_00000001415A4170(void* pArg1, int nArg2, int nArg3)
{
    return InitializeCriticalSectionEx(pArg1, nArg2, nArg3);
}
