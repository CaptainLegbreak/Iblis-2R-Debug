// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001441D2A00
int sub_00000001441D2A00(unsigned int nArg1, unsigned int nArg2)
{
    if (nArg1 > 0x4000)
        return 0;
    else if (nArg2 <= 0xBB80 && nArg1 > 0x1200)
        return 0;
    else
        return 1;
}
