// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

typedef int (*Fn_140B76300)(void*, int, int);
typedef void (*Fn_140B76300_1)(bool, void*, int, int, int, int, bool);
typedef void (*Fn_140B76300_2)(void*, int, int);
struct Object_140B76300;
struct Object_140B76300_1;
struct Object_140B76300_2;
struct Object_140B76300_2
{
    char _unk0x00[0x4C];
    int n4C;                                // 0x4C
};
struct Object_140B76300_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140B76300
{
    void* p00;                              // 0x00
    char _unk0x08[0x18];
    int n20;                                // 0x20
    int n24;                                // 0x24
    char _unk0x28[0x20];
    Fn_140B76300 p48;                       // 0x48
    Fn_140B76300_2 p50;                     // 0x50
    Fn_140B76300_2 p58;                     // 0x58
    Fn_140B76300_1 p60;                     // 0x60
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void* sub_0000000140B75E00(void*, int, int);   // 0x0000000140B75E00
void* sub_0000000140B75E70(void*, int, int);   // 0x0000000140B75E70

// 0x0000000140B76300
void sub_0000000140B76300(unsigned char nArg1, int nArg2, int nArg3, Object_140B76300* pArg4, Object_140B76300_1* pArg5, Object_140B76300_2* pArg6, int nArg7)
{
    void* pLocal1 = pArg4->p00;
    int nLocal2 = pArg5->n00 + nArg7;
    int nLocal3 = pArg5->n04;
    if (!pArg4->p60)
    {
        sub_00000001409A7A00();
#line 140 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\TileSub.cpp"
        D2_ASSERT_FAIL("ptSubLevelData->pfnPlace");
        sub_00000001409AC000();
        exit(-1);
    }
    if (!pArg4->p50)
    {
        sub_00000001409A7A00();
#line 141 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\TileSub.cpp"
        D2_ASSERT_FAIL("ptSubLevelData->pfnClear");
        sub_00000001409AC000();
        exit(-1);
    }
    if (!pArg4->p58)
    {
        sub_00000001409A7A00();
#line 142 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\TileSub.cpp"
        D2_ASSERT_FAIL("ptSubLevelData->pfnEmpty");
        sub_00000001409AC000();
        exit(-1);
    }
    nArg2 -= nArg2 % pArg6->n4C;
    nArg3 -= nArg3 % pArg6->n4C;
    for (int nLocal4 = 0; nLocal4 < pArg5->n0C; ++nLocal4)
    {
        for (int nLocal5 = 0; nLocal5 < pArg5->n08; ++nLocal5)
        {
            long long nLocal6 = (long long)sub_0000000140B75E70(pArg6, nLocal2 + nLocal5, nLocal3 + nLocal4);
            long long nLocal7 = nLocal6;
            long long nLocal8 = (long long)sub_0000000140B75E00(pArg6, nLocal2 + nLocal5, nLocal3 + nLocal4);
            long long nLocal9 = nLocal8;
            int nLocal10 = nArg2 + nLocal5 * pArg6->n4C;
            int nLocal11 = nArg3 + nLocal4 * pArg6->n4C;
            if (nLocal7 & 1)
            {
                int nLocal12 = (int)((unsigned long long)(nLocal7 & 0x3F00000) >> 20);
                int nLocal13 = (int)((unsigned long long)(nLocal7 & 0xFF00) >> 8);
                int nLocal14 = nLocal13 - 1;
                int nLocal15 = 0;
                if (pArg4->p48)
                    nLocal15 = pArg4->p48(pLocal1, nLocal12, nLocal13);
                else
                    nLocal15 = pArg4->n20 + nLocal14;
                if (nLocal15 == -5)
                    continue;
                if (nLocal14 == pArg4->n24)
                    continue;
                pArg4->p60(*(bool*)&nArg1, pLocal1, nLocal10, nLocal11, nLocal15, 0, true);
            }
            else if (nLocal9 & 2)
                pArg4->p50(pLocal1, nLocal10, nLocal11);
            else
                pArg4->p58(pLocal1, nLocal10, nLocal11);
        }
    }
}
