// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1409A7770;
struct Object_1409A7770
{
    char _unk0x00[0x4];
    int an04[1];                            // 0x04
    char _unk0x08[0x1C];
    int an24[1];                            // 0x24
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000

// 0x00000001409A7770
void* sub_00000001409A7770(Object_1409A7770* pArg1, int nArg2, int nArg3, int nArg4)
{
    for (int nLocal1 = 0; nLocal1 < 8; ++nLocal1)
    {
        if (pArg1->an04[nLocal1] == nArg2)
        {
            pArg1->an24[nLocal1] = nArg3;
            if ((nArg4 != -1 && nArg4 != nLocal1 ? 0 : 1) == 0)
            {
                sub_00000001409A7A00();
#line 1153 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
                D2_ASSERT_FAIL("nExit == -1 || nExit == ii");
                sub_00000001409AC000();
                exit(-1);
            }
            return pArg1;
        }
    }
    if (nArg4 == -1)
    {
        for (int nLocal2 = 0; nLocal2 < 8 && nArg4 == -1; ++nLocal2)
        {
            if (pArg1->an04[nLocal2] == 0 && pArg1->an24[nLocal2] == -1)
                nArg4 = nLocal2;
        }
    }
    else
    {
        if ((pArg1->an04[nArg4] == 0 ? 1 : 0) == 0)
        {
            sub_00000001409A7A00();
#line 1173 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
            D2_ASSERT_FAIL("ptVisInfo->peVisibleLevels[nExit] == LEVEL_ID_NONE");
            sub_00000001409AC000();
            exit(-1);
        }
        if ((pArg1->an24[nArg4] == -1 ? 1 : 0) == 0)
        {
            sub_00000001409A7A00();
#line 1174 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
            D2_ASSERT_FAIL("ptVisInfo->pnWarpLevels[nExit] == WARP_NONE");
            sub_00000001409AC000();
            exit(-1);
        }
    }
    if ((nArg4 >= 0 && nArg4 < 8 ? 1 : 0) == 0)
    {
        sub_00000001409A7A00();
#line 1178 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
        D2_ASSERT_FAIL("nExit >= 0 && nExit < LEVEL_VIS_MAX");
        sub_00000001409AC000();
        exit(-1);
    }
    pArg1->an04[nArg4] = nArg2;
    pArg1->an24[nArg4] = nArg3;
    return pArg1;
}
