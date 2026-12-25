// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001435CD6C0
int sub_00000001435CD6C0(unsigned int nArg1)
{
    return nArg1 <= 256 ? 8 : nArg1 <= 512 ? 9 : nArg1 <= 0x400 ? 10 : nArg1 <= 0x800 ? 11 : nArg1 <= 0x1000 ? 12 : nArg1 <= 0x2000 ? 13 : nArg1 <= 0x4000 ? 14 : 15;
}
