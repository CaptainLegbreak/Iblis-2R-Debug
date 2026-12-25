// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2UnitStrc;
struct Object_140C9EF80;
struct UNIT;
struct UNIT
{
    int dwUnitType;                         // 0x00
};

void sub_00000001409EAC40(UNIT*);   // 0x00000001409EAC40
void UNITROOM_RemoveUnitFromRoom(D2UnitStrc*);   // 0x0000000140A81840
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140C9EF80(Object_140C9EF80*, UNIT*);   // 0x0000000140C9EF80

// 0x0000000140C99A80
void sub_0000000140C99A80(UNIT* pArg1, Object_140C9EF80* pArg2, int nArg3)
{
    UNIT* pLocal1 = pArg1;
#line 873 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT_TEXT(pLocal1, "ptUnit");
#line 874 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT_TEXT(pLocal1->dwUnitType < 6, "ptUnit->eType < NUM_UNITTYPE");
    switch (pLocal1->dwUnitType)
    {
    case 0:
    case 1:
    case 2:
    case 3:
        sub_00000001409EAC40(pLocal1);
    }
    if (nArg3 == 0)
        UNITROOM_RemoveUnitFromRoom((D2UnitStrc*)pArg1);
    sub_0000000140C9EF80(pArg2, pLocal1);
}
