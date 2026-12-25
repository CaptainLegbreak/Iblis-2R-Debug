// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000140B098D0
int sub_0000000140B098D0(int nArg1, int nArg2)
{
    if (nArg2 < 0)
        return -sub_0000000140B098D0(-nArg1, -nArg2);
    int nLocal1 = nArg1 % nArg2;
    return nLocal1 >= 0 ? nLocal1 : nLocal1 + nArg2;
}
