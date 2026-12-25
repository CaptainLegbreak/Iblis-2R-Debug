// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001431FE5C0
int sub_00000001431FE5C0(int nArg1)
{
    int nLocal1 = 0;
    if (nArg1 & 0xFFFF0000)
    {
        nArg1 = (unsigned int)nArg1 >> 16;
        nLocal1 += 16;
    }
    if (nArg1 & 0xFF00)
    {
        nArg1 = (unsigned int)nArg1 >> 8;
        nLocal1 += 8;
    }
    if (nArg1 & 0xF0)
    {
        nArg1 = (unsigned int)nArg1 >> 4;
        nLocal1 += 4;
    }
    if (nArg1 & 0xC)
    {
        nArg1 = (unsigned int)nArg1 >> 2;
        nLocal1 += 2;
    }
    if (nArg1 & 2)
        ++nLocal1;
    return nLocal1;
}
