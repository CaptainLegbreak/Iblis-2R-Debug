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
struct Object_14049F690;
struct UNIT;
struct Object_14049F690
{
    char _unk0x00[0x1C8];
    int n1C8;                               // 0x1C8
    int n1CC;                               // 0x1CC
    int n1D0;                               // 0x1D0
    int n1D4;                               // 0x1D4
    char _unk0x1D8[0x8];
    int n1E0;                               // 0x1E0
};
struct UNIT
{
    char _unk0x00[0x10];
    Object_14049F690* pMonsterData;         // 0x10
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x000000014049F690
void sub_000000014049F690(int nArg1, UNIT* hUnit, int nArg3, int nArg4, int nArg5)
{
#line 567 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    D2_ASSERT(hUnit && UnitGetType(hUnit) == UNIT_PLAYER);
    if (!hUnit || UnitGetType(hUnit))
        return;
    UNIT* pLocal1 = hUnit;
#line 574 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    D2_ASSERT_TEXT(pLocal1->pMonsterData, "ptUnit->uTypeData.ptPlrInfo");
    if (!pLocal1->pMonsterData)
        return;
    pLocal1->pMonsterData->n1C8 = 1;
    pLocal1->pMonsterData->n1CC = nArg1;
    pLocal1->pMonsterData->n1D0 = nArg3;
    pLocal1->pMonsterData->n1D4 = nArg4;
    pLocal1->pMonsterData->n1E0 = nArg5;
}
