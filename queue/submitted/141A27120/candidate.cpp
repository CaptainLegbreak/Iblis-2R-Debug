// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct IMkvReader_140768700;
struct Object_141A27120;
struct Object_141A27120
{
    IMkvReader_140768700** p00;             // 0x00
    char _unk0x08[0x10];
    long long n18;                          // 0x18
};
struct IMkvReader_140768700
{
    virtual int Slot0(void*, int, void*);
    virtual int Slot1(void*, void*);
};

long long sub_0000000141A15AF0(IMkvReader_140768700*, long long, long&);   // 0x0000000141A15AF0
void* sub_0000000141A15C20(void*, void*, void*);   // 0x0000000141A15C20
int sub_0000000141A27D40(void*, void*, void*, void*, void*);   // 0x0000000141A27D40
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000141A27120
int sub_0000000141A27120(Object_141A27120* pArg1, long long nArg2, long long* pArg3, int* pArg4)
{
    long long nLocal1 = *pArg3;
    long long nLocal2 = *pArg3 + nArg2;
    IMkvReader_140768700* pLocal3 = *pArg1->p00;
    long long nLocal4;
    long long nLocal5;
    int nLocal6 = pLocal3->Slot1(&nLocal4, &nLocal5);
    if (nLocal6 < 0)
        return nLocal6;
    (void)(nLocal4 < 0 || nLocal5 <= nLocal4 || (_wassert((wchar_t const*)L"(total < 0) || (avail <= total)", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1929), 0));
    if (*pArg3 + 1 > nLocal5)
    {
        *pArg4 = 1;
        return -3;
    }
    long long nLocal7 = sub_0000000141A15AF0(pLocal3, *pArg3, *(long*)pArg4);
    if (nLocal7 < 0)
        return (int)nLocal7;
    if (nLocal7 > 0)
        return -3;
    if ((long long)*pArg4 + *pArg3 > nLocal2)
        return -2;
    if ((long long)*pArg4 + *pArg3 > nLocal5)
        return -3;
    long long nLocal8 = (long long)sub_0000000141A15C20(pLocal3, (void*)*pArg3, pArg4);
    if (nLocal8 < 0)
        return (int)nLocal8;
    if (nLocal8 == 0)
        return -2;
    *pArg3 = (long long)*pArg4 + *pArg3;
    if (*pArg3 + 2 > nLocal2)
        return -2;
    if (*pArg3 + 2 > nLocal5)
    {
        *pArg4 = 2;
        return -3;
    }
    *pArg3 += 2;
    if (*pArg3 + 1 > nLocal2)
        return -2;
    if (*pArg3 + 1 > nLocal5)
    {
        *pArg4 = 1;
        return -3;
    }
    unsigned char nLocal9;
    nLocal6 = pLocal3->Slot0((void*)*pArg3, 1, &nLocal9);
    if (nLocal6 < 0)
    {
        *pArg4 = 1;
        return nLocal6;
    }
    ++*pArg3;
    (void)(*pArg3 <= nLocal5 || (_wassert((wchar_t const*)L"pos <= avail", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1966), 0));
    if (*pArg3 >= nLocal2)
        return -2;
    int nLocal10 = (nLocal9 & 6) >> 1;
    if (nLocal10 != 0 && nLocal2 > nLocal5)
    {
        *pArg4 = (int)(nLocal2 - *pArg3);
        return -3;
    }
    nLocal6 = sub_0000000141A27D40(pArg1, (void*)163, (void*)nLocal1, (void*)nArg2, nullptr);
    if (nLocal6 != 0)
        return nLocal6;
    pArg1->n18 = nLocal2;
    return 0;
}
