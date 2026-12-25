// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern "C" __declspec(dllimport) void* VirtualAlloc(int, void*, int, int);

// 0x0000000145333720
void* sub_0000000145333720(void* pArg1)
{
    return VirtualAlloc(0, pArg1, 0x1000, 64);
}
