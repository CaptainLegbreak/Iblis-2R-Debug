// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014394DE90
int sub_000000014394DE90(unsigned char* pArg1, short* pArg2)
{
    int nLocal1 = 0;
    for (int nLocal2 = 0; nLocal2 < 0x10000; ++nLocal2)
    {
        if (nLocal2 == 0 || pArg1[nLocal2 >> 3] & 1 << (nLocal2 & 7))
        {
            pArg2[nLocal1] = (short)nLocal2;
            ++nLocal1;
        }
    }
    int nLocal3 = nLocal1 - 1;
    while (nLocal1 < 0x10000)
    {
        pArg2[nLocal1] = 0;
        ++nLocal1;
    }
    return (unsigned short)nLocal3;
}
