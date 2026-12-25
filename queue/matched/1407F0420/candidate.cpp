// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
unsigned char sub_000000014036B020();   // 0x000000014036B020
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
int sub_0000000140756740(unsigned char, UNIT*, void*);   // 0x0000000140756740
void* UnitFindNearestXY(unsigned char, void*, int, int, int, void*);   // 0x0000000140AE5FD0

// 0x00000001407F0420
void sub_00000001407F0420(void* pArg1)
{
    void* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
    int nLocal2 = UnitGetGameY((UNIT*)pLocal1);
    int nLocal3 = UnitGetGameX((UNIT*)pLocal1);
    unsigned char nLocal4 = sub_000000014036B020();
#line 182 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessCombatBVT.cpp"
    D2_ASSERT_TEXT(UnitFindNearestXY(nLocal4, pLocal1, nLocal3, nLocal2, 0, (void*)sub_0000000140756740), "UnitFindNearestXY(GameGetVersion(), player, UnitGetGameX(player), UnitGetGameY(player), 0, UnitIsMonster)");
}
