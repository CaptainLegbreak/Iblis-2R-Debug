// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern "C" __declspec(dllimport) void FreeLibrary(void*);

// 0x0000000145362CE0
void sub_0000000145362CE0(void** pArg1)
{
    if (!*pArg1)
        return;
    FreeLibrary(*pArg1);
    *pArg1 = nullptr;
}
