// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

char sub_0000000143485B90(int);   // 0x0000000143485B90

// 0x0000000143485C80
void* sub_0000000143485C80(unsigned short* pArg1, int* pArg2)
{
    if (*pArg2 <= 0 || !sub_0000000143485B90(pArg1[0]) && !sub_0000000143485B90(pArg1[*pArg2 - 1]))
        return pArg1;
    int nLocal1 = 0;
    int nLocal2 = *pArg2;
    while (nLocal1 < nLocal2 && sub_0000000143485B90(pArg1[nLocal1]))
    {
        ++nLocal1;
    }
    if (nLocal1 < nLocal2)
    {
        while (sub_0000000143485B90(pArg1[nLocal2 - 1]))
        {
            --nLocal2;
        }
    }
    *pArg2 = nLocal2 - nLocal1;
    return &pArg1[nLocal1];
}
