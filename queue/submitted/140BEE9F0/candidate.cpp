// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140BEE9F0;
struct Object_140BEE9F0_1;
struct UNIT;
struct Object_140BEE9F0_1
{
    UNIT* p00;                              // 0x00
    unsigned int n08;                       // 0x08
};
struct Object_140BEE9F0
{
    UNIT* p00;                              // 0x00
    unsigned int n08;                       // 0x08
};

int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30

// 0x0000000140BEE9F0
bool sub_0000000140BEE9F0(Object_140BEE9F0* pArg1, Object_140BEE9F0_1* pArg2)
{
    Object_140BEE9F0* pLocal1 = pArg1;
    Object_140BEE9F0_1* pLocal2 = pArg2;
#line 875 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    D2_ASSERT_TEXT(pLocal1->p00, "lhs.hUnit != nullptr");
#line 876 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    D2_ASSERT_TEXT(pLocal2->p00, "rhs.hUnit != nullptr");
#line 877 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    D2_ASSERT_TEXT(pLocal1->p00 != pLocal2->p00, "lhs.hUnit != rhs.hUnit");
    if (pLocal1->n08 < pLocal2->n08)
        return true;
    else if (pLocal1->n08 > pLocal2->n08)
        return false;
    unsigned int lhsUnitId = UNITS_GetUnitId(pLocal1->p00, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 889);
    unsigned int rhsUnitId = UNITS_GetUnitId(pLocal2->p00, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 890);
#line 891 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    D2_ASSERT(lhsUnitId != rhsUnitId);
    return lhsUnitId < rhsUnitId;
}
