// Sets up the monster regions of a game, one for each level.
struct D2AssertSite;
// iblis: std:c++17
// iblis: std:c++17
struct D2DesecratedMonstersStrc
{
    void* ap00[8];                          // 0x00

    D2DesecratedMonstersStrc();   // 0x0000000140A194A0
};
struct D2DesecratedModsStrc
{
    void* ap000[2];                         // 0x000
    char _unk0x010[0x688];

    D2DesecratedModsStrc();   // 0x0000000140A19250
};
void CopyChildren(void* ptDest, const void* ptSrc);   // 0x0000000140C932D0
// iblis: differs the records it takes are written out in this unit

struct D2DesecratedDataStrc
{
    bool desecrated = false;                // 0x00
    int n04 = -1;                           // 0x04
    int n08 = 1;                            // 0x08
    int n0C = 1;                            // 0x0C
    int n10 = 0;                            // 0x10
    int n14 = 1;                            // 0x14
    int n18 = 0;                            // 0x18
    float f1C = 0.0f;                       // 0x1C
    float f20 = 0.0f;                       // 0x20
    D2DesecratedMonstersStrc t28;           // 0x28
    D2DesecratedModsStrc t68;               // 0x68
    int n700 = 0;                           // 0x700

    D2DesecratedDataStrc& operator=(D2DesecratedDataStrc&& tOther);
    ~D2DesecratedDataStrc();   // 0x0000000140D8B4D0
};
struct D2RegionMonsterStrc
{
    char ab00[52];                          // 0x00
};
struct D2MonsterRegionStrc
{
    unsigned char nAct;                     // 0x000
    char _unk0x001[0xB];
    int n00C;                               // 0x00C
    unsigned char nMonsters;                // 0x010
    char _unk0x011[0x3];
    D2RegionMonsterStrc atMonsters[13];     // 0x014
    int n2B8;                               // 0x2B8
    unsigned char n2BC;                     // 0x2BC
    unsigned char n2BD;                     // 0x2BD
    unsigned char n2BE;                     // 0x2BE
    char _unk0x2BF[0x1];
    int nLevel;                             // 0x2C0
    char _unk0x2C4[0x10];
    int n2D4;                               // 0x2D4
    unsigned char n2D8;                     // 0x2D8
    char _unk0x2D9[0x3];
    int nMonsterLevel;                      // 0x2DC
    int n2E0;                               // 0x2E0
    char _unk0x2E4[0x4];
    D2DesecratedDataStrc tDesecratedData;   // 0x2E8
};



struct D2SeedStrc;
struct D2LevelsTxt
{
    char _unk0x00[0xD];
    unsigned char nAct;                     // 0x0D
    char _unk0x0E[0xA];
    short anMonsterLevel[3];                // 0x18
    short anMonsterLevelEx[3];              // 0x1E
    int an24[3];                            // 0x24
    unsigned char an30[3];                  // 0x30
    unsigned char an33[3];                  // 0x33
    unsigned char n36;                      // 0x36
    char _unk0x37[0x1];
    unsigned char n38;                      // 0x38
};
#include "D2Assert.h"
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
#define BC_VERIFIED(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))
void sub_0000000140A3EC10(D2SeedStrc* ptSeed, int nSeed);   // 0x0000000140A3EC10
const void* DATATBLS_GetDifficultyLevelsTxtRecord(unsigned char nVersion, int nDifficulty);   // 0x0000000140924E60
// iblis: differs the records it takes are written out in this unit
void* sub_0000000141A00380();   // 0x0000000141A00380
D2MonsterRegionStrc* D2MonsterRegionStrc_ctor(void* ptAllocator);   // 0x0000000140D8B300
// iblis: differs the records it takes are written out in this unit
void MONSTERREGION_PickMonsters(unsigned char nVersion, const D2LevelsTxt* ptLevel, D2MonsterRegionStrc* ptRegion, D2SeedStrc* ptSeed, int bHigher);   // 0x0000000140D8A9D0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140BCA290(unsigned char nVersion, D2SeedStrc* ptSeed, D2RegionMonsterStrc* ptMonster, int n3);   // 0x0000000140BCA290
// iblis: differs the records it takes are written out in this unit

int DataTablesGetNumLevels(unsigned char);   // 0x000000014038E480
void* DATATBLS_GetLevelsTxtRecord(unsigned char, int);   // 0x00000001409AF180

// 0x0000000140D8B500
D2DesecratedDataStrc& D2DesecratedDataStrc::operator=(D2DesecratedDataStrc&& tOther)
{
    desecrated = tOther.desecrated;
    n04 = tOther.n04;
    CopyChildren(&n08, &tOther.n08);
    return *this;
}

// 0x0000000140D89960
void MonsterRegion_InitActRegions(unsigned char nVersion, D2MonsterRegionStrc** aptRegions, D2SeedStrc* ptSeed, int nSeed, unsigned char nDifficulty, int bExpansion)
{
    sub_0000000140A3EC10(ptSeed, nSeed);
    ++aptRegions;
    const void* pctDifficultyLevel = DATATBLS_GetDifficultyLevelsTxtRecord(nVersion, nDifficulty);
#line 132 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterRegion.cpp"
    BC_VERIFIED(pctDifficultyLevel, "pctDifficultyLevel");
    for (int i = 1; i < DataTablesGetNumLevels(nVersion); ++i)
    {
        D2MonsterRegionStrc* ptRegion = D2MonsterRegionStrc_ctor(sub_0000000141A00380());
        const D2LevelsTxt* ptLevel = (const D2LevelsTxt*)DATATBLS_GetLevelsTxtRecord(nVersion, i);
        ptRegion->nAct = ptLevel->nAct;
        ptRegion->nLevel = i;
        ptRegion->n2B8 = ptLevel->an24[nDifficulty];
        ptRegion->n2BC = ptLevel->an30[nDifficulty];
        ptRegion->n2BD = ptLevel->an33[nDifficulty];
        ptRegion->n2BE = ptLevel->n36;
        ptRegion->n2D8 = ptLevel->n38;
        ptRegion->n2D4 = -1;
        ptRegion->n00C = -1;
        if (bExpansion)
        {
            ptRegion->nMonsterLevel = ptLevel->anMonsterLevelEx[nDifficulty];
            ptRegion->n2E0 = ptLevel->anMonsterLevelEx[nDifficulty];
        }
        else
        {
            ptRegion->nMonsterLevel = ptLevel->anMonsterLevel[nDifficulty];
            ptRegion->n2E0 = ptLevel->anMonsterLevel[nDifficulty];
        }
        ptRegion->tDesecratedData = D2DesecratedDataStrc{};
        MONSTERREGION_PickMonsters(nVersion, ptLevel, ptRegion, ptSeed, nDifficulty > 0 ? 1 : 0);
        D2RegionMonsterStrc* ptMonster = ptRegion->atMonsters;
        for (int j = 0; j < ptRegion->nMonsters; ++j)
        {
            sub_0000000140BCA290(nVersion, ptSeed, ptMonster, 3);
            ++ptMonster;
        }
        *aptRegions = ptRegion;
        ++aptRegions;
    }
}
