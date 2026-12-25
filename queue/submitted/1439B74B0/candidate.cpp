// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_00000001439B78B0(void*, void*, void*, void*);   // 0x00000001439B78B0

// 0x00000001439B74B0
void sub_00000001439B74B0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    long long nLocal1 = (long long)((char*)pArg3 - (char*)pArg1) >> 2;
    if (nLocal1 > 40)
    {
        unsigned long long nLocal2 = nLocal1 + 1 >> 3;
        unsigned long long nLocal3 = nLocal2 * 2;
        sub_00000001439B78B0(pArg1, (int*)pArg1 + (nLocal2), (int*)pArg1 + (nLocal3), pArg4);
        sub_00000001439B78B0((char*)pArg2 - (nLocal2 << 2), pArg2, (int*)pArg2 + (nLocal2), pArg4);
        sub_00000001439B78B0((char*)pArg3 - (nLocal3 << 2), (char*)pArg3 - (nLocal2 << 2), pArg3, pArg4);
        sub_00000001439B78B0((int*)pArg1 + (nLocal2), pArg2, (char*)pArg3 - (nLocal2 << 2), pArg4);
        return;
    }
    sub_00000001439B78B0(pArg1, pArg2, pArg3, pArg4);
}
