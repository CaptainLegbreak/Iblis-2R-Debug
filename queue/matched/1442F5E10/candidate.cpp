// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern void* g_000000014B8A11F0;   // 0x000000014B8A11F0
extern void* g_000000014B8A1220;   // 0x000000014B8A1220
extern char g_000000014B8A1250[];   // 0x000000014B8A1250
// iblis: differs only its bytes are used here
extern char g_000000014B8A17F0[];   // 0x000000014B8A17F0
// iblis: differs only its bytes are used here
extern char g_000000014B8A1800[];   // 0x000000014B8A1800
// iblis: differs only its bytes are used here
extern "C" void* memcpy(void*, const void*, unsigned long long);
void sub_00000001442F5C00(void*, int, void*, int, void*, void*, int, void*, void*, int, int, int);   // 0x00000001442F5C00
int sub_00000001442F5D20(unsigned int);   // 0x00000001442F5D20

// 0x00000001442F5E10
void sub_00000001442F5E10(int nArg1, int nArg2, int nArg3, void* pArg4, void* pArg5, void* pArg6, int nArg7, int nArg8, void* pArg9, void* pArg10, void* pArg11, int nArg12, int nArg13)
{
    int nLocal1 = nArg1 >> 1;
    int nLocal2 = nArg2 - nArg3;
    int nLocal4;
    unsigned int nLocal3;
    int nLocal5;
    unsigned int nLocal6;
    int nLocal7;
    int nLocal8;
    if (nArg1 == 16)
    {
        nLocal3 = (unsigned int)(((int (*)(void*, int, void*, int, void*))((void*)(*(long long*)g_000000014B8A1250)))(pArg9, nArg12, (void*)"", 0, &nLocal4) + 128) >> 8;
        nLocal5 = (unsigned int)(((int (*)(void*, int, void*, int, void*))((void*)(*(long long*)g_000000014B8A1250)))(pArg4, nArg7, (void*)"", 0, &nLocal4) + 128) >> 8;
        ((void (*)(void*, int, void*, int, void*))((void*)(*(long long*)g_000000014B8A1250)))(pArg4, nArg7, pArg9, nArg12, &nLocal4);
        nLocal6 = (unsigned int)(nLocal4 + 128) >> 8;
        ((void (*)(void*, int, void*, int, void*))g_000000014B8A11F0)(pArg5, nArg8, pArg10, nArg13, &nLocal4);
        nLocal7 = (unsigned int)(nLocal4 + 32) >> 6;
        ((void (*)(void*, int, void*, int, void*))g_000000014B8A11F0)(pArg6, nArg8, pArg11, nArg13, &nLocal4);
        nLocal8 = (unsigned int)(nLocal4 + 32) >> 6;
    }
    else
    {
        nLocal3 = (unsigned int)(((int (*)(void*, int, void*, int, void*))g_000000014B8A11F0)(pArg9, nArg12, (void*)"", 0, &nLocal4) + 32) >> 6;
        nLocal5 = (unsigned int)(((int (*)(void*, int, void*, int, void*))g_000000014B8A11F0)(pArg4, nArg7, (void*)"", 0, &nLocal4) + 32) >> 6;
        ((void (*)(void*, int, void*, int, void*))g_000000014B8A11F0)(pArg4, nArg7, pArg9, nArg12, &nLocal4);
        nLocal6 = (unsigned int)(nLocal4 + 32) >> 6;
        ((void (*)(void*, int, void*, int, void*))g_000000014B8A1220)(pArg5, nArg8, pArg10, nArg13, &nLocal4);
        nLocal7 = (unsigned int)(nLocal4 + 8) >> 4;
        ((void (*)(void*, int, void*, int, void*))g_000000014B8A1220)(pArg6, nArg8, pArg11, nArg13, &nLocal4);
        nLocal8 = (unsigned int)(nLocal4 + 8) >> 4;
    }
    int nLocal9 = nLocal3 > (unsigned int)(nLocal5 * 5);
    int nLocal10 = nLocal2 >> 4;
    while ((nLocal3 = nLocal3 >> 1, nLocal3))
    {
        ++nLocal10;
    }
    while ((nArg3 = nArg3 >> 2, nArg3))
    {
        ++nLocal10;
    }
    unsigned int nLocal11 = nLocal10 * nLocal10;
    if (nLocal6 < nLocal11 && (unsigned int)(nLocal7 << 2) < nLocal11 && (unsigned int)(nLocal8 << 2) < nLocal11 && !nLocal9)
    {
        nLocal6 = sub_00000001442F5D20(nLocal6);
        int nLocal12 = (nLocal6 << 4) / (unsigned int)nLocal10;
        nLocal12 = nLocal12 >> (nLocal2 >> 5);
        if (nLocal12)
        {
            sub_00000001442F5C00(pArg4, nArg7, pArg9, nArg12, pArg5, pArg6, nArg8, pArg10, pArg11, nArg13, nArg1, nLocal12);
        }
        return;
    }
    if (nArg1 == 16)
    {
        ((void (*)(void*, int, void*, int))((void*)(*(long long*)g_000000014B8A1800)))(pArg4, nArg7, pArg9, nArg12);
        ((void (*)(void*, int, void*, int))((void*)(*(long long*)g_000000014B8A17F0)))(pArg5, nArg8, pArg10, nArg13);
        ((void (*)(void*, int, void*, int))((void*)(*(long long*)g_000000014B8A17F0)))(pArg6, nArg8, pArg11, nArg13);
        return;
    }
    ((void (*)(void*, int, void*, int))((void*)(*(long long*)g_000000014B8A17F0)))(pArg4, nArg7, pArg9, nArg12);
    void* pLocal13 = pArg5;
    void* pLocal14 = pArg10;
    int nLocal15 = 0;
    for (; nLocal15 < nLocal1; ++nLocal15, pLocal13 = &((char*)pLocal13)[nArg8], pLocal14 = &((char*)pLocal14)[nArg13])
    {
        memcpy(pLocal14, pLocal13, (long long)nLocal1);
    }
    void* pLocal16 = pArg6;
    void* pLocal17 = pArg11;
    nLocal15 = 0;
    for (; nLocal15 < nLocal1; ++nLocal15, pLocal16 = &((char*)pLocal16)[nArg8], pLocal17 = &((char*)pLocal17)[nArg13])
    {
        memcpy(pLocal17, pLocal16, (long long)nLocal1);
    }
}
