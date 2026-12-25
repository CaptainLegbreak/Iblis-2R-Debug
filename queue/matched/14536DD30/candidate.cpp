// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern "C" __declspec(dllimport) int GetModuleFileNameW(void*, void*, int);

// 0x000000014536DD30
int sub_000000014536DD30(void* pArg1, void* pArg2, int nArg3)
{
    return GetModuleFileNameW(pArg1, pArg2, nArg3);
}
