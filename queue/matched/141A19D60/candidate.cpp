// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A15FD0;
struct Object_141A19D60;
struct Object_141A19D60
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    long long n10;                          // 0x10
    void* p18;                              // 0x18
    long long n20;                          // 0x20
    void* p28;                              // 0x28
    long long n30;                          // 0x30
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    unsigned char n48;                      // 0x48
};
struct Object_141A15FD0
{
    virtual int Slot0(void*, int, void*);
};

void* sub_0000000141A15FD0(Object_141A15FD0*, long long, long long);   // 0x0000000141A15FD0
int sub_0000000141A164F0(void*, long long*, long long, long long*, long long*);   // 0x0000000141A164F0
int sub_0000000141A195F0(void*, long long, long long, Object_141A15FD0*, void**);   // 0x0000000141A195F0
void* sub_0000000141A34530(void*, void*);   // 0x0000000141A34530
void sub_00000001437D56D0(void*);   // 0x00000001437D56D0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000141A19D60
int sub_0000000141A19D60(void* pArg1, long long nArg2, long long nArg3, Object_141A15FD0* pArg4, Object_141A19D60* pArg5)
{
    (void)(pArg4 || (_wassert((wchar_t const*)L"pReader", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x10FB), 0));
    (void)(pArg5 || (_wassert((wchar_t const*)L"encryption", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x10FC), 0));
    long long nLocal1 = nArg2;
    long long nLocal2 = nArg2 + nArg3;
    while (nLocal1 < nLocal2)
    {
        void* pLocal3;
        long long nLocal4;
        int nLocal5 = sub_0000000141A164F0(pArg4, &nLocal1, nLocal2, (long long*)(&pLocal3), &nLocal4);
        if (nLocal5 < 0)
            return nLocal5;
        if (pLocal3 == (void*)0x47E1)
        {
            pArg5->p00 = sub_0000000141A15FD0(pArg4, nLocal1, nLocal4);
            if (pArg5->p00 != (void*)5)
                return -2;
        }
        else if (pLocal3 == (void*)0x47E2)
        {
            void* pLocal6 = pArg5->p08;
            sub_00000001437D56D0(pLocal6);
            pArg5->p08 = nullptr;
            pArg5->n10 = 0;
            if (nLocal4 <= 0)
                return -2;
            long long nLocal7 = nLocal4;
            void* pLocal8 = sub_0000000141A34530((void*)1, (void*)nLocal7);
            if (!pLocal8)
                return -1;
            int nLocal9 = pArg4->Slot0((void*)nLocal1, (int)nLocal7, pLocal8);
            if (nLocal9 != 0)
            {
                void* pLocal10 = pLocal8;
                sub_00000001437D56D0(pLocal10);
                return nLocal5;
            }
            pArg5->p08 = pLocal8;
            pArg5->n10 = nLocal7;
        }
        else if (pLocal3 == (void*)0x47E3)
        {
            void* pLocal11 = pArg5->p18;
            sub_00000001437D56D0(pLocal11);
            pArg5->p18 = nullptr;
            pArg5->n20 = 0;
            if (nLocal4 <= 0)
                return -2;
            long long nLocal12 = nLocal4;
            void* pLocal13 = sub_0000000141A34530((void*)1, (void*)nLocal12);
            if (!pLocal13)
                return -1;
            int nLocal14 = pArg4->Slot0((void*)nLocal1, (int)nLocal12, pLocal13);
            if (nLocal14 != 0)
            {
                void* pLocal15 = pLocal13;
                sub_00000001437D56D0(pLocal15);
                return nLocal5;
            }
            pArg5->p18 = pLocal13;
            pArg5->n20 = nLocal12;
        }
        else if (pLocal3 == (void*)0x47E4)
        {
            void* pLocal16 = pArg5->p28;
            sub_00000001437D56D0(pLocal16);
            pArg5->p28 = nullptr;
            pArg5->n30 = 0;
            if (nLocal4 <= 0)
                return -2;
            long long nLocal17 = nLocal4;
            void* pLocal18 = sub_0000000141A34530((void*)1, (void*)nLocal17);
            if (!pLocal18)
                return -1;
            int nLocal19 = pArg4->Slot0((void*)nLocal1, (int)nLocal17, pLocal18);
            if (nLocal19 != 0)
            {
                void* pLocal20 = pLocal18;
                sub_00000001437D56D0(pLocal20);
                return nLocal5;
            }
            pArg5->p28 = pLocal18;
            pArg5->n30 = nLocal17;
        }
        else if (pLocal3 == (void*)0x47E5)
            pArg5->p38 = sub_0000000141A15FD0(pArg4, nLocal1, nLocal4);
        else if (pLocal3 == (void*)0x47E6)
            pArg5->p40 = sub_0000000141A15FD0(pArg4, nLocal1, nLocal4);
        else if (pLocal3 == (void*)0x47E7)
        {
            int nLocal21 = sub_0000000141A195F0(pArg1, nLocal1, nLocal4, pArg4, (void**)(&pArg5->n48));
            if (nLocal21 != 0)
                return nLocal21;
        }
        nLocal1 += nLocal4;
        if (nLocal1 > nLocal2)
            return -2;
    }
    return 0;
}
