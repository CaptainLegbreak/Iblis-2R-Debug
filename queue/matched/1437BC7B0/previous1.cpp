// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001437B1F00(unsigned short);   // 0x00000001437B1F00

// 0x00000001437BC7B0
bool sub_00000001437BC7B0(unsigned short nArg1, unsigned short* pArg2, void** pArg3, int nArg4, unsigned char nArg5, unsigned char* pArg6)
{
    char cLocal1 = 0;
    for (;;)
    {
        unsigned int nLocal2 = sub_00000001437B1F00(nArg1);
        if (nLocal2 >= nArg4)
            break;
        char cLocal3 = cLocal1;
        cLocal1 = (char)((unsigned char)cLocal1 * nArg4 + nLocal2);
        if (cLocal1 < cLocal3)
            *pArg6 = 1;
        unsigned short nLocal4 = *pArg2;
        ++pArg2;
        nArg1 = nLocal4;
    }
    if (pArg3)
        *pArg3 = (char*)pArg2 - 2;
    if (*pArg6)
    {
        char cLocal5 = cLocal1;
        if (nArg5)
            cLocal1 = -128;
        else
            cLocal1 = 127;
        if (cLocal5 == cLocal1)
            *pArg6 = 0;
    }
    return *(bool*)&cLocal1;
}
