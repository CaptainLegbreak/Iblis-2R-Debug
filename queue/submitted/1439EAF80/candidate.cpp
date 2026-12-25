// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001439EAF80
int sub_00000001439EAF80(int nArg1)
{
    if (nArg1 < 0)
        return 0;
    if (nArg1 > 0x7E000000)
        return 0;
    if (nArg1 < 16)
        nArg1 = 16;
    return nArg1 + 0x1000E;
}
