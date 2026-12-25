// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141A18E80;
struct Tag;
struct Object_141A1B7C0;
struct Object_141A1B7C0_1;
struct Object_141A1B7C0_2;
struct Tag;
struct Object_141A1B7C0
{
    void* p00;                          // 0x00
};
struct Object_141A1B7C0_1
{
    char _unk0x00[0x8];
    Object_141A1B7C0* p08;              // 0x08
    char _unk0x10[0x98];
    void* pA8;                          // 0xA8
    Object_141A1B7C0_2* pB0;            // 0xB0
};
struct Object_141A1B7C0_2
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};

extern char g_00000001483CA1F1[];   // 0x00000001483CA1F1
int sub_0000000141A164F0(void*, long long*, long long, long long*, long long*);   // 0x0000000141A164F0
void* sub_0000000141A18E80(Object_141A18E80*);   // 0x0000000141A18E80
int sub_0000000141A19740(void*, void*, void*, void*);   // 0x0000000141A19740
void* sub_0000000141A355B0(void*, int);   // 0x0000000141A355B0
void* sub_00000001437D5860(void*, void*);   // 0x00000001437D5860
void* operator new[](unsigned long long, const Tag&);   // 0x00000001437D5890
// iblis: differs the operator itself, for new T[n]
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000141A1B7C0
int sub_0000000141A1B7C0(Object_141A1B7C0_1* pArg1, void* pArg2, unsigned long long nArg3)
{
    void* pLocal3 = pArg1->p08->p00;
    pLocal3 || (_wassert(L"pReader", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x132A), 0);
    long long nLocal4 = (long long)pArg2;
    void* pLocal5 = (char*)pArg2 + nArg3;
    int nLocal6 = 0;
    while (nLocal4 < (long long)pLocal5)
    {
        long long nLocal8;
        long long nLocal7;
        int nLocal1 = sub_0000000141A164F0(pLocal3, &nLocal4, (long long)pLocal5, &nLocal7, &nLocal8);
        if (nLocal1 < 0)
        {
            return nLocal1;
        }
        if (nLocal7 == 0x6240)
        {
            ++nLocal6;
        }
        nLocal4 += nLocal8;
        if (nLocal4 > (long long)pLocal5)
        {
            return -2;
        }
    }
    if (nLocal6 <= 0)
    {
        return -1;
    }
    pArg1->pA8 = new (*(const Tag*)g_00000001483CA1F1) long long[(long long)nLocal6];
    if (!pArg1->pA8)
    {
        return -1;
    }
    pArg1->pB0 = (Object_141A1B7C0_2*)pArg1->pA8;
    nLocal4 = (long long)pArg2;
    while (nLocal4 < (long long)pLocal5)
    {
        long long nLocal10;
        long long nLocal9;
        int nLocal2 = sub_0000000141A164F0(pLocal3, &nLocal4, (long long)pLocal5, &nLocal9, &nLocal10);
        if (nLocal2 < 0)
        {
            return nLocal2;
        }
        if (nLocal9 == 0x6240)
        {
            void* pLocal11 = sub_00000001437D5860((void*)56, g_00000001483CA1F1);
            void* pLocal12 = pLocal11 ? sub_0000000141A18E80((Object_141A18E80*)pLocal11) : 0;
            if (!pLocal12)
            {
                return -1;
            }
            nLocal2 = sub_0000000141A19740(pLocal12, (void*)nLocal4, (void*)nLocal10, pLocal3);
            if (nLocal2)
            {
                void* pLocal13 = pLocal12;
                void* pLocal14;
                if (pLocal13)
                {
                    pLocal14 = sub_0000000141A355B0(pLocal13, 1);
                }
                else
                {
                    pLocal14 = 0;
                }
                return nLocal2;
            }
            pArg1->pB0->p00 = pLocal12;
            pArg1->pB0 = (Object_141A1B7C0_2*)(&pArg1->pB0->n08);
        }
        nLocal4 += nLocal10;
        if (nLocal4 > (long long)pLocal5)
        {
            return -2;
        }
    }
    if ((void*)nLocal4 != pLocal5)
    {
        return -2;
    }
    return 0;
}
