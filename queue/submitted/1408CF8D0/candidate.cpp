// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum
{
    ACT_WILD = 0,
};
struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
int UnitIsInTown(void*);   // 0x0000000140391EC0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_00000001403A6290(void*);   // 0x00000001403A6290
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
bool UnitGetAct(void*);   // 0x00000001409F3F50

// 0x00000001408CF8D0
void sub_00000001408CF8D0(int nArg1)
{
    UNIT* player = sub_000000014039CEC0(sub_0000000140367E00());
    if (0)
        sub_00000001403A6290(&player);
#line 276 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\CharacterCreationUtility.cpp"
    D2_ASSERT(player);
#line 277 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\CharacterCreationUtility.cpp"
    D2_ASSERT_TEXT(UNITS_GetUnitClassId(player, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\CharacterCreationUtility.cpp", 277) == nArg1, "UnitGetClass(player) == playerClass");
#line 278 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\CharacterCreationUtility.cpp"
    D2_ASSERT(UnitGetAct(player) == ACT_WILD);
#line 279 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\CharacterCreationUtility.cpp"
    D2_ASSERT(UnitIsInTown(player));
}
