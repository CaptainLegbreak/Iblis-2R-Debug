// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000140340BA0(void*);   // 0x0000000140340BA0
int sub_0000000140BD9DD0(void*, void*, void*, unsigned int, int, int, void*);   // 0x0000000140BD9DD0

// 0x0000000140DCF010
int sub_0000000140DCF010(void* pArg1, void* pArg2, long long* pArg3, long long nArg4, int nArg5, int nArg6, int* pArg7)
{
    long long nLocal1 = *pArg3;
    int nLocal2 = 0;
    int nLocal3 = sub_0000000140340BA0((void*)(nArg4 - nLocal1));
    int nLocal4 = sub_0000000140BD9DD0(pArg1, pArg2, (void*)nLocal1, nArg5, nLocal3, nArg6, &nLocal2);
    if (nLocal4 != 0)
    {
        if (pArg7)
            *pArg7 = nLocal4;
        return 20;
    }
    *pArg3 = nLocal1 + (long long)nLocal2;
    return 0;
}
