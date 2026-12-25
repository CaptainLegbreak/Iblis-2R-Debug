// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2GameStrc;
struct Game;
struct UNIT;

void UNITS_SetUsedSkill(void*, void*, int);   // 0x00000001409F6540
void sub_0000000140C9A960(UNIT*);   // 0x0000000140C9A960
int SUNIT_SetCombatMode(void*, void*, int);   // 0x0000000140C9B2D0
void sub_0000000140C9BBE0(D2GameStrc*, UNIT*);   // 0x0000000140C9BBE0
void sub_0000000140C9BC30(Game*, UNIT*);   // 0x0000000140C9BC30

// 0x0000000140BE9840
void PLRMODE_StartXY_Block(void* pArg1, void* hPlayer, int nArg3, int nArg4)
{
#line 1330 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp"
    D2_ASSERT_TEXT(hPlayer, "hPlayer");
    SUNIT_SetCombatMode(pArg1, hPlayer, nArg3);
    sub_0000000140C9A960((UNIT*)hPlayer);
    UNITS_SetUsedSkill(hPlayer, 0, -1);
    sub_0000000140C9BBE0((D2GameStrc*)pArg1, (UNIT*)hPlayer);
    sub_0000000140C9BC30((Game*)pArg1, (UNIT*)hPlayer);
}
