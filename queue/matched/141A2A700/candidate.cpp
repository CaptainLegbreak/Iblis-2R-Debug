// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct IMkvReader_140768700;
struct Object_141A15C20;
struct Object_141A15DE0;
struct Object_141A24520;
struct Object_141A27080;
struct Object_141A2A700;
struct Object_141A2A700_1;
struct Object_141A2A700_2;
struct Object_141A2A700_3;
struct Object_141A2A700_4;
struct Object_141A2A700_5;
struct Object_141A2A700
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    long long n18;                      // 0x18
    unsigned char n20;                  // 0x20
    char _unk0x21[0x7F];
    void* pA0;                          // 0xA0
    int nA8;                            // 0xA8
    int nAC;                            // 0xAC
    int nB0;                            // 0xB0
};
struct Object_141A2A700_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    int n10;                            // 0x10
};
struct Object_141A2A700_2
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};
struct Object_141A2A700_3
{
    void* _unk0x00[2];
};
struct Object_141A2A700_4
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_141A2A700_5
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};

long long sub_0000000141A15AF0(IMkvReader_140768700*, long long, long&);   // 0x0000000141A15AF0
void* sub_0000000141A15C20(void*, long long, Object_141A15C20*);   // 0x0000000141A15C20
void* sub_0000000141A15DE0(void*, void*, Object_141A15DE0*);   // 0x0000000141A15DE0
void* sub_0000000141A24520(Object_141A24520*, int, long long);   // 0x0000000141A24520
int sub_0000000141A25500(void*, void*, void*, void*);   // 0x0000000141A25500
void* sub_0000000141A27080(Object_141A27080*);   // 0x0000000141A27080
bool sub_0000000141A2DAB0(void*, void*, void*);   // 0x0000000141A2DAB0
void* sub_0000000141A354C0(void*, int);   // 0x0000000141A354C0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000141A2A700
void* sub_0000000141A2A700(Object_141A2A700* pArg1, Object_141A2A700_1* pArg2)
{
    pArg2 || (_wassert(L"pCurr", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x9D1), 0);
    pArg2 != (void*)(&pArg1->n20) || (_wassert(L"pCurr != &m_eos", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x9D2), 0);
    pArg1->pA0 || (_wassert(L"m_clusters", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x9D3), 0);
    int nLocal1 = pArg2->n10;
    if (nLocal1 >= 0)
    {
        pArg1->nA8 > 0 || (_wassert(L"m_clusterCount > 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x9D8), 0);
        nLocal1 < pArg1->nA8 || (_wassert(L"idx < m_clusterCount", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x9D9), 0);
        (void*)pArg2 == (void*)((long long*)pArg1->pA0)[nLocal1] || (_wassert(L"pCurr == m_clusters[idx]", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x9DA), 0);
        ++nLocal1;
        if (nLocal1 >= pArg1->nA8)
        {
            return &pArg1->n20;
        }
        Object_141A2A700_2* pLocal2 = (Object_141A2A700_2*)((long long*)pArg1->pA0)[nLocal1];
        pLocal2 || (_wassert(L"pNext", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x9E2), 0);
        pLocal2->n10 >= 0 || (_wassert(L"pNext->m_index >= 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x9E3), 0);
        pLocal2->n10 == nLocal1 || (_wassert(L"pNext->m_index == idx", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x9E4), 0);
        return pLocal2;
    }
    pArg1->nAC > 0 || (_wassert(L"m_clusterPreloadCount > 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x9E9), 0);
    void* pLocal3 = pArg2->p08;
    pArg1->n18 >= 0 || (_wassert(L"m_size >= 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x9ED), 0);
    void* pLocal4 = (char*)pArg1->p10 + pArg1->n18;
    long nLocal6;
    void* pLocal5 = (void*)sub_0000000141A15AF0((IMkvReader_140768700*)pArg1->p00, (long long)pLocal3, *&nLocal6);
    !pLocal5 || (_wassert(L"result == 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x9F4), 0);
    (long long)(&((char*)pLocal3)[nLocal6]) <= (long long)pLocal4 || (_wassert(L"(pos + len) <= stop", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x9F5), 0);
    if (pLocal5)
    {
        return 0;
    }
    void* pLocal7 = sub_0000000141A15DE0(pArg1->p00, pLocal3, (Object_141A15DE0*)(&nLocal6));
    if (pLocal7 != (void*)0x1F43B675)
    {
        return 0;
    }
    pLocal3 = &((char*)pLocal3)[nLocal6];
    pLocal5 = (void*)sub_0000000141A15AF0((IMkvReader_140768700*)pArg1->p00, (long long)pLocal3, *&nLocal6);
    !pLocal5 || (_wassert(L"result == 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0xA01), 0);
    (long long)(&((char*)pLocal3)[nLocal6]) <= (long long)pLocal4 || (_wassert(L"(pos + len) <= stop", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0xA02), 0);
    long long nLocal8 = (long long)sub_0000000141A15C20(pArg1->p00, (long long)pLocal3, (Object_141A15C20*)(&nLocal6));
    nLocal8 > 0 || (_wassert(L"size > 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0xA05), 0);
    pLocal3 = &((char*)pLocal3)[nLocal6];
    (long long)((char*)pLocal3 + nLocal8) <= (long long)pLocal4 || (_wassert(L"(pos + size) <= stop", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0xA09), 0);
    pLocal3 = (char*)pLocal3 + nLocal8;
    void* pLocal9 = 0;
    while ((long long)pLocal3 < (long long)pLocal4)
    {
        long nLocal11;
        void* pLocal10 = (void*)sub_0000000141A15AF0((IMkvReader_140768700*)pArg1->p00, (long long)pLocal3, *&nLocal11);
        !pLocal10 || (_wassert(L"result == 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0xA16), 0);
        (long long)(&((char*)pLocal3)[nLocal11]) <= (long long)pLocal4 || (_wassert(L"(pos + len) <= stop", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0xA17), 0);
        if (pLocal10)
        {
            return 0;
        }
        void* pLocal12 = pLocal3;
        void* pLocal13 = sub_0000000141A15DE0(pArg1->p00, pLocal12, (Object_141A15DE0*)(&nLocal11));
        if ((long long)pLocal13 < 0)
        {
            return 0;
        }
        pLocal3 = &((char*)pLocal3)[nLocal11];
        pLocal10 = (void*)sub_0000000141A15AF0((IMkvReader_140768700*)pArg1->p00, (long long)pLocal3, *&nLocal11);
        !pLocal10 || (_wassert(L"result == 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0xA25), 0);
        (long long)(&((char*)pLocal3)[nLocal11]) <= (long long)pLocal4 || (_wassert(L"(pos + len) <= stop", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0xA26), 0);
        long long nLocal14 = (long long)sub_0000000141A15C20(pArg1->p00, (long long)pLocal3, (Object_141A15C20*)(&nLocal11));
        nLocal14 >= 0 || (_wassert(L"size >= 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0xA29), 0);
        pLocal3 = &((char*)pLocal3)[nLocal11];
        (long long)((char*)pLocal3 + nLocal14) <= (long long)pLocal4 || (_wassert(L"(pos + size) <= stop", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0xA2C), 0);
        if (!nLocal14)
        {
            continue;
        }
        if (pLocal13 == (void*)0x1F43B675)
        {
            void* pLocal15 = (void*)((char*)pLocal12 - (char*)pArg1->p10);
            int nLocal18;
            Object_141A2A700_3 tLocal17;
            int nLocal16 = sub_0000000141A25500(pArg1, pLocal15, &tLocal17, &nLocal18);
            nLocal16 >= 0 || (_wassert(L"status >= 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0xA3B), 0);
            if (nLocal16 > 0)
            {
                pLocal9 = pLocal15;
                break;
            }
        }
        pLocal3 = (char*)pLocal3 + nLocal14;
    }
    if ((long long)pLocal9 <= 0)
    {
        return 0;
    }
    void* pLocal19 = (void**)pArg1->pA0 + pArg1->nA8;
    void* pLocal20 = pLocal19;
    void* pLocal21 = (void**)pLocal19 + pArg1->nAC;
    void* pLocal22 = pLocal21;
    while (pLocal20 < pLocal22)
    {
        Object_141A2A700_4* pLocal23 = (Object_141A2A700_4*)((void**)pLocal20 + (((long long)((char*)pLocal22 - (char*)pLocal20) >> 3) / 2));
        pLocal23 < pLocal21 || (_wassert(L"k < jj", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0xA56), 0);
        Object_141A2A700_5* pLocal24 = (Object_141A2A700_5*)pLocal23->p00;
        pLocal24 || (_wassert(L"pNext", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0xA59), 0);
        pLocal24->n10 < 0 || (_wassert(L"pNext->m_index < 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0xA5A), 0);
        pLocal3 = sub_0000000141A27080((Object_141A27080*)pLocal24);
        if ((long long)pLocal3 < (long long)pLocal9)
        {
            pLocal20 = &pLocal23->n08;
        }
        else
        {
            if ((long long)pLocal3 > (long long)pLocal9)
            {
                pLocal22 = pLocal23;
            }
            else
            {
                return pLocal24;
            }
        }
    }
    pLocal20 == pLocal22 || (_wassert(L"i == j", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0xA6A), 0);
    void* pLocal25 = sub_0000000141A24520((Object_141A24520*)pArg1, -1, (long long)pLocal9);
    if (!pLocal25)
    {
        return 0;
    }
    long long nLocal26 = (long long)((char*)pLocal20 - (char*)pArg1->pA0) >> 3;
    if (!sub_0000000141A2DAB0(pArg1, pLocal25, (void*)nLocal26))
    {
        void* pLocal27 = pLocal25;
        void* pLocal28;
        if (pLocal27)
        {
            pLocal28 = sub_0000000141A354C0(pLocal27, 1);
        }
        else
        {
            pLocal28 = 0;
        }
        return 0;
    }
    pArg1->pA0 || (_wassert(L"m_clusters", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0xA76), 0);
    nLocal26 < (long long)pArg1->nB0 || (_wassert(L"idx_next < m_clusterSize", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0xA77), 0);
    (void*)((long long*)pArg1->pA0)[nLocal26] == pLocal25 || (_wassert(L"m_clusters[idx_next] == pNext", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0xA78), 0);
    return pLocal25;
}
