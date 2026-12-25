// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_141A15FD0;
struct Object_141A160C0;
struct Object_141A1A780;
struct Object_141A1E180;
struct Object_141A1E180_1;
struct Object_141A1E180_2;
struct Object_141A1E180_3;
struct Object_141A1E180_4;
struct Object_141A1E180
{
    void* p00;                          // 0x00
};
struct Object_141A1E180_1
{
    int n00;                            // 0x00
    char _unk0x04[0x5C];
    unsigned char n60;                  // 0x60
};
struct Object_141A1E180_2
{
    void* p00;                          // 0x00
};
struct Object_141A1E180_3
{
    void* p00;                          // 0x00
    long long n08;                      // 0x08
};
struct Object_141A1E180_4
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x97];
    double fB8;                         // 0xB8
    void* pC0;                          // 0xC0
    void* pC8;                          // 0xC8
};
struct Interface_141A1E180
{
    virtual void* vf0(int);
};

extern char g_00000001483CA1F1[];   // 0x00000001483CA1F1
void* sub_0000000141A15FD0(Object_141A15FD0*, long long, long long);   // 0x0000000141A15FD0
int sub_0000000141A160C0(Object_141A160C0*, long long, void*, double*);   // 0x0000000141A160C0
int sub_0000000141A164F0(void*, long long*, long long, long long*, long long*);   // 0x0000000141A164F0
int sub_0000000141A1A780(Object_141A1A780*, Object_141A1A780*);   // 0x0000000141A1A780
void* sub_0000000141A1E130(void*, void*, void*, void*);   // 0x0000000141A1E130
void* sub_00000001437D5860(void*, void*);   // 0x00000001437D5860
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000141A1E180
int sub_0000000141A1E180(Object_141A1E180_2* pArg1, Object_141A1E180_1* pArg2, void* pArg3, void* pArg4, Object_141A1E180* pArg5)
{
    if (pArg5->p00)
    {
        return -1;
    }
    if (pArg2->n00 != 2)
    {
        return -1;
    }
    void* pLocal3 = pArg1->p00;
    Object_141A1E180_3* pLocal4 = (Object_141A1E180_3*)(&pArg2->n60);
    (long long)pLocal4->p00 >= 0 || (_wassert(L"s.start >= 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x15AA), 0);
    pLocal4->n08 >= 0 || (_wassert(L"s.size >= 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x15AB), 0);
    long long nLocal5 = (long long)pLocal4->p00;
    nLocal5 >= 0 || (_wassert(L"pos >= 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x15AE), 0);
    long long nLocal6 = nLocal5 + pLocal4->n08;
    double fLocal7 = 8000.0;
    void* pLocal8 = (void*)1;
    void* pLocal9 = 0;
    while (nLocal5 < nLocal6)
    {
        long long nLocal11;
        long long nLocal10;
        int nLocal1 = sub_0000000141A164F0(pLocal3, &nLocal5, nLocal6, &nLocal10, &nLocal11);
        if (nLocal1 < 0)
        {
            return nLocal1;
        }
        if (nLocal10 == 181)
        {
            nLocal1 = sub_0000000141A160C0((Object_141A160C0*)pLocal3, nLocal5, (void*)nLocal11, &fLocal7);
            if (nLocal1 < 0)
            {
                return nLocal1;
            }
            if (0.0f >= fLocal7)
            {
                return -2;
            }
        }
        else
        {
            if (nLocal10 == 159)
            {
                pLocal8 = sub_0000000141A15FD0((Object_141A15FD0*)pLocal3, nLocal5, nLocal11);
                if ((long long)pLocal8 <= 0)
                {
                    return -2;
                }
            }
            else
            {
                if (nLocal10 == 0x6264)
                {
                    pLocal9 = sub_0000000141A15FD0((Object_141A15FD0*)pLocal3, nLocal5, nLocal11);
                    if ((long long)pLocal9 <= 0)
                    {
                        return -2;
                    }
                }
            }
        }
        nLocal5 += nLocal11;
        if (nLocal5 > nLocal6)
        {
            return -2;
        }
    }
    if (nLocal5 != nLocal6)
    {
        return -2;
    }
    void* pLocal12 = sub_00000001437D5860((void*)208, g_00000001483CA1F1);
    Object_141A1E180_4* pLocal13 = pLocal12 ? (Object_141A1E180_4*)sub_0000000141A1E130(pLocal12, pArg1, pArg3, pArg4) : 0;
    if (!pLocal13)
    {
        return -1;
    }
    int nLocal2 = sub_0000000141A1A780((Object_141A1A780*)pArg2, (Object_141A1A780*)(&pLocal13->n20));
    if (nLocal2)
    {
        void* pLocal14 = pLocal13;
        void* pLocal15;
        if (pLocal14)
        {
            pLocal15 = ((Interface_141A1E180*)pLocal14)->vf0(1);
        }
        else
        {
            pLocal15 = 0;
        }
        return nLocal2;
    }
    pLocal13->fB8 = fLocal7;
    pLocal13->pC0 = pLocal8;
    pLocal13->pC8 = pLocal9;
    pArg5->p00 = pLocal13;
    return 0;
}
