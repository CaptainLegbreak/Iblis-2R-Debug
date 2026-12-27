// Hurricane each time it blows: strikes what is around the unit and sets its next event; ends in town.
#include "D2Assert.h"

struct D2StatListStrc;
struct D2UnitStrc;
struct Game;
struct UNIT;
struct ROOM;
struct Room;
// iblis: std:c++17
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int nFrame;                         // 0x170
};
enum class GameVersion : unsigned char { Invalid = 0 };
struct StatList;
struct Unit;
typedef Unit* UnitHandle; typedef StatList* StatListHandle;
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char an24[6];                  // 0x24
    char _unk0x2A[0x46];
    int dwAuraFilter;                       // 0x70
    char _unk0x74[0x10];
    int dwAuraRangeCalc;                    // 0x84
    char _unk0x88[0x18];
    short wAuraState;                       // 0xA0
    char _unk0xA2[0xE4];
    unsigned short wResultFlags;            // 0x186
    unsigned int dwHitFlags;                // 0x188
    int dwHitClass;                         // 0x18C
};
struct DamageHead
{
    int n00;                                // 0x00
    unsigned short wResultFlags;            // 0x04
    char _unk0x06[0x12];
    int nPhysicalDamage;                    // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    char _unk0x24[0x8];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
};
struct DamageStats
{
    char _unk0x00[0xD8];

    DamageStats();   // 0x0000000140BC1330
};
struct DamageList
{
    char _unk0x00[0x28];

    DamageList();   // 0x0000000140BC1400
};
struct DamageTail
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x4];
    int n14;                                // 0x14
    char _unk0x18[0x4];
    int n1C;                                // 0x1C
    char _unk0x20[0xC];
    int nHitClass;                          // 0x2C
    bool b30;                               // 0x30
    unsigned char b31;                      // 0x31
    char _unk0x32[0x2];
    int n34;                                // 0x34
    char _unk0x38[0x8];
};
struct D2DamageStrc
{
    DamageHead tHead;                       // 0x00
    DamageStats tStats;                     // 0x40
    DamageTail tTail;                       // 0x118
    DamageList tList;                       // 0x158

    ~D2DamageStrc();   // 0x0000000140BC19B0
};

struct NullOptStrc
{
};
struct D2OptionalAreaStrc
{
    double anArea[3];                       // 0x00
    bool bHasValue;                         // 0x18
    D2OptionalAreaStrc(NullOptStrc tNullOpt);   // 0x0000000140C02660
    D2OptionalAreaStrc(const D2OptionalAreaStrc& tOther);
    ~D2OptionalAreaStrc();   // 0x0000000140C028F0
};
extern const NullOptStrc g_0000000145D6DC03;   // 0x0000000145D6DC03

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int sub_00000001409160B0_Forward(UNIT*, void*);   // 0x00000001409160B0
void sub_00000001409147C0(unsigned char, void*);   // 0x00000001409147C0
// iblis: differs the types here are placeholders, and the code is the same
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001408A0F50(unsigned char, int);   // 0x00000001408A0F50
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
void sub_0000000140BF1EA0(void*, void*, int, int);   // 0x0000000140BF1EA0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140BF1F90(void*, void*, int, int);   // 0x0000000140BF1F90
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140BF3B60(D2GameStrc* ptGame, UNIT* hUnit, int nX, int nY, int nRange, D2DamageStrc* ptDamage, unsigned int dwFilter, D2OptionalAreaStrc tArea);   // 0x0000000140BF3B60

// 0x0000000140E58410
int sub_0000000140E58410(D2GameStrc* ptGame, UNIT* hUnit, int nSkill, int nLevel)
{
    int nRange = 0;
    const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkill);
    if (!ptSkill)
    {
        EVENT_DeleteEvent(ptGame, hUnit, 5, nSkill);
        return 0;
    }
#line 1204 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp"
    D2_ASSERT(nSkill > 0 && nLevel > 0);
    if (nSkill < 0 || nLevel <= 0)
    {
        EVENT_DeleteEvent(ptGame, hUnit, 5, nSkill);
        return 0;
    }
    if (ptSkill->wAuraState < 0 || ptSkill->wAuraState >= DataTablesGetNumStates(ptGame->gameVersion))
    {
        EVENT_DeleteEvent(ptGame, hUnit, 5, nSkill);
        return 0;
    }
    if (!StatsGetState_1409D1C80(hUnit, ptSkill->wAuraState))
    {
        EVENT_DeleteEvent(ptGame, hUnit, 5, nSkill);
        return 0;
    }
    if (!(ptSkill->an24[1] & gdwBitMasks[0]))
    {
        ROOM* hRoom = UnitGetRoom(hUnit);
        if (hRoom && DungeonTestRoomTown((Room*)hRoom))
        {
            void* hStatList = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, ptSkill->wAuraState);
            if (hStatList)
            {
                sub_00000001409160B0_Forward(hUnit, hStatList);
                sub_00000001409147C0(ptGame->gameVersion, hStatList);
            }
            SKILLS_GetPassiveState(hUnit, ptSkill->wAuraState, 0);
            EVENT_DeleteEvent(ptGame, hUnit, 5, nSkill);
            return 0;
        }
    }
    nRange = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkill->dwAuraRangeCalc, nSkill, nLevel);
    if (nRange <= 0)
    {
        EVENT_DeleteEvent(ptGame, hUnit, 5, nSkill);
        return 0;
    }
    int nNextFrame = sub_00000001408A0F50(ptGame->gameVersion, nSkill) + ptGame->nFrame;
    EVENT_DeleteEvent(ptGame, hUnit, 5, nSkill);
    EVENT_SetEvent((Game*)ptGame, (Unit*)hUnit, 5, nNextFrame, nSkill, nLevel, GetUnitCastId(hUnit));
    ROOM* hUnitRoom = UnitGetRoom(hUnit);
    if (!hUnitRoom || DungeonTestRoomTown((Room*)hUnitRoom))
        return 0;
    D2DamageStrc tDamage = {};
    sub_0000000140BF1EA0(hUnit, &tDamage, nSkill, nLevel);
    sub_0000000140BF1F90(hUnit, &tDamage, nSkill, nLevel);
    tDamage.tHead.wResultFlags |= ptSkill->wResultFlags;
    tDamage.tHead.n00 |= ptSkill->dwHitFlags;
    sub_0000000140BF3B60(ptGame, hUnit, 0, 0, nRange, &tDamage, ptSkill->dwAuraFilter, g_0000000145D6DC03);
    return 1;
}
