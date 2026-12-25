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
struct Object_140EFE480;
struct UNIT;
struct Object_140EFE480
{
    char _unk0x00[0x1D8];
    int n1D8;                               // 0x1D8
    int n1DC;                               // 0x1DC
};
struct UNIT
{
    char _unk0x00[0x10];
    Object_140EFE480* pMonsterData;         // 0x10
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x0000000140EFE480
void sub_0000000140EFE480(UNIT* player)
{
#line 734 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    D2_ASSERT(player && UnitGetType(player) == UNIT_PLAYER);
    if (!player || UnitGetType(player))
        return;
    UNIT* pLocal1 = player;
#line 741 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    D2_ASSERT_TEXT(pLocal1->pMonsterData, "playerUnit->uTypeData.ptPlrInfo");
    if (!pLocal1->pMonsterData)
        return;
    pLocal1->pMonsterData->n1D8 = 0;
    pLocal1->pMonsterData->n1DC = 0;
}
