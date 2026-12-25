// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern "C" __declspec(dllimport) void ReleaseSemaphore(void*, int, int);

// 0x00000001437ADDD0
void sub_00000001437ADDD0(void** pArg1)
{
    void* pLocal1 = *pArg1;
    ReleaseSemaphore(pLocal1, 1, 0);
}
