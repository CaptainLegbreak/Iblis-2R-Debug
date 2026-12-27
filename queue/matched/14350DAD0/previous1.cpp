// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14350DAD0;
struct Object_14350DAD0_1;
struct Object_14350DAD0_2;
struct Object_14350DAD0_3;
struct Object_14350DAD0_4;
struct Object_14350DAD0
{
    short n00;                          // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_14350DAD0_1
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_14350DAD0_3
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2];
};
struct Object_14350DAD0_2
{
    union
    {
        struct
        {
    Object_14350DAD0_3 a00[2];
        };
        void* _p;
    };
};
struct Object_14350DAD0_4
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

extern char g_000000014820CA30[];   // 0x000000014820CA30
extern char g_000000014820CAB0[];   // 0x000000014820CAB0

// 0x000000014350DAD0
int ImaAdpcmDecompress(Object_14350DAD0_1* pArg1, unsigned int nArg2, unsigned long long nArg3, unsigned int nArg4, unsigned int nArg5)
{
    void* pLocal1 = pArg1;
    void* pLocal2 = (void*)(nArg3 + (unsigned long long)nArg4);
    Object_14350DAD0_4* pLocal3 = (Object_14350DAD0_4*)nArg3;
    nArg3 += 2;
    int aLocal9[] = { 44, 44 };
    unsigned int nLocal4 = 0;
    Object_14350DAD0_2 tLocal5;
    for (; nLocal4 < nArg5; ++nLocal4)
    {
        ((int*)((char*)&tLocal5 + 0))[nLocal4] = ((Object_14350DAD0*)nArg3)->n00;
        nArg3 += 2;
        if ((unsigned long long)nArg2 < 2)
        {
#line 948 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SComp.cpp"
            D2_ASSERT_TEXT(pArg1 >= pLocal1, "((LPBYTE)dest) >= ((LPBYTE)basedest)");
#line 948 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SComp.cpp"
            D2_ASSERT_TEXT((long long)((char*)pArg1 - (char*)pLocal1) <= 0x7FFFFFFF, "((ptrdiff_t)(((LPBYTE)dest)-((LPBYTE)basedest))) <= 0x7FFFFFFF");
            return (int)((char*)pArg1 - (char*)pLocal1);
        }
        pArg1->n00 = tLocal5.a00[nLocal4].n00;
        pArg1 = (Object_14350DAD0_1*)(&pArg1->n02);
        nArg2 = (unsigned int)((unsigned long long)nArg2 - 2);
    }
    unsigned int nLocal6 = nArg5 - 1;
    while ((void*)nArg3 < pLocal2)
    {
        if (nArg5 == 2)
        {
            nLocal6 = !nLocal6;
        }
        unsigned char nLocal7 = *(unsigned char*)((char*)((void*)nArg3) + 0);
        ++nArg3;
        if (nLocal7 & 128)
        {
            int nLocal8 = 1;
            switch (nLocal7 & 127)
            {
            case 0:
                if (aLocal9[nLocal6])
                {
                    --aLocal9[nLocal6];
                }
                if ((unsigned long long)nArg2 < 2)
                {
#line 970 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SComp.cpp"
                    D2_ASSERT_TEXT(pArg1 >= pLocal1, "((LPBYTE)dest) >= ((LPBYTE)basedest)");
#line 970 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SComp.cpp"
                    D2_ASSERT_TEXT((long long)((char*)pArg1 - (char*)pLocal1) <= 0x7FFFFFFF, "((ptrdiff_t)(((LPBYTE)dest)-((LPBYTE)basedest))) <= 0x7FFFFFFF");
                    return (int)((char*)pArg1 - (char*)pLocal1);
                }
                pArg1->n00 = tLocal5.a00[nLocal6].n00;
                pArg1 = (Object_14350DAD0_1*)(&pArg1->n02);
                nArg2 = (unsigned int)((unsigned long long)nArg2 - 2);
                break;
            case 1:
            {
                aLocal9[nLocal6] += 8;
                if (aLocal9[nLocal6] > 88)
                {
                    aLocal9[nLocal6] = 88;
                }
                nLocal8 = 0;
                break;
            }
            case 2:
            {
                aLocal9[nLocal6] -= 8;
                if (aLocal9[nLocal6] < 0)
                {
                    aLocal9[nLocal6] = 0;
                }
                nLocal8 = 0;
            }
            }
            if (!nLocal8 && nArg5 == 2)
            {
                nLocal6 = !nLocal6;
            }
            continue;
        }
        unsigned int nLocal10 = ((int*)g_000000014820CAB0)[aLocal9[nLocal6]];
        int nLocal11 = nLocal10 >> pLocal3->n01;
        if (nLocal7 & 1)
        {
            nLocal11 += nLocal10;
        }
        if (nLocal7 & 2)
        {
            nLocal11 += nLocal10 / 2;
        }
        if (nLocal7 & 4)
        {
            nLocal11 += nLocal10 / 4;
        }
        if (nLocal7 & 8)
        {
            nLocal11 += nLocal10 / 8;
        }
        if (nLocal7 & 16)
        {
            nLocal11 += nLocal10 / 16;
        }
        if (nLocal7 & 32)
        {
            nLocal11 += nLocal10 / 32;
        }
        ((int*)((char*)&tLocal5 + 0))[nLocal6] = nLocal7 & 64 ? (((int*)((char*)&tLocal5 + 0))[nLocal6] - nLocal11 > -0x8000 ? ((int*)((char*)&tLocal5 + 0))[nLocal6] - nLocal11 : -0x8000) : (((int*)((char*)&tLocal5 + 0))[nLocal6] + nLocal11 < 0x7FFF ? ((int*)((char*)&tLocal5 + 0))[nLocal6] + nLocal11 : 0x7FFF);
        if ((unsigned long long)nArg2 < 2)
        {
#line 1011 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SComp.cpp"
            D2_ASSERT_TEXT(pArg1 >= pLocal1, "((LPBYTE)dest) >= ((LPBYTE)basedest)");
#line 1011 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SComp.cpp"
            D2_ASSERT_TEXT((long long)((char*)pArg1 - (char*)pLocal1) <= 0x7FFFFFFF, "((ptrdiff_t)(((LPBYTE)dest)-((LPBYTE)basedest))) <= 0x7FFFFFFF");
            return (int)((char*)pArg1 - (char*)pLocal1);
        }
        pArg1->n00 = tLocal5.a00[nLocal6].n00;
        pArg1 = (Object_14350DAD0_1*)(&pArg1->n02);
        nArg2 = (unsigned int)((unsigned long long)nArg2 - 2);
        aLocal9[nLocal6] += ((int*)g_000000014820CA30)[nLocal7 & 31];
        if (aLocal9[nLocal6] < 0)
        {
            aLocal9[nLocal6] = 0;
        }
        else
        {
            if (aLocal9[nLocal6] > 88)
            {
                aLocal9[nLocal6] = 88;
            }
        }
    }
#line 1023 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SComp.cpp"
    D2_ASSERT_TEXT(pArg1 >= pLocal1, "((LPBYTE)dest) >= ((LPBYTE)basedest)");
#line 1023 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SComp.cpp"
    D2_ASSERT_TEXT((long long)((char*)pArg1 - (char*)pLocal1) <= 0x7FFFFFFF, "((ptrdiff_t)(((LPBYTE)dest)-((LPBYTE)basedest))) <= 0x7FFFFFFF");
    return (int)((char*)pArg1 - (char*)pLocal1);
}
