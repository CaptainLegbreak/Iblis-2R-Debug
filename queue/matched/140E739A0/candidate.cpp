// Shoots the skill's missile at the target spot and gives it the offset it has to cover.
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
    char _unk0x00[0x68];
    short awSrvMissile[1];                  // 0x68
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
int D2GAME_GetXAndYFromTargetUnit(D2GameStrc*, UNIT*, int*, int*);   // 0x0000000140BF4070
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
UNIT* sub_0000000140BF0E50(D2GameStrc*, int, UNIT*, int, int, int, int, int, int, int, int);   // 0x0000000140BF0E50
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
void sub_0000000140AF1A20(void*, int);   // 0x0000000140AF1A20
void sub_0000000140AF21A0(void*, int);   // 0x0000000140AF21A0

// 0x0000000140E739A0
int sub_0000000140E739A0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    int nMissileId = ptSkillsTxt->awSrvMissile[0];
    if (nMissileId <= 0 || nMissileId >= DataTablesGetNumMissileStats(ptGame->gameVersion))
        return 0;
    UNITS_SetUnitFlag40(hUnit, 1);
    int nX;
    int nY;
    if (!D2GAME_GetXAndYFromTargetUnit(ptGame, hUnit, &nX, &nY))
        return 0;
    int nDX = nX - UnitGetGameX(hUnit);
    int nDY = nY - UnitGetGameY(hUnit);
    UNIT* hMissile = sub_0000000140BF0E50(ptGame, nMissileId, hUnit, nSkillId, nSkillLevel, GetUnitCastId(hUnit), 0, 0, 0, 0, 0);
    if (!hMissile)
        return 0;
    sub_0000000140AF1A20(hMissile, -nDY);
    sub_0000000140AF21A0(hMissile, nDX);
    return 1;
}
