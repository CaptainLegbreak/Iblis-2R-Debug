// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000144F7E1F0
void sub_0000000144F7E1F0(unsigned char nArg1, unsigned char* pArg2)
{
    unsigned char nLocal1 = pArg2[0];
    if (nLocal1 == 255)
        return;
    if (!nLocal1)
    {
        pArg2[0] = 1;
        pArg2[1] = nArg1;
        return;
    }
    for (unsigned char nLocal2 = nLocal1; nLocal2 > 0; --nLocal2)
    {
        if (pArg2[(unsigned long long)(unsigned int)nLocal2] == nArg1)
            return;
    }
    if (nLocal1 >= 5)
    {
        pArg2[0] = 255;
        return;
    }
    ++nLocal1;
    pArg2[(unsigned long long)(unsigned int)nLocal1] = nArg1;
    pArg2[0] = nLocal1;
}
