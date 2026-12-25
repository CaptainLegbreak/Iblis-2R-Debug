// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001433BFFD0
bool sub_00000001433BFFD0(int nArg1)
{
    unsigned char nLocal1 = 0;
    if (nArg1 >= 10)
        nLocal1 = 2;
    if (nArg1 >= 11)
        nLocal1 = 3;
    return *(bool*)&nLocal1;
}
