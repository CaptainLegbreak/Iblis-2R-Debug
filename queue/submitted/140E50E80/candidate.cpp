// Gives a summoned pet its life and the stats of the skill, by the skill's level.
struct Object_1409176B0;
struct Object_1401B5340;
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
    char _unk0x00[0x74];
    short awPassiveStat[6];                 // 0x74
    char _unk0x80[0x8];
    int dwPassiveCalc[6];                   // 0x88
    char _unk0xA0[0x1A];
    short awPetStat[14];                    // 0xBA
    char _unk0xD6[0x2];
    int dwPetCalc[14];                      // 0xD8
    char _unk0x110[0x28];
    int dwSumUModCalc;                      // 0x138
};

int sub_000000014072E590(unsigned char, int);   // 0x000000014072E590
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0
int sub_000000014040F460(int, int, int, const char*, int);   // 0x000000014040F460
// iblis: differs it returns a number, which is used here
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void sub_0000000140911120(UNIT*, Object_1409176B0*, int);   // 0x0000000140911120
int DataTablesGetNumStats(unsigned char);   // 0x000000014070C520
int sub_0000000140AE7590(unsigned char, Object_1401B5340*, int, int, int);   // 0x0000000140AE7590
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
// iblis: differs its verified types are not declared in this unit
int DataTablesGetNumMonUniqueMods(unsigned char);   // 0x00000001406962B0
void D2GAME_BOSSES_AssignUMod(D2GameStrc*, UNIT*, int, int);   // 0x0000000140CA9D20

// 0x0000000140E50E80
void sub_0000000140E50E80(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hPet, const D2SkillsTxt* ptSkillsTxt, int nSkillId, int nSkillLevel)
{
    if (nSkillLevel < 1)
        return;
    int nPercent = sub_000000014072E590(ptGame->gameVersion, nSkillId) * (nSkillLevel - 1);
    int nLife = StatsGetCurrentMaxHP(hPet);
#line 2426 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
    nLife += sub_000000014040F460(nLife, nPercent, 100, __FILE__, __LINE__);
    STATLIST_SetUnitStat(hPet, 7, nLife, 0);
    STATLIST_SetUnitStat(hPet, 6, nLife, 0);
#line 2430 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
    int nPetId = UnitGetIdEx(hPet, __FILE__, __LINE__);
    int nPetType = UnitGetType(hPet);
    void* hStatList = sub_0000000140914660(0, 0, nPetType, nPetId);
    if (!hStatList)
        return;
    sub_0000000140911120(hPet, (Object_1409176B0*)hStatList, 1);
    for (int i = 0; i < 6; ++i)
    {
        if (ptSkillsTxt->awPassiveStat[i] >= 0 && ptSkillsTxt->awPassiveStat[i] < DataTablesGetNumStats(ptGame->gameVersion))
        {
            int nValue = sub_0000000140AE7590(ptGame->gameVersion, (Object_1401B5340*)hUnit, ptSkillsTxt->dwPassiveCalc[i], nSkillId, nSkillLevel);
            StatListSetStat(ptGame->gameVersion, hStatList, ptSkillsTxt->awPassiveStat[i], nValue, 0);
        }
    }
    for (int i = 0; i < 14; ++i)
    {
        if (ptSkillsTxt->awPetStat[i] >= 0 && ptSkillsTxt->awPetStat[i] < DataTablesGetNumStats(ptGame->gameVersion))
        {
            int nValue = sub_0000000140AE7590(ptGame->gameVersion, (Object_1401B5340*)hUnit, ptSkillsTxt->dwPetCalc[i], nSkillId, nSkillLevel);
            StatListSetStat(ptGame->gameVersion, hStatList, ptSkillsTxt->awPetStat[i], nValue, 0);
        }
    }
    int nMonMod = sub_0000000140AE7590(ptGame->gameVersion, (Object_1401B5340*)hPet, ptSkillsTxt->dwSumUModCalc, nSkillId, nSkillLevel);
    if (nMonMod > 0 && nMonMod < DataTablesGetNumMonUniqueMods(ptGame->gameVersion))
        D2GAME_BOSSES_AssignUMod(ptGame, hPet, nMonMod, 1);
}
