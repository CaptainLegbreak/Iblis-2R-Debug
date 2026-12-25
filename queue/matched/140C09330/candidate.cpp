// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    LEVEL_ID_NONE = 0,
};
enum class Byte : unsigned char {};
struct D2GameStrc;
struct ROOM;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x104];
    unsigned char nDifficulty;              // 0x104
    char _unk0x105[0x1];
    unsigned char nDataSet;                 // 0x106
};

int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50
int sub_0000000140D8A3C0(void*, int, unsigned char, int);   // 0x0000000140D8A3C0

// 0x0000000140C09330
int sub_0000000140C09330(UNIT* pArg1, int eLevelId)
{
    int nLocal1 = UnitGetType(pArg1);
    int nLocal2;
    if (nLocal1 == 1)
    {
        nLocal2 = StatsGetCurrentStat(pArg1, 12, 0);
        return nLocal2 > 1 ? nLocal2 : 1;
    }
    else if (nLocal1 == 0)
    {
        nLocal2 = STATLIST_GetUnitBaseStat(pArg1, 12, 0);
        return nLocal2 > 1 ? nLocal2 : 1;
    }
    if (pArg1)
    {
        ROOM* pLocal3 = UnitGetRoom(pArg1);
        eLevelId = DUNGEON_GetLevelIdFromRoom(pLocal3);
    }
    else
    {
#line 3428 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
        D2_ASSERT(eLevelId != LEVEL_ID_NONE);
        if (eLevelId == 0)
            return 1;
    }
    D2GameStrc* pLocal4 = SUNIT_GetGameFromUnit(pArg1);
    nLocal2 = sub_0000000140D8A3C0(pLocal4, eLevelId, pLocal4->nDifficulty, Byte(pLocal4->nDataSet) != Byte(1) ? 1 : 0);
    return nLocal2 > 1 ? nLocal2 : 1;
}
