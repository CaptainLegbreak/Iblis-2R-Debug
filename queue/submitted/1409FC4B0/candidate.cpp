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
struct Object_1409FC4B0;
struct Object_1409FC4B0_1;
struct Object_1409FC4B0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1409FC4B0
{
    int eType;                              // 0x00
    char _unk0x04[0xC];
    Object_1409FC4B0_1* p10;                // 0x10
};

void sub_000000014037ECD0(void*, void*);   // 0x000000014037ECD0

// 0x00000001409FC4B0
void sub_00000001409FC4B0(Object_1409FC4B0* pArg1, void* pArg2)
{
    Object_1409FC4B0* ptUnit = pArg1;
#line 4635 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
#line 4637 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT_TEXT(ptUnit->p10, "ptUnit->uTypeData.ptPlrInfo");
#line 4638 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit->eType == UNIT_PLAYER);
    Object_1409FC4B0_1* pLocal1 = ptUnit->p10;
    sub_000000014037ECD0(&pLocal1->n00, pArg2);
}
