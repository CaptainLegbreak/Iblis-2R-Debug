// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014345A7C0
void sub_000000014345A7C0(unsigned char* pArg1, unsigned char* pArg2)
{
    if (!pArg2)
        return;
    if (!pArg1)
    {
        pArg2[0] = 0;
        return;
    }
    unsigned short nLocal1 = 4;
    for (; nLocal1 > 0 && !pArg1[nLocal1 - 1]; --nLocal1)
    {
    }
    if (nLocal1 <= 1)
        nLocal1 = 2;
    unsigned char nLocal2 = pArg1[0];
    if (nLocal2 >= 100)
    {
        *pArg2 = (unsigned char)(nLocal2 / 100 + 48);
        ++pArg2;
        nLocal2 = (unsigned char)(nLocal2 % 100);
    }
    if (nLocal2 >= 10)
    {
        *pArg2 = (unsigned char)(nLocal2 / 10 + 48);
        ++pArg2;
        nLocal2 = (unsigned char)(nLocal2 % 10);
    }
    *pArg2 = (unsigned char)(nLocal2 + 48);
    ++pArg2;
    for (unsigned short nLocal3 = 1; nLocal3 < nLocal1; ++nLocal3)
    {
        *pArg2 = 46;
        ++pArg2;
        nLocal2 = pArg1[(unsigned long long)(unsigned int)nLocal3];
        if (nLocal2 >= 100)
        {
            *pArg2 = (unsigned char)(nLocal2 / 100 + 48);
            ++pArg2;
            nLocal2 = (unsigned char)(nLocal2 % 100);
        }
        if (nLocal2 >= 10)
        {
            *pArg2 = (unsigned char)(nLocal2 / 10 + 48);
            ++pArg2;
            nLocal2 = (unsigned char)(nLocal2 % 10);
        }
        *pArg2 = (unsigned char)(nLocal2 + 48);
        ++pArg2;
    }
    *pArg2 = 0;
}
