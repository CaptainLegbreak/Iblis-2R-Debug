// From Iblis-Codex's PLRSKILLS_StateAuraEffect (1.14d 0x004D87E0, Source/D2Client/UNIT/PlrSkills.cpp). D2R passes
// the unit's data-table set to the stat, skill record and formula getters.
struct D2ActiveRoomStrc;
struct D2StatListStrc;
struct D2UnitStrc;

struct D2SkillsTxt
{
    unsigned char unk0x00[0x80];
    int dwAuraLenCalc;                               // +0x80
};

D2ActiveRoomStrc* UNITS_GetRoom(D2UnitStrc* pUnit);   // 0x00000001409F7870
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc* pUnit, int nState);   // 0x0000000140911C30
unsigned char UNITS_GetDataSet(const D2UnitStrc* pUnit);   // 0x00000001409F3830
int STATLIST_GetStatValue(unsigned char nDataSet, D2StatListStrc* pStatList, int nStatId, unsigned short nLayer);   // 0x00000001409162E0
const D2SkillsTxt* SKILLS_GetSkillsTxtRecord(unsigned char nDataSet, int nSkillId);   // 0x000000014038E5C0
int sub_0000000140AE7590(unsigned char nDataSet, D2UnitStrc* pUnit, int nCalc, int nSkillId, int nSkillLevel);   // 0x0000000140AE7590
int DUNGEON_GetLevelIdFromRoom(D2ActiveRoomStrc* pRoom);   // 0x000000014090C630
void VIEW_StartTimedBox(int nType, int nX, int nY, int nLevelId, int a5);   // 0x000000014057C130

// 0x000000014070DBC0
void PLRSKILLS_StateAuraEffect(D2UnitStrc* pUnit, int nState)
{
    int nLevel;
    D2StatListStrc* pStatList;
    int nSkillId;

    D2ActiveRoomStrc* pRoom = UNITS_GetRoom(pUnit);
    if (!pRoom)
    {
        return;
    }

    pStatList = STATLIST_GetStatListFromUnitAndState(pUnit, nState);
    if (!pStatList)
    {
        return;
    }

    const unsigned char nDataFlag = UNITS_GetDataSet(pUnit);
    nSkillId = STATLIST_GetStatValue(nDataFlag, pStatList, 350, 0);
    nLevel = STATLIST_GetStatValue(nDataFlag, pStatList, 351, 0);
    const D2SkillsTxt* pSkillsTxtRecord = SKILLS_GetSkillsTxtRecord(nDataFlag, nSkillId);
    if (!pSkillsTxtRecord)
    {
        return;
    }

    int nValue = sub_0000000140AE7590(nDataFlag, pUnit, pSkillsTxtRecord->dwAuraLenCalc, nSkillId, nLevel);
    const int nLevelId = DUNGEON_GetLevelIdFromRoom(pRoom);
    VIEW_StartTimedBox(5, nValue * 3 / 5, nValue * 2 / 5, nLevelId, 0);
}
