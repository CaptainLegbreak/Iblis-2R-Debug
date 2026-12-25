// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct IMkvReader_140768700;
struct Object_141A2B780;
struct Object_141A2B780
{
    IMkvReader_140768700* p00;              // 0x00
    char _unk0x08[0x8];
    long long n10;                          // 0x10
    long long n18;                          // 0x18
    char _unk0x20[0x68];
    void* p88;                              // 0x88
};
struct IMkvReader_140768700
{
    virtual void Slot0();
    virtual int Slot1(void*, void*);
};

extern char g_00000001483CA1F1[];   // 0x00000001483CA1F1
long long sub_0000000141A15AF0(IMkvReader_140768700*, long long, long&);   // 0x0000000141A15AF0
void* sub_0000000141A15C20(void*, void*, void*);   // 0x0000000141A15C20
void* sub_0000000141A15DE0(void*, void*, void*);   // 0x0000000141A15DE0
void* sub_0000000141A23740(void*, void*, void*, void*, void*, void*);   // 0x0000000141A23740
void* sub_00000001437D5860(void*, void*);   // 0x00000001437D5860
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000141A2B780
int sub_0000000141A2B780(Object_141A2B780* pArg1, long long nArg2, long long* pArg3, int* pArg4)
{
    if (pArg1->p88)
        return 0;
    if (nArg2 < 0)
        return -1;
    long long nLocal1;
    long long nLocal2;
    int nLocal3 = pArg1->p00->Slot1(&nLocal2, &nLocal1);
    if (nLocal3 < 0)
        return nLocal3;
    (void)(nLocal2 < 0 || nLocal1 <= nLocal2 || (_wassert((wchar_t const*)L"(total < 0) || (avail <= total)", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x664), 0));
    *pArg3 = pArg1->n10 + nArg2;
    if (nLocal2 < 0 || *pArg3 >= nLocal2)
        return 1;
    long long nLocal4 = *pArg3;
    long long nLocal5 = (long long)(pArg1->n18 < 0 ? (void*)-1 : (void*)(pArg1->n10 + pArg1->n18));
    if (*pArg3 + 1 > nLocal1)
    {
        *pArg4 = 1;
        return -3;
    }
    long long nLocal6 = sub_0000000141A15AF0(pArg1->p00, *pArg3, *(long*)pArg4);
    if (nLocal6 < 0)
        return (int)nLocal6;
    if (nLocal6 > 0)
    {
        *pArg4 = 1;
        return -3;
    }
    if (nLocal5 >= 0 && (long long)*pArg4 + *pArg3 > nLocal5)
        return -2;
    if ((long long)*pArg4 + *pArg3 > nLocal1)
        return -3;
    long long nLocal7 = *pArg3;
    void* pLocal8 = sub_0000000141A15DE0(pArg1->p00, (void*)nLocal7, pArg4);
    if (pLocal8 != (void*)0x1C53BB6B)
        return -2;
    *pArg3 = (long long)*pArg4 + *pArg3;
    (void)(nLocal5 < 0 || *pArg3 <= nLocal5 || (_wassert((wchar_t const*)L"(segment_stop < 0) || (pos <= segment_stop)", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x68C), 0));
    if (*pArg3 + 1 > nLocal1)
    {
        *pArg4 = 1;
        return -3;
    }
    nLocal6 = sub_0000000141A15AF0(pArg1->p00, *pArg3, *(long*)pArg4);
    if (nLocal6 < 0)
        return (int)nLocal6;
    if (nLocal6 > 0)
    {
        *pArg4 = 1;
        return -3;
    }
    if (nLocal5 >= 0 && (long long)*pArg4 + *pArg3 > nLocal5)
        return -2;
    if ((long long)*pArg4 + *pArg3 > nLocal1)
        return -3;
    long long nLocal9 = (long long)sub_0000000141A15C20(pArg1->p00, (void*)*pArg3, pArg4);
    if (nLocal9 < 0)
        return (int)nLocal9;
    if (nLocal9 == 0)
        return 1;
    *pArg3 = (long long)*pArg4 + *pArg3;
    (void)(nLocal5 < 0 || *pArg3 <= nLocal5 || (_wassert((wchar_t const*)L"(segment_stop < 0) || (pos <= segment_stop)", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x6AF), 0));
    long long nLocal10 = *pArg3 + nLocal9;
    if (nLocal5 >= 0 && nLocal10 > nLocal5)
        return -2;
    if (nLocal2 >= 0 && nLocal10 > nLocal2)
        return 1;
    *pArg4 = (int)nLocal9;
    if (nLocal10 > nLocal1)
        return -3;
    long long nLocal11 = nLocal10 - nLocal4;
    void* pLocal12 = sub_00000001437D5860((void*)64, g_00000001483CA1F1);
    pArg1->p88 = pLocal12 ? sub_0000000141A23740(pLocal12, pArg1, (void*)*pArg3, (void*)nLocal9, (void*)nLocal4, (void*)nLocal11) : nullptr;
    if (!pArg1->p88)
        return -1;
    return 0;
}
