// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct IMkvReader_140768700;
struct Object_141A15C20;
struct Object_141A15DE0;
struct Object_141A25500;
struct Object_141A25500_1;
struct Object_141A25500_2;
struct Object_141A25500_3;
struct Object_141A25500
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    long long n18;                      // 0x18
};
struct Object_141A25500_1
{
    Object_141A25500_3* p00;            // 0x00
};
struct Object_141A25500_2
{
    int n00;                            // 0x00
};
struct Object_141A25500_3
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Interface_141A25500
{
    virtual void vf0();
    virtual int vf1(void*, void*);
};

long long sub_0000000141A15AF0(IMkvReader_140768700*, long long, long&);   // 0x0000000141A15AF0
void* sub_0000000141A15C20(void*, long long, Object_141A15C20*);   // 0x0000000141A15C20
void* sub_0000000141A15DE0(void*, void*, Object_141A15DE0*);   // 0x0000000141A15DE0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000141A25500
int sub_0000000141A25500(Object_141A25500* pArg1, long long nArg2, Object_141A25500_1* pArg3, Object_141A25500_2* pArg4)
{
    pArg1 || (_wassert(L"pSegment", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1AB8), 0);
    nArg2 >= 0 || (_wassert(L"off >= 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1AB9), 0);
    void* pLocal1 = pArg1->p00;
    long long nLocal3;
    long long nLocal4;
    int nLocal2 = ((Interface_141A25500*)pLocal1)->vf1(&nLocal3, &nLocal4);
    if (nLocal2 < 0)
    {
        return nLocal2;
    }
    nLocal3 < 0 || nLocal4 <= nLocal3 || (_wassert(L"(total < 0) || (avail <= total)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1AC4), 0);
    pArg3->p00 = (Object_141A25500_3*)((long long)pArg1->p10 + nArg2);
    if (nLocal3 >= 0 && (long long)pArg3->p00 >= nLocal3)
    {
        return 0;
    }
    long long nLocal5 = pArg1->n18 < 0 ? -1 : (long long)pArg1->p10 + pArg1->n18;
    long long nLocal6 = -1;
    if ((long long)(&pArg3->p00->n01) > nLocal4)
    {
        pArg4->n00 = 1;
        return -3;
    }
    long long nLocal7 = sub_0000000141A15AF0((IMkvReader_140768700*)pLocal1, (long long)pArg3->p00, *(long*)pArg4);
    if (nLocal7 < 0)
    {
        return *(int*)((char*)&nLocal7 + 0);
    }
    if (nLocal7 > 0)
    {
        return -3;
    }
    if (nLocal5 >= 0 && (long long)((char*)pArg3->p00 + pArg4->n00) > nLocal5)
    {
        return -2;
    }
    if (nLocal3 >= 0 && (long long)((char*)pArg3->p00 + pArg4->n00) > nLocal3)
    {
        return 0;
    }
    if ((long long)((char*)pArg3->p00 + pArg4->n00) > nLocal4)
    {
        return -3;
    }
    void* pLocal8 = sub_0000000141A15DE0(pLocal1, pArg3->p00, (Object_141A15DE0*)pArg4);
    if ((long long)pLocal8 < 0)
    {
        return *(int*)((char*)&pLocal8 + 0);
    }
    if (pLocal8 != (void*)0x1F43B675)
    {
        return -1;
    }
    pArg3->p00 = (Object_141A25500_3*)((char*)pArg3->p00 + pArg4->n00);
    if ((long long)(&pArg3->p00->n01) > nLocal4)
    {
        pArg4->n00 = 1;
        return -3;
    }
    nLocal7 = sub_0000000141A15AF0((IMkvReader_140768700*)pLocal1, (long long)pArg3->p00, *(long*)pArg4);
    if (nLocal7 < 0)
    {
        return *(int*)((char*)&nLocal7 + 0);
    }
    if (nLocal7 > 0)
    {
        return -3;
    }
    if (nLocal5 >= 0 && (long long)((char*)pArg3->p00 + pArg4->n00) > nLocal5)
    {
        return -2;
    }
    if (nLocal3 >= 0 && (long long)((char*)pArg3->p00 + pArg4->n00) > nLocal3)
    {
        return 0;
    }
    if ((long long)((char*)pArg3->p00 + pArg4->n00) > nLocal4)
    {
        return -3;
    }
    void* pLocal9 = sub_0000000141A15C20(pLocal1, (long long)pArg3->p00, (Object_141A15C20*)pArg4);
    if ((long long)pLocal9 < 0)
    {
        return *(int*)((char*)&pLocal9 + 0);
    }
    if (!pLocal9)
    {
        return 0;
    }
    pArg3->p00 = (Object_141A25500_3*)((char*)pArg3->p00 + pArg4->n00);
    unsigned long long nLocal10;
    if (pLocal9 != (void*)(nLocal10 = (1ULL << pArg4->n00 * 7) - 1))
    {
        nLocal6 = (long long)pArg3->p00 + (long long)pLocal9;
        nLocal6 >= 0 || (_wassert(L"cluster_stop >= 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1B19), 0);
        if (nLocal5 >= 0 && nLocal6 > nLocal5)
        {
            return -2;
        }
        if (nLocal3 >= 0 && nLocal6 > nLocal3)
        {
            return 0;
        }
    }
    for (;;)
    {
        if (nLocal6 >= 0 && (long long)pArg3->p00 >= nLocal6)
        {
            return 0;
        }
        if ((long long)(&pArg3->p00->n01) > nLocal4)
        {
            pArg4->n00 = 1;
            return -3;
        }
        long long nLocal11 = sub_0000000141A15AF0((IMkvReader_140768700*)pLocal1, (long long)pArg3->p00, *(long*)pArg4);
        if (nLocal11 < 0)
        {
            return *(int*)((char*)&nLocal11 + 0);
        }
        if (nLocal11 > 0)
        {
            return -3;
        }
        if (nLocal6 >= 0 && (long long)((char*)pArg3->p00 + pArg4->n00) > nLocal6)
        {
            return -2;
        }
        if ((long long)((char*)pArg3->p00 + pArg4->n00) > nLocal4)
        {
            return -3;
        }
        void* pLocal12 = sub_0000000141A15DE0(pLocal1, pArg3->p00, (Object_141A15DE0*)pArg4);
        if ((long long)pLocal12 < 0)
        {
            return *(int*)((char*)&pLocal12 + 0);
        }
        if (pLocal12 == (void*)0x1F43B675)
        {
            return 0;
        }
        if (pLocal12 == (void*)0x1C53BB6B)
        {
            return 0;
        }
        pArg3->p00 = (Object_141A25500_3*)((char*)pArg3->p00 + pArg4->n00);
        if (nLocal6 >= 0 && (long long)pArg3->p00 >= nLocal6)
        {
            return -2;
        }
        if ((long long)(&pArg3->p00->n01) > nLocal4)
        {
            pArg4->n00 = 1;
            return -3;
        }
        nLocal11 = sub_0000000141A15AF0((IMkvReader_140768700*)pLocal1, (long long)pArg3->p00, *(long*)pArg4);
        if (nLocal11 < 0)
        {
            return *(int*)((char*)&nLocal11 + 0);
        }
        if (nLocal11 > 0)
        {
            return -3;
        }
        if (nLocal6 >= 0 && (long long)((char*)pArg3->p00 + pArg4->n00) > nLocal6)
        {
            return -2;
        }
        if ((long long)((char*)pArg3->p00 + pArg4->n00) > nLocal4)
        {
            return -3;
        }
        void* pLocal13 = sub_0000000141A15C20(pLocal1, (long long)pArg3->p00, (Object_141A15C20*)pArg4);
        if ((long long)pLocal13 < 0)
        {
            return *(int*)((char*)&pLocal13 + 0);
        }
        pArg3->p00 = (Object_141A25500_3*)((char*)pArg3->p00 + pArg4->n00);
        if (nLocal6 >= 0 && (long long)pArg3->p00 > nLocal6)
        {
            return -2;
        }
        if (!pLocal13)
        {
            continue;
        }
        unsigned long long nLocal14;
        if (pLocal13 == (void*)(nLocal14 = (1ULL << pArg4->n00 * 7) - 1))
        {
            return -2;
        }
        if (nLocal6 >= 0 && (long long)pArg3->p00 + (long long)pLocal13 > nLocal6)
        {
            return -2;
        }
        if (pLocal12 == (void*)160)
        {
            return 1;
        }
        if (pLocal12 == (void*)163)
        {
            return 1;
        }
        pArg3->p00 = (Object_141A25500_3*)((long long)pArg3->p00 + (long long)pLocal13);
        if (nLocal6 >= 0 && (long long)pArg3->p00 > nLocal6)
        {
            return -2;
        }
    }
}
