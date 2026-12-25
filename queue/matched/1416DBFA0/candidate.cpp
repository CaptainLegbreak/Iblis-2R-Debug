// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001416DBFA0
int sub_00000001416DBFA0(unsigned char* pArg1, int nArg2)
{
    unsigned long long nLocal1 = 4;
    unsigned char* pLocal2 = pArg1;
    while (nLocal1-- > 0)
    {
        int nLocal3 = (nArg2 ^ *pLocal2) * 0x1000193;
        ++pLocal2;
        nArg2 = nLocal3;
    }
    return nArg2;
}
