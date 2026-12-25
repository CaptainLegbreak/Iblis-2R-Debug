// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A15FD0;
struct Object_141A160C0;
struct Object_141A163C0;
struct Object_141A21ED0;
struct Object_141A21ED0
{
    Object_141A15FD0** p00;                 // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
    char _unk0x18[0x10];
    long long n28;                          // 0x28
    double d30;                             // 0x30
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
};

void* sub_0000000141A15FD0(Object_141A15FD0*, long long, long long);   // 0x0000000141A15FD0
int sub_0000000141A160C0(Object_141A160C0*, long long, void*, double*);   // 0x0000000141A160C0
int sub_0000000141A163C0(Object_141A163C0*, void*, long long, unsigned char**);   // 0x0000000141A163C0
int sub_0000000141A164F0(void*, long long*, long long, long long*, long long*);   // 0x0000000141A164F0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000141A21ED0
int sub_0000000141A21ED0(Object_141A21ED0* pArg1)
{
    (void)(!pArg1->p38 || (_wassert((wchar_t const*)L"m_pMuxingAppAsUTF8 == NULL", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0xF87), 0));
    (void)(!pArg1->p40 || (_wassert((wchar_t const*)L"m_pWritingAppAsUTF8 == NULL", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0xF88), 0));
    (void)(!pArg1->p48 || (_wassert((wchar_t const*)L"m_pTitleAsUTF8 == NULL", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0xF89), 0));
    Object_141A15FD0* pLocal1 = *pArg1->p00;
    long long nLocal2 = pArg1->n08;
    long long nLocal3 = pArg1->n08 + pArg1->n10;
    pArg1->n28 = 0xF4240;
    pArg1->d30 = -1.0;
    while (nLocal2 < nLocal3)
    {
        void* pLocal4;
        long long nLocal5;
        int nLocal6 = sub_0000000141A164F0(pLocal1, &nLocal2, nLocal3, (long long*)(&pLocal4), &nLocal5);
        if (nLocal6 < 0)
            return nLocal6;
        if (pLocal4 == (void*)0x2AD7B1)
        {
            pArg1->n28 = (long long)sub_0000000141A15FD0(pLocal1, nLocal2, nLocal5);
            if (pArg1->n28 <= 0)
                return -2;
        }
        else if (pLocal4 == (void*)0x4489)
        {
            int nLocal7 = sub_0000000141A160C0((Object_141A160C0*)pLocal1, nLocal2, (void*)nLocal5, &pArg1->d30);
            if (nLocal7 < 0)
                return nLocal7;
            if (0.0 > pArg1->d30)
                return -2;
        }
        else if (pLocal4 == (void*)0x4D80)
        {
            int nLocal8 = sub_0000000141A163C0((Object_141A163C0*)pLocal1, (void*)nLocal2, nLocal5, (unsigned char**)(&pArg1->p38));
            if (nLocal8 != 0)
                return nLocal8;
        }
        else if (pLocal4 == (void*)0x5741)
        {
            int nLocal9 = sub_0000000141A163C0((Object_141A163C0*)pLocal1, (void*)nLocal2, nLocal5, (unsigned char**)(&pArg1->p40));
            if (nLocal9 != 0)
                return nLocal9;
        }
        else if (pLocal4 == (void*)0x7BA9)
        {
            int nLocal10 = sub_0000000141A163C0((Object_141A163C0*)pLocal1, (void*)nLocal2, nLocal5, (unsigned char**)(&pArg1->p48));
            if (nLocal10 != 0)
                return nLocal10;
        }
        nLocal2 += nLocal5;
        if (nLocal2 > nLocal3)
            return -2;
    }
    double dLocal11 = pArg1->d30 * (double)pArg1->n28;
    if (dLocal11 > 9.223372036854776e+18)
        return -2;
    if (nLocal2 != nLocal3)
        return -2;
    return 0;
}
