// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern "C" __declspec(dllimport) void InitializeSRWLock(void*);

// 0x000000014378F650
unsigned char sub_000000014378F650(void* pArg1)
{
    void* pLocal1 = pArg1;
    InitializeSRWLock(pLocal1);
    return 1;
}
