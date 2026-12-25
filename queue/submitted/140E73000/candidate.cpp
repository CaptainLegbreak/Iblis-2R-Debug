// Creates the monster the used skill remembers at the spot it remembers, as the unit's, with the skill's overlay.
struct ROOM;
struct UNIT;
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2SkillsTxt
{
    char _unk0x00[0x13C];
    short nCltOverlay;                      // 0x13C
};
struct D2SkillStrc
{
    D2SkillsTxt* pSkillsTxt;                // 0x00
    char _unk0x08[0x1C];
    int nParam1;                            // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140CA3EF0(void*, void*, int, int, int, int, int, unsigned short);   // 0x0000000140CA3EF0
void sub_00000001409F45B0(void*, int);   // 0x00000001409F45B0
void sub_00000001409F4550(void*, int);   // 0x00000001409F4550
void sub_00000001409FBB80(void*, void*);   // 0x00000001409FBB80
int DataTablesGetNumOverlays(unsigned char);   // 0x0000000140506D40
void sub_00000001409FFC40(void*, unsigned int, int);   // 0x00000001409FFC40

// 0x0000000140E73000
int sub_0000000140E73000(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    D2SkillStrc* hSkill = UNITS_GetUsedSkill(hUnit);
    if (!hSkill)
        return 0;
    D2SkillStrc* ptSkill = hSkill;
    int nX = ptSkill->nParam1;
    int nY = ptSkill->n28;
    int nMonster = ptSkill->n2C;
    int nMode = ptSkill->n30;
    ROOM* hRoom = COLLISION_GetRoomBySubTileCoordinates(UnitGetRoom(hUnit), nX, nY);
    if (!hRoom)
        return 0;
    UNIT* hMonster = (UNIT*)sub_0000000140CA3EF0(ptGame, hRoom, nX, nY, nMonster, nMode, -1, 0);
    if (!hMonster)
        hMonster = (UNIT*)sub_0000000140CA3EF0(ptGame, hRoom, nX, nY, nMonster, nMode, 4, 0);
    if (!hMonster)
        return 0;
    sub_00000001409F45B0(hMonster, 1);
    sub_00000001409F4550(hMonster, 1);
    sub_00000001409FBB80(hMonster, hUnit);
    if (ptSkillsTxt->nCltOverlay >= 0 && ptSkillsTxt->nCltOverlay < DataTablesGetNumOverlays(ptGame->gameVersion))
        sub_00000001409FFC40(hMonster, ptSkillsTxt->nCltOverlay, 0);
    return 1;
}
