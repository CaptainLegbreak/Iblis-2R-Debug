// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000140BD5940(void*, void*, void*, int, int, int, void*);   // 0x0000000140BD5940
int sub_0000000140BD8740(void*, void*, void*, unsigned int, int, int, void*);   // 0x0000000140BD8740
void sub_0000000141969E50(void*, ...);   // 0x0000000141969E50

// 0x0000000140BD9DD0
int sub_0000000140BD9DD0(void* pArg1, void* pArg2, void* pArg3, unsigned int nArg4, int nArg5, int nArg6, void* pArg7)
{
    int nLocal1 = 1;
    if (nArg4 == 71)
        nLocal1 = sub_0000000140BD5940(pArg1, pArg2, pArg3, nArg4, nArg5, nArg6, pArg7);
    else if (nArg4 >= 72 && nArg4 <= 105)
        nLocal1 = sub_0000000140BD8740(pArg1, pArg2, pArg3, nArg4, nArg5, nArg6, pArg7);
    else
    {
        sub_0000000141969E50((void*)"File Load Error: SYSERROR_BADCHARVERSION\n");
        return 1;
    }
    return nLocal1;
}
