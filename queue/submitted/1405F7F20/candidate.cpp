// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1405F7F20;
struct UNIT;
struct Object_1405F7F20
{
    char _unk0x00[0x8];
    unsigned char an08[1];                  // 0x08
};
struct UNIT
{
    char _unk0x00[0x10];
    Object_1405F7F20* pMonsterData;         // 0x10
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x00000001405F7F20
unsigned char sub_00000001405F7F20(UNIT* pArg1, unsigned char nArg2)
{
    if (!pArg1 || UnitGetType(pArg1) != 1)
        return 0;
    if (nArg2 >= 16)
        return 0;
    UNIT* pLocal1 = pArg1;
#line 233 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    D2_ASSERT_TEXT(pLocal1->pMonsterData, "ptUnit->uTypeData.ptMonsterInfo");
    if (!pLocal1->pMonsterData)
        return 0;
    return pLocal1->pMonsterData->an08[(unsigned long long)(unsigned int)nArg2];
}
