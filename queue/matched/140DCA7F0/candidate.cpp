// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int sub_0000000140340BA0(void*);   // 0x0000000140340BA0
int sub_0000000140BD30A0(void*, UNIT*, void*, int, int, int);   // 0x0000000140BD30A0

// 0x0000000140DCA7F0
int sub_0000000140DCA7F0(void* pArg1, UNIT* pArg2, long long* pArg3, long long nArg4, int nArg5, int nArg6, int nArg7)
{
    long long nLocal1 = *pArg3;
    int nLocal2 = sub_0000000140340BA0((void*)(nArg4 - nLocal1));
    if (nLocal2 < nArg7)
        return 0;
    else
        nLocal2 -= nArg7;
    int nLocal3 = sub_0000000140BD30A0(pArg1, pArg2, (void*)nLocal1, nLocal2, nArg5, nArg6);
    if (nLocal3 < 0)
        return 3;
    *pArg3 = nLocal1 + (long long)nLocal3;
    return 0;
}
