// Creates the skill's object at the spot the unit aims at.
struct D2SkillsTxt;
struct Object_140E50440;
struct UNIT;
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
int D2GAME_GetXAndYFromTargetUnit(D2GameStrc*, UNIT*, int*, int*);   // 0x0000000140BF4070
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
void* sub_0000000140E50440(D2GameStrc*, UNIT*, int, int, Object_140E50440*, int, int, int);   // 0x0000000140E50440
// iblis: differs this caller passes an eighth argument

// 0x0000000140E4A180
int sub_0000000140E4A180(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    UNITS_SetUnitFlag40(hUnit, 1);
    int nX;
    int nY;
    if (!D2GAME_GetXAndYFromTargetUnit(ptGame, hUnit, &nX, &nY))
        return 0;
    int nCastId = GetUnitCastId(hUnit);
    int nTargetY = nY;
    int nTargetX = nX;
    void* hObject = sub_0000000140E50440(ptGame, hUnit, nTargetX, nTargetY, (Object_140E50440*)ptSkillsTxt, nSkillId, nSkillLevel, nCastId);
    if (!hObject)
        return 0;
    return 1;
}
