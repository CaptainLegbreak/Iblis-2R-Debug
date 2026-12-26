// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14350D3A0;
struct Object_14350D3A0_1;
struct Object_14350D3A0_2;
struct Object_14350D3A0_3;
struct Object_14350D3A0_4;
struct Object_14350D3A0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned short _unk0x02;
    int n04;                            // 0x04
    unsigned int n08;                   // 0x08
    int _unk0x0C;
    void* p10;                          // 0x10
    int n18;                            // 0x18
    int n1C;                            // 0x1C
};
struct Object_14350D3A0_1
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_14350D3A0_2
{
    short n00;                          // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_14350D3A0_4
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2];
};
struct Object_14350D3A0_3
{
    Object_14350D3A0_4 a00[2];
};

extern char g_000000014820CA30[];   // 0x000000014820CA30
extern char g_000000014820CAB0[];   // 0x000000014820CAB0
int abs(int);   // 0x0000000143AAECE0

// 0x000000014350D3A0
void* ImaAdpcmCompress(unsigned long long nArg1, unsigned int nArg2, Object_14350D3A0_2* pArg3, int nArg4, unsigned int nArg5, unsigned char nArg6)
{
    Object_14350D3A0 tLocal1;
    tLocal1.p10 = (void*)nArg1;
    if ((unsigned long long)nArg2 < 2)
    {
        return (void*)2;
    }
    tLocal1.n00 = 0;
    tLocal1.n01 = (unsigned char)(nArg6 - 1);
    ((Object_14350D3A0_1*)nArg1)->n00 = *(unsigned short*)((char*)&tLocal1 + 0);
    nArg1 += 2;
#line 788 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SComp.cpp"
    D2_ASSERT_TEXT((short*)(void*)nArg1 + nArg5 >= tLocal1.p10, "(dest + channels * sizeof(short)) >= (basedest)");
#line 788 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SComp.cpp"
    D2_ASSERT_TEXT((long long)((char*)((short*)(void*)nArg1 + nArg5) - (char*)tLocal1.p10) <= 0x7FFFFFFF, "((ptrdiff_t)((dest + channels * sizeof(short))-(basedest))) <= 0x7FFFFFFF");
    tLocal1.n08 = (unsigned int)(long long)((char*)((short*)(void*)nArg1 + nArg5) - (char*)tLocal1.p10);
    if (tLocal1.n08 > nArg2)
    {
        return (void*)(unsigned long long)tLocal1.n08;
    }
    int aLocal12[] = { 44, 44 };
    unsigned int nLocal2 = 0;
    int aLocal3[2];
    for (; nLocal2 < nArg5; ++nLocal2)
    {
        aLocal3[nLocal2] = pArg3->n00;
        pArg3 = (Object_14350D3A0_2*)(&pArg3->n02);
        ((Object_14350D3A0_1*)nArg1)->n00 = *(unsigned short*)&aLocal3[nLocal2];
        nArg1 += 2;
    }
    void* pLocal4;
    if ((long long)((long long)(nArg4 / 2) - (nArg1 - (long long)tLocal1.p10)) < 0)
    {
        pLocal4 = 0;
    }
    else
    {
        pLocal4 = (void*)((long long)(nArg4 / 2) - (nArg1 - (long long)tLocal1.p10));
    }
    int nLocal5 = *(int*)((char*)&pLocal4 + 0);
    unsigned int nLocal6 = nArg5 - 1;
    unsigned int nLocal7 = (unsigned int)nArg4 / 2;
    nLocal2 = nArg5;
    for (; nLocal2 < nLocal7; ++nLocal2)
    {
#line 814 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SComp.cpp"
        D2_ASSERT_TEXT((void*)(nArg1 + 2) >= tLocal1.p10, "(dest+2) >= (basedest)");
#line 814 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SComp.cpp"
        D2_ASSERT_TEXT((long long)(nArg1 + 2 - (long long)tLocal1.p10) <= 0x7FFFFFFF, "((ptrdiff_t)((dest+2)-(basedest))) <= 0x7FFFFFFF");
        tLocal1.n08 = (unsigned int)(nArg1 + 2 - (long long)tLocal1.p10);
        if (tLocal1.n08 > nArg2)
        {
            return (void*)(unsigned long long)tLocal1.n08;
        }
        if (nArg5 == 2)
        {
            nLocal6 = !nLocal6;
        }
        int aLocal8[2];
        aLocal8[nLocal6] = pArg3->n00;
        pArg3 = (Object_14350D3A0_2*)(&pArg3->n02);
        unsigned int nLocal9 = abs(aLocal8[nLocal6] - aLocal3[nLocal6]);
        int nLocal10 = aLocal8[nLocal6] < aLocal3[nLocal6] ? 64 : 0;
        unsigned int nLocal11;
        if (nLocal9 < (nLocal11 = ((int*)g_000000014820CAB0)[aLocal12[nLocal6]]) >> nArg6)
        {
            if (aLocal12[nLocal6])
            {
                --aLocal12[nLocal6];
            }
            *(unsigned char*)((char*)((void*)nArg1) + 0) = 128;
            ++nArg1;
            continue;
        }
        while (nLocal9 > nLocal11 << 1 && aLocal12[nLocal6] < 88 && nLocal5)
        {
            aLocal12[nLocal6] += 8;
            if (aLocal12[nLocal6] > 88)
            {
                aLocal12[nLocal6] = 88;
            }
            nLocal11 = ((int*)g_000000014820CAB0)[aLocal12[nLocal6]];
            *(unsigned char*)((char*)((void*)nArg1) + 0) = 129;
            ++nArg1;
            --nLocal5;
        }
        tLocal1.n1C = 0;
        tLocal1.n04 = 0;
        int nLocal13 = nLocal11 >> tLocal1.n01;
        tLocal1.n18 = 1;
        int nLocal14;
        if ((unsigned int)(1 << nArg6 - 2) > 32)
        {
            nLocal14 = 32;
        }
        else
        {
            nLocal14 = 1 << nArg6 - 2;
        }
        int nLocal15 = nLocal14;
        for (;;)
        {
            if (tLocal1.n04 + nLocal11 <= nLocal9)
            {
                tLocal1.n1C |= tLocal1.n18;
                tLocal1.n04 += nLocal11;
            }
            if (tLocal1.n18 == nLocal15)
            {
                break;
            }
            nLocal11 = nLocal11 >> 1;
            tLocal1.n18 <<= 1;
        }
        tLocal1.n04 += nLocal13;
        int nLocal16 = aLocal3[nLocal6];
        if (nLocal10)
        {
            nLocal16 -= tLocal1.n04;
            if (nLocal16 < -0x8000)
            {
                nLocal16 = -0x8000;
            }
        }
        else
        {
            nLocal16 += tLocal1.n04;
            if (nLocal16 > 0x7FFF)
            {
                nLocal16 = 0x7FFF;
            }
        }
        aLocal3[nLocal6] = nLocal16;
        *(unsigned char*)((char*)((void*)nArg1) + 0) = (unsigned char)(nLocal10 | tLocal1.n1C);
        ++nArg1;
        aLocal12[nLocal6] += ((int*)g_000000014820CA30)[(unsigned int)(tLocal1.n1C & 31)];
        if (aLocal12[nLocal6] < 0)
        {
            aLocal12[nLocal6] = 0;
        }
        else
        {
            if (aLocal12[nLocal6] > 88)
            {
                aLocal12[nLocal6] = 88;
            }
        }
    }
#line 902 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SComp.cpp"
    D2_ASSERT_TEXT((void*)nArg1 >= tLocal1.p10, "(dest) >= (basedest)");
#line 902 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SComp.cpp"
    D2_ASSERT_TEXT((long long)(nArg1 - (long long)tLocal1.p10) <= 0x7FFFFFFF, "((ptrdiff_t)((dest)-(basedest))) <= 0x7FFFFFFF");
    return (void*)(nArg1 - (long long)tLocal1.p10);
}
