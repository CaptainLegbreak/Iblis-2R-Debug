// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct IMkvReader_140768700;
struct Object_141A15C20;
struct Object_141A2A670;
struct Object_141A29E80;
struct Object_141A29E80_1;
struct Object_141A29E80_2;
struct Object_141A29E80_3;
struct Object_141A29E80_4;
struct Object_141A29E80_5;
struct Object_141A29E80
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    long long n18;                      // 0x18
    char _unk0x20[0x40];
    long long n60;                      // 0x60
    char _unk0x68[0x38];
    void* pA0;                          // 0xA0
    int nA8;                            // 0xA8
};
struct Object_141A29E80_1
{
    void* p00;                          // 0x00
};
struct Object_141A29E80_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    int n10;                            // 0x10
    char _unk0x14[0xC];
    long long n20;                      // 0x20
};
struct Object_141A29E80_3
{
    Object_141A29E80_4* p00;            // 0x00
};
struct Object_141A29E80_4
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_141A29E80_5
{
    int n00;                            // 0x00
};
struct Interface_141A29E80
{
    virtual void vf0();
    virtual int vf1(void*, void*);
};

long long sub_0000000141A15AF0(IMkvReader_140768700*, long long, long&);   // 0x0000000141A15AF0
void* sub_0000000141A15C20(void*, long long, Object_141A15C20*);   // 0x0000000141A15C20
bool sub_0000000141A24780(void*);   // 0x0000000141A24780
int sub_0000000141A29E30(void*, void*, void*);   // 0x0000000141A29E30
void* sub_0000000141A2A670(Object_141A2A670*);   // 0x0000000141A2A670
int sub_0000000141A2C870(void*, void*, void*, void*);   // 0x0000000141A2C870
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000141A29E80
int sub_0000000141A29E80(Object_141A29E80* pArg1, Object_141A29E80_2* pArg2, Object_141A29E80_1* pArg3, Object_141A29E80_3* pArg4, Object_141A29E80_5* pArg5)
{
    pArg2 || (_wassert(L"pCurr", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0xA7F), 0);
    !sub_0000000141A24780(pArg2) || (_wassert(L"!pCurr->EOS()", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0xA80), 0);
    pArg1->pA0 || (_wassert(L"m_clusters", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0xA81), 0);
    pArg3->p00 = 0;
    if (pArg2->n10 >= 0)
    {
        (void*)((long long*)pArg1->pA0)[pArg2->n10] == pArg2 || (_wassert(L"m_clusters[pCurr->m_index] == pCurr", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0xA86), 0);
        int nLocal6 = pArg2->n10 + 1;
        if (nLocal6 < pArg1->nA8)
        {
            pArg3->p00 = (void*)((long long*)pArg1->pA0)[nLocal6];
            return 0;
        }
        int nLocal1 = sub_0000000141A29E30(pArg1, pArg4, pArg5);
        if (nLocal1 < 0)
        {
            return nLocal1;
        }
        if (nLocal1 > 0)
        {
            return 1;
        }
        pArg3->p00 = sub_0000000141A2A670((Object_141A2A670*)pArg1);
        return 0;
    }
    pArg1->n60 > 0 || (_wassert(L"m_pos > 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0xAA0), 0);
    long long nLocal8;
    long long nLocal7;
    int nLocal2 = ((Interface_141A29E80*)pArg1->p00)->vf1(&nLocal7, &nLocal8);
    if (nLocal2 < 0)
    {
        return nLocal2;
    }
    nLocal7 < 0 || nLocal8 <= nLocal7 || (_wassert(L"(total < 0) || (avail <= total)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0xAA9), 0);
    long long nLocal9 = pArg1->n18 < 0 ? -1 : (long long)pArg1->p10 + pArg1->n18;
    pArg4->p00 = (Object_141A29E80_4*)pArg2->p08;
    if (pArg2->n20 >= 0)
    {
        pArg4->p00 = (Object_141A29E80_4*)((long long)pArg4->p00 + pArg2->n20);
    }
    else
    {
        if ((long long)(&pArg4->p00->n01) > nLocal8)
        {
            pArg5->n00 = 1;
            return -3;
        }
        long long nLocal3 = sub_0000000141A15AF0((IMkvReader_140768700*)pArg1->p00, (long long)pArg4->p00, *(long*)pArg5);
        if (nLocal3 < 0)
        {
            return *(int*)((char*)&nLocal3 + 0);
        }
        if (nLocal3 > 0)
        {
            return -3;
        }
        if (nLocal9 >= 0 && (long long)((char*)pArg4->p00 + pArg5->n00) > nLocal9)
        {
            return -2;
        }
        if ((long long)((char*)pArg4->p00 + pArg5->n00) > nLocal8)
        {
            return -3;
        }
        void* pLocal10 = sub_0000000141A15C20(pArg1->p00, (long long)pArg4->p00, (Object_141A15C20*)pArg5);
        if (pLocal10 != (void*)0x1F43B675)
        {
            return -1;
        }
        pArg4->p00 = (Object_141A29E80_4*)((char*)pArg4->p00 + pArg5->n00);
        if ((long long)(&pArg4->p00->n01) > nLocal8)
        {
            pArg5->n00 = 1;
            return -3;
        }
        nLocal3 = sub_0000000141A15AF0((IMkvReader_140768700*)pArg1->p00, (long long)pArg4->p00, *(long*)pArg5);
        if (nLocal3 < 0)
        {
            return *(int*)((char*)&nLocal3 + 0);
        }
        if (nLocal3 > 0)
        {
            return -3;
        }
        if (nLocal9 >= 0 && (long long)((char*)pArg4->p00 + pArg5->n00) > nLocal9)
        {
            return -2;
        }
        if ((long long)((char*)pArg4->p00 + pArg5->n00) > nLocal8)
        {
            return -3;
        }
        void* pLocal4 = sub_0000000141A15C20(pArg1->p00, (long long)pArg4->p00, (Object_141A15C20*)pArg5);
        if ((long long)pLocal4 < 0)
        {
            return *(int*)((char*)&pLocal4 + 0);
        }
        pArg4->p00 = (Object_141A29E80_4*)((char*)pArg4->p00 + pArg5->n00);
        unsigned long long nLocal11;
        if (pLocal4 == (void*)(nLocal11 = (1ULL << pArg5->n00 * 7) - 1))
        {
            return -2;
        }
        if (nLocal9 >= 0 && (long long)pArg4->p00 + (long long)pLocal4 > nLocal9)
        {
            return -2;
        }
        pArg4->p00 = (Object_141A29E80_4*)((long long)pArg4->p00 + (long long)pLocal4);
        if (nLocal9 >= 0 && (long long)pArg4->p00 > nLocal9)
        {
            return -2;
        }
    }
    for (;;)
    {
        int nLocal5 = sub_0000000141A2C870(pArg1, pArg3, pArg4, pArg5);
        if (nLocal5 <= 1)
        {
            return nLocal5;
        }
    }
}
