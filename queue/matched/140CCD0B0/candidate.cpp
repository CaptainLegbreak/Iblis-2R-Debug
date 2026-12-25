// How full a player's mana will be, in percent, once the potion he drank has done its work.
struct UNIT;
// iblis: std:c++17
struct D2StatListStrc;
struct D2GameStrc
{
    char _unk0x000[0x170];
    int dwGameFrame;                        // 0x170
};
struct D2CharStatsTxt
{
    char _unk0x000[0x36];
    unsigned char nManaRegen;               // 0x036
};
const int& bcMax(const int&, const int&);   // 0x00000001404AA3B0
// iblis: differs the records it takes are written out in this unit
const long long& sub_0000000140CFD270(const long long&, const long long&, const long long&);   // 0x0000000140CFD270

int StatsGetCurrentStat(UNIT*, int, unsigned short = 0);   // 0x0000000140912380
int sub_0000000140916110(UNIT*);   // 0x0000000140916110
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(UNIT*, int);   // 0x0000000140911C30
// iblis: differs the records it takes are written out in this unit
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
unsigned char UnitGetGameVersion(UNIT*);   // 0x00000001409F3830
// iblis: differs the records it takes are written out in this unit
D2CharStatsTxt* sub_000000014038E4C0(unsigned char, int);   // 0x000000014038E4C0
// iblis: differs the records it takes are written out in this unit
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50
int sub_0000000140916490(D2StatListStrc*);   // 0x0000000140916490
// iblis: differs the records it takes are written out in this unit
unsigned char sub_00000001403EBAD0(long long);   // 0x00000001403EBAD0
// iblis: differs the records it takes are written out in this unit

// 0x0000000140CCD0B0
unsigned char UnitGetPotionManaPercent(UNIT* hUnit)
{
    int nMana = StatsGetCurrentStat(hUnit, 8, 0);
    int nMaxMana = sub_0000000140916110(hUnit);
    D2StatListStrc* ptPotion = STATLIST_GetStatListFromUnitAndState(hUnit, 106);
    if (!ptPotion || !nMaxMana)
        return 0;
#line 469 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    int nClass = UnitGetClassEx(hUnit, __FILE__, __LINE__);
    unsigned char nVersion = UnitGetGameVersion(hUnit);
    D2CharStatsTxt* ptCharStats = sub_000000014038E4C0(nVersion, nClass);
    if (!ptCharStats)
        return 0;
    int nRegenTime = ptCharStats->nManaRegen * 25;
    if (!nRegenTime)
        nRegenTime = 7500;
    int nRegen = bcMax(1, nMaxMana / nRegenTime);
    int nRecovery = StatsGetCurrentStat(hUnit, 27, 0);
    nRegen = (nRecovery + 100) * nRegen / 100;
    nRegen += StatsGetCurrentStat(hUnit, 26, 0);
    D2GameStrc* ptGame = SUNIT_GetGameFromUnit(hUnit);
    int nFramesLeft = sub_0000000140916490(ptPotion) - ptGame->dwGameFrame;
    long long nTotal = nMana + (long long)nFramesLeft * nRegen;
    return sub_00000001403EBAD0(sub_0000000140CFD270(nTotal * 100 / (long long)nMaxMana, 0, 100));
}
