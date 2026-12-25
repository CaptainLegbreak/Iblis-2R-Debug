// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct ROOM;
struct UNIT;

extern UNIT* player;   // 0x0000000149E8DFC8
extern UNIT* portal;   // 0x0000000149E8E2A8
int UnitIsInTown(void*);   // 0x0000000140391EC0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140AE5EE0(ROOM*, int, int);   // 0x0000000140AE5EE0

// 0x00000001407DC530
void sub_00000001407DC530(void* pArg1)
{
#line 460 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
    D2_ASSERT_TEXT(!UnitIsInTown(player), "!UnitIsInTown(player)");
    portal = (UNIT*)sub_0000000140AE5EE0(UnitGetRoom(player), 2, 59);
#line 462 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
    D2_ASSERT_TEXT(!portal, "!portal");
}
