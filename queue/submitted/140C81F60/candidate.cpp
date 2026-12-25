// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum
{
    UNIT_MONSTER = 1,
};
struct Object_140C81F60;
struct UNIT;
struct Object_140C81F60
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct UNIT
{
    char _unk0x00[0x10];
    Object_140C81F60* pMonsterData;         // 0x10
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x0000000140C81F60
void* sub_0000000140C81F60(UNIT* hUnit)
{
#line 332 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    D2_ASSERT(hUnit && UnitGetType(hUnit) == UNIT_MONSTER);
    if (!hUnit || UnitGetType(hUnit) != 1)
        return nullptr;
    UNIT* pLocal1 = hUnit;
#line 339 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    D2_ASSERT_TEXT(pLocal1->pMonsterData, "ptUnit->uTypeData.ptMonsterInfo");
    if (!pLocal1->pMonsterData)
        return nullptr;
    return &pLocal1->pMonsterData->n48;
}
