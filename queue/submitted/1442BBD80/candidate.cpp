// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001442BBD80
void sub_00000001442BBD80(unsigned char* pArg1, unsigned char* pArg2, unsigned char* pArg3, int nArg4, int nArg5)
{
    int nLocal1 = 0;
    for (; nLocal1 < 16; ++nLocal1)
    {
        pArg1[nArg4 * nLocal1] = 129;
    }
    nLocal1 = 0;
    for (; nLocal1 < 8; ++nLocal1)
    {
        pArg2[nArg5 * nLocal1] = 129;
    }
    nLocal1 = 0;
    for (; nLocal1 < 8; ++nLocal1)
    {
        pArg3[nArg5 * nLocal1] = 129;
    }
}
