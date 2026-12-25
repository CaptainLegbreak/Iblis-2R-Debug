// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern "C" __declspec(dllimport) void GetProcAddress(void*, void*);

// 0x00000001437C1890
void sub_00000001437C1890(void** pArg1, void* pArg2)
{
    void* pLocal1 = *pArg1;
    GetProcAddress(pLocal1, pArg2);
}
