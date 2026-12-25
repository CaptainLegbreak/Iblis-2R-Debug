// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000140BD9EB0(void*, void*, void*, int, int, void*);   // 0x0000000140BD9EB0
void sub_0000000141969E50(void*, ...);   // 0x0000000141969E50

// 0x0000000140BDA230
int sub_0000000140BDA230(void* pArg1, void* pArg2, unsigned short* pArg3, unsigned int nArg4, int nArg5, int* pArg6)
{
    int nLocal1 = 0;
    *pArg6 = 0;
    if (nArg4 < 71 || nArg4 > 105)
    {
        sub_0000000141969E50((void*)"File Load Error: SYSERROR_BADCHARVERSION\n");
        return 1;
    }
    if (*pArg3 != 0x4D4A)
    {
        sub_0000000141969E50((void*)"File Load Error: SYSERROR_BADFILE\n");
        return 14;
    }
    ++pArg3;
    nArg5 = (int)((long long)nArg5 - 2);
    nLocal1 = (int)((long long)nLocal1 + 2);
    unsigned short nLocal2 = *pArg3;
    ++pArg3;
    nArg5 = (int)((long long)nArg5 - 2);
    nLocal1 = (int)((long long)nLocal1 + 2);
    for (unsigned int nLocal3 = 0; nLocal3 < nLocal2; ++nLocal3)
    {
        int nLocal4;
        int nLocal5 = sub_0000000140BD9EB0(pArg1, pArg2, pArg3, nArg4, nArg5, &nLocal4);
        if (nLocal5 != 0)
            return nLocal5;
        pArg3 = (unsigned short*)((long long)pArg3 + (long long)nLocal4);
        nArg5 -= nLocal4;
        nLocal1 += nLocal4;
    }
    *pArg6 = nLocal1;
    return 0;
}
