// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern "C" __declspec(dllimport) void PostMessageW(void*, int, int, int);

// 0x00000001436FE370
void sub_00000001436FE370(void* pArg1, int nArg2, int nArg3, void* pArg4)
{
    PostMessageW(pArg4, 0x400, 0, 0);
}
