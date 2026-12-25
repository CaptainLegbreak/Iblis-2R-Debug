// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000142C5A6F0
int sub_0000000142C5A6F0(int nArg1)
{
    return 0 ? nArg1 + 0x7C00 - ((unsigned int)nArg1 >> 15) : 0 ? nArg1 + ((unsigned int)nArg1 >> 15) + 0x7BFF : 0 ? nArg1 | 0x7BFF : nArg1 | 0x7C00;
}
