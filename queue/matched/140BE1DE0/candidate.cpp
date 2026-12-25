// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2PlayerDataStrc;
struct UNIT;
struct Object_140BE1DE0;
struct Object_140BE1DE0
{
    char _unk0x00[0xA0];
    int nA0;                            // 0xA0
};

D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0

// 0x0000000140BE1DE0
int PLAYER_GetUniqueIdFromPlayerData(void* hPlayer)
{
#line 645 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp"
    D2_ASSERT_TEXT(hPlayer, "hPlayer");
    Object_140BE1DE0* ptPlayerInfo = (Object_140BE1DE0*)UnitGetPlayerInfo((UNIT*)hPlayer);
#line 648 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp"
    D2_ASSERT_TEXT(ptPlayerInfo, "ptPlayerInfo");
    return ptPlayerInfo->nA0;
}
