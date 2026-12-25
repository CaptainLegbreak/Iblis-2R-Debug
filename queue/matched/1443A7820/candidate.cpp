// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef int (*Fn_1443A7820)(void*, void*, void*);
struct Object_1443A7820;
struct Object_1443A7820_1;
struct Object_1443A7820_2;
struct Object_1443A7820_2
{
    char _unk0x00[0x1F];
    unsigned char n1F;                      // 0x1F
};
struct Object_1443A7820_1
{
    Object_1443A7820_2* p00;                // 0x00
    unsigned long long n08;                 // 0x08
};
struct Object_1443A7820
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    char _unk0x28[0x10];
    long long n38;                          // 0x38
    long long n40;                          // 0x40
    long long n48;                          // 0x48
    char _unk0x50[0x8];
    long long n58;                          // 0x58
    int n60;                                // 0x60
    int n64;                                // 0x64
    int n68;                                // 0x68
    int n6C;                                // 0x6C
    int n70;                                // 0x70
    char _unk0x74[0x14];
    int n88;                                // 0x88
};

extern char g_0000000149CAF310[];   // 0x0000000149CAF310
extern char g_0000000149CAF3B8[];   // 0x0000000149CAF3B8
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void* sub_00000001442BA510(void*, void*);   // 0x00000001442BA510
void sub_00000001442BA720(void*);   // 0x00000001442BA720

// 0x00000001443A7820
int sub_00000001443A7820(Object_1443A7820* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, Object_1443A7820_1* pArg8, Fn_1443A7820 pArg9, void* pArg10)
{
    if (pArg1)
    {
        int nLocal1 = nArg7 == 0 ? 1 : nArg7;
        int nLocal2 = nArg2 + 7 & 0xFFFFFFF8;
        int nLocal3 = nArg3 + 7 & 0xFFFFFFF8;
        int nLocal4 = nLocal2 + nArg6 * 2 + 31 & 0xFFFFFFE0;
        short* pLocal5 = (short*)((long long)(nLocal3 + nArg6 * 2) * (long long)nLocal4 + (long long)nArg7);
        int nLocal6 = nLocal2 >> nArg4;
        int nLocal7 = nLocal3 >> nArg5;
        int nLocal8 = nLocal4 >> nArg4;
        int nLocal9 = nArg6 >> nArg4;
        int nLocal10 = nArg6 >> nArg5;
        long long nLocal11 = (long long)(nLocal7 + nLocal10 * 2) * (long long)nLocal8 + (long long)nArg7;
        long long nLocal12 = (long long)(&pLocal5[nLocal11]);
        long long nLocal13 = 0;
        if (pArg9)
        {
            int nLocal14 = 31;
            unsigned long long nLocal15 = nLocal12 + (long long)nLocal14;
            (void)(pArg8 || (_wassert((wchar_t const*)g_0000000149CAF3B8, (wchar_t const*)g_0000000149CAF310, 172), 0));
            if (nLocal15 != nLocal15)
                return -1;
            if (pArg9(pArg10, (void*)nLocal15, pArg8) < 0)
                return -1;
            if (!pArg8->p00 || pArg8->n08 < nLocal15)
                return -1;
            pArg1->n58 = (long long)(&pArg8->p00->n1F) & 0xFFFFFFFFFFFFFFE0;
        }
        else if ((unsigned long long)nLocal12 > (long long)pArg1->n60)
        {
            sub_00000001442BA720((void*)pArg1->n58);
            pArg1->n58 = 0;
            if (nLocal12 != nLocal12)
                return -1;
            pArg1->n58 = (long long)sub_00000001442BA510((void*)32, (void*)nLocal12);
            if (pArg1->n58 == 0)
                return -1;
            pArg1->n60 = (int)nLocal12;
            memset((void*)pArg1->n58, 0, pArg1->n60);
        }
        if (nArg6 & 0x1F)
            return -3;
        pArg1->n08 = nArg2;
        pArg1->n0C = nArg3;
        pArg1->n00 = nLocal2;
        pArg1->n04 = nLocal3;
        pArg1->n10 = nLocal4;
        pArg1->n1C = nArg2 + nArg4 >> nArg4;
        pArg1->n20 = nArg3 + nArg5 >> nArg5;
        pArg1->n14 = nLocal6;
        pArg1->n18 = nLocal7;
        pArg1->n24 = nLocal8;
        pArg1->n64 = nArg6;
        pArg1->n68 = (int)nLocal12;
        pArg1->n6C = nArg4;
        pArg1->n70 = nArg5;
        nLocal13 = pArg1->n58;
        pArg1->n38 = nLocal13 + (long long)(nArg6 * nLocal4) + (long long)nArg6 + (long long)(nLocal1 - 1) & (long long)(-nLocal1);
        pArg1->n40 = nLocal13 + (long long)pLocal5 + (long long)(nLocal10 * nLocal8) + (long long)nLocal9 + (long long)(nLocal1 - 1) & (long long)(-nLocal1);
        pArg1->n48 = nLocal13 + (long long)pLocal5 + nLocal11 + (long long)(nLocal10 * nLocal8) + (long long)nLocal9 + (long long)(nLocal1 - 1) & (long long)(-nLocal1);
        pArg1->n88 = 0;
        return 0;
    }
    return -2;
}
