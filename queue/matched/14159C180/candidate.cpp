// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014159C180
int sub_000000014159C180(unsigned short* pArg1, long long nArg2, long long* pArg3)
{
    int nLocal1 = 0;
    long long nLocal2 = nArg2;
    while (nArg2 != 0 && *pArg1)
    {
        ++pArg1;
        --nArg2;
    }
    if (nArg2 == 0)
        nLocal1 = 0x80070057;
    if (pArg3)
    {
        if (nLocal1 >= 0)
            *pArg3 = nLocal2 - nArg2;
        else
            *pArg3 = 0;
    }
    return nLocal1;
}
