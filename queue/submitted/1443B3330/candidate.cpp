// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001443B3330
void sub_00000001443B3330(void* pArg1, int nArg2, void* pArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8, int nArg9, int nArg10)
{
    void* pLocal1 = pArg1;
    void* pLocal2 = (char*)pArg1 + nArg6 + -1;
    void* pLocal3 = (char*)pArg3 - (long long)nArg8;
    void* pLocal4 = &((char*)pArg3)[nArg6];
    int nLocal5 = 0;
    for (; nLocal5 < nArg5; ++nLocal5)
    {
        memset(pLocal3, ((unsigned char*)pLocal1)[0], (long long)nArg8);
        memcpy(&((char*)pLocal3)[nArg8], pLocal1, (long long)nArg6);
        memset(pLocal4, ((unsigned char*)pLocal2)[0], (long long)nArg10);
        pLocal1 = &((char*)pLocal1)[nArg2];
        pLocal2 = &((char*)pLocal2)[nArg2];
        pLocal3 = &((char*)pLocal3)[nArg4];
        pLocal4 = &((char*)pLocal4)[nArg4];
    }
    pLocal1 = (char*)pArg3 - (long long)nArg8;
    pLocal2 = (char*)(&((char*)pArg3)[nArg4 * (nArg5 - 1)]) - (long long)nArg8;
    pLocal3 = (char*)(&((char*)pArg3)[nArg4 * -nArg7]) - (long long)nArg8;
    pLocal4 = (char*)(&((char*)pArg3)[nArg4 * nArg5]) - (long long)nArg8;
    int nLocal6 = nArg8 + nArg10 + nArg6;
    nLocal5 = 0;
    for (; nLocal5 < nArg7; ++nLocal5)
    {
        memcpy(pLocal3, pLocal1, (long long)nLocal6);
        pLocal3 = &((char*)pLocal3)[nArg4];
    }
    nLocal5 = 0;
    for (; nLocal5 < nArg9; ++nLocal5)
    {
        memcpy(pLocal4, pLocal2, (long long)nLocal6);
        pLocal4 = &((char*)pLocal4)[nArg4];
    }
}
