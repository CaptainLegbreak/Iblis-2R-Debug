// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct ROOM;
struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
bool CorrectAmountOfManaUsed(int);   // 0x0000000140756AA0
int STATES_CheckState(UNIT*, int);   // 0x00000001409D1C80
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140AE5EE0(ROOM*, int, int);   // 0x0000000140AE5EE0

// 0x0000000140800690
void sub_0000000140800690(int* pArg1)
{
    UNIT* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
    UNIT* pLocal2 = (UNIT*)sub_0000000140AE5EE0(UnitGetRoom(pLocal1), 1, 310);
#line 48 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessSorceressBVT.cpp"
    D2_ASSERT_TEXT(STATES_CheckState(pLocal2, 1), "StatsGetState(monster, UNIT_STATE_FREEZE)");
#line 50 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessSorceressBVT.cpp"
    D2_ASSERT_TEXT(CorrectAmountOfManaUsed(*pArg1), "CorrectAmountOfManaUsed(skillToTest)");
}
