// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern "C" __declspec(dllimport) int TryEnterCriticalSection(void*);

// 0x0000000143795530
bool sub_0000000143795530(void* pArg1)
{
    void* pLocal1 = pArg1;
    return TryEnterCriticalSection(pLocal1) != 0;
}
