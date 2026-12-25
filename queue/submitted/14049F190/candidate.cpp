// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum
{
    UNIT_PLAYER = 0,
};
struct Object_14049F190;
struct UNIT;
struct Object_14049F190
{
    char _unk0x00[0x1C8];
    int n1C8;                               // 0x1C8
    int n1CC;                               // 0x1CC
    int n1D0;                               // 0x1D0
    int n1D4;                               // 0x1D4
};
struct UNIT
{
    char _unk0x00[0x10];
    Object_14049F190* pMonsterData;         // 0x10
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x000000014049F190
void sub_000000014049F190(UNIT* hUnit)
{
#line 591 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    D2_ASSERT(hUnit && UnitGetType(hUnit) == UNIT_PLAYER);
    if (!hUnit || UnitGetType(hUnit))
        return;
    UNIT* pLocal1 = hUnit;
#line 598 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    D2_ASSERT_TEXT(pLocal1->pMonsterData, "ptUnit->uTypeData.ptPlrInfo");
    if (!pLocal1->pMonsterData)
        return;
    pLocal1->pMonsterData->n1C8 = 0;
    pLocal1->pMonsterData->n1CC = 0;
    pLocal1->pMonsterData->n1D0 = 0;
    pLocal1->pMonsterData->n1D4 = 0;
}
