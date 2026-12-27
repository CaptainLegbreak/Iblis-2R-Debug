// A monster eats a corpse: it heals by a part of the corpse's full life.
struct D2UnitStrc;
struct UNIT;
struct D2GameStrc;
struct ROOM;
#define D2_MIN(a, b) ((a) < (b) ? (a) : (b))
#define D2_MAX(a, b) ((a) > (b) ? (a) : (b))
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2SkillsTxt
{
    char _unk0x00[0x190];
    int dwCalc[6];                          // 0x190
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
unsigned int MONSTERS_GetHirelingAct(UNIT*);   // 0x0000000140ADCFD0
unsigned int UnitGetMode(const UNIT*);   // 0x00000001409F3EF0
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0
void sub_0000000140BF7F10(UNIT*);   // 0x0000000140BF7F10
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void DUNGEON_AllocDrlgDelete(ROOM*, int, int);   // 0x000000014090CBB0
void sub_0000000140C98F80(D2GameStrc*, D2UnitStrc*);   // 0x0000000140C98F80
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
int sub_000000014040F460(int, int, int, const char*, int);   // 0x000000014040F460
// iblis: differs it returns a number, which is used here
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E61E00
int SKILLS_ConsumeCorpse(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget)
        return 0;
    if (UnitGetType(hTarget) != 1 || MONSTERS_GetHirelingAct(hTarget))
        return 0;
    if (UnitGetMode(hTarget) != 12)
        return 0;
    int nCorpseLife = StatsGetCurrentMaxHP(hTarget);
    sub_0000000140BF7F10(hTarget);
#line 2286 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
    int nCorpseId = UnitGetIdEx(hTarget, __FILE__, __LINE__);
    ROOM* hRoom = UnitGetRoom(hTarget);
    DUNGEON_AllocDrlgDelete(hRoom, 1, nCorpseId);
    sub_0000000140C98F80((D2GameStrc*)ptGame, (D2UnitStrc*)hTarget);
    int nLife = StatsGetCurrentStat(hUnit, 6, 0);
    int nMaxLife = StatsGetCurrentMaxHP(hUnit);
    if (nCorpseLife <= 0)
        return 1;
    int nPercent = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkillsTxt->dwCalc[0], nSkillId, nSkillLevel);
#line 2297 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
    nLife += sub_000000014040F460(nCorpseLife, nPercent, 100, __FILE__, __LINE__);
    nLife = D2_MIN(D2_MAX(nLife, 1), nMaxLife);
    STATLIST_SetUnitStat(hUnit, 6, nLife, 0);
    return 1;
}
