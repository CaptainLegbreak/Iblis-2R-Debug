// Swings at everything in an arc between the unit and the place it points at.
struct UNIT;
struct Object_1409F7650_1;
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2SkillsTxt
{
    char _unk0x00[0x70];
    int dwAuraFilter;                       // 0x70
    char _unk0x74[0x11C];
    int dwCalc[7];                          // 0x190
    char _unk0x1AC[0xA1];
    unsigned char nSrcDamage;               // 0x24D
};
struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};
struct D2ArcAttackStrc
{
    D2CoordStrc tCoord = {};                // 0x00
    UNIT* hUnit = nullptr;                  // 0x08
    const D2SkillsTxt* ptSkillsTxt = nullptr;   // 0x10
    int nSkillId = -1;                      // 0x18
    int nSkillLevel = 0;                    // 0x1C
    int nFrom = 0;                          // 0x20
    int nTo = 0;                            // 0x24
    int nRangeBonus = 0;                    // 0x28
    unsigned char nSrcDamage = 0;           // 0x2C
};
struct D2AuraCallbackStrc;
int sub_0000000140DE63A0(D2AuraCallbackStrc* pAuraCallback, UNIT* hUnit);   // 0x0000000140DE63A0

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int D2GAME_GetXAndYFromTargetUnit(D2GameStrc*, UNIT*, int*, int*);   // 0x0000000140BF4070
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
bool sub_0000000140BF4C70(D2GameStrc*, UNIT*, D2SkillsTxt*, int, int);   // 0x0000000140BF4C70
void UNITS_GetCoords(UNIT*, Object_1409F7650_1*);   // 0x00000001409F7650
// iblis: differs the types here are placeholders, and the code is the same
int PATH_GetDirectionBetweenPoints(int, int, int, int);   // 0x0000000140A65140
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
void* bcMax(void*, void*);   // 0x00000001404AA3B0
// iblis: differs the types here are placeholders, and the code is the same
unsigned char sub_0000000140B07B30(int, int, int, int*, int*);   // 0x0000000140B07B30
int SKILLS_GetMeleeSearchRange(void*);   // 0x0000000140BF7820
void sub_0000000140BF3D90(void*, UNIT*, int, int, int, int, void*, void*, int, void*, int);   // 0x0000000140BF3D90

// 0x0000000140DE2BE0
int sub_0000000140DE2BE0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
    int nX = 0;
    int nY = 0;
    if (!D2GAME_GetXAndYFromTargetUnit(ptGame, hUnit, &nX, &nY))
        return 0;
    UNITS_SetUnitFlag40(hUnit, 1);
    if (!sub_0000000140BF4C70(ptGame, hUnit, (D2SkillsTxt*)ptSkill, nSkillId, nSkillLevel))
    {
        D2CoordStrc tCoord = {};
        UNITS_GetCoords((UNIT*)hUnit, (Object_1409F7650_1*)&tCoord);
        int nDirection = PATH_GetDirectionBetweenPoints(tCoord.nX, tCoord.nY, nX, nY);
        int nLeft = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkill->dwCalc[4], nSkillId, nSkillLevel);
        int nRight = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkill->dwCalc[5], nSkillId, nSkillLevel);
        int nLeast = 0;
        nLeft = *(int*)bcMax(&nLeft, &nLeast);
        int nLeastRight = 0;
        nRight = *(int*)bcMax(&nRight, &nLeastRight);
        int nFrom = 0;
        int nTo = 0;
        if (!sub_0000000140B07B30(nDirection, nLeft, nRight, &nFrom, &nTo))
            return 1;
        D2ArcAttackStrc tArc = {};
        tArc.tCoord = tCoord;
        tArc.hUnit = hUnit;
        tArc.ptSkillsTxt = ptSkill;
        tArc.nSkillId = nSkillId;
        tArc.nSkillLevel = nSkillLevel;
        tArc.nFrom = nFrom;
        tArc.nTo = nTo;
        tArc.nRangeBonus = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkill->dwCalc[6], nSkillId, nSkillLevel);
        tArc.nSrcDamage = ptSkill->nSrcDamage ? ptSkill->nSrcDamage : 128;
        int dwFilter = ptSkill->dwAuraFilter;
        int nRange = SKILLS_GetMeleeSearchRange(hUnit) + tArc.nRangeBonus;
#line 2448 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp"
        sub_0000000140BF3D90(ptGame, hUnit, 0, 0, nRange, dwFilter, (void*)&sub_0000000140DE63A0, &tArc, 0, (void*)__FILE__, __LINE__);
    }
    return 1;
}
