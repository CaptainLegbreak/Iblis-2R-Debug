// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct UNIT;
struct Object_1407FBEA0;
struct Object_1407FBEA0
{
    int n00;                            // 0x00
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
bool CorrectAmountOfManaUsed(int);   // 0x0000000140756AA0
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80

// 0x00000001407FBEA0
void sub_00000001407FBEA0(Object_1407FBEA0* pArg1)
{
    void* pLocal1 = UnitGetControl(sub_0000000140367E00());
#line 73 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessPaladinBVT.cpp"
    D2_ASSERT_TEXT(StatsGetState((UNIT*)pLocal1, 3), "StatsGetState(player, UNIT_STATE_RESISTFIRE)");
#line 75 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessPaladinBVT.cpp"
    D2_ASSERT_TEXT(CorrectAmountOfManaUsed(pArg1->n00), "CorrectAmountOfManaUsed(skillToTest)");
}
