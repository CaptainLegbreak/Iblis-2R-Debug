// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000141A15C20(void*, void*, void*);   // 0x0000000141A15C20
void* sub_0000000141A15DE0(void*, void*, void*);   // 0x0000000141A15DE0

// 0x0000000141A164F0
int sub_0000000141A164F0(void* pArg1, long long* pArg2, long long nArg3, long long* pArg4, long long* pArg5)
{
    if (nArg3 >= 0 && *pArg2 >= nArg3)
        return -2;
    int nLocal1;
    *pArg4 = (long long)sub_0000000141A15DE0(pArg1, (void*)*pArg2, &nLocal1);
    if (*pArg4 < 0)
        return -2;
    *pArg2 = (long long)nLocal1 + *pArg2;
    if (nArg3 >= 0 && *pArg2 >= nArg3)
        return -2;
    *pArg5 = (long long)sub_0000000141A15C20(pArg1, (void*)*pArg2, &nLocal1);
    if (*pArg5 < 0 || nLocal1 < 1 || nLocal1 > 8)
        return -2;
    unsigned long long nLocal2 = (long long)nLocal1 + *pArg2;
    if (nLocal2 > 0x7FFFFFFFFFFFFFFF)
        return -2;
    *pArg2 = (long long)nLocal1 + *pArg2;
    if (nArg3 >= 0 && *pArg2 > nArg3)
        return -2;
    return 0;
}
