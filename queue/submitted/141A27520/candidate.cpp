// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct IMkvReader_140768700;
struct Object_141A15C20;
struct Object_141A15DE0;
struct Object_141A16270;
struct Object_141A27520;
struct Object_141A27520_1;
struct Object_141A27520_2;
struct Object_141A27520_3;
struct Object_141A27520_4;
struct Object_141A27520
{
    long long n00;                      // 0x00
};
struct Object_141A27520_1
{
    void* p00;                          // 0x00
};
struct Object_141A27520_2
{
    Object_141A27520_1* p00;            // 0x00
    char _unk0x08[0x10];
    void* p18;                          // 0x18
};
struct Object_141A27520_3
{
    int n00;                            // 0x00
};
struct Object_141A27520_4
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
};
struct Interface_141A27520
{
    virtual int vf0(void*, int, void*);
    virtual int vf1(void*, void*);
};

long long sub_0000000141A15AF0(IMkvReader_140768700*, long long, long&);   // 0x0000000141A15AF0
void* sub_0000000141A15C20(void*, long long, Object_141A15C20*);   // 0x0000000141A15C20
void* sub_0000000141A15DE0(void*, void*, Object_141A15DE0*);   // 0x0000000141A15DE0
int sub_0000000141A16270(Object_141A16270*, long long, long long, long long*);   // 0x0000000141A16270
int sub_0000000141A27D40(void*, void*, void*, void*, void*);   // 0x0000000141A27D40
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000141A27520
int sub_0000000141A27520(Object_141A27520_2* pArg1, void* pArg2, Object_141A27520* pArg3, Object_141A27520_3* pArg4)
{
    void* pLocal6 = (void*)pArg3->n00;
    void* pLocal7 = (void*)(pArg3->n00 + (long long)pArg2);
    void* pLocal8 = pArg1->p00->p00;
    long long nLocal9;
    long long nLocal10;
    int nLocal1 = ((Interface_141A27520*)pLocal8)->vf1(&nLocal9, &nLocal10);
    if (nLocal1 < 0)
    {
        return nLocal1;
    }
    nLocal9 < 0 || nLocal10 <= nLocal9 || (_wassert(L"(total < 0) || (avail <= total)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x198B), 0);
    if (nLocal9 >= 0 && (long long)pLocal7 > nLocal9)
    {
        return -2;
    }
    if ((long long)pLocal7 > nLocal10)
    {
        pArg4->n00 = *(int*)&pArg2;
        return -3;
    }
    long long nLocal11 = 0;
    while (pArg3->n00 < (long long)pLocal7)
    {
        if (pArg3->n00 + 1 > nLocal10)
        {
            pArg4->n00 = 1;
            return -3;
        }
        long long nLocal2 = sub_0000000141A15AF0((IMkvReader_140768700*)pLocal8, pArg3->n00, *(long*)pArg4);
        if (nLocal2 < 0)
        {
            return *(int*)((char*)&nLocal2 + 0);
        }
        if (nLocal2 > 0)
        {
            return -3;
        }
        if ((long long)(pArg3->n00 + (long long)pArg4->n00) > (long long)pLocal7)
        {
            return -2;
        }
        if ((long long)(pArg3->n00 + (long long)pArg4->n00) > nLocal10)
        {
            return -3;
        }
        void* pLocal3 = sub_0000000141A15DE0(pLocal8, (void*)pArg3->n00, (Object_141A15DE0*)pArg4);
        if ((long long)pLocal3 < 0)
        {
            return *(int*)((char*)&pLocal3 + 0);
        }
        if (!pLocal3)
        {
            return -2;
        }
        pArg3->n00 += (long long)pArg4->n00;
        if (pArg3->n00 + 1 > nLocal10)
        {
            pArg4->n00 = 1;
            return -3;
        }
        nLocal2 = sub_0000000141A15AF0((IMkvReader_140768700*)pLocal8, pArg3->n00, *(long*)pArg4);
        if (nLocal2 < 0)
        {
            return *(int*)((char*)&nLocal2 + 0);
        }
        if (nLocal2 > 0)
        {
            return -3;
        }
        if ((long long)(pArg3->n00 + (long long)pArg4->n00) > (long long)pLocal7)
        {
            return -2;
        }
        if ((long long)(pArg3->n00 + (long long)pArg4->n00) > nLocal10)
        {
            return -3;
        }
        void* pLocal4 = sub_0000000141A15C20(pLocal8, pArg3->n00, (Object_141A15C20*)pArg4);
        if ((long long)pLocal4 < 0)
        {
            return *(int*)((char*)&pLocal4 + 0);
        }
        pArg3->n00 += (long long)pArg4->n00;
        if (pArg3->n00 > (long long)pLocal7)
        {
            return -2;
        }
        if (!pLocal4)
        {
            continue;
        }
        unsigned long long nLocal12;
        if (pLocal4 == (void*)(nLocal12 = (1ULL << pArg4->n00 * 7) - 1))
        {
            return -2;
        }
        if (pLocal3 == (void*)0x75A2)
        {
            nLocal1 = sub_0000000141A16270((Object_141A16270*)pLocal8, pArg3->n00, (long long)pLocal4, &nLocal11);
            if (nLocal1 < 0)
            {
                return nLocal1;
            }
        }
        if (pLocal3 != (void*)161)
        {
            pArg3->n00 += (long long)pLocal4;
            if (pArg3->n00 > (long long)pLocal7)
            {
                return -2;
            }
            continue;
        }
        long long nLocal13 = pArg3->n00 + (long long)pLocal4;
        if (nLocal13 > (long long)pLocal7)
        {
            return -2;
        }
        if (pArg3->n00 + 1 > nLocal10)
        {
            pArg4->n00 = 1;
            return -3;
        }
        nLocal2 = sub_0000000141A15AF0((IMkvReader_140768700*)pLocal8, pArg3->n00, *(long*)pArg4);
        if (nLocal2 < 0)
        {
            return *(int*)((char*)&nLocal2 + 0);
        }
        if (nLocal2 > 0)
        {
            return -3;
        }
        if ((long long)(pArg3->n00 + (long long)pArg4->n00) > nLocal13)
        {
            return -2;
        }
        if ((long long)(pArg3->n00 + (long long)pArg4->n00) > nLocal10)
        {
            return -3;
        }
        void* pLocal5 = sub_0000000141A15C20(pLocal8, pArg3->n00, (Object_141A15C20*)pArg4);
        if ((long long)pLocal5 < 0)
        {
            return *(int*)((char*)&pLocal5 + 0);
        }
        if (!pLocal5)
        {
            return -2;
        }
        pArg3->n00 += (long long)pArg4->n00;
        if (pArg3->n00 + 2 > nLocal13)
        {
            return -2;
        }
        if (pArg3->n00 + 2 > nLocal10)
        {
            pArg4->n00 = 2;
            return -3;
        }
        pArg3->n00 += 2;
        if (pArg3->n00 + 1 > nLocal13)
        {
            return -2;
        }
        if (pArg3->n00 + 1 > nLocal10)
        {
            pArg4->n00 = 1;
            return -3;
        }
        unsigned char nLocal14;
        nLocal1 = ((Interface_141A27520*)pLocal8)->vf0((void*)pArg3->n00, 1, &nLocal14);
        if (nLocal1 < 0)
        {
            pArg4->n00 = 1;
            return nLocal1;
        }
        ++pArg3->n00;
        pArg3->n00 <= nLocal10 || (_wassert(L"pos <= avail", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1A30), 0);
        if (pArg3->n00 >= nLocal13)
        {
            return -2;
        }
        int nLocal15 = (nLocal14 & 6) >> 1;
        if (nLocal15 && nLocal13 > nLocal10)
        {
            pArg4->n00 = (int)(nLocal13 - pArg3->n00);
            return -3;
        }
        pArg3->n00 = nLocal13;
        if (pArg3->n00 > (long long)pLocal7)
        {
            return -2;
        }
    }
    if ((void*)pArg3->n00 != pLocal7)
    {
        return -2;
    }
    nLocal1 = sub_0000000141A27D40(pArg1, (void*)160, pLocal6, pArg2, (void*)nLocal11);
    if (nLocal1)
    {
        return nLocal1;
    }
    pArg1->p18 = pLocal7;
    return 0;
}
