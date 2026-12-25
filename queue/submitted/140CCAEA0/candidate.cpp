// 0x0000000140CCAEA0  D2GAME_UpdateAttribute (Iblis-Codex PlrMsg.cpp, 1.14d 0x00548520): sends a stat update to
// the player, as its own stat or as another unit's. D2R passes a layer on for the player's own stats.
// iblis: std:c++17
#include "D2Assert.h"

struct UNIT;
struct D2ClientStrc;

D2ClientStrc* SUNIT_GetClientFromPlayer(UNIT* pPlayer);   // 0x0000000140C99910
void sub_0000000140C77070(D2ClientStrc* pClient, unsigned short nStatId, int nValue, unsigned short nLayer);   // 0x0000000140C77070
int UNITS_GetUnitId(UNIT* pUnit, const char*, int);   // 0x00000001409F3D30
void sub_0000000140C776C0(D2ClientStrc* pClient, unsigned char nHeader, int nUnitGUID, unsigned short nStatId, int nValue, unsigned short nLayer);   // 0x0000000140C776C0

// 0x0000000140CCAEA0
void D2GAME_UpdateAttribute(UNIT* pUnit, int nStatId, int nValue, UNIT* pOwner, unsigned short nLayer)
{
    D2ClientStrc* hClient = SUNIT_GetClientFromPlayer(pOwner);
#line 422 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT(hClient);

    if (pUnit == pOwner)
    {
        sub_0000000140C77070(hClient, nStatId, nValue, nLayer);
    }
    else
    {
#line 430 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
        sub_0000000140C776C0(hClient, 0x20, UNITS_GetUnitId(pUnit, __FILE__, __LINE__), nStatId, nValue, 0);
    }
}
