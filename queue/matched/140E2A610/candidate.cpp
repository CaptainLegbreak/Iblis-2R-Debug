// Gives a pet what its skill names: stats, state, life, skills, events, its special ability, its overlay and its equipment.
struct UNIT;
struct D2StatListStrc;
#define D2_MIN(a, b) ((a) < (b) ? (a) : (b))
#define D2_MAX(a, b) ((a) > (b) ? (a) : (b))
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
enum class GameVersion : unsigned char { Invalid = 0 };
struct StatList;
struct Unit;
typedef Unit* UnitHandle; typedef StatList* StatListHandle;
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char an24[6];                  // 0x24
    char _unk0x2A[0x4A];
    short awAuraStat[6];                    // 0x74
    char _unk0x80[0x8];
    int adwAuraStatCalc[6];                 // 0x88
    short wAuraState;                       // 0xA0
    char _unk0xA2[0x2];
    short awAuraEvent[4];                   // 0xA4
    short awAuraEventFunc[4];               // 0xAC
    char _unk0xB4[0x6];
    short awPassiveStat[14];                // 0xBA
    char _unk0xD6[0x2];
    int adwPassiveCalc[14];                 // 0xD8
    char _unk0x110[0x8];
    short awSumSkill[5];                    // 0x118
    char _unk0x122[0x2];
    int adwSumSkillCalc[5];                 // 0x124
    int dwSumUModCalc;                      // 0x138
    short nSumOverlay;                      // 0x13C
    char _unk0x13E[0x52];
    int dwCalc[6];                          // 0x190
};
struct D2ItemStatCostTxt
{
    char _unk0x00[0x44];
    short awItemEvent[2];                   // 0x44
    short awItemEventFunc[2];               // 0x48
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumStats(unsigned char);   // 0x000000014070C520
void* DataTablesGetItemStatCost(unsigned char, int);   // 0x0000000140506D80
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140912830(UNIT*, int, int, unsigned short);   // 0x0000000140912830
void sub_0000000140BF4B40(D2GameStrc* ptGame, UNIT* hUnit, int nParam1, int nArg4, int nArg5, const short* pnEvents, const short* pnFunctions, int nCount);   // 0x0000000140BF4B40
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void sub_0000000140911120(void*, void*, int);   // 0x0000000140911120
// iblis: differs the types here are placeholders, and the code is the same
int StatListSetStat(GameVersion, StatListHandle, int, int, unsigned short);   // 0x0000000140914E10
// iblis: differs the types here are placeholders, and the code is the same
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
void sub_0000000140914A40(D2StatListStrc*, int);   // 0x0000000140914A40
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0
int sub_000000014040F460(int, int, int, const char*, int);   // 0x000000014040F460
// iblis: differs it returns a number, which is used here
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the types here are placeholders, and the code is the same
int DataTablesGetNumSkills(unsigned char);   // 0x00000001404D4850
void sub_0000000140BF28F0(void*, int, int, int);   // 0x0000000140BF28F0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140BEF0B0(void*, int, unsigned int, int);   // 0x0000000140BEF0B0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140BF4AA0(D2GameStrc*, UNIT*, int, int, int, int, int, const short*, const short*, int);   // 0x0000000140BF4AA0
int DataTablesGetNumMonUniqueMods(unsigned char);   // 0x00000001406962B0
void sub_0000000140CA9D20(D2GameStrc*, UNIT*, int, int);   // 0x0000000140CA9D20
// iblis: differs the types here are placeholders, and the code is the same
int DataTablesGetNumOverlays(unsigned char);   // 0x0000000140506D40
void UNITS_SetOverlay(void*, unsigned int, int);   // 0x00000001409FFC40
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void sub_0000000140E47680(D2GameStrc*, UNIT*, UNIT*, int, int, int, int);   // 0x0000000140E47680

// 0x0000000140E2A610
int sub_0000000140E2A610(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hPet, int nSkillId, int nSkillLevel, int nCastId, int nItemLevel)
{
    const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!nSkillId)
        return 0;
    for (int i = 0; i < 14; ++i)
    {
        if (ptSkillsTxt->awPassiveStat[i] >= 0 && ptSkillsTxt->awPassiveStat[i] < DataTablesGetNumStats(ptGame->gameVersion))
        {
            int nStat = ptSkillsTxt->awPassiveStat[i];
            D2ItemStatCostTxt* ptItemStatCostTxt = (D2ItemStatCostTxt*)DataTablesGetItemStatCost(ptGame->gameVersion, nStat);
            if (!ptItemStatCostTxt)
                continue;
            int nValue = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkillsTxt->adwPassiveCalc[i], nSkillId, nSkillLevel);
            sub_0000000140912830(hPet, nStat, nValue, 0);
#line 1453 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
            sub_0000000140BF4B40(ptGame, hPet, nStat, 2, UnitGetIdEx(hPet, __FILE__, __LINE__), ptItemStatCostTxt->awItemEvent, ptItemStatCostTxt->awItemEventFunc, 2);
        }
    }
    void* hStatList = nullptr;
    int bHasStats = 0;
    for (int i = 0; i < 6; ++i)
    {
        if (ptSkillsTxt->awAuraStat[i] >= 0 && ptSkillsTxt->awAuraStat[i] < DataTablesGetNumStats(ptGame->gameVersion))
        {
            int nStat = ptSkillsTxt->awAuraStat[i];
            D2ItemStatCostTxt* ptItemStatCostTxt = (D2ItemStatCostTxt*)DataTablesGetItemStatCost(ptGame->gameVersion, nStat);
            if (!ptItemStatCostTxt)
                continue;
            int nValue = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkillsTxt->adwAuraStatCalc[i], nSkillId, nSkillLevel);
            if (nValue != 0)
            {
                if (!hStatList)
                {
#line 1477 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
                    int nPetId = UnitGetIdEx(hPet, __FILE__, __LINE__);
                    int nPetType = UnitGetType(hPet);
                    hStatList = sub_0000000140914660(0, 0, nPetType, nPetId);
                    if (!hStatList)
                        return 0;
                    sub_0000000140911120(hPet, hStatList, 1);
                }
                StatListSetStat((GameVersion)ptGame->gameVersion, (StatListHandle)hStatList, nStat, nValue, 0);
                bHasStats = 1;
#line 1487 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
                sub_0000000140BF4B40(ptGame, hPet, nStat, 2, UnitGetIdEx(hPet, __FILE__, __LINE__), ptItemStatCostTxt->awItemEvent, ptItemStatCostTxt->awItemEventFunc, 2);
            }
        }
    }
    if (ptSkillsTxt->wAuraState > 0 && ptSkillsTxt->wAuraState <= DataTablesGetNumStates(ptGame->gameVersion))
    {
        SKILLS_GetPassiveState(hPet, ptSkillsTxt->wAuraState, 1);
        if (hStatList)
            sub_0000000140914A40((D2StatListStrc*)hStatList, ptSkillsTxt->wAuraState);
    }
    int nLifePercent = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkillsTxt->dwCalc[0], nSkillId, nSkillLevel);
    int nLife = StatsGetCurrentMaxHP(hPet);
#line 1503 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    nLife += sub_000000014040F460(nLife, nLifePercent, 100, __FILE__, __LINE__);
    STATLIST_SetUnitStat(hPet, 7, nLife, 0);
    STATLIST_SetUnitStat(hPet, 6, nLife, 0);
    for (int i = 0; i < 5; ++i)
    {
        if (ptSkillsTxt->awSumSkill[i] <= 0 || ptSkillsTxt->awSumSkill[i] >= DataTablesGetNumSkills(ptGame->gameVersion))
            continue;
        int nLevel = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkillsTxt->adwSumSkillCalc[i], nSkillId, nSkillLevel);
        if (nLevel <= 0)
        {
            sub_0000000140BF28F0(hPet, ptSkillsTxt->awSumSkill[i], 0, 1);
            continue;
        }
        const D2SkillsTxt* ptSumSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, ptSkillsTxt->awSumSkill[i]);
        if (!ptSumSkillsTxt)
            continue;
        sub_0000000140BF28F0(hPet, ptSkillsTxt->awSumSkill[i], nLevel, 0);
        if (ptSumSkillsTxt->an24[0] & gdwBitMasks[5])
            sub_0000000140BEF0B0(hPet, 0, ptSkillsTxt->awSumSkill[i], -1);
    }
    sub_0000000140BF4AA0(ptGame, hPet, nSkillId, nSkillLevel, nCastId, 1, ptSkillsTxt->wAuraState, ptSkillsTxt->awAuraEvent, ptSkillsTxt->awAuraEventFunc, 4);
    int nUniqueMod = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkillsTxt->dwSumUModCalc, nSkillId, nSkillLevel);
    if (nUniqueMod > 0 && nUniqueMod < DataTablesGetNumMonUniqueMods(ptGame->gameVersion))
        sub_0000000140CA9D20(ptGame, hPet, nUniqueMod, 1);
    if (ptSkillsTxt->nSumOverlay > 0 && ptSkillsTxt->nSumOverlay < DataTablesGetNumOverlays(ptGame->gameVersion))
        UNITS_SetOverlay(hPet, ptSkillsTxt->nSumOverlay, 0);
    if (!nItemLevel)
    {
        int nUnitLevel = StatsGetCurrentStat(hUnit, 12, 0);
        nItemLevel = nSkillLevel * 3;
        nItemLevel = D2_MIN(D2_MAX(nItemLevel, 1), nUnitLevel);
    }
    sub_0000000140E47680(ptGame, hUnit, hPet, nSkillId, nSkillLevel, nItemLevel, 0);
    return 1;
}
