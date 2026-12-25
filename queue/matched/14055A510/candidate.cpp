// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_000000014055A2F0(void*, void*, void*, unsigned char);   // 0x000000014055A2F0

// 0x000000014055A510
void* sub_000000014055A510(void* pArg1, void* pArg2, unsigned char nArg3)
{
    void* pLocal1 = (int*)pArg1 + (((long long)((char*)pArg2 - (char*)pArg1) >> 2) / 2);
    pArg2 = (char*)pArg2 - 4;
    unsigned long long nLocal2 = (((long long)((char*)pArg2 - (char*)pArg1) >> 2) + 1) / 8;
    void* pLocal3 = sub_000000014055A2F0(pArg1, (int*)pArg1 + (nLocal2), (int*)pArg1 + (nLocal2 * 2), nArg3);
    void* pLocal4 = sub_000000014055A2F0((char*)pLocal1 - (nLocal2 << 2), pLocal1, (int*)pLocal1 + (nLocal2), nArg3);
    void* pLocal5 = sub_000000014055A2F0((char*)pArg2 - (nLocal2 << 1 << 2), (char*)pArg2 - (nLocal2 << 2), pArg2, nArg3);
    return sub_000000014055A2F0(pLocal3, pLocal4, pLocal5, nArg3);
}
