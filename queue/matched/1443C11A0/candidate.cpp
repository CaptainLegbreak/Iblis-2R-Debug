// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern "C" __declspec(dllimport) int TryEnterCriticalSection(void*);

// 0x00000001443C11A0
int sub_00000001443C11A0(void* pArg1)
{
    return TryEnterCriticalSection(pArg1) ? 0 : 16;
}
