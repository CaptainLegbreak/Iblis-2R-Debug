// Starting point from Iblis-Resurrected, ReleaseAssert 0x14026AFC0 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140805C00  Source/D2Client/Game/BVT/ProcessBarbarianBVT.cpp
// D2R-only build verification test step (barbarian): finds the monster of class 5 next to the local player and asserts
// that the step's check (0x140248870 on the step's +0x08 value) holds, that the monster is below its maximum life,
// and that 0x14026B830 holds for the player and the monster.
#include "D2Assert.h"

struct UNIT;
struct ROOM;

struct D2BvtStepStrc
{
    char _unk0x00[0x8];
    int nValue;                                      // +0x08
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int nPlayerId);   // 0x000000014039CEC0
ROOM* UNITS_GetRoom(UNIT* pUnit);   // 0x00000001409F7870
UNIT* UNITFINDS_FindUnitInNeighboredRooms(ROOM* pRoom, int nUnitType, int nClassId);   // 0x0000000140AE5EE0
bool sub_0000000140248870(int nValue);
int STATLIST_UnitGetStatValue(UNIT* pUnit, int nStatId, unsigned short nLayer);   // 0x0000000140912380
int sub_00000001409160E0(UNIT* pUnit); // 0x00000001409160E0
bool sub_000000014026B830(UNIT* pPlayer, UNIT* pMonster);

// 0x0000000140805C00
void sub_0000000140805C00(D2BvtStepStrc* pStep)
{
    UNIT* pPlayer = sub_000000014039CEC0(sub_0000000140367E00());
    UNIT* pMonster = UNITFINDS_FindUnitInNeighboredRooms(UNITS_GetRoom(pPlayer), 1, 5);
#line 83 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBarbarianBVT.cpp"
    D2_ASSERT(CorrectAmountOfManaUsed(skillToTest));
#line 85 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBarbarianBVT.cpp"
    D2_ASSERT(StatsGetCurrentStat(enemy, STATS_HITPOINTS) < StatsGetCurrentMaxHP(enemy));
#line 87 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBarbarianBVT.cpp"
    D2_ASSERT(UnitsAreWithinRangeOfHavingLeapt(player, enemy));
}
