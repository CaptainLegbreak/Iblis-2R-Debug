// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001435DC9B0
bool sub_00000001435DC9B0(unsigned int nArg1)
{
    unsigned char nLocal1 = 1;
    if (nArg1 > 0x1000000)
        nLocal1 = 4;
    else if (nArg1 > 0x10000)
        nLocal1 = 3;
    else if (nArg1 > 256)
        nLocal1 = 2;
    return *(bool*)&nLocal1;
}
