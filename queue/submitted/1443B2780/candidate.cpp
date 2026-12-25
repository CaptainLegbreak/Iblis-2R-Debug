// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001443B2780
void sub_00000001443B2780(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8)
{
    int nLocal1 = nArg6 + nArg8 + nArg3;
    void* pLocal2 = pArg1;
    void* pLocal3 = (char*)pArg1 + nArg3 + -1;
    void* pLocal4 = (char*)pArg1 - (long long)nArg6;
    void* pLocal5 = &((char*)pArg1)[nArg3];
    int nLocal6 = 0;
    for (; nLocal6 < nArg4; ++nLocal6)
    {
        memset(pLocal4, ((unsigned char*)pLocal2)[0], (long long)nArg6);
        memset(pLocal5, ((unsigned char*)pLocal3)[0], (long long)nArg8);
        pLocal2 = &((char*)pLocal2)[nArg2];
        pLocal3 = &((char*)pLocal3)[nArg2];
        pLocal4 = &((char*)pLocal4)[nArg2];
        pLocal5 = &((char*)pLocal5)[nArg2];
    }
    pLocal2 = (char*)pArg1 - (long long)nArg6;
    pLocal3 = (char*)(&((char*)pArg1)[nArg2 * (nArg4 - 1)]) - (long long)nArg6;
    pLocal4 = (char*)(&((char*)pArg1)[nArg2 * -nArg5]) - (long long)nArg6;
    pLocal5 = (char*)(&((char*)pArg1)[nArg2 * nArg4]) - (long long)nArg6;
    nLocal6 = 0;
    for (; nLocal6 < nArg5; ++nLocal6)
    {
        memcpy(pLocal4, pLocal2, (long long)nLocal1);
        pLocal4 = &((char*)pLocal4)[nArg2];
    }
    nLocal6 = 0;
    for (; nLocal6 < nArg7; ++nLocal6)
    {
        memcpy(pLocal5, pLocal3, (long long)nLocal1);
        pLocal5 = &((char*)pLocal5)[nArg2];
    }
}
