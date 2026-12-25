// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_0000000140501A70(void*, void*, void*, unsigned char);   // 0x0000000140501A70

// 0x0000000140501B80
void* sub_0000000140501B80(void* pArg1, void* pArg2, unsigned char nArg3)
{
    void* pLocal1 = (void**)pArg1 + (((long long)((char*)pArg2 - (char*)pArg1) >> 3) / 2);
    pArg2 = (char*)pArg2 - 8;
    unsigned long long nLocal2 = (((long long)((char*)pArg2 - (char*)pArg1) >> 3) + 1) / 8;
    void* pLocal3 = sub_0000000140501A70(pArg1, (void**)pArg1 + (nLocal2), (void**)pArg1 + (nLocal2 * 2), nArg3);
    void* pLocal4 = sub_0000000140501A70((char*)pLocal1 - (nLocal2 << 3), pLocal1, (void**)pLocal1 + (nLocal2), nArg3);
    void* pLocal5 = sub_0000000140501A70((char*)pArg2 - (nLocal2 << 1 << 3), (char*)pArg2 - (nLocal2 << 3), pArg2, nArg3);
    return sub_0000000140501A70(pLocal3, pLocal4, pLocal5, nArg3);
}
