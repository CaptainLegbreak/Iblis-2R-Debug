// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000143639740
int sub_0000000143639740(int nArg1, int nArg2)
{
    int nLocal1 = 16;
    int nLocal2 = 0x1000;
    if (nArg2 == 4)
        return nArg1 + 15 & 0xFFFFFFF0;
    else
        return nArg1 + 0xFFF & 0xFFFFF000;
}
