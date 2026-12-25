// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern "C" __declspec(dllimport) void RegCloseKey(void*);

// 0x00000001437E73D0
void sub_00000001437E73D0(void*** pArg1)
{
    if (**pArg1)
        RegCloseKey(**pArg1);
}
