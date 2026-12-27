// Fetish aura: strengthens the fetishes and their shamans around the target's place.
struct D2GameStrc;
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
    char _unk0x00[0x1B8];
    int dwParam[4];                         // 0x1B8
};
struct UnitList
{
    UNIT** begin();   // 0x000000014048D3C0
    UNIT** end();   // 0x000000014048D490
};

int D2GAME_GetXAndYFromTargetUnit(D2GameStrc*, UNIT*, int*, int*);   // 0x0000000140BF4070
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void* sub_0000000140BEEDA0(D2GameStrc*, UNIT*, int, int, int);   // 0x0000000140BEEDA0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140C9D9E0(void*, void*, void*);   // 0x0000000140C9D9E0
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
int sub_0000000140E30C70(D2GameStrc*, void*, UNIT*);   // 0x0000000140E30C70
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140BF0D40(UNIT* hOwner, UNIT* hUnit, int nSkillId, int nSkillLevel, int nStat, int nValue, void* pArg7);   // 0x0000000140BF0D40
void sub_0000000140BEEEB0(void*, void*);   // 0x0000000140BEEEB0

// 0x0000000140E62940
int sub_0000000140E62940(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    int nX;
    int nY;
    if (!D2GAME_GetXAndYFromTargetUnit(ptGame, hUnit, &nX, &nY))
        return 0;
    UNITS_SetUnitFlag40(hUnit, 1);
    const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    int nRange = ptSkillsTxt->dwParam[3] + nSkillLevel * 2;
    UnitList* ptList = (UnitList*)sub_0000000140BEEDA0((D2GameStrc*)ptGame, hUnit, nRange, nX, nY);
    for (UNIT* hFound : *ptList)
    {
        if (sub_0000000140C9D9E0(ptGame, hUnit, hFound))
            continue;
#line 2751 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
        switch ((unsigned int)UnitGetClassEx(hFound, __FILE__, __LINE__))
        {
        case 141:
        case 142:
        case 143:
        case 144:
        case 145:
        case 396:
        case 397:
        case 398:
        case 399:
        case 400:
            break;
        default:
            continue;
        }
        if (sub_0000000140E30C70((D2GameStrc*)ptGame, hUnit, hFound))
            sub_0000000140BF0D40(hUnit, hFound, nSkillId, nSkillLevel, 68, 25, nullptr);
    }
    sub_0000000140BEEEB0(ptGame, ptList);
    return 1;
}
