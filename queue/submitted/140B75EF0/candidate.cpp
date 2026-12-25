// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

typedef bool (*Fn_140B75EF0)(void*, int, int, int, void*, void*);
typedef bool (*Fn_140B75EF0_1)(void*, int, int);
typedef bool (*Fn_140B75EF0_2)(bool, void*, int, int, int, int, int);
struct Object_140B75EF0;
struct Object_140B75EF0_1;
struct Object_140B75EF0_2;
struct Object_140B75EF0_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140B75EF0_1
{
    char _unk0x00[0x4C];
    int n4C;                                // 0x4C
};
struct Object_140B75EF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    char _unk0x28[0x8];
    Fn_140B75EF0_1 p30;                     // 0x30
    Fn_140B75EF0_2 p38;                     // 0x38
    Fn_140B75EF0 p40;                       // 0x40
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void* sub_0000000140B75E00(void*, int, int);   // 0x0000000140B75E00
void* sub_0000000140B75E70(void*, int, int);   // 0x0000000140B75E70
void* sub_0000000140B818B0(void*, int, int);   // 0x0000000140B818B0

// 0x0000000140B75EF0
bool sub_0000000140B75EF0(unsigned char nArg1, int nArg2, int nArg3, Object_140B75EF0* pArg4, Object_140B75EF0_2* pArg5, Object_140B75EF0_1* pArg6)
{
    if ((!pArg4->p40 && (!pArg4->p30 || !pArg4->p38) ? 0 : 1) == 0)
    {
        sub_00000001409A7A00();
#line 72 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\TileSub.cpp"
        D2_ASSERT_FAIL("ptSubLevelData->pfnTestPosition || (ptSubLevelData->pfnTestUsable && ptSubLevelData->pfnTestPreset)");
        sub_00000001409AC000();
        exit(-1);
    }
    if (pArg6->n4C == 0)
    {
        sub_00000001409A7A00();
#line 74 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\TileSub.cpp"
        D2_ASSERT_FAIL("ptTileSub->nGridSize");
        sub_00000001409AC000();
        exit(-1);
    }
    nArg2 -= nArg2 % pArg6->n4C;
    nArg3 -= nArg3 % pArg6->n4C;
    for (int nLocal1 = 0; nLocal1 < pArg5->n0C; ++nLocal1)
    {
        for (int nLocal2 = 0; nLocal2 < pArg5->n08; ++nLocal2)
        {
            long long nLocal3 = (long long)sub_0000000140B75E00(pArg6, nLocal2 + pArg5->n00, nLocal1 + pArg5->n04);
            long long nLocal4 = nLocal3;
            long long nLocal5 = (long long)sub_0000000140B75E70(pArg6, nLocal2 + pArg5->n00, nLocal1 + pArg5->n04);
            long long nLocal6 = nLocal5;
            int nLocal7 = nArg2 + nLocal2 * pArg6->n4C;
            int nLocal8 = nArg3 + nLocal1 * pArg6->n4C;
            void* pLocal9 = sub_0000000140B818B0(pArg4->p10, nLocal7, nLocal8);
            int nLocal10 = (int)pLocal9;
            if (pArg4->p40)
            {
                if (!pArg4->p40(pArg4->p00, nLocal7, nLocal8, nLocal10, (void*)nLocal4, (void*)nLocal6))
                    return false;
            }
            else if (nLocal6 & 1)
            {
                int nLocal11 = (int)(((unsigned long long)(nLocal6 & 0xFF00) >> 8) - 1);
                int nLocal12 = pArg4->n20 + nLocal11;
                if (nLocal11 != pArg4->n24 && nLocal12 != nLocal10)
                    return false;
                if (!pArg4->p30(pArg4->p00, nLocal7, nLocal8))
                    return false;
            }
            else if (nLocal4 & 2 && !pArg4->p38(*(bool*)&nArg1, pArg4->p00, nLocal7, nLocal8, 0, 0, 0))
                return false;
        }
    }
    return true;
}
