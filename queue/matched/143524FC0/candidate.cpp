// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000143524FC0
void sub_0000000143524FC0(unsigned char* pArg1, int nArg2, unsigned int* pArg3, unsigned int* pArg4)
{
    *pArg4 = 0;
    *pArg3 = 0;
    while (*pArg3 < nArg2)
    {
        int nLocal1 = pArg1[(unsigned long long)*pArg3];
        ++*pArg3;
        if (nLocal1 == 255)
            break;
        *pArg4 = *pArg4 * 255 + nLocal1;
    }
    *pArg4 = *pArg4 < nArg2 - *pArg3 ? *pArg4 : nArg2 - *pArg3;
}
