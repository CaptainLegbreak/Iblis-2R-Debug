// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern "C" __declspec(dllimport) void VirtualFree(void*, int, int);

// 0x0000000144F6E490
void sub_0000000144F6E490(void* pArg1, void* pArg2)
{
    VirtualFree(pArg1, 0, 0x8000);
}
