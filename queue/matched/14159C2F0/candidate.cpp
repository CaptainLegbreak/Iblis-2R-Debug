// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014159C2F0
long StringCopyWorkerW(wchar_t* pArg1, unsigned long long nArg2, unsigned long long* pArg3, wchar_t const* pArg4, unsigned long long nArg5)
{
    int nLocal1 = 0;
    unsigned long long nLocal2 = 0;
    while (nArg2 != 0 && nArg5 != 0 && *pArg4)
    {
        unsigned short nLocal3 = *pArg4;
        ++pArg4;
        *pArg1 = nLocal3;
        ++pArg1;
        --nArg2;
        --nArg5;
        ++nLocal2;
    }
    if (nArg2 == 0)
    {
        --pArg1;
        --nLocal2;
        nLocal1 = 0x8007007A;
    }
    *pArg1 = 0;
    if (pArg3)
        *pArg3 = nLocal2;
    return nLocal1;
}
