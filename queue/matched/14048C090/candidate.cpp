// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_000000014048BF80(void*, void*, void*, void*);   // 0x000000014048BF80

// 0x000000014048C090
void* sub_000000014048C090(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = (void**)pArg1 + (((long long)((char*)pArg2 - (char*)pArg1) >> 3) / 2);
    pArg2 = (char*)pArg2 - 8;
    unsigned long long nLocal2 = (((long long)((char*)pArg2 - (char*)pArg1) >> 3) + 1) / 8;
    void* pLocal3 = sub_000000014048BF80(pArg1, (void**)pArg1 + (nLocal2), (void**)pArg1 + (nLocal2 * 2), pArg3);
    void* pLocal4 = sub_000000014048BF80((char*)pLocal1 - (nLocal2 << 3), pLocal1, (void**)pLocal1 + (nLocal2), pArg3);
    void* pLocal5 = sub_000000014048BF80((char*)pArg2 - (nLocal2 << 1 << 3), (char*)pArg2 - (nLocal2 << 3), pArg2, pArg3);
    return sub_000000014048BF80(pLocal3, pLocal4, pLocal5, pArg3);
}
