// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141A15FD0;
struct Object_141A190D0;
struct Object_141A192C0;
struct Object_141A19D60;
struct Tag;
struct Object_141A19740;
struct Object_141A19740_1;
struct Object_141A19740_2;
struct Tag;
struct Object_141A19740
{
    void* p00;                          // 0x00
    Object_141A19740_1* p08;            // 0x08
    void* p10;                          // 0x10
    Object_141A19740_2* p18;            // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
};
struct Object_141A19740_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_141A19740_2
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};

extern char g_00000001483CA1F1[];   // 0x00000001483CA1F1
void* sub_0000000141A15FD0(Object_141A15FD0*, long long, long long);   // 0x0000000141A15FD0
int sub_0000000141A164F0(void*, long long*, long long, long long*, long long*);   // 0x0000000141A164F0
void* sub_0000000141A19060(void*);   // 0x0000000141A19060
void* sub_0000000141A190D0(Object_141A190D0*);   // 0x0000000141A190D0
int sub_0000000141A192C0(void*, long long, long long, Object_141A15FD0*, Object_141A192C0*);   // 0x0000000141A192C0
int sub_0000000141A19D60(void*, long long, long long, Object_141A15FD0*, Object_141A19D60*);   // 0x0000000141A19D60
void* sub_0000000141A35560(void*, int);   // 0x0000000141A35560
void* sub_0000000141A35600(void*, int);   // 0x0000000141A35600
void operator delete[](void*);   // 0x00000001437D56D0
// iblis: differs the operator itself, for delete[]
void* sub_00000001437D5860(void*, void*);   // 0x00000001437D5860
void* operator new[](unsigned long long, const Tag&);   // 0x00000001437D5890
// iblis: differs the operator itself, for new T[n]
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000141A19740
int sub_0000000141A19740(Object_141A19740* pArg1, void* pArg2, unsigned long long nArg3, void* pArg4)
{
    pArg4 || (_wassert(L"pReader", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x105F), 0);
    long long nLocal3 = (long long)pArg2;
    void* pLocal4 = (char*)pArg2 + nArg3;
    int nLocal5 = 0;
    int nLocal6 = 0;
    while (nLocal3 < (long long)pLocal4)
    {
        long long nLocal8;
        long long nLocal7;
        int nLocal1 = sub_0000000141A164F0(pArg4, &nLocal3, (long long)pLocal4, &nLocal7, &nLocal8);
        if (nLocal1 < 0)
        {
            return nLocal1;
        }
        if (nLocal7 == 0x5034)
        {
            ++nLocal5;
        }
        if (nLocal7 == 0x5035)
        {
            ++nLocal6;
        }
        nLocal3 += nLocal8;
        if (nLocal3 > (long long)pLocal4)
        {
            return -2;
        }
    }
    if (nLocal5 <= 0 && nLocal6 <= 0)
    {
        return -1;
    }
    if (nLocal5 > 0)
    {
        pArg1->p00 = new (*(const Tag*)g_00000001483CA1F1) long long[(long long)nLocal5];
        if (!pArg1->p00)
        {
            return -1;
        }
        pArg1->p08 = (Object_141A19740_1*)pArg1->p00;
    }
    if (nLocal6 > 0)
    {
        pArg1->p10 = new (*(const Tag*)g_00000001483CA1F1) long long[(long long)nLocal6];
        if (!pArg1->p10)
        {
            delete[] (char*)pArg1->p00;
            return -1;
        }
        pArg1->p18 = (Object_141A19740_2*)pArg1->p10;
    }
    nLocal3 = (long long)pArg2;
    while (nLocal3 < (long long)pLocal4)
    {
        long long nLocal10;
        long long nLocal9;
        int nLocal2 = sub_0000000141A164F0(pArg4, &nLocal3, (long long)pLocal4, &nLocal9, &nLocal10);
        if (nLocal2 < 0)
        {
            return nLocal2;
        }
        if (nLocal9 == 0x5031)
        {
            pArg1->p20 = sub_0000000141A15FD0((Object_141A15FD0*)pArg4, nLocal3, nLocal10);
        }
        else
        {
            if (nLocal9 == 0x5032)
            {
                pArg1->p28 = sub_0000000141A15FD0((Object_141A15FD0*)pArg4, nLocal3, nLocal10);
                if (pArg1->p28 < (void*)1)
                {
                    return -1;
                }
            }
            else
            {
                if (nLocal9 == 0x5033)
                {
                    pArg1->p30 = sub_0000000141A15FD0((Object_141A15FD0*)pArg4, nLocal3, nLocal10);
                }
                else
                {
                    if (nLocal9 == 0x5034)
                    {
                        void* pLocal11 = sub_00000001437D5860((void*)24, g_00000001483CA1F1);
                        void* pLocal12 = pLocal11 ? sub_0000000141A19060(pLocal11) : 0;
                        if (!pLocal12)
                        {
                            return -1;
                        }
                        nLocal2 = sub_0000000141A192C0(pArg1, nLocal3, nLocal10, (Object_141A15FD0*)pArg4, (Object_141A192C0*)pLocal12);
                        if (nLocal2)
                        {
                            void* pLocal13 = pLocal12;
                            void* pLocal14;
                            if (pLocal13)
                            {
                                pLocal14 = sub_0000000141A35560(pLocal13, 1);
                            }
                            else
                            {
                                pLocal14 = 0;
                            }
                            return nLocal2;
                        }
                        pArg1->p08->p00 = pLocal12;
                        pArg1->p08 = (Object_141A19740_1*)(&pArg1->p08->n08);
                    }
                    else
                    {
                        if (nLocal9 == 0x5035)
                        {
                            void* pLocal15 = sub_00000001437D5860((void*)80, g_00000001483CA1F1);
                            void* pLocal16 = pLocal15 ? sub_0000000141A190D0((Object_141A190D0*)pLocal15) : 0;
                            if (!pLocal16)
                            {
                                return -1;
                            }
                            nLocal2 = sub_0000000141A19D60(pArg1, nLocal3, nLocal10, (Object_141A15FD0*)pArg4, (Object_141A19D60*)pLocal16);
                            if (nLocal2)
                            {
                                void* pLocal17 = pLocal16;
                                void* pLocal18;
                                if (pLocal17)
                                {
                                    pLocal18 = sub_0000000141A35600(pLocal17, 1);
                                }
                                else
                                {
                                    pLocal18 = 0;
                                }
                                return nLocal2;
                            }
                            pArg1->p18->p00 = pLocal16;
                            pArg1->p18 = (Object_141A19740_2*)(&pArg1->p18->n08);
                        }
                    }
                }
            }
        }
        nLocal3 += nLocal10;
        if (nLocal3 > (long long)pLocal4)
        {
            return -2;
        }
    }
    if ((void*)nLocal3 != pLocal4)
    {
        return -2;
    }
    return 0;
}
