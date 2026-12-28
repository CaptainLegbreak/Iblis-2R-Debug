// Source/D2Game/Monster/Monster.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 26 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include "D2R/Game.h"
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"
#include "D2Assert.h"
#include "D2Game/MonsterPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define D2_MAX(a, b) ((a) > (b) ? (a) : (b))
#define D2_MIN(a, b) ((a) < (b) ? (a) : (b))
#define D2_ATLEAST(a, b) ((a) < (b) ? (b) : (a))

struct Class_140BA3D00;
struct D2AiControlStrc;
struct D2DynamicPathStrc;
struct D2GameStrc_in048F0;
struct D2GameStrc_in05440;
struct D2HoverTextStrc;
struct D2InventoryStrc;
struct D2MonPropTxt;
struct D2MonStats2Txt;
struct D2MonStatsTxt;
struct D2MonsterBonusStrc;
struct D2MonsterInitStrc;
struct D2MonsterLevelOverrideStrc;
struct D2MonsterRegionListStrc;
struct D2PropertyStrc;
struct D2SkillStrc;
struct D2StatListExStrc;
struct D2TreasureClassesStrc;
struct Game;
struct GameCreateInfo;
struct Local;
struct MonsterData;
struct Object_1409F3E10;
struct Object_140C16DB0;
struct Object_140C16F40;
struct Object_140C18400_1;
struct Object_140CAA350;
struct Object_140DF8F60_2;
struct Object_140E03040_1;
struct Object_140E03040_2;
struct Object_140E03160;
struct Object_140E03160_1;
struct Object_140E03160_2;
struct Object_140E037E0;
struct Object_140E03880_1;
struct Object_140E03990;
struct Object_140E03990_1;
struct Object_140E03B40;
struct Object_140E03B80;
struct Object_140E03BC0;
struct Object_140E03C00;
struct Object_140E03F50;
struct Object_140E03F50_1;
struct Object_140E041B0;
struct Object_140E041B0_1;
struct Object_140E041B0_2;
struct Object_140E041B0_3;
struct Object_140E041B0_4;
struct Object_140E041B0_5;
struct Object_140E041B0_6;
struct Object_140E041B0_7;
struct Object_140E04420_1;
struct Object_140E04420_2;
struct Object_140E045F0;
struct Object_140E045F0_1;
struct Object_140E04800;
struct Object_140E04800_1;
struct Object_140E04850;
struct Object_140E04850_1;
struct Original;
struct Unit;

enum
{
    HITPOINT_SHIFT = 8,
};

struct Class_140BA3D00
{
    void* operator[](void*);   // 0x0000000140BA3D00
    void* _unk0x00[1];
};
struct D2GameStrc_in048F0
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2GameStrc_in05440
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2PropertyStrc
{
    short tId;                              // 0x00
    char _unk0x02[0xE];
};
struct D2MonPropTxt
{
    char _unk0x000[0x4];
    D2PropertyStrc atProperties[3][6];      // 0x04
    unsigned char anChance[3][6];           // 0x124
};
struct D2MonStats2Txt
{
    int _unk0x00;
    unsigned char anFlags[4];               // 0x04
    char nSizeX;                            // 0x08
    char _unk0x09[0x1];
    unsigned char nSpawnCollision;          // 0x0A
};
struct D2TreasureClassesStrc
{
    unsigned short awTreasure[8];           // 0x00
};
struct D2MonStatsTxt
{
    char _unk0x00[0x3C];
    unsigned char anFlags[4];               // 0x3C
    char _unk0x40[0x10];
    short wMonStatsEx;                      // 0x50
    char _unk0x52[0x8];
    short awSpawn[2];                       // 0x5A
    char _unk0x5E[0x6];
    unsigned char nRarity;                  // 0x64
    char _unk0x65[0x22];
    unsigned char nAlign;                   // 0x87
    char _unk0x88[0x2];
    unsigned char anAIDelay[3];             // 0x8A
    char _unk0x8D[0x3];
    short awDelay[3];                       // 0x90
    char _unk0x96[0x6];
    short anAiParams3[3];                   // 0x9C
    short awRange[3];                       // 0xA2
    char _unk0xA8[0x12];
    short awChance[3];                      // 0xBA
    D2TreasureClassesStrc atTreasure[3];    // 0xC0
    unsigned char nTreasureQuest;           // 0xF0
    unsigned char nTreasureQuestStep;       // 0xF1
    char _unk0xF2[0x3];
    unsigned char anBlock[3];               // 0xF5
    int _unk0xF8;
    short awLevel[3];                       // 0xFC
    char _unk0x102[0x4E];
    unsigned char anElementMode[3];         // 0x150
    unsigned char anElementType[3];         // 0x153
    unsigned char anElementChance[3][3];    // 0x156
    short awMinimum[3][3];                  // 0x160
    short awMaximum[3][3];                  // 0x172
    char _unk0x184[0x12];
    short awResistPhysical[3];              // 0x196
    short awResistMagic[3];                 // 0x19C
    short awResistFire[3];                  // 0x1A2
    short awResistLightning[3];             // 0x1A8
    short awResistCold[3];                  // 0x1AE
    short awResistPoison[3];                // 0x1B4
    char _unk0x1BA[0xA];
    short awSkill[8];                       // 0x1C4
    unsigned char anSkillMode[8];           // 0x1D4
    char _unk0x1DC[0x10];
    char anSkillLevel[8];                   // 0x1EC
    int nRegenRate;                         // 0x1F4
};
struct D2MonsterBonusStrc
{
    int nLife;                              // 0x00
    int nExperience;                        // 0x04
    int nSkillLevels;                       // 0x08
    int n0C;                                // 0x0C
    int nPlayers;                           // 0x10
};
struct D2MonsterInitStrc
{
    int nMinimumLife;                       // 0x00
    int nMaximumLife;                       // 0x04
    int n08;                                // 0x08
    int nAttackRating;                      // 0x0C
    int n10;                                // 0x10
    int nMinimumDamage;                     // 0x14
    int nMaximumDamage;                     // 0x18
    int nMinimumDamage2;                    // 0x1C
    int nMaximumDamage2;                    // 0x20
    int nMinimumDamage3;                    // 0x24
    int nMaximumDamage3;                    // 0x28
    int nMinimumElement;                    // 0x2C
    int nMaximumElement;                    // 0x30
    int nElementLength;                     // 0x34
};
struct GameCreateInfo
{
    unsigned char bDifficultyLevel = 0;     // 0x00
    GameVersion bVersion = GameVersion::Invalid;   // 0x01
    int bExpansion = 0;                     // 0x04
    GameType eGameType = GameType::Local;   // 0x08
};
struct D2MonsterLevelOverrideStrc
{
    GameCreateInfo tSettings;               // 0x00
    int nLevelId = 0;                       // 0x0C
    char nLevel = 0;                        // 0x10
    bool bDesecrated = false;               // 0x11
    int nDesecratedLevel = 0;               // 0x14
    int n18 = 0;                            // 0x18
    int n1C = 0;                            // 0x1C
    int n20 = 0;                            // 0x20
    D2MonsterBonusStrc tBonus = {};         // 0x24
};
struct MonsterData
{
    void* p00;                              // 0x00
    char _unk0x08[0x28];
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    int dwAiParam;                          // 0x40
    int dwAiState;                          // 0x44
    char _unk0x48[0x28];
    unsigned short wSummonerFlag;           // 0x70
};
struct Object_140CAA350
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    char _unk0x10[0x28];
};
struct Object_140E03040_1
{
    char _unk0x00[0x68];
    short n68;                          // 0x68
};
struct Object_140E03040_2
{
    void* _unk0x00[3];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    void* _unk0x20[2];
};
struct Object_140E03160
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0x6];
    Object_140CAA350* p08;                  // 0x08
};
struct Object_140E03160_1
{
    void* _unk0x00[7];
};
struct Object_140E03160_2
{
    char _unk0x00[0x126];
    unsigned short n126;                    // 0x126
};
struct Object_140E037E0
{
    char _unk0x00[0x2638];
    long long a2638[1];
};
struct Object_140E03880_1
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
    void* p38;                              // 0x38
};
struct Object_140E03990
{
    char _unk0x00[0x3];
    unsigned char n03;                      // 0x03
    unsigned char n04;                      // 0x04
    char _unk0x05[0xB];
};
struct Object_140E03990_1
{
    unsigned char n00;                      // 0x00
};
struct Object_140E03B40
{
    char _unk0x00[0x6C];
    int n6C;                                // 0x6C
};
struct Object_140E03B80
{
    char _unk0x00[0x6C];
    int n6C;                                // 0x6C
};
struct Object_140E03BC0
{
    char _unk0x00[0x68];
    int n68;                                // 0x68
};
struct Object_140E03C00
{
    char _unk0x00[0x68];
    int n68;                                // 0x68
};
struct Object_140E03F50
{
    char _unk0x00[0x3C];
    unsigned char an3C[1];                  // 0x3C
};
struct Object_140E03F50_1
{
    unsigned short n00;                     // 0x00
    short _unk0x02;
    int _unk0x04;
    void* p08;                              // 0x08
    void* _unk0x10[1];
};
struct Object_140E041B0
{
    int n00;                            // 0x00
    int _unk0x04;
    Object_140E041B0_1* p08;            // 0x08
    Object_140E041B0_7* p10;            // 0x10
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
};
struct Object_140E041B0_1
{
    char _unk0x00[0x87];
    unsigned char n87;                  // 0x87
};
struct Object_140E041B0_2
{
    int n00;                            // 0x00
};
struct Object_140E041B0_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
};
struct Object_140E041B0_4
{
    int _unk0x00[3];
};
struct Object_140E041B0_5
{
    void* _unk0x00[3];
};
struct Object_140E041B0_6
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};
struct Object_140E041B0_7
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
};
struct Object_140E04420_1
{
    void* p00;                          // 0x00
};
struct Object_140E04420_2
{
    void* _unk0x00[6];
};
struct Object_140E045F0
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140E045F0_1
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
};
struct Object_140E04800
{
    void* _unk0x00[7];
};
struct Object_140E04800_1
{
    char _unk0x00[0x78];
    unsigned char n78;                  // 0x78
};
struct Object_140E04850
{
    void* _unk0x00[7];
};
struct Object_140E04850_1
{
    char _unk0x00[0x78];
    unsigned char n78;                  // 0x78
};

extern const int ganHpBonus[];   // 0x0000000145D66168
extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern const int ganExperienceBonus[];   // 0x0000000145D66198



static void MONSTER_InitializeStats(D2GameStrc* ptGame, UNIT* hUnit, D2MonsterLevelOverrideStrc* ptAttributes);
static D2MonsterLevelOverrideStrc MONSTER_GetInitAttributes(D2GameStrc* ptGame, ROOM* hRoom, UNIT* hUnit);

extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140E03040
int sub_0000000140E03040(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4)
{
    int nLocal1 = UnitGetMode((UNIT const*)pArg2);
    int nLocal2 = (short)UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\Monster.cpp", 518);
    unsigned char nLocal3 = pArg1->gameVersion;
    Object_140E03040_1* pLocal4 = (Object_140E03040_1*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal3, nLocal2));
    int nLocal5 = pLocal4->n68 << 8;
    void* pLocal6 = UnitGetPath((UNIT*)pArg2);
    PATH_SetVelocity((D2DynamicPathStrc*)pLocal6, nLocal5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\Monster.cpp", 519);
    UnitUpdateAnimRateAndVel(pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\Monster.cpp", 520);
    Object_140E03040_2 tLocal7;
    MONSTERMODE_GetModeChangeInfo((UNIT*)pArg2, nLocal1, (Object_140C16DB0*)((D2MonsterModeEvent*)(&tLocal7)));
    tLocal7.n18 = nArg3;
    tLocal7.n1C = nArg4;
    return D2GAME_ModeChange((Object_140C18400_1*)pArg1, (Object_140C16F40*)(&tLocal7), 1);
}

// 0x0000000140E03160
void sub_0000000140E03160(D2GameStrc* pArg1, ROOM* pArg2, UNIT* pArg3, int nArg4, Object_140E03160* pArg5)
{
    unsigned short nLocal1 = (unsigned short)(pArg5 ? pArg5->n00 : 0);
    unsigned char nLocal2 = nLocal1 & 0x400 && pArg5 && pArg5->p08 ? true : false;
    sub_00000001409F3DB0(pArg3, nArg4);
    sub_00000001409F47E0(pArg3, 1);
    sub_00000001409F4720(pArg3, 1);
    sub_0000000140C94D70(pArg1, pArg3);
    MonsterData* pLocal3 = ((MonsterData*)UnitGetMonsterData(pArg3));
    pLocal3->p30 = sub_0000000140CC42A0(pArg1);
    pLocal3->p38 = sub_0000000140C18070(pArg1);
    int nLocal4 = UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\Monster.cpp", 412);
    unsigned char nLocal5 = pArg1->gameVersion;
    pLocal3->p00 = ((void*)DATATBLS_GetMonStatsTxtRecord(nLocal5, nLocal4));
    if (nLocal2)
    {
        for (long long nLocal6 = 0; (unsigned long long)nLocal6 < (unsigned long long)sub_0000000140DD8F70(pArg5->p08 + 1); ++nLocal6)
        {
            void* pLocal7 = pArg5->p08 + 1;
            unsigned char nLocal8 = *(unsigned char*)sub_0000000140E06420(pLocal7, (void*)nLocal6);
            bool bLocal9 = sub_0000000140618670((void*)nLocal6);
            sub_0000000140D865D0(pArg3, bLocal9, nLocal8);
        }
    }
    else
    {
        void* pLocal10 = MonsterRegion_GetMonData((D2MonsterRegionListStrc*)(&((void**)&pArg1->aptMonsterRegions)[0]), pArg2, pArg3);
        sub_0000000140E03990((Object_140E03990*)pLocal10, pArg3);
        int nLocal11 = UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\Monster.cpp", 428);
        unsigned char nLocal12 = pArg1->gameVersion;
        unsigned char nLocal13;
        unsigned char nLocal14;
        switch (sub_00000001403A8E10(nLocal12, (int)nLocal11))
        {
        case 312:
            nLocal14 = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg3)), 4);
            sub_0000000140D865D0(pArg3, 10, nLocal14);
            sub_0000000140D865D0(pArg3, 11, nLocal14);
            break;
        case 311:
            nLocal13 = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg3)), 4);
            sub_0000000140D865D0(pArg3, 10, nLocal13);
        }
    }
    sub_0000000140910DA0(pArg3, 0, (void*)((void(*)(void*, void*, void*, int, int, int))ITEMMODE_ServerStatlistCallback), pArg1);
    Object_140CAA350* pLocal15;
    if (nLocal2)
    {
        Object_140CAA350 tLocal16;
        tLocal16 = *pArg5->p08;
        pLocal15 = &tLocal16;
    }
    else
    {
        Object_140CAA350 tLocal17;
        Object_140E03160_1 tLocal18;
        tLocal17 = *(Object_140CAA350*)((void*(*)(void*, void*, void*, void*))MONSTER_GetInitAttributes)(&tLocal18, pArg1, pArg2, pArg3);
        pLocal15 = &tLocal17;
    }
    Object_140CAA350* pLocal19 = pLocal15;
    Object_140CAA350 tLocal20;
    tLocal20 = *pLocal19;
    MONSTER_InitializeStats(pArg1, pArg3, (D2MonsterLevelOverrideStrc*)(&tLocal20));
    if (nLocal2)
        MonsterSetSummonerFlag(pArg3, 4, 1);
    sub_0000000140CC00A0(pArg1, pArg3, CMNACCESS_GetMonsterUnk30(pArg3), 0);
    sub_0000000140E03B40(pArg3, tLocal20.n0C);
    unsigned int nLocal21 = UnitGetMode((UNIT const*)pArg3);
    switch ((int)nLocal21)
    {
    case 0:
    case 12:
        SUNIT_SetCombatMode(pArg1, pArg3, nLocal21);
        break;
    default:
        if (!(nLocal1 & 0x800))
            sub_0000000140D9D600(pArg1, pArg3, pArg2, 1);
    }
    SUNIT_InitializeAnimation(pArg3);
    int nLocal22 = UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\Monster.cpp", 484);
    unsigned char nLocal23 = pArg1->gameVersion;
    Object_140E03160_2* pLocal24 = (Object_140E03160_2*)((void*)sub_00000001403A83B0(nLocal23, nLocal22));
    if (pLocal24 && pLocal24->n126 > 0 && pLocal24->n126 < DataTablesGetNumMonUniqueMods(pArg1->gameVersion))
        D2GAME_BOSSES_AssignUMod((Object_140CAB2E0*)pArg1, pArg3, pLocal24->n126, 0);
    if (((bool(*)(void*))sub_0000000140ADC090)(pArg3))
    {
        if (nLocal2)
        {
            sub_0000000140CAA350(pArg3, &tLocal20, nLocal1);
            return;
        }
        MONSTERUNIQUE_ApplyTerrorZone(pArg1, pArg3, pArg2, nLocal1);
    }
}

// 0x0000000140E03780
void sub_0000000140E03780(void* pArg1, void* pArg2, void* pArg3)
{
    if (pArg3 == SUNIT_GetTargetUnit((D2GameStrc*)pArg1, (UNIT*)pArg2))
    {
        UNITS_SetTargetUnitForDynamicUnit((UNIT*)pArg2, 0);
        PATH_SetPathTarget(UnitGetPath((UNIT*)pArg2), 0);
    }
}

// 0x0000000140E037E0
void sub_0000000140E037E0(Object_140E037E0* pArg1)
{
    int nLocal1 = 0;
    for (; nLocal1 < 128; ++nLocal1)
    {
        void* pLocal2 = (void*)pArg1->a2638[nLocal1];
        while (pLocal2)
        {
            void* pLocal3 = SUNIT_GetNextUnitFromList(pLocal2);
            pArg1->a2638[nLocal1] = (long long)pLocal3;
            GameFreeUnit((D2GameStrc*)pArg1, (UNIT*)pLocal2);
            pLocal2 = pLocal3;
        }
    }
}

// 0x0000000140E03880
void sub_0000000140E03880(D2GameStrc* pArg1, UNIT* pArg2)
{
    SUNITDMG_FreeAttackerCombatList(pArg1, pArg2);
    int nLocal1 = UnitGetClassEx((UNIT*)((Object_1409F3E10*)pArg2), (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\Monster.cpp"), 557);
    unsigned char nLocal2 = pArg1->gameVersion;
    if (!MonsterClassTestFlag(nLocal2, nLocal1, 9))
    {
        sub_0000000140C9CED0(pArg1, pArg2);
        void* pLocal3 = &pArg2->n90;
        sub_00000001404AD310(pLocal3, nullptr);
    }
    D2HoverTextStrc* pLocal4 = UNITS_GetHoverText(pArg2);
    if (pLocal4)
        sub_0000000140B19370(pLocal4);
    Object_140E03880_1* pLocal5 = (Object_140E03880_1*)UnitGetMonsterData(pArg2);
    if (pLocal5)
    {
        sub_0000000140CC4310(pArg1, pLocal5->p30);
        sub_0000000140C180A0(pArg1, pLocal5->p38);
    }
    sub_0000000140C94DF0(pArg1, pArg2);
}

// 0x0000000140E03990
void sub_0000000140E03990(Object_140E03990* pArg1, UNIT* pArg2)
{
    if (!pArg2 || UnitGetType(pArg2) != 1)
        return;
    if (pArg1 && pArg1->n03 > 0)
    {
        int nLocal1 = pArg1->n03;
        D2SeedStrc* pLocal2 = UNITS_GetSeed(pArg2);
        int nLocal3 = sub_0000000140491100(pLocal2, nLocal1);
        Object_140E03990_1* pLocal4 = (Object_140E03990_1*)(&pArg1[nLocal3].n04);
        void* pLocal5 = ((void*)sub_00000001403A8F70(pArg2));
        if (pLocal5)
            memcpy(pLocal5, (const void*)(&pLocal4->n00), 16);
        return;
    }
    D2SeedStrc* pLocal6 = UNITS_GetSeed(pArg2);
    unsigned char* pLocal7 = (unsigned char*)((void*)sub_00000001403A8F70(pArg2));
    for (unsigned char nLocal8 = 0; nLocal8 < 16; ++nLocal8)
    {
        int nLocal9 = sub_0000000140B196D0(pArg2, nLocal8);
        pLocal7[(unsigned long long)(unsigned int)nLocal8] = sub_0000000140491100(pLocal6, nLocal9);
    }
}

// 0x0000000140E03AD0
int sub_0000000140E03AD0(void* pArg1)
{
    unsigned char* pLocal1 = (unsigned char*)((void*)sub_00000001403A8F70((UNIT*)pArg1));
    for (int nLocal2 = 0; nLocal2 < 16; ++nLocal2)
    {
        if (*pLocal1)
            return 1;
        ++pLocal1;
    }
    return 0;
}

// 0x0000000140E03B40
void sub_0000000140E03B40(void* pArg1, int nArg2)
{
    Object_140E03B40* pLocal1 = (Object_140E03B40*)((void*)UnitGetMonsterData((UNIT*)pArg1));
    if (!pLocal1)
        return;
    pLocal1->n6C = nArg2;
}

// 0x0000000140E03B80
int sub_0000000140E03B80(void* pArg1)
{
    Object_140E03B80* pLocal1 = (Object_140E03B80*)((void*)UnitGetMonsterData((UNIT*)pArg1));
    if (!pLocal1)
        return 0;
    return pLocal1->n6C;
}

// 0x0000000140E03BC0
void sub_0000000140E03BC0(void* pArg1, int nArg2)
{
    Object_140E03BC0* pLocal1 = (Object_140E03BC0*)((void*)UnitGetMonsterData((UNIT*)pArg1));
    if (!pLocal1)
        return;
    pLocal1->n68 = nArg2;
}

// 0x0000000140E03C00
int sub_0000000140E03C00(void* pArg1)
{
    Object_140E03C00* pLocal1 = (Object_140E03C00*)((void*)UnitGetMonsterData((UNIT*)pArg1));
    if (!pLocal1)
        return 1;
    return pLocal1->n68;
}

// 0x0000000140E03C40
int MonsterTestSummonerFlag(UNIT* hMonster, unsigned short wFlag)
{
    MonsterData* ptMonsterData = ((MonsterData*)UnitGetMonsterData(hMonster));
    if (!ptMonsterData)
        return 0;
    if (ptMonsterData->wSummonerFlag & wFlag)
        return 1;
    return 0;
}

// 0x0000000140E03CA0
void MonsterSetSummonerFlag(UNIT* hMonster, unsigned short wFlag, int bSet)
{
    MonsterData* ptMonsterData = ((MonsterData*)UnitGetMonsterData(hMonster));
    if (!ptMonsterData)
        return;
    if (bSet)
        ptMonsterData->wSummonerFlag |= wFlag;
    else
        ptMonsterData->wSummonerFlag &= wFlag ^ 0xFFFF;
}

// 0x0000000140E03D20
void MONSTER_UpdateAiCallbackEvent(D2GameStrc* pArg1, UNIT* pArg2, unsigned char nArg3)
{
    EVENT_DeleteEvent(pArg1, pArg2, 2, 0);
    unsigned int nLocal1 = UnitGetMode((UNIT const*)pArg2);
    if (nLocal1 == 1)
    {
        EVENT_DeleteEvent(pArg1, pArg2, 2, 0);
        EVENT_SetEvent((Game*)pArg1, (UNIT*)((Unit*)pArg2), 2, pArg1->nFrame + 2, 0, 0, 0);
    }
    if (nLocal1 != 12 && nLocal1 != 0)
    {
        int nLocal2 = sub_00000001403A8EA0(pArg2);
        unsigned char nLocal3 = pArg1->gameVersion;
        switch (sub_00000001403A8E10(nLocal3, (int)nLocal2))
        {
        case 110:
        case 118:
        case 136:
        case 247:
            EVENT_DeleteEvent(pArg1, pArg2, 2, 0);
            EVENT_SetEvent((Game*)pArg1, (UNIT*)((Unit*)pArg2), 2, pArg1->nFrame + 2, 0, 0, 0);
            return;
        }
        if (nArg3 && !sub_0000000140C173C0(pArg2, nLocal1))
        {
            EVENT_DeleteEvent(pArg1, pArg2, 2, 0);
            EVENT_SetEvent((Game*)pArg1, (UNIT*)((Unit*)pArg2), 2, pArg1->nFrame + 2, 0, 0, 0);
        }
    }
}

// 0x0000000140E03F00
void MONSTER_DeleteEvents(void* pArg1, void* pArg2)
{
    EVENT_DeleteEvent((D2GameStrc*)pArg1, (UNIT*)pArg2, 2, 0);
    EVENT_DeleteEvent((D2GameStrc*)pArg1, (UNIT*)pArg2, 3, 0);
}

// 0x0000000140E03F50
int sub_0000000140E03F50(D2GameStrc* pArg1, UNIT* hUnit, int nArg3, int nArg4)
{
#line 833 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\Monster.cpp"
    D2_ASSERT(hUnit && UnitGetType(hUnit) == UNIT_MONSTER);
    if (!hUnit || UnitGetType(hUnit) != 1)
        return 0;
    Object_140E03F50* pLocal1 = (Object_140E03F50*)((void*)DATATBLS_GetMonStatsTxtRecord(pArg1->gameVersion, nArg3));
    if (!pLocal1)
        return 0;
#line 843 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\Monster.cpp"
    D2_ASSERT_TEXT(pLocal1->an3C[3] & gdwBitMasks[1], "(((BYTE*)(ptStats->pdwFlags))[(MONFLAG_ENABLED) >> 3] & gdwBitMasks[(MONFLAG_ENABLED)&7])");
    if (!(pLocal1->an3C[3] & gdwBitMasks[1]))
        return 0;
    ROOM* pLocal2 = UnitGetRoom(hUnit);
    int nLocal3 = UnitGetIdEx(hUnit, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\Monster.cpp", 850);
    Object_140E03F50_1 tLocal4;
    tLocal4.n00 = 0;
    tLocal4.p08 = nullptr;
    unsigned char nLocal5 = 0;
    if (sub_0000000140A80E70(hUnit, 0))
        tLocal4.n00 |= 256;
    if (MonsterUniqueTestFlag(hUnit, 16))
        tLocal4.n00 |= 512;
    sub_0000000140E03880(pArg1, hUnit);
    UnitSetClassEx(hUnit, nArg3);
    sub_0000000140E03160(pArg1, pLocal2, hUnit, nLocal3, (Object_140E03160*)(&tLocal4));
    UNITS_ChangeAnimMode(hUnit, nArg4);
    return 1;
}

// 0x0000000140E04160
int MONSTER_GetHpBonus(int nPlayers)
{
    if (nPlayers < 9)
        return ganHpBonus[nPlayers];
    else
        return ganHpBonus[8] + (nPlayers - 9) * 50;
}

// 0x0000000140E041B0
void MONSTER_GetPlayerCountBonus(Object_140E041B0_6* pArg1, Object_140E041B0_3* pArg2, void* pArg3, void* pArg4)
{
#line 721 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\Monster.cpp"
    D2_ASSERT_TEXT(pArg2 && pArg4 && UnitGetType((UNIT*)pArg4) == 1, "ptDiff && hUnit && UnitGetType(hUnit) == UNIT_MONSTER");
    if (!pArg2)
    {
        return;
    }
    memset(pArg2, 0, 20);
    if (!pArg4 || UnitGetType((UNIT*)pArg4) != 1)
    {
        return;
    }
    Object_140E041B0 tLocal1;
    tLocal1.p08 = (Object_140E041B0_1*)sub_0000000140C1DDE0((UNIT*)pArg4);
    if (!tLocal1.p08)
    {
        return;
    }
    if (!tLocal1.p08->n87)
    {
        int nLocal2 = sub_0000000140BE24C0((D2GameStrc*)pArg1);
        if (sub_0000000140ADC090((UNIT*)pArg4))
        {
            tLocal1.n00 = sub_0000000140D8A600((D2GameStrc*)pArg1, RoomGetLevelID((ROOM*)pArg3));
            nLocal2 = ((Object_140E041B0_2*)bcMax(&nLocal2, (int*)(&tLocal1)))->n00;
        }
        nLocal2 = nLocal2 < 1 ? 1 : nLocal2;
        pArg2->n00 = MONSTER_GetHpBonus(nLocal2);
        pArg2->n04 = MONSTER_GetExperienceBonus(nLocal2);
        pArg2->n10 = nLocal2;
    }
    else
    {
        pArg2->n10 = 1;
    }
    Object_140E041B0_5 tLocal3;
    *(Object_140E041B0_4*)(&tLocal1.n18) = *(Object_140E041B0_4*)((void*(*)(void*, void*, void*))sub_0000000140C99B60)(&tLocal3, pArg1, pArg4);
    unsigned char nLocal4 = tLocal1.n18;
#line 758 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\Monster.cpp"
    D2_ASSERT_TEXT(nLocal4 < 3, "bDifficultyLevel < (3)");
    if (nLocal4 >= 3)
    {
        nLocal4 = 2;
    }
    tLocal1.p10 = (Object_140E041B0_7*)DATATBLS_GetDifficultyLevelsTxtRecord(pArg1->n106, nLocal4);
    pArg2->n08 = tLocal1.p10->n0C;
    pArg2->n0C = nLocal4;
}

// 0x0000000140E04420
void MONSTER_ResetMonsterModesInLevel(D2GameStrc* pArg1, short nArg2, short nArg3, int nArg4)
{
    unsigned char nLocal1 = DrlgGetActNum(pArg1->gameVersion, nArg4);
    void* pLocal2 = &pArg1->tActs;
    if (!((Object_140E04420_1*)((Class_140BA3D00*)pLocal2)->operator[]((void*)(unsigned long long)(unsigned int)nLocal1))->p00)
    {
        return;
    }
    void* pLocal3 = &pArg1->tActs;
    void* pLocal4 = DUNGEON_GetRoomFromAct(((Object_140E04420_1*)((Class_140BA3D00*)pLocal3)->operator[]((void*)(unsigned long long)(unsigned int)nLocal1))->p00);
    for (; pLocal4; pLocal4 = sub_000000014090DF40(pLocal4))
    {
        if (nArg4 && RoomGetLevelID((ROOM*)((ROOM*)pLocal4)) != nArg4)
        {
            continue;
        }
        void* pLocal5 = sub_000000014090E170(pLocal4);
        while (pLocal5)
        {
            void* pLocal6 = sub_00000001409F4150((UNIT*)pLocal5);
            if (UnitGetType((UNIT*)pLocal5) == 1 && ((short)UnitGetClassEx((UNIT*)pLocal5, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\Monster.cpp", 919) == nArg2 || (short)UnitGetClassEx((UNIT*)pLocal5, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\Monster.cpp", 920) == nArg3) && !UnitIsDead((UNIT*)pLocal5) && !StatsGetAlignment((UNIT*)pLocal5))
            {
                Object_140E04420_2 tLocal7;
                MONSTERMODE_GetModeChangeInfo((UNIT*)pLocal5, 0, (Object_140C16DB0*)(&tLocal7));
                D2GAME_ModeChange((Object_140C18400_1*)pArg1, (Object_140C16F40*)(&tLocal7), 1);
            }
            pLocal5 = pLocal6;
        }
    }
}

// 0x0000000140E045F0
void MONSTERAI_CreateAndEquipItem(Object_140E045F0* pArg1, UNIT* hMonster, Object_140E045F0_1* pArg3, int nArg4, int nArg5)
{
#line 881 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\Monster.cpp"
    D2_ASSERT(hMonster);
#line 882 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\Monster.cpp"
    D2_ASSERT(UnitGetType(hMonster) == UNIT_MONSTER);
#line 883 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\Monster.cpp"
    D2_ASSERT_TEXT(UNITS_GetInventory(hMonster, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\Monster.cpp", 883), "UnitGetInventoryEx(hMonster, \"D:\\\\jenkins\\\\workspace\\\\diablo2_pipeline\\\\Source\\\\D2Game\\\\src\\\\Monster\\\\Monster.cpp\", 883u)");
    int nLocal1;
    void* pLocal2 = DataTablesGetItemStatsByCode(pArg1->n106, (unsigned int)(pArg3->n00), &nLocal1);
    if (pLocal2 && pArg3->n04)
    {
        UNIT* pLocal3 = (UNIT*)D2GAME_CreateItemUnit(hMonster, nLocal1, pArg1, 4, nArg5, 1, 1, nArg4, 0, 0, 0);
        if (!pLocal3)
            return;
        ItemSetFlags(pLocal3, 0x1000, 1);
        sub_00000001409127B0(pLocal3, 72, StatsGetCurrentMaxDurability(pLocal3), 0);
        int nLocal4 = sub_0000000140C63420(pArg1, hMonster, pLocal3, pArg3->n04);
        if (nLocal4 == 0)
            ITEMS_RemoveFromAllPlayers(pArg1, pLocal3);
    }
}

// 0x0000000140E04800
bool sub_0000000140E04800(void* pArg1, void* pArg2)
{
    Object_140E04800_1* pLocal1 = (Object_140E04800_1*)((MonsterData*)UnitGetMonsterData((UNIT*)pArg1));
    if (pLocal1)
    {
        *(Object_140E04800*)pArg2 = *(Object_140E04800*)(&pLocal1->n78);
        return true;
    }
    return false;
}

// 0x0000000140E04850
void sub_0000000140E04850(void* pArg1, void* pArg2)
{
    Object_140E04850_1* pLocal1 = (Object_140E04850_1*)((MonsterData*)UnitGetMonsterData((UNIT*)pArg1));
    if (pLocal1)
    {
        *(Object_140E04850*)(&pLocal1->n78) = *(Object_140E04850*)pArg2;
    }
}

// 0x0000000140E048A0
int sub_0000000140E048A0(int nArg1, int nArg2)
{
    if (nArg2)
    {
        if (nArg1 > 0x7FFFFFFF / nArg2)
        {
            return (nArg1 >> 12) * nArg2;
        }
        else
        {
            return nArg1 * nArg2 >> 12;
        }
    }
    return 0;
}

// 0x0000000140E048F0
static void MONSTER_InitializeStats(D2GameStrc* ptGame, UNIT* hUnit, D2MonsterLevelOverrideStrc* ptAttributes)
{
#line 153 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\Monster.cpp"
    int nClassId = UnitGetClassEx(hUnit, __FILE__, __LINE__);
    D2MonStatsTxt* ptStats = (D2MonStatsTxt*)sub_0000000140C1DDE0(hUnit);
    if (!ptStats)
        return;
    D2MonStats2Txt* ptStats2 = (D2MonStats2Txt*)sub_00000001403A83B0(((D2GameStrc_in048F0*)ptGame)->gameVersion, nClassId);
    if (!ptStats2)
        return;
    if (ptAttributes->bDesecrated)
        SKILLS_GetPassiveState(hUnit, 189, 1);
    const GameCreateInfo& gameCreateInfo = ptAttributes->tSettings;
    int nDifficulty = D2_MIN(D2_MAX(gameCreateInfo.bDifficultyLevel, 0), 2);
    if (MonsterIsHireable(hUnit))
        nDifficulty = 0;
    int nLevel = ptAttributes->nLevel;
    const D2MonsterBonusStrc& tBonus = ptAttributes->tBonus;
    int nPlayers = D2_ATLEAST(tBonus.nPlayers, 1);
    STATLIST_SetUnitStat(hUnit, 12, nLevel, 0);
    STATLIST_SetUnitStat(hUnit, 100, nPlayers, 0);
    STATLIST_SetUnitStat(hUnit, 36, ptStats->awResistPhysical[nDifficulty], 0);
    STATLIST_SetUnitStat(hUnit, 37, ptStats->awResistMagic[nDifficulty], 0);
    STATLIST_SetUnitStat(hUnit, 39, ptStats->awResistFire[nDifficulty], 0);
    STATLIST_SetUnitStat(hUnit, 41, ptStats->awResistLightning[nDifficulty], 0);
    STATLIST_SetUnitStat(hUnit, 43, ptStats->awResistCold[nDifficulty], 0);
    STATLIST_SetUnitStat(hUnit, 45, ptStats->awResistPoison[nDifficulty], 0);
    STATLIST_SetUnitStat(hUnit, 20, ptStats->anBlock[nDifficulty], 0);
    STATLIST_SetUnitStat(hUnit, 68, 100, 0);
    STATLIST_SetUnitStat(hUnit, 67, 75, 0);
    STATLIST_SetUnitStat(hUnit, 69, 100, 0);
    STATLIST_SetUnitStat(hUnit, 352, 128, 0);
    int bExpansion = gameCreateInfo.eGameType == GameType::Local && gameCreateInfo.bExpansion == 0 ? 0 : 1;
    int nDesecratedLevel = ptAttributes->nDesecratedLevel;
    D2MonsterInitStrc tInit = {};
#line 206 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\Monster.cpp"
    DATATBLS_CalculateMonsterStatsByLevel(((D2GameStrc_in048F0*)ptGame)->gameVersion, UnitGetClassEx(hUnit, __FILE__, __LINE__), bExpansion, nDifficulty, nLevel, 7, &tInit, nDesecratedLevel);
    int nMinimum = tInit.nMinimumLife;
    int nMaximum = tInit.nMaximumLife;
    int nLife = sub_0000000140491100(UNITS_GetSeed(hUnit), nMaximum - nMinimum + 1) + nMinimum;
#line 212 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\Monster.cpp"
    nLife += ((int(*)(int, int, int, const char*, int))sub_000000014040F460)(nLife, tBonus.nLife, 100, __FILE__, __LINE__);
    if (nLife >= 0x800000)
        nLife = 0x7FFFFF;
    nLife <<= 8;
    STATLIST_SetUnitStat(hUnit, 7, nLife, 0);
    STATLIST_SetUnitStat(hUnit, 6, nLife, 0);
    STATLIST_SetUnitStat(hUnit, 31, tInit.n08, 0);
#line 222 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\Monster.cpp"
    int nExperience = tInit.n10 + ((int(*)(int, int, int, const char*, int))sub_000000014040F460)(tInit.n10, tBonus.nExperience, 100, __FILE__, __LINE__);
    STATLIST_SetUnitStat(hUnit, 13, nExperience, 0);
#line 226 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\Monster.cpp"
    D2_ASSERT(ptStats->nRegenRate >= 0);
#line 227 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\Monster.cpp"
    D2_ASSERT(ptStats->nRegenRate >> (HITPOINT_SHIFT + 4) == 0);
    int nRegen = sub_0000000140E048A0(nLife, ptStats->nRegenRate);
    STATLIST_SetUnitStat(hUnit, 74, nRegen, 0);
    sub_0000000140ADD320(hUnit, gameCreateInfo.bVersion != GameVersion::Original, gameCreateInfo.bDifficultyLevel);
#line 242 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\Monster.cpp"
    void* hStatList = sub_0000000140914660(1, 0, 1, UnitGetIdEx(hUnit, __FILE__, __LINE__));
    sub_0000000140911120(hUnit, (D2StatListExStrc*)hStatList, 1);
    if (ptStats->anFlags[3] & gdwBitMasks[0] || MonsterIsHireable(hUnit))
    {
        if (ptStats->anFlags[1] & gdwBitMasks[1])
        {
            int nRecord;
            sub_0000000140DF8F60(hUnit, (Object_140DF8F60_2*)SUNITPROXY_GetNpcRecordFromClassId(((D2GameStrc_in048F0*)ptGame), sub_00000001403A8E10(((D2GameStrc_in048F0*)ptGame)->gameVersion, nClassId), &nRecord));
        }
        else
        {
            sub_0000000140A6A5A0(hUnit);
        }
    }
    sub_00000001409F5DC0(hUnit);
    for (int i = 0; i < 8; ++i)
    {
        if (ptStats->awSkill[i] >= 0 && ptStats->anSkillLevel[i] > 0)
        {
            sub_0000000140BF28F0(hUnit, ptStats->awSkill[i], ptStats->anSkillLevel[i] + tBonus.nSkillLevels, 0);
            if (((char*)&ptStats->anSkillMode)[i] >= 0)
            {
                int nSkillMode = ((char*)&ptStats->anSkillMode)[i];
                void* hSkill = SKILLS_GetHighestLevelSkillFromUnitAndId(hUnit, ptStats->awSkill[i], 0);
                SKILLS_SetSkillMode((D2SkillStrc*)hSkill, nSkillMode);
            }
        }
    }
    sub_0000000140ADBEB0(hUnit, tBonus.nSkillLevels);
    if (ptStats2->anFlags[1] & gdwBitMasks[1])
        UNITS_SetUnitFlag04(hUnit, 1);
    if (ptStats->anFlags[2] & gdwBitMasks[3])
        sub_00000001409F5AB0(hUnit, 1);
#line 293 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\Monster.cpp"
    D2MonPropTxt* ptMonProp = ((D2MonPropTxt*(*)(unsigned char, int))MONSTER_GetMonPropTxtRecord)(((D2GameStrc_in048F0*)ptGame)->gameVersion, UnitGetClassEx(hUnit, __FILE__, __LINE__));
    if (ptMonProp)
    {
        for (int i = 0; i < 6; ++i)
        {
            D2PropertyStrc* ptProperty = &ptMonProp->atProperties[nDifficulty][i];
            if (!sub_0000000140B1BD60((short*)ptProperty))
                break;
            if (ptMonProp->anChance[nDifficulty][i] > 0 && sub_0000000140491090(UNITS_GetSeed(hUnit), 100) >= ptMonProp->anChance[nDifficulty][i])
                continue;
            sub_0000000140B1C070(0, nullptr, hUnit, nullptr, 0, 0, ptProperty, 0, 64, nullptr);
        }
    }
    SKILLS_EquipMonsterFromTable((D2GameStrc*)((D2GameStrc_in048F0*)ptGame), nullptr, hUnit, -1, nLevel, nLevel, 1);
    sub_0000000140E04850(hUnit, ptAttributes);
}

// 0x0000000140E05440
static D2MonsterLevelOverrideStrc MONSTER_GetInitAttributes(D2GameStrc* ptGame, ROOM* hRoom, UNIT* hUnit)
{
#line 329 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\Monster.cpp"
    int nClassId = UnitGetClassEx(hUnit, __FILE__, __LINE__);
    D2MonStatsTxt* ptStats = (D2MonStatsTxt*)sub_0000000140C1DDE0(hUnit);
    void* ptStats2 = ((void*)sub_00000001403A83B0(((D2GameStrc_in05440*)ptGame)->gameVersion, nClassId));
    if (!ptStats || !ptStats2)
        return D2MonsterLevelOverrideStrc{};
    const GameCreateInfo& gameCreateInfo = sub_0000000140C99B60((D2GameStrc*)((D2GameStrc_in05440*)ptGame), hUnit);
    int nLevelId = RoomGetLevelID(hRoom);
    int nDifficulty = D2_MIN(D2_MAX(gameCreateInfo.bDifficultyLevel, 0), 2);
    if (MonsterIsHireable(hUnit))
        nDifficulty = 0;
    bool bDesecratedLevel = GameLevelIsDesecrated((D2GameStrc*)((D2GameStrc_in05440*)ptGame), nLevelId);
    if (bDesecratedLevel && !sub_0000000140C906C0((D2GameStrc*)((D2GameStrc_in05440*)ptGame), nLevelId))
    {
#line 350 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\Monster.cpp"
        LogWrite("\"Desecrate\"", 3, __FILE__, __LINE__, "sMonsterInitAttributes Could not fix desecrate!");
        bDesecratedLevel = false;
    }
    bool bDesecrated = false;
    if (bDesecratedLevel && !(ptStats->anFlags[3] & gdwBitMasks[6]) && ptStats->nAlign == 0)
        bDesecrated = true;
    int nLevel = ptStats->awLevel[nDifficulty];
    bool bAreaLevel = gameCreateInfo.bVersion != GameVersion::Original && nDifficulty > 0 && !(ptStats->anFlags[0] & gdwBitMasks[2]) && !(ptStats->anFlags[0] & gdwBitMasks[6]);
    if (bDesecrated && !bAreaLevel)
        nLevel = MonsterRegion_AdjustMonsterLevel((D2GameStrc*)((D2GameStrc_in05440*)((D2GameStrc_in05440*)ptGame)), nLevelId, nLevel);
    else if (bDesecrated || bAreaLevel)
        nLevel = sub_0000000140D8A3C0((D2GameStrc*)((D2GameStrc_in05440*)ptGame), nLevelId, gameCreateInfo.bDifficultyLevel, gameCreateInfo.bVersion != GameVersion::Original);
    int nDesecratedLevel = bDesecrated ? sub_0000000140D8A590((D2GameStrc*)((D2GameStrc_in05440*)ptGame), nLevelId) : 0;
    D2MonsterLevelOverrideStrc tAttributes;
    tAttributes.tSettings = gameCreateInfo;
    tAttributes.nLevel = nLevel;
    tAttributes.nLevelId = nLevelId;
    MONSTER_GetPlayerCountBonus((Object_140E041B0_6*)((D2GameStrc_in05440*)ptGame), (Object_140E041B0_3*)&tAttributes.tBonus, hRoom, hUnit);
    tAttributes.bDesecrated = bDesecrated;
    tAttributes.nDesecratedLevel = nDesecratedLevel;
    return tAttributes;
}

// 0x0000000140E05920
int MONSTER_GetExperienceBonus(int nPlayers)
{
    if (nPlayers < 9)
        return ganExperienceBonus[nPlayers];
    else
        return ganExperienceBonus[8] + (nPlayers - 9) * 10;
}

// Also in this file's object, from templates and the compiler; each has its own source in queue/matched: 0x0000000140E06420
