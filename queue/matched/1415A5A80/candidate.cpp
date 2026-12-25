// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001415A5A80
int sub_00000001415A5A80(int nArg1)
{
    return nArg1 <= 0 ? nArg1 : nArg1 & 0xFFFF | 0x70000 | 0x80000000;
}
