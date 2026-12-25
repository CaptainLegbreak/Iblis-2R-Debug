// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001439F23B0
int sub_00000001439F23B0(unsigned char nArg1, unsigned char nArg2, unsigned char nArg3)
{
    return (nArg1 & 0xF8) << 8 | (nArg2 & 0xFC) << 3 | nArg3 >> 3;
}
