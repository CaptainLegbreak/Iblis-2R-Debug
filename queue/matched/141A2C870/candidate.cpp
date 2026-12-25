// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct IMkvReader_140768700;
struct Object_141A15C20;
struct Object_141A15DE0;
struct Object_141A23740;
struct Object_141A24520;
struct Object_141A27080;
struct Object_141A2C870;
struct Object_141A2C870_1;
struct Object_141A2C870_2;
struct Object_141A2C870_3;
struct Object_141A2C870_4;
struct Object_141A2C870_5;
struct Object_141A2C870_6;
struct Object_141A2C870_7;
struct Object_141A2C870
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    long long n18;                      // 0x18
    char _unk0x20[0x68];
    void* p88;                          // 0x88
    char _unk0x90[0x10];
    Object_141A2C870_7* pA0;            // 0xA0
    int nA8;                            // 0xA8
    int nAC;                            // 0xAC
    int nB0;                            // 0xB0
};
struct Object_141A2C870_1
{
    Object_141A2C870_3* p00;            // 0x00
};
struct Object_141A2C870_2
{
    int n00;                            // 0x00
};
struct Object_141A2C870_3
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_141A2C870_4
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_141A2C870_5
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};
struct Object_141A2C870_6
{
    void* p00;                          // 0x00
};
struct Object_141A2C870_7
{
    long long a00[1];
};
struct Interface_141A2C870
{
    virtual void vf0();
    virtual int vf1(void*, void*);
};

extern char g_00000001483CA1F1[];   // 0x00000001483CA1F1
long long sub_0000000141A15AF0(IMkvReader_140768700*, long long, long&);   // 0x0000000141A15AF0
void* sub_0000000141A15C20(void*, long long, Object_141A15C20*);   // 0x0000000141A15C20
void* sub_0000000141A15DE0(void*, void*, Object_141A15DE0*);   // 0x0000000141A15DE0
void* sub_0000000141A23740(Object_141A23740*, void*, void*, void*, void*, void*);   // 0x0000000141A23740
void* sub_0000000141A24520(Object_141A24520*, int, long long);   // 0x0000000141A24520
int sub_0000000141A25500(void*, void*, void*, void*);   // 0x0000000141A25500
void* sub_0000000141A27080(Object_141A27080*);   // 0x0000000141A27080
bool sub_0000000141A2DAB0(void*, void*, void*);   // 0x0000000141A2DAB0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000141A354C0(void*, int);   // 0x0000000141A354C0
void* sub_00000001437D5860(void*, void*);   // 0x00000001437D5860
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000141A2C870
int sub_0000000141A2C870(Object_141A2C870* pArg1, Object_141A2C870_6* pArg2, Object_141A2C870_1* pArg3, Object_141A2C870_2* pArg4)
{
    long long nLocal2;
    long long nLocal3;
    int nLocal1 = ((Interface_141A2C870*)pArg1->p00)->vf1(&nLocal2, &nLocal3);
    if (nLocal1 < 0)
    {
        return nLocal1;
    }
    nLocal2 < 0 || nLocal3 <= nLocal2 || (_wassert(L"(total < 0) || (avail <= total)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0xB14), 0);
    long long nLocal4 = pArg1->n18 < 0 ? -1 : (long long)pArg1->p10 + pArg1->n18;
    void* pLocal5 = 0;
    void* pLocal6 = (void*)0xFFFFFFFFFFFFFFFFULL;
    for (;;)
    {
        if (nLocal2 >= 0 && (long long)pArg3->p00 >= nLocal2)
        {
            return 1;
        }
        if (nLocal4 >= 0 && (long long)pArg3->p00 >= nLocal4)
        {
            return 1;
        }
        if ((long long)(&pArg3->p00->n01) > nLocal3)
        {
            pArg4->n00 = 1;
            return -3;
        }
        long long nLocal7 = sub_0000000141A15AF0((IMkvReader_140768700*)pArg1->p00, (long long)pArg3->p00, *(long*)pArg4);
        if (nLocal7 < 0)
        {
            return *(int*)((char*)&nLocal7 + 0);
        }
        if (nLocal7 > 0)
        {
            return -3;
        }
        if (nLocal4 >= 0 && (long long)((char*)pArg3->p00 + pArg4->n00) > nLocal4)
        {
            return -2;
        }
        if ((long long)((char*)pArg3->p00 + pArg4->n00) > nLocal3)
        {
            return -3;
        }
        void* pLocal8 = pArg3->p00;
        void* pLocal9 = (void*)((char*)pArg3->p00 - (char*)pArg1->p10);
        void* pLocal10 = sub_0000000141A15DE0(pArg1->p00, pLocal8, (Object_141A15DE0*)pArg4);
        if ((long long)pLocal10 < 0)
        {
            return *(int*)((char*)&pLocal10 + 0);
        }
        if (!pLocal10)
        {
            return -1;
        }
        pArg3->p00 = (Object_141A2C870_3*)((char*)pArg3->p00 + pArg4->n00);
        if ((long long)(&pArg3->p00->n01) > nLocal3)
        {
            pArg4->n00 = 1;
            return -3;
        }
        nLocal7 = sub_0000000141A15AF0((IMkvReader_140768700*)pArg1->p00, (long long)pArg3->p00, *(long*)pArg4);
        if (nLocal7 < 0)
        {
            return *(int*)((char*)&nLocal7 + 0);
        }
        if (nLocal7 > 0)
        {
            return -3;
        }
        if (nLocal4 >= 0 && (long long)((char*)pArg3->p00 + pArg4->n00) > nLocal4)
        {
            return -2;
        }
        if ((long long)((char*)pArg3->p00 + pArg4->n00) > nLocal3)
        {
            return -3;
        }
        void* pLocal11 = sub_0000000141A15C20(pArg1->p00, (long long)pArg3->p00, (Object_141A15C20*)pArg4);
        if ((long long)pLocal11 < 0)
        {
            return *(int*)((char*)&pLocal11 + 0);
        }
        pArg3->p00 = (Object_141A2C870_3*)((char*)pArg3->p00 + pArg4->n00);
        if (!pLocal11)
        {
            continue;
        }
        unsigned long long nLocal12 = (1ULL << pArg4->n00 * 7) - 1;
        if (nLocal4 >= 0 && pLocal11 != (void*)nLocal12 && (long long)pArg3->p00 + (long long)pLocal11 > nLocal4)
        {
            return -2;
        }
        if (pLocal10 == (void*)0x1C53BB6B)
        {
            if (pLocal11 == (void*)nLocal12)
            {
                return -2;
            }
            long long nLocal13 = (long long)pArg3->p00 + (long long)pLocal11;
            if (nLocal4 >= 0 && nLocal13 > nLocal4)
            {
                return -2;
            }
            void* pLocal14 = pLocal8;
            void* pLocal15 = (void*)(nLocal13 - (long long)pLocal14);
            void* pLocal16;
            if (!pArg1->p88 && (pLocal16 = sub_00000001437D5860((void*)64, g_00000001483CA1F1), pArg1->p88 = pLocal16 ? sub_0000000141A23740((Object_141A23740*)pLocal16, pArg1, pArg3->p00, pLocal11, pLocal14, pLocal15) : 0, !pArg1->p88))
            {
                return 0;
            }
            pArg3->p00 = (Object_141A2C870_3*)((long long)pArg3->p00 + (long long)pLocal11);
            if (nLocal4 >= 0 && (long long)pArg3->p00 > nLocal4)
            {
                return -2;
            }
            continue;
        }
        if (pLocal10 != (void*)0x1F43B675)
        {
            if (pLocal11 == (void*)nLocal12)
            {
                return -2;
            }
            pArg3->p00 = (Object_141A2C870_3*)((long long)pArg3->p00 + (long long)pLocal11);
            if (nLocal4 >= 0 && (long long)pArg3->p00 > nLocal4)
            {
                return -2;
            }
            continue;
        }
        pLocal5 = pLocal9;
        if (pLocal11 != (void*)nLocal12)
        {
            pLocal6 = pLocal11;
        }
        break;
    }
    (long long)pLocal5 > 0 || (_wassert(L"off_next > 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0xB9C), 0);
    void* pLocal17 = (void**)pArg1->pA0 + pArg1->nA8;
    void* pLocal18 = pLocal17;
    void* pLocal19 = (void**)pLocal17 + pArg1->nAC;
    void* pLocal20 = pLocal19;
    while (pLocal18 < pLocal20)
    {
        Object_141A2C870_4* pLocal21 = (Object_141A2C870_4*)((void**)pLocal18 + (((long long)((char*)pLocal20 - (char*)pLocal18) >> 3) / 2));
        pLocal21 < pLocal19 || (_wassert(L"k < jj", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0xBB1), 0);
        Object_141A2C870_5* pLocal22 = (Object_141A2C870_5*)pLocal21->p00;
        pLocal22 || (_wassert(L"pNext", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0xBB4), 0);
        pLocal22->n10 < 0 || (_wassert(L"pNext->m_index < 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0xBB5), 0);
        pArg3->p00 = (Object_141A2C870_3*)sub_0000000141A27080((Object_141A27080*)pLocal22);
        (long long)pArg3->p00 >= 0 || (_wassert(L"pos >= 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0xBB8), 0);
        if ((long long)pArg3->p00 < (long long)pLocal5)
        {
            pLocal18 = &pLocal21->n08;
        }
        else
        {
            if ((long long)pArg3->p00 > (long long)pLocal5)
            {
                pLocal20 = pLocal21;
            }
            else
            {
                pArg2->p00 = pLocal22;
                return 0;
            }
        }
    }
    pLocal18 == pLocal20 || (_wassert(L"i == j", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0xBC4), 0);
    int nLocal24;
    void* pLocal23;
    nLocal1 = sub_0000000141A25500(pArg1, pLocal5, &pLocal23, &nLocal24);
    if (nLocal1 < 0)
    {
        pArg3->p00 = (Object_141A2C870_3*)pLocal23;
        pArg4->n00 = nLocal24;
        return nLocal1;
    }
    if (nLocal1 > 0)
    {
        void* pLocal25 = sub_0000000141A24520((Object_141A24520*)pArg1, -1, (long long)pLocal5);
        if (!pLocal25)
        {
            return -1;
        }
        long long nLocal26 = (long long)((char*)pLocal18 - (char*)pArg1->pA0) >> 3;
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
            return -1;
        }
        pArg1->pA0 || (_wassert(L"m_clusters", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0xBDF), 0);
        nLocal26 < (long long)pArg1->nB0 || (_wassert(L"idx_next < m_clusterSize", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0xBE0), 0);
        (void*)pArg1->pA0->a00[nLocal26] == pLocal25 || (_wassert(L"m_clusters[idx_next] == pNext", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0xBE1), 0);
        pArg2->p00 = pLocal25;
        return 0;
    }
    if ((long long)pLocal6 < 0)
    {
        void* pLocal29 = pArg3->p00;
        for (;;)
        {
            if (nLocal2 >= 0 && (long long)pArg3->p00 >= nLocal2)
            {
                break;
            }
            if (nLocal4 >= 0 && (long long)pArg3->p00 >= nLocal4)
            {
                break;
            }
            if ((long long)(&pArg3->p00->n01) > nLocal3)
            {
                pArg4->n00 = 1;
                return -3;
            }
            long long nLocal30 = sub_0000000141A15AF0((IMkvReader_140768700*)pArg1->p00, (long long)pArg3->p00, *(long*)pArg4);
            if (nLocal30 < 0)
            {
                return *(int*)((char*)&nLocal30 + 0);
            }
            if (nLocal30 > 0)
            {
                return -3;
            }
            if (nLocal4 >= 0 && (long long)((char*)pArg3->p00 + pArg4->n00) > nLocal4)
            {
                return -2;
            }
            if ((long long)((char*)pArg3->p00 + pArg4->n00) > nLocal3)
            {
                return -3;
            }
            void* pLocal31 = pArg3->p00;
            void* pLocal32 = sub_0000000141A15DE0(pArg1->p00, pLocal31, (Object_141A15DE0*)pArg4);
            if ((long long)pLocal32 < 0)
            {
                return *(int*)((char*)&pLocal32 + 0);
            }
            if (pLocal32 == (void*)0x1F43B675 || pLocal32 == (void*)0x1C53BB6B)
            {
                break;
            }
            pArg3->p00 = (Object_141A2C870_3*)((char*)pArg3->p00 + pArg4->n00);
            if ((long long)(&pArg3->p00->n01) > nLocal3)
            {
                pArg4->n00 = 1;
                return -3;
            }
            nLocal30 = sub_0000000141A15AF0((IMkvReader_140768700*)pArg1->p00, (long long)pArg3->p00, *(long*)pArg4);
            if (nLocal30 < 0)
            {
                return *(int*)((char*)&nLocal30 + 0);
            }
            if (nLocal30 > 0)
            {
                return -3;
            }
            if (nLocal4 >= 0 && (long long)((char*)pArg3->p00 + pArg4->n00) > nLocal4)
            {
                return -2;
            }
            if ((long long)((char*)pArg3->p00 + pArg4->n00) > nLocal3)
            {
                return -3;
            }
            void* pLocal33 = sub_0000000141A15C20(pArg1->p00, (long long)pArg3->p00, (Object_141A15C20*)pArg4);
            if ((long long)pLocal33 < 0)
            {
                return *(int*)((char*)&pLocal33 + 0);
            }
            pArg3->p00 = (Object_141A2C870_3*)((char*)pArg3->p00 + pArg4->n00);
            if (!pLocal33)
            {
                continue;
            }
            unsigned long long nLocal34;
            if (pLocal33 == (void*)(nLocal34 = (1ULL << pArg4->n00 * 7) - 1))
            {
                return -2;
            }
            if (nLocal4 >= 0 && (long long)pArg3->p00 + (long long)pLocal33 > nLocal4)
            {
                return -2;
            }
            pArg3->p00 = (Object_141A2C870_3*)((long long)pArg3->p00 + (long long)pLocal33);
            if (nLocal4 >= 0 && (long long)pArg3->p00 > nLocal4)
            {
                return -2;
            }
        }
        pLocal6 = (void*)((char*)pArg3->p00 - (char*)pLocal29);
        (long long)pLocal6 >= 0 || (_wassert(L"cluster_size >= 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0xC46), 0);
        pArg3->p00 = (Object_141A2C870_3*)pLocal29;
    }
    pArg3->p00 = (Object_141A2C870_3*)((long long)pArg3->p00 + (long long)pLocal6);
    if (nLocal4 >= 0 && (long long)pArg3->p00 > nLocal4)
    {
        return -2;
    }
    return 2;
}
