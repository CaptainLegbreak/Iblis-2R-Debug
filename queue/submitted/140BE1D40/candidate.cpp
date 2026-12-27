// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2PlayerDataStrc;
struct UNIT;
struct D2PlayerDataStrc
{
    char _unk0x00[0xA0];
    int nPortalDestLevelId;             // 0xA0
};

D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0

// 0x0000000140BE1D40
void PLAYER_SetUniqueIdInPlayerData(void* hPlayer, int nArg2)
{
#line 633 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp"
    D2_ASSERT_TEXT(hPlayer, "hPlayer");
    D2PlayerDataStrc* ptPlayerInfo = (D2PlayerDataStrc*)UnitGetPlayerInfo((UNIT*)hPlayer);
#line 636 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp"
    D2_ASSERT_TEXT(ptPlayerInfo, "ptPlayerInfo");
    ptPlayerInfo->nPortalDestLevelId = nArg2;
}
