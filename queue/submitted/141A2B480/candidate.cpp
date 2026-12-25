// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141A24520;
struct Object_141A27080;
struct Object_141A2B480;
struct Object_141A2B480_1;
struct Object_141A2B480
{
    char _unk0x00[0xA0];
    void* pA0;                          // 0xA0
    int nA8;                            // 0xA8
    int nAC;                            // 0xAC
};
struct Object_141A2B480_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};

void* sub_0000000141A24520(Object_141A24520*, int, long long);   // 0x0000000141A24520
void* sub_0000000141A27080(Object_141A27080*);   // 0x0000000141A27080
bool sub_0000000141A2DAB0(void*, void*, void*);   // 0x0000000141A2DAB0
void* sub_0000000141A354C0(void*, int);   // 0x0000000141A354C0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000141A2B480
void* sub_0000000141A2B480(Object_141A2B480* pArg1, long long nArg2)
{
    if (nArg2 < 0)
    {
        return 0;
    }
    void* pLocal3 = pArg1->pA0;
    void* pLocal4 = pLocal3;
    int nLocal5 = pArg1->nA8 + pArg1->nAC;
    void* pLocal6 = (void**)pLocal3 + nLocal5;
    void* pLocal7 = pLocal6;
    while (pLocal4 < pLocal7)
    {
        Object_141A2B480_1* pLocal8 = (Object_141A2B480_1*)((void**)pLocal4 + (((long long)((char*)pLocal7 - (char*)pLocal4) >> 3) / 2));
        pLocal8 < pLocal6 || (_wassert(L"k < jj", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x8A4), 0);
        void* pLocal1 = pLocal8->p00;
        pLocal1 || (_wassert(L"pCluster", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x8A7), 0);
        void* pLocal9 = sub_0000000141A27080((Object_141A27080*)pLocal1);
        (long long)pLocal9 >= 0 || (_wassert(L"pos >= 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x8AE), 0);
        if ((long long)pLocal9 < nArg2)
        {
            pLocal4 = &pLocal8->n08;
        }
        else
        {
            if ((long long)pLocal9 > nArg2)
            {
                pLocal7 = pLocal8;
            }
            else
            {
                return pLocal1;
            }
        }
    }
    pLocal4 == pLocal7 || (_wassert(L"i == j", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x8B8), 0);
    void* pLocal2 = sub_0000000141A24520((Object_141A24520*)pArg1, -1, nArg2);
    if (!pLocal2)
    {
        return 0;
    }
    unsigned long long nLocal10 = (long long)((char*)pLocal4 - (char*)pArg1->pA0) >> 3;
    if (!sub_0000000141A2DAB0(pArg1, pLocal2, (void*)nLocal10))
    {
        void* pLocal11 = pLocal2;
        void* pLocal12;
        if (pLocal11)
        {
            pLocal12 = sub_0000000141A354C0(pLocal11, 1);
        }
        else
        {
            pLocal12 = 0;
        }
        return 0;
    }
    pArg1->pA0 || (_wassert(L"m_clusters", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x8C5), 0);
    pArg1->nAC > 0 || (_wassert(L"m_clusterPreloadCount > 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x8C6), 0);
    (void*)((long long*)pArg1->pA0)[nLocal10] == pLocal2 || (_wassert(L"m_clusters[idx] == pCluster", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x8C7), 0);
    return pLocal2;
}
