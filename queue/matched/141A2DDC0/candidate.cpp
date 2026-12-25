// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141A24520;
struct Object_141A250D0;
struct Object_141A250D0_1;
struct Object_141A27080;
struct Object_141A2DDC0;
struct Object_141A2DDC0_1;
struct Object_141A2DDC0_2;
struct Object_141A2DDC0
{
    char _unk0x00[0xA0];
    void* pA0;                          // 0xA0
    int nA8;                            // 0xA8
    int nAC;                            // 0xAC
};
struct Object_141A2DDC0_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_141A2DDC0_2
{
    char _unk0x00[0x8];
    long long n08;                      // 0x08
};

void* sub_0000000141A24520(Object_141A24520*, int, long long);   // 0x0000000141A24520
void* sub_0000000141A250D0(Object_141A250D0*, void*, Object_141A250D0_1*);   // 0x0000000141A250D0
void* sub_0000000141A27080(Object_141A27080*);   // 0x0000000141A27080
bool sub_0000000141A2DAB0(void*, void*, void*);   // 0x0000000141A2DAB0
void* sub_0000000141A354C0(void*, int);   // 0x0000000141A354C0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000141A2DDC0
int sub_0000000141A2DDC0(Object_141A2DDC0* pArg1, void* pArg2, Object_141A2DDC0_2* pArg3)
{
    void* pLocal1 = pArg1->pA0;
    void* pLocal2 = pLocal1;
    int nLocal3 = pArg1->nA8 + pArg1->nAC;
    void* pLocal4 = (void**)pLocal1 + nLocal3;
    void* pLocal5 = pLocal4;
    while (pLocal2 < pLocal5)
    {
        Object_141A2DDC0_1* pLocal6 = (Object_141A2DDC0_1*)((void**)pLocal2 + (((long long)((char*)pLocal5 - (char*)pLocal2) >> 3) / 2));
        pLocal6 < pLocal4 || (_wassert(L"k < jj", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x869), 0);
        void* pLocal7 = pLocal6->p00;
        pLocal7 || (_wassert(L"pCluster", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x86C), 0);
        void* pLocal8 = sub_0000000141A27080((Object_141A27080*)pLocal7);
        (long long)pLocal8 >= 0 || (_wassert(L"pos >= 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x873), 0);
        if ((long long)pLocal8 < pArg3->n08)
        {
            pLocal2 = &pLocal6->n08;
        }
        else
        {
            if ((long long)pLocal8 > pArg3->n08)
            {
                pLocal5 = pLocal6;
            }
            else
            {
                return (int)(long long)sub_0000000141A250D0((Object_141A250D0*)pLocal7, pArg2, (Object_141A250D0_1*)pArg3);
            }
        }
    }
    pLocal2 == pLocal5 || (_wassert(L"i == j", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x87D), 0);
    void* pLocal9 = sub_0000000141A24520((Object_141A24520*)pArg1, -1, pArg3->n08);
    if (!pLocal9)
    {
        return 0;
    }
    unsigned long long nLocal10 = (long long)((char*)pLocal2 - (char*)pArg1->pA0) >> 3;
    if (!sub_0000000141A2DAB0(pArg1, pLocal9, (void*)nLocal10))
    {
        void* pLocal11 = pLocal9;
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
    pArg1->pA0 || (_wassert(L"m_clusters", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x88A), 0);
    pArg1->nAC > 0 || (_wassert(L"m_clusterPreloadCount > 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x88B), 0);
    (void*)((long long*)pArg1->pA0)[nLocal10] == pLocal9 || (_wassert(L"m_clusters[idx] == pCluster", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x88C), 0);
    return (int)(long long)sub_0000000141A250D0((Object_141A250D0*)pLocal9, pArg2, (Object_141A250D0_1*)pArg3);
}
