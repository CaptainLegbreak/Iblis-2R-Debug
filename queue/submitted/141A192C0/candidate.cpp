// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A15FD0;
struct Object_141A192C0;
struct Object_141A192C0
{
    long long n00;                          // 0x00
    void* p08;                              // 0x08
    long long n10;                          // 0x10
};
struct Object_141A15FD0
{
    virtual int Slot0(void*, int, void*);
};

void* sub_0000000141A15FD0(Object_141A15FD0*, long long, long long);   // 0x0000000141A15FD0
int sub_0000000141A164F0(void*, long long*, long long, long long*, long long*);   // 0x0000000141A164F0
void* sub_0000000141A34530(void*, void*);   // 0x0000000141A34530
void sub_00000001437D56D0(void*);   // 0x00000001437D56D0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000141A192C0
int sub_0000000141A192C0(void* pArg1, long long nArg2, long long nArg3, Object_141A15FD0* pArg4, Object_141A192C0* pArg5)
{
    (void)(pArg4 || (_wassert((wchar_t const*)L"pReader", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x10C4), 0));
    (void)(pArg5 || (_wassert((wchar_t const*)L"compression", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x10C5), 0));
    long long nLocal1 = nArg2;
    long long nLocal2 = nArg2 + nArg3;
    unsigned char nLocal3 = 0;
    while (nLocal1 < nLocal2)
    {
        void* pLocal4;
        long long nLocal5;
        int nLocal6 = sub_0000000141A164F0(pArg4, &nLocal1, nLocal2, (long long*)(&pLocal4), &nLocal5);
        if (nLocal6 < 0)
            return nLocal6;
        if (pLocal4 == (void*)0x4254)
        {
            long long nLocal7 = (long long)sub_0000000141A15FD0(pArg4, nLocal1, nLocal5);
            if (nLocal7 < 0)
                return -2;
            pArg5->n00 = nLocal7;
            nLocal3 = 1;
        }
        else if (pLocal4 == (void*)0x4255)
        {
            if (nLocal5 <= 0)
                return -2;
            long long nLocal8 = nLocal5;
            void* pLocal9 = sub_0000000141A34530((void*)1, (void*)nLocal8);
            if (!pLocal9)
                return -1;
            int nLocal10 = pArg4->Slot0((void*)nLocal1, (int)nLocal8, pLocal9);
            if (nLocal10 != 0)
            {
                void* pLocal11 = pLocal9;
                sub_00000001437D56D0(pLocal11);
                return nLocal6;
            }
            pArg5->p08 = pLocal9;
            pArg5->n10 = nLocal8;
        }
        nLocal1 += nLocal5;
        if (nLocal1 > nLocal2)
            return -2;
    }
    if (!nLocal3)
        return -2;
    return 0;
}
