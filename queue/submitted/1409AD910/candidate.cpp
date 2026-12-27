// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DrlgLevelStrc;
struct D2DrlgLevelStrc
{
    char _unk0x00[0x40];
    D2DrlgLevelStrc* p40;               // 0x40
    char _unk0x48[0x170];
    D2DrlgLevelStrc* pNextLevel;        // 0x1B8
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000

// 0x00000001409AD910
void sub_00000001409AD910(D2DrlgLevelStrc* pArg1)
{
    if (!pArg1)
    {
        sub_00000001409A7A00();
#line 96 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Activate.cpp"
        D2_ASSERT_FAIL("ptRoom");
        sub_00000001409AC000();
        exit(-1);
    }
    if (pArg1->pNextLevel && pArg1->p40)
    {
        pArg1->pNextLevel->p40 = pArg1->p40;
        pArg1->p40->pNextLevel = pArg1->pNextLevel;
        pArg1->pNextLevel = nullptr;
        pArg1->p40 = nullptr;
    }
}
