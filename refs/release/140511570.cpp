// Starting point from Iblis-Resurrected, ReleaseAssert 0x14013AAA0 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140511570  D2Client\src\Game\RosterPets.cpp
// D2R-only (pets). Asks for the unit's roster entry to be refreshed (request 8, 0x1401BD970) on behalf of the local
// player; a unit without a roster entry needs nothing.
#include "D2Assert.h"

struct D2UnitStrc;

struct RosterPetEntry
{
    char _unk0x00[0x0C];
    int nRosterId;                                     // +0x0C
};

int UNITS_GetUnitId(D2UnitStrc* pUnit, const char* szFile, int nLine);   // 0x00000001409F3D30
RosterPetEntry* sub_0000000140511F60_FindEntry(int nUnitId);   // 0x0000000140511F60
int sub_0000000140367E00_GetLocalPlayerId();   // 0x0000000140367E00
D2UnitStrc* sub_000000014039CEC0_GetPlayer(int nUnitId);   // 0x000000014039CEC0
int sub_00000001401BD970_Request(int nRosterId, int nPlayerId, int nRequest);

// 0x0000000140511570
int sub_0000000140511570_RequestRefresh(D2UnitStrc* pUnit)
{
    RosterPetEntry* pEntry = sub_0000000140511F60_FindEntry(UNITS_GetUnitId(pUnit, __FILE__, __LINE__));
    const int nRosterId = pEntry ? pEntry->nRosterId : -1;
    const int nPlayerId = UNITS_GetUnitId(sub_000000014039CEC0_GetPlayer(sub_0000000140367E00_GetLocalPlayerId()), __FILE__, __LINE__);
#line 613 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\RosterPets.cpp"
    D2_ASSERT(dwControlId != 0xFFFFFFFF);
    if (nRosterId != -1)
    {
        return sub_00000001401BD970_Request(nRosterId, nPlayerId, 8);
    }
    return 1;
}
