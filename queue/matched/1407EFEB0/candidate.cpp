// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
int UnitIsInTown(void*);   // 0x0000000140391EC0
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
unsigned char UnitGetAct(UNIT*);   // 0x00000001409F3F50

// 0x00000001407EFEB0
void sub_00000001407EFEB0(void* pArg1)
{
    void* pLocal1 = UnitGetControl(sub_0000000140367E00());
#line 59 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessCombatBVT.cpp"
    D2_ASSERT_TEXT(!UnitGetAct((UNIT*)pLocal1), "UnitGetAct(player) == ACT_WILD");
#line 60 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessCombatBVT.cpp"
    D2_ASSERT_TEXT(UnitIsInTown(pLocal1), "UnitIsInTown(player)");
}
