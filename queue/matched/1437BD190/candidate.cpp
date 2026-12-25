// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001437B1F00(unsigned short);   // 0x00000001437B1F00

// 0x00000001437BD190
int sub_00000001437BD190(unsigned short nArg1, unsigned short* pArg2, void** pArg3, int nArg4, unsigned char nArg5, unsigned char* pArg6)
{
    int nLocal1 = 0;
    for (;;)
    {
        unsigned int nLocal2 = sub_00000001437B1F00(nArg1);
        if (nLocal2 >= nArg4)
            break;
        int nLocal3 = nLocal1;
        nLocal1 = nLocal1 * nArg4 + nLocal2;
        if (nLocal1 < nLocal3)
            *pArg6 = 1;
        unsigned short nLocal4 = *pArg2;
        ++pArg2;
        nArg1 = nLocal4;
    }
    if (pArg3)
        *pArg3 = (char*)pArg2 - 2;
    if (*pArg6)
    {
        int nLocal5 = nLocal1;
        if (nArg5)
            nLocal1 = 0x80000000;
        else
            nLocal1 = 0x7FFFFFFF;
        if (nLocal5 == nLocal1)
            *pArg6 = 0;
    }
    return nLocal1;
}
