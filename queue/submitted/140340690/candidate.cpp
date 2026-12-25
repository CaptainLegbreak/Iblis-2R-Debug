// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern "C" __declspec(dllimport) void* OpenSCManagerW(int, int, int);
extern "C" __declspec(dllimport) void* OpenServiceW(void*, void*, int);

// 0x0000000140340690
int sub_0000000140340690(void** pArg1, void** pArg2)
{
    *pArg2 = nullptr;
    *pArg1 = nullptr;
    *pArg1 = OpenSCManagerW(0, 0, 0xF003F);
    if (!*pArg1)
        return 0;
    *pArg2 = OpenServiceW(*pArg1, (void*)L"DIABLO2SRV", 0xF01FF);
    return 1;
}
