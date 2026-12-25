// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_144486BD0;
struct Object_144486BD0_1;
struct Object_144486BD0_2;
struct Object_144486BD0_3;
struct Object_144486BD0_4;
struct Object_144486BD0_5;
struct Object_144486BD0_6;
struct Object_144486BD0_7;
struct Object_144486BD0_8;
struct Object_144486BD0_9;
struct Object_144486BD0_10;
struct Object_144486BD0_11;
struct Object_144486BD0_12;
struct Object_144486BD0_13;
struct Object_144486BD0_3
{
    long long _unk0x00[264];
};
struct Object_144486BD0_6
{
    long long _unk0x00[33];
};
struct Object_144486BD0_9
{
    char _unk0x00[264];
};
struct Object_144486BD0
{
    char _unk0x00[0x1B344];
    int n1B344;                         // 0x1B344
    char _unk0x1B348[0x122D];
    Object_144486BD0_9 a1C575[4];
    char _unk0x1C995[0x6B];
    unsigned char n1CA00;               // 0x1CA00
    char _unk0x1CA01[0x237];
    int n1CC38;                         // 0x1CC38
    char _unk0x1CC3C[0x44F4];
    Object_144486BD0_6 a21130[8];
    Object_144486BD0_3 a21970[1];
};
struct Object_144486BD0_1
{
    long long _unk0x00[11];
};
struct Object_144486BD0_2
{
    long long _unk0x00[33];
};
struct Object_144486BD0_4
{
    char _unk0x00[0xB];
};
struct Object_144486BD0_5
{
    char _unk0x00[0x21];
};
struct Object_144486BD0_7
{
    char _unk0x00[0xB];
};
struct Object_144486BD0_8
{
    char _unk0x00[0x21];
};
struct Object_144486BD0_10
{
    char _unk0x00[0xB];
};
struct Object_144486BD0_11
{
    char _unk0x00[0x21];
};
struct Object_144486BD0_12
{
    long long _unk0x00[33];
};
struct Object_144486BD0_13
{
    unsigned char n00;                  // 0x00
};

extern char g_0000000148A392C0[];   // 0x0000000148A392C0
extern char g_000000014B8A1810[];   // 0x000000014B8A1810
// iblis: differs only its bytes are used here
void sub_00000001443EB510(void*, int, int);   // 0x00000001443EB510
void sub_0000000144482AD0(void*, int, int);   // 0x0000000144482AD0
int sub_0000000144485F60(void*, unsigned char, unsigned char, unsigned char);   // 0x0000000144485F60

// 0x0000000144486BD0
void sub_0000000144486BD0(Object_144486BD0* pArg1)
{
    int nLocal1 = 0;
    void* pLocal2 = &pArg1->n1CA00;
    int nLocal3 = 0;
    ((void (*)())((void*)(*(long long*)g_000000014B8A1810)))();
    do
    {
        int nLocal4 = 0;
        do
        {
            int nLocal5 = 0;
            int aLocal6[11];
            __stosb((unsigned char*)aLocal6, 0, 44);
            if (pArg1->n1CC38 & 2)
            {
                nLocal5 = 0;
                for (; nLocal5 < 3; ++nLocal5)
                {
                    int nLocal7 = 0;
                    for (; nLocal7 < 11; ++nLocal7)
                    {
                        void* pLocal8 = (void**)((Object_144486BD0_1*)((Object_144486BD0_2*)(&pArg1->a21970[nLocal1]) + nLocal4) + nLocal5) + nLocal7;
                        unsigned char nLocal9 = ((unsigned char*)((Object_144486BD0_4*)((Object_144486BD0_5*)(&pArg1->a21130[nLocal1]) + nLocal4) + nLocal5))[nLocal7];
                        unsigned char nLocal10 = ((unsigned char*)((Object_144486BD0_7*)((Object_144486BD0_8*)(&pArg1->a1C575[nLocal1]) + nLocal4) + nLocal5))[nLocal7];
                        unsigned char nLocal11 = ((unsigned char*)((Object_144486BD0_10*)((Object_144486BD0_11*)((Object_144486BD0_12*)g_0000000148A392C0 + nLocal1) + nLocal4) + nLocal5))[nLocal7];
                        unsigned long long nLocal12 = (long long)nLocal7;
                        aLocal6[nLocal7] = sub_0000000144485F60(pLocal8, nLocal10, nLocal9, nLocal11) + aLocal6[nLocal12];
                    }
                }
                nLocal5 = 0;
            }
            do
            {
                int nLocal13 = 0;
                do
                {
                    unsigned char nLocal14 = ((unsigned char*)((Object_144486BD0_4*)((Object_144486BD0_5*)(&pArg1->a21130[nLocal1]) + nLocal4) + nLocal5))[nLocal13];
                    Object_144486BD0_13* pLocal15 = (Object_144486BD0_13*)((char*)((Object_144486BD0_7*)((Object_144486BD0_8*)(&pArg1->a1C575[nLocal1]) + nLocal4) + nLocal5) + nLocal13);
                    unsigned char nLocal16 = ((unsigned char*)((Object_144486BD0_10*)((Object_144486BD0_11*)((Object_144486BD0_12*)g_0000000148A392C0 + nLocal1) + nLocal4) + nLocal5))[nLocal13];
                    int nLocal17 = aLocal6[nLocal13];
                    int nLocal18 = 0;
                    if (!(pArg1->n1CC38 & 2))
                    {
                        nLocal17 = sub_0000000144485F60((void**)((Object_144486BD0_1*)((Object_144486BD0_2*)(&pArg1->a21970[nLocal1]) + nLocal4) + nLocal5) + nLocal13, pLocal15->n00, nLocal14, nLocal16);
                    }
                    if (nLocal17 > 0)
                    {
                        nLocal18 = 1;
                    }
                    if (pArg1->n1CC38 & 2 && !pArg1->n1B344 && nLocal14 != pLocal15->n00)
                    {
                        nLocal18 = 1;
                    }
                    sub_0000000144482AD0(pLocal2, nLocal18, nLocal16);
                    if (nLocal18)
                    {
                        pLocal15->n00 = nLocal14;
                        sub_00000001443EB510(pLocal2, nLocal14, 8);
                        nLocal3 += nLocal17;
                    }
                    ++nLocal13;
                } while (nLocal13 < 11);
                ++nLocal5;
            } while (nLocal5 < 3);
            ++nLocal4;
        } while (nLocal4 < 8);
        ++nLocal1;
    } while (nLocal1 < 4);
}
