// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001433BFF50
bool sub_00000001433BFF50(int nArg1)
{
    unsigned char nLocal1 = 0;
    if (nArg1 >= 3)
        nLocal1 = 2;
    else if (nArg1 >= 2)
        nLocal1 = 1;
    else if (nArg1 >= 1)
        nLocal1 = 0;
    return *(bool*)&nLocal1;
}
