// iblis: std:c++17
#include "D2Assert.h"
enum class GameVersion : unsigned char { Invalid = 0 };
enum { UNIT_PLAYER, UNIT_MONSTER, UNIT_OBJECT, UNIT_MISSILE, UNIT_ITEM, UNIT_ROOMTILE };
struct Path; struct Room; struct SkillList; struct Skill;
struct StaticPath { Room* ptRoom; };
struct SkillsTxt { char _unk0x00[0x24]; unsigned char dwFlags[4]; };
struct Unit
{
    int eType; int nClass; int nId; unsigned int eMode; char _unk0x10[0x28]; union { Path* ptPath; StaticPath* ptStaticPath; };
    char _unk0x40[0xC0]; SkillList* ptSkills; char _unk0x108[0x1C]; unsigned int dwFlags; char _unk0x128[0x95]; GameVersion gameVersion;
};
typedef Unit* UnitHandle;
struct ObjectsTxt { char _unk0x00[0x85]; unsigned char nSelectable[8]; char _unk0x8D[0x53]; unsigned char nHasCollision[8]; };
extern const unsigned int gdwBitMasks[32];   // 0x0000000146016440
void UnitRefresh(UnitHandle hUnit);   // 0x0000000140A81DE0
Skill* SkillListGetUsedSkill(SkillList* ptList); SkillsTxt* SkillGetRecord(Skill* ptSkill);   // 0x00000001409D5A20
ObjectsTxt* DataTablesGetObject(GameVersion ver, int nClass);   // 0x0000000140A82780
void UnitFreeCollision(UnitHandle hUnit);   // 0x00000001409F8660
Room* PathGetRoom(Path* ptPath); int RoomIsTown(Room* ptRoom);   // 0x000000014090D300
int UnitCanDualWield(UnitHandle hUnit); void SkillSetTownMode(UnitHandle hUnit);   // 0x00000001409FF3C0
void StatsUpdate(UnitHandle hUnit); void UnitStartAnimFrame(UnitHandle hUnit);   // 0x0000000140912270
// 0x00000001409F3CD0
#line 2546 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
inline int UnitGetType(UnitHandle hUnit) { D2_ASSERT(hUnit); if (!hUnit) return 6; return hUnit->eType; }
// 0x00000001409F3EF0
inline unsigned int UnitGetMode(UnitHandle hUnit) { D2_ASSERT(hUnit); if (!hUnit) return 0; return hUnit->eMode; }
// 0x00000001409F3830
inline GameVersion UnitGetVersion(UnitHandle hUnit) { D2_ASSERT(hUnit); if (!hUnit) return GameVersion::Invalid; return hUnit->gameVersion; }
// 0x00000001409F3E10
inline int UnitGetClassIdEx(UnitHandle hUnit, const char* szFile, int nLine) { D2_ASSERT(hUnit); if (!hUnit) return -1; return hUnit->nClass; }
#define UnitGetClassId(h) UnitGetClassIdEx(h, __FILE__, __LINE__)
// 0x00000001409F64E0
inline Skill* UnitGetUsedSkill(UnitHandle hUnit) { D2_ASSERT(hUnit); return SkillListGetUsedSkill(hUnit->ptSkills); }
// 0x00000001409F3A00
inline void UnitSetFlag(UnitHandle hUnit, unsigned int dwFlag, int bSet) { D2_ASSERT(hUnit); if (!hUnit) return; if (bSet) hUnit->dwFlags |= dwFlag; else hUnit->dwFlags &= ~dwFlag; }
// 0x00000001409F46B0
// 0x00000001409F3A00
inline void UnitSetChanged(UnitHandle hUnit, int bSet) { if (bSet) UnitRefresh(hUnit); UnitSetFlag(hUnit, 1, bSet); }
// 0x00000001409F4720
// 0x00000001409F3A00
inline void UnitSetSelectable(UnitHandle hUnit, int bSet) { UnitSetFlag(hUnit, 2, bSet); }
// 0x00000001409F7870
inline Room* UnitGetRoom(UnitHandle hUnit)
{
    Unit* ptUnit = hUnit;
    D2_ASSERT(ptUnit);
    switch (ptUnit->eType) { case UNIT_OBJECT: case UNIT_ITEM: case UNIT_ROOMTILE: return ptUnit->ptStaticPath->ptRoom; }
    if (ptUnit->ptPath) return PathGetRoom(ptUnit->ptPath);
    else return nullptr;
}
// 0x0000000140391EC0
inline int UnitIsInTown(UnitHandle hUnit)
{
    if (!hUnit) return 1;
    Room* ptRoom = UnitGetRoom(hUnit);
    if (!ptRoom) return 1;
    return RoomIsTown(ptRoom) ? 1 : 0;
}
// 0x00000001409FF140
inline bool sPlayerModeRepeats(Unit* player)
{
    D2_ASSERT(player && UnitGetType(player) == UNIT_PLAYER);
    bool bRepeats = false;
    switch (player->eMode)
    {
    case 4: case 9: case 19: bRepeats = true; break;
    case 13:
        {
            Skill* ptUsed = UnitGetUsedSkill(player);
            SkillsTxt* ptSkill = ptUsed ? SkillGetRecord(ptUsed) : nullptr;
            bRepeats = ptSkill && (ptSkill->dwFlags[0] & gdwBitMasks[4]);
        }
        break;
    }
    return bRepeats;
}
// 0x00000001409F82D0
int UnitChangeMode(UnitHandle hUnit, int eMode)
{
    D2_ASSERT(hUnit && UnitGetType(hUnit) != UNIT_ROOMTILE);
    if (!hUnit || UnitGetType(hUnit) == UNIT_ROOMTILE)
        return 0;
    Unit* ptUnit = hUnit;
    bool bChange = ptUnit->eMode != eMode || (UnitGetType(hUnit) == UNIT_PLAYER && sPlayerModeRepeats(hUnit) && eMode != 19);
    GameVersion ver = UnitGetVersion(hUnit);
    if (bChange)
    {
        UnitSetChanged(hUnit, 1);
        ptUnit->eMode = eMode;
        if (UnitGetType(hUnit) == UNIT_OBJECT)
        {
            ObjectsTxt* ptObject = DataTablesGetObject(ver, UnitGetClassId(hUnit));
            if (!ptObject->nHasCollision[UnitGetMode(hUnit)])
                UnitFreeCollision(hUnit);
            UnitSetSelectable(hUnit, ptObject->nSelectable[UnitGetMode(hUnit)]);
        }
        else if (UnitGetType(hUnit) == UNIT_PLAYER && eMode == 5 && UnitIsInTown(hUnit) && UnitCanDualWield(hUnit))
        {
            SkillSetTownMode(hUnit);
        }
        StatsUpdate(hUnit);
        UnitStartAnimFrame(hUnit);
        return 1;
    }
    else if (UnitGetType(hUnit) != UNIT_MONSTER || ptUnit->eMode != 1)
    {
        UnitSetChanged(hUnit, 1);
    }
    return 0;
}
