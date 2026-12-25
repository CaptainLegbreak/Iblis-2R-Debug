// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_141A15FD0;
struct Object_141A160C0;
struct Object_141A163C0;
struct Object_141A1A780;
struct Object_141A1CFF0;
struct Object_141A1D110;
struct Object_141A1D110_1;
struct Object_141A1D110_2;
struct Object_141A1D110_3;
struct Object_141A1D110_4;
struct Object_141A1D110
{
    void* p00;                          // 0x00
};
struct Object_141A1D110_1
{
    int n00;                            // 0x00
    char _unk0x04[0x5C];
    unsigned char n60;                  // 0x60
};
struct Object_141A1D110_2
{
    void* p00;                          // 0x00
};
struct Object_141A1D110_3
{
    void* p00;                          // 0x00
    long long n08;                      // 0x08
};
struct Object_141A1D110_4
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x97];
    void* pB8;                          // 0xB8
    void* pC0;                          // 0xC0
    void* pC8;                          // 0xC8
    void* pD0;                          // 0xD0
    void* pD8;                          // 0xD8
    void* pE0;                          // 0xE0
    void* pE8;                          // 0xE8
    double fF0;                         // 0xF0
    void* pF8;                          // 0xF8
    void* p100;                         // 0x100
};
struct Interface_141A1D110
{
    virtual void* vf0(int);
};

extern char g_00000001483CA1F1[];   // 0x00000001483CA1F1
void* sub_0000000141A15FD0(Object_141A15FD0*, long long, long long);   // 0x0000000141A15FD0
int sub_0000000141A160C0(Object_141A160C0*, long long, void*, double*);   // 0x0000000141A160C0
int sub_0000000141A163C0(Object_141A163C0*, void*, long long, unsigned char**);   // 0x0000000141A163C0
int sub_0000000141A164F0(void*, long long*, long long, long long*, long long*);   // 0x0000000141A164F0
int sub_0000000141A1A780(Object_141A1A780*, Object_141A1A780*);   // 0x0000000141A1A780
bool sub_0000000141A1C380(Object_141A15FD0*, long long, long long, void**);   // 0x0000000141A1C380
bool sub_0000000141A1CB70(Object_141A15FD0*, long long, long long, void**);   // 0x0000000141A1CB70
void* sub_0000000141A1CFF0(Object_141A1CFF0*, void*, void*, void*);   // 0x0000000141A1CFF0
void sub_0000000141A34440(void*);   // 0x0000000141A34440
void sub_0000000141A34B40(void*);   // 0x0000000141A34B40
void* sub_0000000141A35C50(void*);   // 0x0000000141A35C50
void sub_0000000141A35C90(void*, void*);   // 0x0000000141A35C90
void* sub_00000001437D5860(void*, void*);   // 0x00000001437D5860
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000141A1D110
int sub_0000000141A1D110(Object_141A1D110_2* pArg1, Object_141A1D110_1* pArg2, void* pArg3, void* pArg4, Object_141A1D110* pArg5)
{
    if (pArg5->p00)
    {
        return -1;
    }
    if (pArg2->n00 != 1)
    {
        return -1;
    }
    void* pLocal18 = 0;
    void* pLocal19 = 0;
    void* pLocal20 = 0;
    void* pLocal21 = 0;
    void* pLocal22 = 0;
    void* pLocal23 = 0;
    double fLocal24 = 0.0f;
    void* pLocal25 = 0;
    void* pLocal26 = pArg1->p00;
    Object_141A1D110_3* pLocal27 = (Object_141A1D110_3*)(&pArg2->n60);
    (long long)pLocal27->p00 >= 0 || (_wassert(L"s.start >= 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x14BA), 0);
    pLocal27->n08 >= 0 || (_wassert(L"s.size >= 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x14BB), 0);
    long long nLocal28 = (long long)pLocal27->p00;
    nLocal28 >= 0 || (_wassert(L"pos >= 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x14BE), 0);
    long long nLocal29 = nLocal28 + pLocal27->n08;
    void* pLocal30 = 0;
    void* pLocal31;
    sub_0000000141A34440(&pLocal31);
    while (nLocal28 < nLocal29)
    {
        long long nLocal34;
        long long nLocal33;
        int nLocal32 = sub_0000000141A164F0(pLocal26, &nLocal28, nLocal29, &nLocal33, &nLocal34);
        if (nLocal32 < 0)
        {
            int nLocal1 = nLocal32;
            sub_0000000141A34B40(&pLocal31);
            return nLocal1;
        }
        if (nLocal33 == 176)
        {
            pLocal18 = sub_0000000141A15FD0((Object_141A15FD0*)pLocal26, nLocal28, nLocal34);
            if ((long long)pLocal18 <= 0)
            {
                int nLocal2 = -2;
                sub_0000000141A34B40(&pLocal31);
                return nLocal2;
            }
        }
        else
        {
            if (nLocal33 == 186)
            {
                pLocal19 = sub_0000000141A15FD0((Object_141A15FD0*)pLocal26, nLocal28, nLocal34);
                if ((long long)pLocal19 <= 0)
                {
                    int nLocal3 = -2;
                    sub_0000000141A34B40(&pLocal31);
                    return nLocal3;
                }
            }
            else
            {
                if (nLocal33 == 0x54B0)
                {
                    pLocal20 = sub_0000000141A15FD0((Object_141A15FD0*)pLocal26, nLocal28, nLocal34);
                    if ((long long)pLocal20 <= 0)
                    {
                        int nLocal4 = -2;
                        sub_0000000141A34B40(&pLocal31);
                        return nLocal4;
                    }
                }
                else
                {
                    if (nLocal33 == 0x54BA)
                    {
                        pLocal21 = sub_0000000141A15FD0((Object_141A15FD0*)pLocal26, nLocal28, nLocal34);
                        if ((long long)pLocal21 <= 0)
                        {
                            int nLocal5 = -2;
                            sub_0000000141A34B40(&pLocal31);
                            return nLocal5;
                        }
                    }
                    else
                    {
                        if (nLocal33 == 0x54B2)
                        {
                            pLocal22 = sub_0000000141A15FD0((Object_141A15FD0*)pLocal26, nLocal28, nLocal34);
                            if ((long long)pLocal22 < 0)
                            {
                                int nLocal6 = -2;
                                sub_0000000141A34B40(&pLocal31);
                                return nLocal6;
                            }
                        }
                        else
                        {
                            if (nLocal33 == 0x53B8)
                            {
                                pLocal23 = sub_0000000141A15FD0((Object_141A15FD0*)pLocal26, nLocal28, nLocal34);
                                if ((long long)pLocal23 < 0)
                                {
                                    int nLocal7 = -2;
                                    sub_0000000141A34B40(&pLocal31);
                                    return nLocal7;
                                }
                            }
                            else
                            {
                                if (nLocal33 == 0x2383E3)
                                {
                                    int nLocal35 = sub_0000000141A160C0((Object_141A160C0*)pLocal26, nLocal28, (void*)nLocal34, &fLocal24);
                                    if (nLocal35 < 0)
                                    {
                                        int nLocal8 = nLocal35;
                                        sub_0000000141A34B40(&pLocal31);
                                        return nLocal8;
                                    }
                                    if (0.0f >= fLocal24)
                                    {
                                        int nLocal9 = -2;
                                        sub_0000000141A34B40(&pLocal31);
                                        return nLocal9;
                                    }
                                }
                                else
                                {
                                    if (nLocal33 == 0x55B0)
                                    {
                                        if (!sub_0000000141A1C380((Object_141A15FD0*)pLocal26, nLocal28, nLocal34, &pLocal30))
                                        {
                                            int nLocal10 = -2;
                                            sub_0000000141A34B40(&pLocal31);
                                            return nLocal10;
                                        }
                                    }
                                    else
                                    {
                                        if (nLocal33 == 0x7670)
                                        {
                                            void* pLocal36 = 0;
                                            if (!sub_0000000141A1CB70((Object_141A15FD0*)pLocal26, nLocal28, nLocal34, &pLocal36))
                                            {
                                                int nLocal11 = -2;
                                                sub_0000000141A34B40(&pLocal31);
                                                return nLocal11;
                                            }
                                            else
                                            {
                                                sub_0000000141A35C90(&pLocal31, pLocal36);
                                            }
                                        }
                                        else
                                        {
                                            if (nLocal33 == 0x2EB524)
                                            {
                                                int nLocal37 = sub_0000000141A163C0((Object_141A163C0*)pLocal26, (void*)nLocal28, nLocal34, (unsigned char**)(&pLocal25));
                                                if (nLocal37 < 0)
                                                {
                                                    int nLocal12 = nLocal37;
                                                    sub_0000000141A34B40(&pLocal31);
                                                    return nLocal12;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        nLocal28 += nLocal34;
        if (nLocal28 > nLocal29)
        {
            int nLocal13 = -2;
            sub_0000000141A34B40(&pLocal31);
            return nLocal13;
        }
    }
    if (nLocal28 != nLocal29)
    {
        int nLocal14 = -2;
        sub_0000000141A34B40(&pLocal31);
        return nLocal14;
    }
    void* pLocal38 = sub_00000001437D5860((void*)264, g_00000001483CA1F1);
    Object_141A1D110_4* pLocal39 = pLocal38 ? (Object_141A1D110_4*)sub_0000000141A1CFF0((Object_141A1CFF0*)pLocal38, pArg1, pArg3, pArg4) : 0;
    if (!pLocal39)
    {
        int nLocal15 = -1;
        sub_0000000141A34B40(&pLocal31);
        return nLocal15;
    }
    int nLocal40 = sub_0000000141A1A780((Object_141A1A780*)pArg2, (Object_141A1A780*)(&pLocal39->n20));
    if (nLocal40)
    {
        void* pLocal41 = pLocal39;
        void* pLocal42;
        if (pLocal41)
        {
            pLocal42 = ((Interface_141A1D110*)pLocal41)->vf0(1);
        }
        else
        {
            pLocal42 = 0;
        }
        int nLocal16 = nLocal40;
        sub_0000000141A34B40(&pLocal31);
        return nLocal16;
    }
    pLocal39->pB8 = pLocal18;
    pLocal39->pC0 = pLocal19;
    pLocal39->pC8 = pLocal20;
    pLocal39->pD0 = pLocal21;
    pLocal39->pD8 = pLocal22;
    pLocal39->pE0 = pLocal23;
    pLocal39->fF0 = fLocal24;
    pLocal39->pF8 = pLocal30;
    pLocal39->pE8 = pLocal25;
    pLocal39->p100 = sub_0000000141A35C50(&pLocal31);
    pArg5->p00 = pLocal39;
    int nLocal17 = 0;
    sub_0000000141A34B40(&pLocal31);
    return nLocal17;
}
