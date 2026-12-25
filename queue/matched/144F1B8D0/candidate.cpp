// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000144F1B8D0
void* sub_0000000144F1B8D0(unsigned char* pArg1, int* pArg2, int* pArg3, int* pArg4)
{
    int nLocal1 = 0;
    int nLocal2 = -1;
    while (*pArg1 >= 48 && *pArg1 <= 57)
    {
        nLocal1 = nLocal1 * 10 + *pArg1 - 48;
        ++pArg1;
        if (nLocal1 > 0xFFFF)
        {
            *pArg4 = 5;
            return pArg1;
        }
    }
    if (*pArg1 == 125)
        nLocal2 = nLocal1;
    else
    {
        ++pArg1;
        if (*pArg1 != 125)
        {
            nLocal2 = 0;
            while (*pArg1 >= 48 && *pArg1 <= 57)
            {
                nLocal2 = nLocal2 * 10 + *pArg1 - 48;
                ++pArg1;
                if (nLocal2 > 0xFFFF)
                {
                    *pArg4 = 5;
                    return pArg1;
                }
            }
            if (nLocal2 < nLocal1)
            {
                *pArg4 = 4;
                return pArg1;
            }
        }
    }
    *pArg2 = nLocal1;
    *pArg3 = nLocal2;
    return pArg1;
}
