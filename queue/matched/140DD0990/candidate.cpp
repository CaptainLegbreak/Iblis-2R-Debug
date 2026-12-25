// Brings back the pet a save remembers: finds what monster it was, makes it anew, and gives it its marks and its things.
#include "D2Assert.h"

struct D2SkillStrc;
struct UNIT;
// iblis: std:c++17
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
enum class D2ReviveKind : short;
struct D2ReviveKindStrc
{
    D2ReviveKind nKind;                     // 0x00
    short nId;                              // 0x02
};
struct D2MonsterStatsStrc
{
    bool b00 = false;                       // 0x00
    bool b01 = false;                       // 0x01
    int n04 = 0;                            // 0x04
    bool b08 = false;                       // 0x08
    int n0C = 0;                            // 0x0C
    bool b10 = false;                       // 0x10
    bool b11 = false;                       // 0x11
    int n14 = 0;                            // 0x14
    int n18 = 0;                            // 0x18
    int n1C = 0;                            // 0x1C
    int n20 = 0;                            // 0x20
    int an24[5] = {};                       // 0x24
    int an38[4] = {};                       // 0x38
    int n48 = 0;                            // 0x48
};
struct D2SavedStatsStrc
{
    int n00;                                // 0x00

    void sub_0000000140DD7540(D2MonsterStatsStrc* ptStats) const;   // 0x0000000140DD7540
};
struct D2SavedModsStrc
{
    unsigned char ab00[16];                 // 0x00

    const void* data() const;   // 0x0000000140DD8300
};
struct D2SavedBytesStrc
{
    void* p00;                              // 0x00

    const unsigned char* data() const;   // 0x0000000140486430
    unsigned long long size() const;   // 0x000000014039A0F0
};
struct D2SavedKindStrc
{
    char ab00[6];                           // 0x00
};
struct D2SavedPetStrc
{
    D2SavedKindStrc tKind;                  // 0x00
    unsigned short nName;                   // 0x06
    unsigned short nMarks;                  // 0x08
    unsigned short nVersion;                // 0x0A
    D2SavedStatsStrc tStats;                // 0x0C
    char ab10[0x40];                        // 0x10
    D2SavedModsStrc tMods;                  // 0x50
    D2SavedBytesStrc tItems;                // 0x60
};
struct D2MonsterCreateStrc
{
    unsigned short nFlags = 0;              // 0x00
    void* pStats = nullptr;                 // 0x08
};
struct D2SuperUniquesTxt
{
    char _unk0x000[0x8];
    int nMonster;                           // 0x008
};

D2ReviveKindStrc sub_0000000140DD0910(const D2SavedKindStrc&);   // 0x0000000140DD0910
// iblis: differs the records it takes are written out in this unit
D2SkillStrc* SKILLS_GetHighestLevelSkillFromUnitAndId(UNIT*, int, unsigned char);   // 0x00000001409D4A80
// iblis: differs the records it takes are written out in this unit
void* sub_0000000140A8F8E0(unsigned char, short);   // 0x0000000140A8F8E0
void* sub_0000000140A8F980(unsigned char, int);   // 0x0000000140A8F980
D2SuperUniquesTxt* DATATBLS_GetSuperUniquesTxtRecord(unsigned char, int);   // 0x0000000140A8ECC0
// iblis: differs the records it takes are written out in this unit
bool sub_0000000140A80DF0(unsigned short, unsigned char);   // 0x0000000140A80DF0
UNIT* sub_0000000140C98E50(int, int, int, int, D2GameStrc*, UNIT*, unsigned short, int, int, void*);   // 0x0000000140C98E50
// iblis: differs the records it takes are written out in this unit
void sub_00000001409F3A00(UNIT*, unsigned int, int);   // 0x00000001409F3A00
// iblis: differs the records it takes are written out in this unit
void MonsterSetSummonerFlag(UNIT*, unsigned short, int);   // 0x0000000140E03CA0
void sub_0000000140CA9520(UNIT*, unsigned short, unsigned short, short, const void*);   // 0x0000000140CA9520
// iblis: differs the records it takes are written out in this unit
int GameGetNextCastId(D2GameStrc*);   // 0x0000000140B99640
// iblis: differs the records it takes are written out in this unit
int SkillsGetLevel(UNIT*, D2SkillStrc*, int, unsigned char);   // 0x00000001409D5AE0
// iblis: differs the records it takes are written out in this unit
bool sub_0000000140DE09C0(D2GameStrc*, UNIT*, UNIT*, int, int, int, unsigned char);   // 0x0000000140DE09C0
void GameFreeUnit(D2GameStrc*, UNIT*);   // 0x0000000140C98F80
// iblis: differs the records it takes are written out in this unit
int sub_0000000140DCEBB0(D2GameStrc*, UNIT*, const unsigned char**, const unsigned char*, int, int);   // 0x0000000140DCEBB0
// iblis: differs the records it takes are written out in this unit
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the records it takes are written out in this unit
int StatsGetCurrentStat(UNIT*, int, unsigned short = 0);   // 0x0000000140912380

// 0x0000000140DD0990
int sub_0000000140DD0990_RestorePet(D2GameStrc* ptGame, UNIT* hPlayer, const D2SavedPetStrc& tPet, int nSaveVersion)
{
    D2ReviveKindStrc tKind = sub_0000000140DD0910(tPet.tKind);
    if (tKind.nKind == (D2ReviveKind)0)
        return 0;
    const unsigned char bAny = 1;
    D2SkillStrc* ptRevive = SKILLS_GetHighestLevelSkillFromUnitAndId(hPlayer, 382, bAny);
    if (!ptRevive)
        return 0;
    int nClass = -1;
    switch ((int)tKind.nKind)
    {
    case 1:
    {
        void* ptMonster = sub_0000000140A8F8E0(ptGame->gameVersion, tKind.nId);
        if (ptMonster)
            nClass = tKind.nId;
        break;
    }
    case 2:
    {
        void* ptSuper = sub_0000000140A8F980(ptGame->gameVersion, tKind.nId);
        if (ptSuper)
        {
            D2SuperUniquesTxt* ptSuperUnique = DATATBLS_GetSuperUniquesTxtRecord(ptGame->gameVersion, tKind.nId);
            if (ptSuperUnique && ptSuperUnique->nMonster >= 0)
                nClass = ptSuperUnique->nMonster;
        }
        break;
    }
    }
    if (nClass == -1)
        return 0;
    const D2SavedPetStrc& tSaved = tPet;
    D2MonsterStatsStrc tStats = {};
    tSaved.tStats.sub_0000000140DD7540(&tStats);
    D2MonsterCreateStrc tCreate = {};
    tCreate.nFlags = 0xC08;
    tCreate.pStats = &tStats;
    if (tSaved.nMarks)
    {
        const unsigned char bMinion = 0;
        if (sub_0000000140A80DF0(tSaved.nMarks, bMinion))
            tCreate.nFlags |= 0x100;
        if (tSaved.nMarks & 0x10)
            tCreate.nFlags |= 0x200;
        if (tSaved.nMarks & 0x600)
            tCreate.nFlags |= 0x1000;
    }
    void* pCreate = nullptr;
    pCreate = &tCreate;
    UNIT* hPet = sub_0000000140C98E50(1, nClass, 0, 0, ptGame, nullptr, 1, 1, -1, &pCreate);
    if (hPet)
    {
        sub_00000001409F3A00(hPet, 0x80000000, 1);
        MonsterSetSummonerFlag(hPet, 2, 1);
        if (tSaved.nMarks)
            sub_0000000140CA9520(hPet, tSaved.nName, tSaved.nMarks, tKind.nId, tSaved.tMods.data());
        int nCastId = GameGetNextCastId(ptGame);
        int nLevel = SkillsGetLevel(hPlayer, ptRevive, 1, 0);
        const unsigned char bSilent = 0;
        if (!sub_0000000140DE09C0(ptGame, hPlayer, hPet, 382, nLevel, nCastId, bSilent))
            GameFreeUnit(ptGame, hPet);
        else
        {
            const unsigned char* pItems = tPet.tItems.data();
            const unsigned char* pEnd = pItems + tPet.tItems.size();
            int eError = sub_0000000140DCEBB0(ptGame, hPet, &pItems, pEnd, nSaveVersion, tSaved.nVersion);
            if (eError == 0)
                STATLIST_SetUnitStat(hPet, 6, StatsGetCurrentStat(hPet, 7, 0), 0);
            else
                GameFreeUnit(ptGame, hPet);
        }
    }
    else
    {
#line 4335 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
        D2_ASSERT(false);
    }
    return 0;
}
