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
struct Object_1409FC590;
struct Object_1409FC590
{
    int eType;                              // 0x00
    char _unk0x04[0xC];
    void* p10;                              // 0x10
};

// 0x00000001409FC590
void* sub_00000001409FC590(Object_1409FC590* pArg1)
{
    Object_1409FC590* ptUnit = pArg1;
#line 4649 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
#line 4651 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT_TEXT(ptUnit->p10, "ptUnit->uTypeData.ptPlrInfo");
#line 4652 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit->eType == UNIT_PLAYER);
    void* pLocal1 = ptUnit->p10;
    return pLocal1;
}
