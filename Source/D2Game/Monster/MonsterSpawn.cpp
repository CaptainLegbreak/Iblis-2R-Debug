// Source/D2Game/Monster/MonsterSpawn.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 23 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include "D2Common/CmnAccess.h"
#include "D2R/Game.h"
#include "D2Assert.h"
#include "D2Common/CmnRand.h"
#include "D2Game/MonsterPrivate.h"

#define BC_VERIFY(expr) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " #expr, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))

struct D2AncientItemsStrc;
struct D2CoordStrc;
struct D2ItemsTxt;
struct D2MonStats2Txt;
struct D2MonStatsTxt;
struct D2MonsterCreateStrc;
struct D2PetItemStrc;
struct D2RectStrc;
struct D2RoomCoordListStrc;
struct D2RoomCoordsStrc;
struct D2SpawnStrc;
struct D2TreasureClassesStrc;
struct D2UnitCreateStrc;
struct GameCreateInfo;
struct Object_14090B890;
struct Object_14090B9F0;
struct Object_14095E090_1;
struct Object_140CA4480;
struct Object_140CA4570;
struct Object_140CA4570_2;
struct Object_140CA47B0;
struct Object_140CA47B0_1;
struct Object_140CA4CD0;
struct Object_140CA53D0_1;
struct Object_140CA65C0;
struct Object_140CA65C0_1;
struct Object_140CA65C0_2;
struct Object_140CA65C0_3;
struct Object_140CA65C0_4;
struct Object_140CA80A0;
struct Object_140CAB2E0;
struct VerifySite;


struct D2PetItemStrc
{
    int dwItemCode;                         // 0x00
    unsigned char nBodyLoc;                 // 0x04
    unsigned char b05;                      // 0x05
};
struct D2AncientItemsStrc
{
    D2PetItemStrc atItems[3];               // 0x00
};
struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};
struct D2ItemsTxt
{
    char _unk0x00[0x88];
    int n88;                                // 0x88
    int n8C;                                // 0x8C
};
struct D2MonStats2Txt
{
    char _unk0x00[0x4];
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
    char _unk0xF8[0x4];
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
struct D2MonsterCreateStrc
{
    unsigned short wFlags = 0;              // 0x00
    void* p08 = nullptr;                    // 0x08
};
struct D2RectStrc
{
    int nLeft;                              // 0x00
    int nTop;                               // 0x04
    int nRight;                             // 0x08
    int nBottom;                            // 0x0C
};
struct D2RoomCoordListStrc
{
    char _unk0x00[0x10];
    D2RectStrc tRect;                       // 0x10
    char _unk0x20[0x8];
    int nIndex;                             // 0x28
};
struct D2RoomCoordsStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
    int nWidth;                             // 0x08
    int nHeight;                            // 0x0C
    int nTileX;                             // 0x10
    int nTileY;                             // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
};
struct D2SpawnStrc
{
    D2GameStrc* ptGame;                     // 0x00
    ROOM* hRoom;                            // 0x08
    D2RoomCoordListStrc* ptCoordList;       // 0x10
    int nClassId;                           // 0x18
    int nMode;                              // 0x1C
    int n20;                                // 0x20
    int nX;                                 // 0x24
    int nY;                                 // 0x28
    int nSpread;                            // 0x2C
    unsigned short wFlags;                  // 0x30
    void* p38;                              // 0x38
};
struct D2UnitCreateStrc
{
    D2MonsterCreateStrc* ptMonster = nullptr;   // 0x00
};
struct GameCreateInfo
{
    unsigned char bDifficultyLevel = 0;     // 0x00
    GameVersion bVersion = GameVersion::Invalid;   // 0x01
    int bExpansion = 0;                     // 0x04
    GameType eGameType = GameType::Local;   // 0x08
};
struct Object_140CA4480
{
    char _unk0x00[0xC];
};
struct Object_140CA4570
{
    char _unk0x00[0x3B];
    unsigned char bMonTot;                  // 0x3B
    char _unk0x3C[0x2];
    short an3E[1];                          // 0x3E
};
struct Object_140CA4570_2
{
    char _unk0x00[0x3C];
    unsigned char an3C[1];                  // 0x3C
};
struct Object_140CA47B0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140CA47B0_1
{
    void* _unk0x00[6];
};
struct Object_140CA4CD0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_140CA53D0_1
{
    char _unk0x00[0x3C];
    unsigned char an3C[1];                  // 0x3C
    char _unk0x3D[0x1D];
    short an5A[1];                          // 0x5A
    char _unk0x5C[0x6];
    unsigned char n62;                      // 0x62
    unsigned char n63;                      // 0x63
};
struct Object_140CA65C0
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    int n14;                            // 0x14
    char _unk0x18[0x8];
};
struct Object_140CA65C0_1
{
    long long _unk0x00[9];
};
struct Object_140CA65C0_2
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x10];
    void* p20;                          // 0x20
};
struct Object_140CA65C0_3
{
    int n00;                            // 0x00
};
struct Object_140CA65C0_4
{
    int n00;                            // 0x00
};
struct Object_140CA80A0
{
    void* p00;                              // 0x00
    ROOM* p08;                              // 0x08
    void* p10;                              // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    unsigned short n30;                     // 0x30
    void* p38;                              // 0x38
};
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};

extern Object_140CA4480 g_00000001499CF040[];   // 0x00000001499CF040
extern char g_0000000145D2DB90[];   // 0x0000000145D2DB90
extern const D2AncientItemsStrc gatAncientItems[];   // 0x0000000145D2DB10
extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern int g_0000000149EAA2EC;   // 0x0000000149EAA2EC



static void MONSTERSPAWN_EquipAncientBarbarians(UNIT* hUnit, short nFirstClass);
static void sub_0000000140CA53D0(D2SpawnStrc* pArg1, UNIT* pArg2);
static void MONSTERSPAWN_SetupBossMods(D2SpawnStrc* ptSpawn, UNIT* hUnit);
static void MONSTERSPAWN_SetupNormalMods(D2SpawnStrc* ptSpawn, UNIT* hUnit);
static int MONSTERSPAWN_FindFloorPosition(D2GameStrc* pArg1, ROOM* pArg2, Object_140CA65C0_3* pArg3, Object_140CA65C0_4* pArg4);
static UNIT* D2GAME_SpawnNormalMonster(D2SpawnStrc* ptSpawn);


// 0x0000000140CA3EF0
void D2GAME_SpawnMonster(D2GameStrc* pArg1, ROOM* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, unsigned short nArg8)
{
    Object_140CA80A0 tLocal1;
    sub_0000000140CA80A0(&tLocal1);
    tLocal1.n20 = 0;
    tLocal1.n18 = nArg5;
    tLocal1.n1C = nArg6;
    (*(void**)&tLocal1.p08) = pArg2;
    tLocal1.n2C = nArg7;
    tLocal1.p00 = pArg1;
    tLocal1.p10 = nullptr;
    tLocal1.n30 = nArg8;
    tLocal1.n24 = nArg3;
    tLocal1.n28 = nArg4;
    D2GAME_SpawnNormalMonster((D2SpawnStrc*)(&tLocal1));
}

// 0x0000000140CA3F90
void sub_0000000140CA3F90(void* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8, unsigned short nArg9)
{
    Object_140CA80A0 tLocal1;
    sub_0000000140CA80A0(&tLocal1);
    tLocal1.n20 = 0;
    tLocal1.n18 = nArg6;
    tLocal1.n1C = nArg7;
    (*(void**)&tLocal1.p08) = pArg2;
    tLocal1.n2C = nArg8;
    tLocal1.p00 = pArg1;
    tLocal1.p10 = pArg3;
    tLocal1.n30 = nArg9;
    tLocal1.n24 = nArg4;
    tLocal1.n28 = nArg5;
    D2GAME_SpawnNormalMonster((D2SpawnStrc*)(&tLocal1));
}

// 0x0000000140CA4040
void sub_0000000140CA4040(void* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5, unsigned short nArg6)
{
    Object_140CA80A0 tLocal1;
    sub_0000000140CA80A0(&tLocal1);
    tLocal1.n20 = 0;
    tLocal1.n18 = nArg3;
    tLocal1.n1C = nArg4;
    tLocal1.p08 = UnitGetRoom(pArg2);
    tLocal1.n2C = nArg5;
    tLocal1.p00 = pArg1;
    tLocal1.p10 = nullptr;
    tLocal1.n30 = nArg6;
    tLocal1.n24 = UnitGetGameX(pArg2);
    tLocal1.n28 = UnitGetGameY(pArg2);
    D2GAME_SpawnNormalMonster((D2SpawnStrc*)(&tLocal1));
}

// 0x0000000140CA40F0
void sub_0000000140CA40F0(void* pArg1, void* pArg2, UNIT* pArg3, int nArg4, int nArg5, int nArg6, unsigned short nArg7)
{
    Object_140CA80A0 tLocal1;
    sub_0000000140CA80A0(&tLocal1);
    tLocal1.n20 = 0;
    tLocal1.n18 = nArg4;
    tLocal1.n1C = nArg5;
    tLocal1.p08 = UnitGetRoom(pArg3);
    tLocal1.n2C = nArg6;
    tLocal1.p00 = pArg1;
    tLocal1.p10 = pArg2;
    tLocal1.n30 = nArg7;
    tLocal1.n24 = UnitGetGameX(pArg3);
    tLocal1.n28 = UnitGetGameY(pArg3);
    D2GAME_SpawnNormalMonster((D2SpawnStrc*)(&tLocal1));
}

// 0x0000000140CA41B0
void sub_0000000140CA41B0(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, unsigned short nArg7)
{
    Object_140CA80A0 tLocal1;
    sub_0000000140CA80A0(&tLocal1);
    tLocal1.n20 = 0;
    tLocal1.n18 = nArg5;
    tLocal1.n1C = nArg6;
    (*(void**)&tLocal1.p08) = pArg2;
    tLocal1.n2C = -1;
    tLocal1.p00 = pArg1;
    tLocal1.p10 = nullptr;
    tLocal1.n30 = nArg7;
    tLocal1.n24 = nArg3;
    tLocal1.n28 = nArg4;
    D2GAME_SpawnNormalMonster((D2SpawnStrc*)(&tLocal1));
}

// 0x0000000140CA4250
void* sub_0000000140CA4250(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8, unsigned short nArg9)
{
    Object_140CA80A0 tLocal1;
    sub_0000000140CA80A0(&tLocal1);
    tLocal1.n20 = nArg7;
    tLocal1.n18 = nArg5;
    tLocal1.n1C = nArg6;
    (*(void**)&tLocal1.p08) = pArg2;
    tLocal1.n2C = nArg8;
    tLocal1.p00 = pArg1;
    tLocal1.p10 = nullptr;
    tLocal1.n30 = nArg9;
    tLocal1.n24 = nArg3;
    tLocal1.n28 = nArg4;
    void* pLocal2 = D2GAME_SpawnNormalMonster((D2SpawnStrc*)(&tLocal1));
    return pLocal2;
}

// 0x0000000140CA4310
void* sub_0000000140CA4310(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8, void* pArg9, unsigned short nArg10)
{
    Object_140CA80A0 tLocal1;
    sub_0000000140CA80A0(&tLocal1);
    tLocal1.n20 = nArg7;
    tLocal1.n18 = nArg5;
    tLocal1.n1C = nArg6;
    (*(void**)&tLocal1.p08) = pArg2;
    tLocal1.n2C = nArg8;
    tLocal1.p00 = pArg1;
    tLocal1.p10 = nullptr;
    tLocal1.n30 = nArg10;
    tLocal1.n24 = nArg3;
    tLocal1.n28 = nArg4;
    tLocal1.p38 = pArg9;
    void* pLocal2 = D2GAME_SpawnNormalMonster((D2SpawnStrc*)(&tLocal1));
    return pLocal2;
}

// 0x0000000140CA43D0
void* sub_0000000140CA43D0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5, unsigned short nArg6)
{
    ROOM* pLocal1 = UnitGetRoom(pArg2);
    int nLocal2 = sub_000000014090C740(pLocal1);
    if (nLocal2 == 0)
        return nullptr;
    short nLocal3 = sub_0000000140ADD550(pArg1->gameVersion, pLocal1, nArg3);
    void* pLocal4 = ((void*(*)(void*, void*, int, int, int, unsigned short))sub_0000000140CA4040)(pArg1, pArg2, nLocal3, nArg4, nArg5, nArg6);
    return pLocal4;
}

// 0x0000000140CA4480
int sub_0000000140CA4480(void* pArg1, void* pArg2, int nArg3, int nArg4, UNIT* pArg5, int nArg6, unsigned short nArg7)
{
    int nLocal1 = 0;
    if (nArg6 == 340)
    {
        if (!pArg5)
            return 0;
        nArg3 = UnitGetGameX(pArg5);
        nArg4 = UnitGetGameY(pArg5);
        nLocal1 = sub_0000000140CA4CD0(pArg1, pArg2, nArg3, nArg4, nullptr, nArg6, 8, (Object_140CA4CD0*)(&g_00000001499CF040[0]), nArg7);
    }
    return nLocal1;
}

// 0x0000000140CA4570
int sub_0000000140CA4570(D2GameStrc* pArg1, ROOM* pArg2, int nArg3, int nArg4)
{
    int nLocal1 = RoomGetLevelID(pArg2);
    Object_140CA4570* ptLevelData = (Object_140CA4570*)DATATBLS_GetLevelsTxtRecord(pArg1->gameVersion, nLocal1);
    short nLocal2 = -1;
#line 1457 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterSpawn.cpp"
    BC_VERIFY(ptLevelData->bMonTot);
    if (!ptLevelData->bMonTot)
        return 0;
    int nLocal3 = ptLevelData->bMonTot;
    void* pLocal4 = sub_000000014090DF90(pArg2);
    int nLocal5 = sub_0000000140491100(pLocal4, nLocal3);
    int i = 0;
    for (; i < ptLevelData->bMonTot; ++i)
    {
        ++nLocal5;
        if (nLocal5 >= ptLevelData->bMonTot)
            nLocal5 = 0;
        nLocal2 = ptLevelData->an3E[nLocal5];
        Object_140CA4570_2* pLocal6 = (Object_140CA4570_2*)((void*)DATATBLS_GetMonStatsTxtRecord(pArg1->gameVersion, nLocal2));
        if (pLocal6->an3C[0] & gdwBitMasks[0])
            break;
    }
    if (nLocal2 == -1)
        return 0;
#line 1481 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterSpawn.cpp"
    BC_VERIFY(i < ptLevelData->bMonTot);
    if (i >= ptLevelData->bMonTot)
        return 0;
    void* pLocal7 = ((void*(*)(void*, void*, int, int, int, int, int, unsigned short))D2GAME_SpawnMonster)(pArg1, pArg2, nArg3, nArg4, nLocal2, 1, 5, 0);
    if (pLocal7)
        return 1;
    return 0;
}

// 0x0000000140CA47B0
int sub_0000000140CA47B0(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, unsigned short nArg7)
{
    if (!pArg2)
    {
        return 0;
    }
    if (nArg6 < 0 || nArg6 > 2)
    {
        nArg6 = 0;
    }
    int nLocal1 = 0;
    void* pLocal2 = UnitGetRoom((UNIT*)pArg2);
    int nLocal3 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterSpawn.cpp", 0x535);
    int nLocal4 = UnitGetGameX((UNIT*)pArg2);
    int nLocal5 = UnitGetGameY((UNIT*)pArg2);
    int nLocal6 = sub_0000000140491100(UNITS_GetSeed((UNIT*)pArg2), 6);
    int nLocal7 = 0;
    for (; nLocal7 < nArg5; ++nLocal7)
    {
        int nLocal8 = nLocal4 + ((Object_140CA47B0*)((Object_140CA47B0_1*)g_0000000145D2DB90 + nArg6))[nLocal6].n00;
        int nLocal9 = nLocal5 + ((Object_140CA47B0*)((Object_140CA47B0_1*)g_0000000145D2DB90 + nArg6))[nLocal6].n04;
        nLocal6 = (nLocal6 + 5) % 6;
        void* pLocal10 = ((void*(*)(void*, void*, int, int, int, int, int, unsigned short))D2GAME_SpawnMonster)(pArg1, pLocal2, nLocal8, nLocal9, nArg3, nArg4, -1, nArg7);
        if (pLocal10)
        {
            nLocal1 = 1;
            sub_0000000140CC45A0(pArg1, (UNIT*)pLocal10, nLocal3, 1, 0, 0);
            AIGENERAL_AllocMinionList(pArg1, pArg2, pLocal10);
        }
    }
    return nLocal1;
}

// 0x0000000140CA49C0
void* sub_0000000140CA49C0(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8, unsigned short nArg9)
{
    UNIT* pLocal1 = (UNIT*)((void*(*)(void*, void*, int, int, int, int, int, unsigned short))D2GAME_SpawnMonster)(pArg1, pArg2, nArg3, nArg4, nArg5, nArg6, nArg7, nArg9);
    if (pLocal1)
        sub_0000000140CC45A0(pArg1, pLocal1, UnitGetIdEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterSpawn.cpp", 0x429), 1, 1, nArg8);
    return pLocal1;
}

// 0x0000000140CA4A80
int sub_0000000140CA4A80(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, unsigned short nArg7)
{
    if (!pArg2)
        return 0;
    int nLocal1 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterSpawn.cpp", 0x441);
    int nLocal2 = 0;
    for (int nLocal3 = 0; nLocal3 < nArg6; ++nLocal3)
    {
        void* pLocal4 = ((void*(*)(void*, void*, int, int, int, unsigned short))sub_0000000140CA4040)(pArg1, pArg2, nArg3, nArg4, nArg5, nArg7);
        if (pLocal4)
        {
            nLocal2 = 1;
            sub_0000000140CC45A0(pArg1, (UNIT*)pLocal4, nLocal1, 1, 0, 0);
            AIGENERAL_AllocMinionList(pArg1, pArg2, pLocal4);
        }
    }
    return nLocal2;
}

// 0x0000000140CA4B90
int sub_0000000140CA4B90(void* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8, unsigned short nArg9)
{
    int nLocal1 = 0;
    if (!pArg2)
        return 0;
    ROOM* pLocal2 = UnitGetRoom(pArg2);
    int nLocal3 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterSpawn.cpp", 0x469);
    for (int nLocal4 = 0; nLocal4 < nArg8; ++nLocal4)
    {
        void* pLocal5 = ((void*(*)(void*, void*, int, int, int, int, int, unsigned short))D2GAME_SpawnMonster)(pArg1, pLocal2, nArg3, nArg4, nArg5, nArg6, nArg7, nArg9);
        if (pLocal5)
        {
            nLocal1 = 1;
            sub_0000000140CC45A0(pArg1, (UNIT*)pLocal5, nLocal3, 1, 0, 0);
            AIGENERAL_AllocMinionList(pArg1, pArg2, pLocal5);
        }
    }
    return nLocal1;
}

// 0x0000000140CA4CD0
int sub_0000000140CA4CD0(void* pArg1, void* pArg2, int nArg3, int nArg4, UNIT* pArg5, int nArg6, int nArg7, Object_140CA4CD0* pArg8, unsigned short nArg9)
{
    int nLocal1 = 0;
    void* pLocal2 = nullptr;
    int nLocal3 = 0;
    int nLocal4 = nLocal3;
    if (pArg8->n08 & 1)
        nLocal4 = 1;
    if (nArg9 & 1)
        nLocal3 = 1;
    int nLocal5 = pArg8->n00;
    for (int nLocal6 = 0; nLocal6 < nLocal5; ++nLocal6)
    {
        ++pArg8;
        UNIT* pLocal7;
        switch (nLocal3 != 0 ? 4 : pArg8->n08)
        {
        case 1:
            pLocal2 = sub_0000000140CA49C0(pArg1, pArg2, nArg3 + pArg8->n00, nArg4 + pArg8->n04, nArg6, nArg7, -1, 0, nArg9);
            if (pLocal2)
                nLocal1 = 1;
            break;
        case 2:
            pLocal2 = sub_0000000140CA49C0(pArg1, pArg2, nArg3 + pArg8->n00, nArg4 + pArg8->n04, nArg6, nArg7, -1, 1, nArg9);
            if (pLocal2)
                nLocal1 = 1;
            break;
        case 5:
            if (!pArg5)
                break;
            pLocal7 = (UNIT*)((void*(*)(void*, void*, int, int, int, int, int, unsigned short))D2GAME_SpawnMonster)(pArg1, pArg2, nArg3 + pArg8->n00, nArg4 + pArg8->n04, nArg6, nArg7, -1, nArg9);
            if (pLocal7)
            {
                int nLocal8 = UnitGetType(pArg5);
                int nLocal9 = UnitGetIdEx(pArg5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterSpawn.cpp", 0x4B8);
                sub_0000000140CC45A0(pArg1, pLocal7, nLocal9, nLocal8, 0, 0);
                nLocal1 = 1;
            }
            break;
        case 3:
            if (!pLocal2)
                break;
            if (sub_0000000140CA4B90(pArg1, (UNIT*)pLocal2, nArg3 + pArg8->n00, nArg4 + pArg8->n04, nArg6, nArg7, -1, 1, nArg9))
                nLocal1 = 1;
            break;
        case 0:
            if (((void*(*)(void*, void*, int, int, int, int, int, unsigned short))D2GAME_SpawnMonster)(pArg1, pArg2, nArg3 + pArg8->n00, nArg4 + pArg8->n04, nArg6, nArg7, -1, nArg9))
                nLocal1 = 1;
            break;
        case 4:
            nLocal1 = 1;
            if (!((void*(*)(void*, void*, int, int, int, int, int, unsigned short))D2GAME_SpawnMonster)(pArg1, pArg2, nArg3 + pArg8->n00, nArg4 + pArg8->n04, nArg6, nArg7, -1, nArg9))
                return 0;
        }
        if (nLocal4 != 0)
            ++nArg6;
    }
    return nLocal1;
}

// 0x0000000140CA51E0
int sub_0000000140CA51E0(short nArg1)
{
    if (nArg1 == 745)
        return 2;
    return 4;
}

// 0x0000000140CA5210
static void MONSTERSPAWN_EquipAncientBarbarians(UNIT* hUnit, short nFirstClass)
{
#line 84 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterSpawn.cpp"
    int nBarbarian = UnitGetClassEx(hUnit, __FILE__, __LINE__) - nFirstClass;
    D2GameStrc* ptGame = SUNIT_GetGameFromUnit(hUnit);
    const GameCreateInfo& gameCreateInfo = sub_0000000140C99B60(ptGame, hUnit);
    unsigned char nVersion = UnitGetGameVersion(hUnit);
    int nItemLevel = StatsGetCurrentStat(hUnit, 12, 0);
    for (int i = 0; i < 4; ++i)
    {
        const D2PetItemStrc* ptItem = &gatAncientItems[i].atItems[nBarbarian];
        D2PetItemStrc tItem;
        memcpy(&tItem, ptItem, sizeof(tItem));
        int nItemId;
        D2ItemsTxt* ptItemsTxt = (D2ItemsTxt*)DataTablesGetItemStatsByCode(nVersion, ptItem->dwItemCode, (Object_14095E090_1*)&nItemId);
        switch (gameCreateInfo.bDifficultyLevel)
        {
        case 1:
            tItem.dwItemCode = ptItemsTxt->n88;
            break;
        case 2:
            tItem.dwItemCode = ptItemsTxt->n8C;
            break;
        }
        MONSTERAI_CreateAndEquipItem((Object_140E045F0*)(ptGame), hUnit, (Object_140E045F0_1*)((D2PetItemStrc*)&tItem), nItemLevel, sub_0000000140CA51E0((short)nFirstClass));
    }
}

// 0x0000000140CA53D0
static void sub_0000000140CA53D0(D2SpawnStrc* pArg1, UNIT* pArg2)
{
    int nLocal1 = pArg1->nClassId;
    Object_140CA53D0_1* pLocal2 = (Object_140CA53D0_1*)DATATBLS_GetMonStatsTxtRecord(pArg1->ptGame->gameVersion, nLocal1);
    if (!pLocal2)
        return;
    int nLocal3;
    DATATBLS_GetMonsterChainInfo(pArg1->ptGame->gameVersion, nLocal1, nullptr, &nLocal3);
    D2GameStrc* pLocal4 = pArg1->ptGame;
    unsigned short nLocal5 = 64;
    if (pArg1->wFlags & 0x10)
        nLocal5 |= 16;
    if (pLocal2->an5A[0] >= 0 && pLocal2->an5A[0] < DataTablesGetMonsterCount(pArg1->ptGame->gameVersion))
    {
        int nLocal6;
        unsigned char nLocal7;
        if ((nLocal6 = sub_00000001403A84D0(pArg1->ptGame->gameVersion, nLocal1), (nLocal7 = pArg1->ptGame->gameVersion, sub_00000001403A8E10(nLocal7, (int)nLocal6))) == 261)
        {
            int nLocal8 = pLocal2->an3C[0] & gdwBitMasks[5];
            int nLocal9 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterSpawn.cpp", 150);
            sub_0000000140CC45A0(pLocal4, pArg2, nLocal9, 1, 1, nLocal8);
            int nLocal10 = pLocal2->n63;
            int nLocal11 = pLocal2->n62;
            D2SeedStrc* pLocal12 = UNITS_GetSeed(pArg2);
            int nLocal13 = sub_000000014063A140(pLocal12, nLocal11, nLocal10);
            sub_0000000140CA47B0(pLocal4, pArg2, pLocal2->an5A[0], 1, nLocal13, pArg1->wFlags & 4 ? 0 : 1, nLocal5);
            return;
        }
        if (pLocal2->an3C[0] & gdwBitMasks[4])
        {
            int nLocal15 = pLocal2->an3C[0] & gdwBitMasks[5];
            int nLocal16 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterSpawn.cpp", 158);
            sub_0000000140CC45A0(pLocal4, pArg2, nLocal16, 1, 1, nLocal15);
        }
        int nLocal17 = 0;
        int nLocal18 = 0;
        if (pLocal2->an5A[1] >= 0 && pLocal2->an5A[1] < DataTablesGetMonsterCount(pArg1->ptGame->gameVersion))
            ++nLocal18;
        int nLocal19 = pLocal2->n63;
        int nLocal20 = pLocal2->n62;
        D2SeedStrc* pLocal21 = UNITS_GetSeed(pArg2);
        int nLocal22 = sub_000000014063A140(pLocal21, nLocal20, nLocal19);
        for (int nLocal23 = 0; nLocal23 < nLocal22; ++nLocal23)
        {
            UNIT* pLocal24 = (UNIT*)((void*(*)(void*, void*, int, int, int, unsigned short))sub_0000000140CA4040)(pLocal4, pArg2, pLocal2->an5A[nLocal17], 1, 4, nLocal5);
            if (pLocal24 && pLocal2->an3C[0] & gdwBitMasks[4])
            {
                sub_0000000140CC45A0(pLocal4, pLocal24, UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterSpawn.cpp", 173), 1, 0, 0);
                AIGENERAL_AllocMinionList(pLocal4, pArg2, pLocal24);
            }
            ++nLocal17;
            if (nLocal17 > nLocal18)
                nLocal17 = 0;
        }
    }
}

// 0x0000000140CA5920
static void MONSTERSPAWN_SetupBossMods(D2SpawnStrc* ptSpawn, UNIT* hUnit)
{
    D2GameStrc* ptGame = ptSpawn->ptGame;
    void* hRoom = (*(void**)&ptSpawn->hRoom);
    short nBaseClass = sub_00000001403A8E10(ptSpawn->ptGame->gameVersion, sub_00000001403A84D0(ptSpawn->ptGame->gameVersion, ptSpawn->nClassId));
    switch (nBaseClass)
    {
    case 211:
        if (ptSpawn->nClassId != 708)
        {
            QUESTS_CreateChainRecord(ptGame, hUnit, 13);
            QUESTS_CreateChainRecord(ptGame, hUnit, 9);
        }
        else
        {
            D2GAME_BOSSES_AssignUMod((Object_140CAB2E0*)ptGame, hUnit, 6, 1);
            D2GAME_BOSSES_AssignUMod((Object_140CAB2E0*)ptGame, hUnit, 18, 1);
        }
        break;
    case 175:
        sub_0000000140D9F3F0(ptGame, hRoom, UnitGetGameX(hUnit), UnitGetGameY(hUnit), (unsigned int)(sub_0000000140ADECE0(ptGame->gameVersion, 175)));
        break;
    case 250:
        QUESTS_CreateChainRecord(ptGame, hUnit, 12);
        sub_00000001409F5990(hUnit, 1);
        MonsterSetSummonerFlag(hUnit, 1, 1);
        break;
    case 243:
        if (ptSpawn->nClassId != 705)
        {
            D2GAME_BOSSES_AssignUMod((Object_140CAB2E0*)ptGame, hUnit, 22, 1);
            QUESTS_CreateChainRecord(ptGame, hUnit, 23);
        }
        else
        {
            D2GAME_BOSSES_AssignUMod((Object_140CAB2E0*)ptGame, hUnit, 22, 1);
            D2GAME_BOSSES_AssignUMod((Object_140CAB2E0*)ptGame, hUnit, 8, 1);
            D2GAME_BOSSES_AssignUMod((Object_140CAB2E0*)ptGame, hUnit, 6, 1);
        }
        break;
    case 366:
        QUESTS_CreateChainRecord(ptGame, hUnit, 19);
        sub_00000001409F4550(hUnit, 1);
        D2GAME_BOSSES_AssignUMod((Object_140CAB2E0*)ptGame, hUnit, 22, 1);
        break;
    case 526:
        QUESTS_CreateChainRecord(ptGame, hUnit, 34);
        D2GAME_BOSSES_AssignUMod((Object_140CAB2E0*)ptGame, hUnit, 22, 1);
        break;
    case 544:
        if (ptSpawn->nClassId != 709)
        {
            QUESTS_CreateChainRecord(ptGame, hUnit, 36);
            D2GAME_BOSSES_AssignUMod((Object_140CAB2E0*)ptGame, hUnit, 22, 1);
        }
        else
        {
            D2GAME_BOSSES_AssignUMod((Object_140CAB2E0*)ptGame, hUnit, 22, 1);
            D2GAME_BOSSES_AssignUMod((Object_140CAB2E0*)ptGame, hUnit, 18, 1);
            D2GAME_BOSSES_AssignUMod((Object_140CAB2E0*)ptGame, hUnit, 8, 1);
            D2GAME_BOSSES_AssignUMod((Object_140CAB2E0*)ptGame, hUnit, 6, 1);
        }
        break;
    case 540:
    case 745:
        MONSTERSPAWN_EquipAncientBarbarians(hUnit, nBaseClass);
        break;
    case 340:
    case 341:
    case 342:
    case 343:
        sub_00000001409F4550(hUnit, 1);
        break;
    case 242:
        if (ptSpawn->nClassId != 704)
        {
            QUESTS_CreateChainRecord(ptGame, hUnit, 20);
            D2GAME_BOSSES_AssignUMod((Object_140CAB2E0*)ptGame, hUnit, 22, 1);
        }
        else
        {
            D2GAME_BOSSES_AssignUMod((Object_140CAB2E0*)ptGame, hUnit, 22, 1);
            D2GAME_BOSSES_AssignUMod((Object_140CAB2E0*)ptGame, hUnit, 30, 1);
            D2GAME_BOSSES_AssignUMod((Object_140CAB2E0*)ptGame, hUnit, 17, 1);
            D2GAME_BOSSES_AssignUMod((Object_140CAB2E0*)ptGame, hUnit, 8, 1);
            D2GAME_BOSSES_AssignUMod((Object_140CAB2E0*)ptGame, hUnit, 6, 1);
        }
        break;
    case 156:
        if (ptSpawn->nClassId != 707)
        {
            D2GAME_BOSSES_AssignUMod((Object_140CAB2E0*)ptGame, hUnit, 22, 1);
            QUESTS_CreateChainRecord(ptGame, hUnit, 6);
        }
        else
        {
            D2GAME_BOSSES_AssignUMod((Object_140CAB2E0*)ptGame, hUnit, 23, 1);
            D2GAME_BOSSES_AssignUMod((Object_140CAB2E0*)ptGame, hUnit, 6, 1);
            D2GAME_BOSSES_AssignUMod((Object_140CAB2E0*)ptGame, hUnit, 29, 1);
        }
        break;
    case 409:
        QUESTS_CreateChainRecord(ptGame, hUnit, 24);
        break;
    case 256:
        if (ptSpawn->nClassId != 706)
        {
            D2GAME_BOSSES_AssignUMod((Object_140CAB2E0*)ptGame, hUnit, 22, 1);
            QUESTS_CreateChainRecord(ptGame, hUnit, 22);
        }
        else
        {
            D2GAME_BOSSES_AssignUMod((Object_140CAB2E0*)ptGame, hUnit, 6, 1);
            D2GAME_BOSSES_AssignUMod((Object_140CAB2E0*)ptGame, hUnit, 18, 1);
        }
        break;
    case 407:
        QUESTS_CreateChainRecord(ptGame, hUnit, 17);
        break;
    case 229:
        QUESTS_CreateChainRecord(ptGame, hUnit, 8);
        break;
    case 434:
        QUESTS_CreateChainRecord(ptGame, hUnit, 32);
        break;
    case 267:
        D2GAME_BOSSES_AssignUMod((Object_140CAB2E0*)ptGame, hUnit, 12, 1);
        D2GAME_BOSSES_AssignUMod((Object_140CAB2E0*)ptGame, hUnit, 22, 1);
        QUESTS_CreateChainRecord(ptGame, hUnit, 2);
        SKILLS_GetPassiveState(hUnit, 118, 1);
        break;
    case 284:
        D2GAME_BOSSES_AssignUMod((Object_140CAB2E0*)ptGame, hUnit, 23, 1);
        D2GAME_BOSSES_AssignUMod((Object_140CAB2E0*)ptGame, hUnit, 22, 1);
        break;
    case 402:
        D2GAME_BOSSES_AssignUMod((Object_140CAB2E0*)ptGame, hUnit, 22, 1);
        break;
    case 292:
        D2GAME_BOSSES_AssignUMod((Object_140CAB2E0*)ptGame, hUnit, 31, 0);
        break;
    }
}

// 0x0000000140CA6190
static void MONSTERSPAWN_SetupNormalMods(D2SpawnStrc* ptSpawn, UNIT* hUnit)
{
    int nClassId = ptSpawn->nClassId;
    D2GameStrc* ptGame = ptSpawn->ptGame;
    void* hRoom = (*(void**)&ptSpawn->hRoom);
    unsigned short wFlags = ptSpawn->wFlags;
    switch (sub_00000001403A8E10(ptGame->gameVersion, sub_00000001403A84D0(ptGame->gameVersion, nClassId)))
    {
    case 340:
    case 341:
    case 342:
    case 343:
        D2GAME_BOSSES_AssignUMod((Object_140CAB2E0*)ptGame, hUnit, 15, 0);
        break;
    case 96:
        D2GAME_BOSSES_AssignUMod((Object_140CAB2E0*)ptGame, hUnit, 10, 0);
        break;
    case 211:
        D2GAME_BOSSES_AssignUMod((Object_140CAB2E0*)ptGame, hUnit, 11, 0);
        D2GAME_BOSSES_AssignUMod((Object_140CAB2E0*)ptGame, hUnit, 22, 1);
        break;
    case 24:
        D2GAME_BOSSES_AssignUMod((Object_140CAB2E0*)ptGame, hUnit, 13, 0);
        break;
    case 91:
        D2GAME_BOSSES_AssignUMod((Object_140CAB2E0*)ptGame, hUnit, 20, 0);
        break;
    case 326:
    case 327:
    case 328:
    case 329:
    case 330:
    case 354:
        D2GAME_BOSSES_AssignUMod((Object_140CAB2E0*)ptGame, hUnit, 14, 0);
        break;
    case 461:
        D2GAME_BOSSES_AssignUMod((Object_140CAB2E0*)ptGame, hUnit, 33, 0);
        break;
    case 436:
        D2GAME_BOSSES_AssignUMod((Object_140CAB2E0*)ptGame, hUnit, 34, 0);
        break;
    case 562:
        D2GAME_BOSSES_AssignUMod((Object_140CAB2E0*)ptGame, hUnit, 43, 0);
        break;
    case 501:
        D2GAME_BOSSES_AssignUMod((Object_140CAB2E0*)ptGame, hUnit, 35, 0);
        break;
    case 540:
    case 541:
    case 542:
        D2GAME_BOSSES_AssignUMod((Object_140CAB2E0*)ptGame, hUnit, 22, 1);
        break;
    case 745:
    case 746:
    case 747:
        D2GAME_BOSSES_AssignUMod((Object_140CAB2E0*)ptGame, hUnit, 22, 0);
        break;
    }
}

// 0x0000000140CA65C0
static int MONSTERSPAWN_FindFloorPosition(D2GameStrc* pArg1, ROOM* pArg2, Object_140CA65C0_3* pArg3, Object_140CA65C0_4* pArg4)
{
    int nLocal2;
    void* pLocal1 = DungeonGetRoomFloorTiles((Object_14090B890*)pArg2, &nLocal2);
    if (!pLocal1)
    {
        return 0;
    }
    if (!nLocal2)
    {
        return 0;
    }
    int nLocal3 = nLocal2;
    void* pLocal4 = sub_000000014090DF90(pArg2);
    int nLocal5 = sub_0000000140491100(pLocal4, nLocal3);
    if (!nLocal5)
    {
        ++nLocal5;
    }
    Object_140CA65C0 tLocal6;
    DUNGEON_GetRoomCoordinates((Object_14090B9F0*)pArg2, &tLocal6);
    int nLocal7 = nLocal5;
    for (; nLocal7 != nLocal5 - 1; nLocal7 = (unsigned int)(nLocal7 + 1) % (unsigned int)nLocal2)
    {
        Object_140CA65C0_2* pLocal8 = (Object_140CA65C0_2*)(&((Object_140CA65C0_1*)pLocal1)[nLocal7]);
        if (!pLocal8->p20)
        {
            continue;
        }
        int nLocal9 = sub_0000000143EAE470(pLocal8->p20);
        if (!(nLocal9 & 2))
        {
            continue;
        }
        int nLocal10 = (pLocal8->n08 + tLocal6.n10) * 5 + 3;
        int nLocal11 = (pLocal8->n0C + tLocal6.n14) * 5 + 3;
        if (COLLISION_CheckMask(pArg2, nLocal10, nLocal11, 256))
        {
            continue;
        }
        int nLocal12 = 0;
        for (; nLocal12 < 4; ++nLocal12)
        {
            if (!(unsigned short)sub_0000000140A355A0(pArg2, nLocal10 + ((int*)((void**)(void*)"" + nLocal12))[0], nLocal11 + ((int*)((void**)(void*)"" + nLocal12))[1], 2, 0x1C09))
            {
                pArg3->n00 = nLocal10;
                pArg4->n00 = nLocal11;
                return 1;
            }
        }
    }
    return 0;
}

// 0x0000000140CA6820
static UNIT* D2GAME_SpawnNormalMonster(D2SpawnStrc* ptSpawn)
{
    D2MonStatsTxt* ptMonsterStats = (D2MonStatsTxt*)((void*)DATATBLS_GetMonStatsTxtRecord(ptSpawn->ptGame->gameVersion, ptSpawn->nClassId));
    if (!ptMonsterStats)
        return nullptr;
    D2MonStats2Txt* ptMonsterStats2 = (D2MonStats2Txt*)((void*)sub_00000001403A83B0(ptSpawn->ptGame->gameVersion, ptSpawn->nClassId));
    if (!ptMonsterStats2)
        return nullptr;
    ROOM* hRoom = ptSpawn->hRoom;
    unsigned short wFlags = ptSpawn->wFlags;
    int nCollision;
    switch (ptMonsterStats2->nSpawnCollision)
    {
    case 0:
        nCollision = 0x3C01;
        break;
    case 1:
        nCollision = 0x1C0;
        break;
    case 2:
        nCollision = 0x3F11;
        break;
    case 3:
        nCollision = 0;
        break;
    default:
        nCollision = 0x3C01;
        break;
    }
    D2RectStrc tRect;
    int nIndex;
    int bIndex;
    if (!ptSpawn->ptCoordList)
    {
        D2RoomCoordsStrc tCoords;
        DUNGEON_GetRoomCoordinates((Object_14090B9F0*)hRoom, &tCoords);
        tRect.nBottom = tCoords.nY + tCoords.nHeight;
        tRect.nLeft = tCoords.nX;
        tRect.nRight = tCoords.nX + tCoords.nWidth;
        tRect.nTop = tCoords.nY;
        nIndex = 0;
        bIndex = 0;
    }
    else
    {
        tRect = ptSpawn->ptCoordList->tRect;
        SKILLS_GameTileToSubtileCoords(&tRect.nLeft, &tRect.nTop);
        SKILLS_GameTileToSubtileCoords(&tRect.nRight, &tRect.nBottom);
        nIndex = ptSpawn->ptCoordList->nIndex;
        bIndex = 1;
    }
    D2SeedStrc* ptSeed = (D2SeedStrc*)sub_000000014090DF90(hRoom);
    if (!ptSeed)
        return nullptr;
    int nRadius;
    if (ptSpawn->nSpread < 0)
        nRadius = 0;
    else
        nRadius = 3;
    int nMaxRadius;
    if (nRadius == 0)
        nMaxRadius = 0;
    else
        nMaxRadius = ptSpawn->nSpread * 3;
    int nFoundX;
    int nFoundY;
    nFoundX = nFoundY = 0;
    if (ptMonsterStats2->nSpawnCollision == 1 && (ptSpawn->nClassId < 258 || ptSpawn->nClassId > 263) && ptSpawn->nClassId != 153)
    {
        nRadius = 0x7FFFFFFF;
        nMaxRadius = 0;
        MONSTERSPAWN_FindFloorPosition(ptSpawn->ptGame, hRoom, (Object_140CA65C0_3*)(&nFoundX), (Object_140CA65C0_4*)(&nFoundY));
        hRoom = COLLISION_GetRoomBySubTileCoordinates(hRoom, nFoundX, nFoundY);
    }
    while (nRadius <= nMaxRadius)
    {
        D2CoordStrc tPos;
        tPos.nX = ptSpawn->nX;
        tPos.nY = ptSpawn->nY;
        int nSize = nRadius << 1;
        int nOffsetX;
        int nOffsetY;
        int nStepX;
        int nStepY;
#line 599 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterSpawn.cpp"
        if (((int)sub_0000000140490FC0(ptSeed, 2, (const char*)((void*)__FILE__), __LINE__)))
        {
            nOffsetX = nRadius;
            nOffsetY = sub_0000000140491100(ptSeed, nSize >> 1);
            nStepX = 0;
            nStepY = 1;
        }
        else
        {
            nOffsetX = sub_0000000140491100(ptSeed, nSize >> 1);
            nOffsetY = nRadius;
            nStepX = 1;
            nStepY = 0;
        }
#line 613 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterSpawn.cpp"
        if (((int)sub_0000000140490FC0(ptSeed, 2, (const char*)((void*)__FILE__), __LINE__)))
            nOffsetX = -nOffsetX;
#line 615 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterSpawn.cpp"
        if (((int)sub_0000000140490FC0(ptSeed, 2, (const char*)((void*)__FILE__), __LINE__)))
            nOffsetY = -nOffsetY;
        tPos.nX += nOffsetX;
        tPos.nY += nOffsetY;
        int nLeft = ptSpawn->nX - nRadius;
        int nRight = nLeft + nSize;
        int nTop = ptSpawn->nY - nRadius;
        int nBottom = nTop + nSize;
        int nSteps = nSize << 2;
        if (nSteps == 0)
            nSteps = 1;
        while (nSteps > 0)
        {
            if (tPos.nX == nLeft && tPos.nY == nTop)
            {
                nStepX = 1;
                nStepY = 0;
            }
            if (tPos.nX == nRight && tPos.nY == nTop)
            {
                nStepX = 0;
                nStepY = 1;
            }
            if (tPos.nX == nRight && tPos.nY == nBottom)
            {
                nStepX = -1;
                nStepY = 0;
            }
            if (tPos.nX == nLeft && tPos.nY == nBottom)
            {
                nStepX = 0;
                nStepY = -1;
            }
            if (tPos.nX == nLeft && tPos.nY == nTop && tPos.nX == nRight && tPos.nY == nBottom)
            {
                nStepX = 0;
                nStepY = 0;
            }
            tPos.nX += nStepX;
            tPos.nY += nStepY;
            int bFree = 0;
            if (sub_0000000143EAB610(&tRect, tPos))
            {
                bFree = 1;
                if (bIndex && sub_000000014090D6E0(hRoom, tPos.nX, tPos.nY) != nIndex)
                    bFree = 0;
            }
            if (bFree)
                bFree = sub_0000000140EB2C20(ptSpawn->ptGame->gameVersion, ptSpawn->nClassId, hRoom, tPos.nX, tPos.nY, 1);
            if (bFree && (!((unsigned short(*)(void*, int, int, int, int))sub_0000000140A355A0)(hRoom, tPos.nX, tPos.nY, ptMonsterStats2->nSizeX, nCollision) || ptSpawn->wFlags & 0x80))
            {
                nFoundX = tPos.nX;
                nFoundY = tPos.nY;
                nRadius = nMaxRadius;
                break;
            }
            --nSteps;
        }
        nRadius += 3;
    }
    if (nFoundX && nFoundY)
    {
        if (wFlags & 1)
            return (UNIT*)1;
        unsigned short wUnitFlags = 1;
        if (wFlags & 0x20)
            wUnitFlags |= 2;
        D2MonsterCreateStrc tMonster = {};
        tMonster.wFlags = wFlags;
        tMonster.p08 = ptSpawn->p38;
        D2UnitCreateStrc tCreate = {};
        tCreate.ptMonster = &tMonster;
        UNIT* hUnit = (UNIT*)sub_0000000140C98E50(1, ptSpawn->nClassId, nFoundX, nFoundY, (D2GameStrc*)ptSpawn->ptGame, (UNIT*)((UNIT*)hRoom), wUnitFlags, ptSpawn->nMode, ptSpawn->n20, &tCreate);
        if (hUnit)
        {
            int bNoCount = wFlags & 8;
            if (ptMonsterStats->anFlags[2] & gdwBitMasks[2])
                bNoCount = 1;
            MonsterRegion_IncSpawnCount(&((void**)&ptSpawn->ptGame->aptMonsterRegions)[0], hRoom, hUnit, bNoCount);
            void* ptCoordList;
            if (ptSpawn->ptCoordList)
                ptCoordList = ptSpawn->ptCoordList;
            else
                ptCoordList = DUNGEON_GetRoomCoordListAtSubtile(hRoom, nFoundX, nFoundY);
            sub_0000000140CA3CE0(hUnit, ptCoordList);
            switch (ptMonsterStats->nAlign)
            {
            case 1:
                SUNIT_SetAlignment(hUnit, 2, 1);
                sub_00000001409F4550(hUnit, 1);
                break;
            case 2:
                SUNIT_SetAlignment(hUnit, 1, 1);
                break;
            default:
                SUNIT_SetAlignment(hUnit, 0, 1);
                break;
            }
            if (!(wFlags & 2))
                MONSTERSPAWN_SetupNormalMods(ptSpawn, hUnit);
            MONSTERSPAWN_SetupBossMods(ptSpawn, hUnit);
            if (hRoom && ptSpawn->ptGame->n1A5D0 > 0 && sub_0000000140CAA690(hUnit, tMonster.wFlags))
            {
                int nLevelId = RoomGetLevelID(hRoom);
                if (nLevelId)
                {
                    float fChance = sub_0000000140D8A6E0(ptSpawn->ptGame, nLevelId);
                    D2SeedStrc* ptUnitSeed = UNITS_GetSeed(hUnit);
                    D2GameStrc* ptGame = ptSpawn->ptGame;
                    if (sub_0000000140CAA860(ptGame, ptUnitSeed, fChance))
                        sub_0000000140CAA930(ptSpawn->ptGame, hUnit, hRoom);
                }
            }
            if (!(wFlags & 0x40))
            {
                if (!g_0000000149EAA2EC)
                    sub_0000000140CA53D0(ptSpawn, hUnit);
            }
        }
        return hUnit;
    }
    return nullptr;
}

// 0x0000000140CA80A0
void* sub_0000000140CA80A0(Object_140CA80A0* pArg1)
{
    pArg1->p38 = nullptr;
    return pArg1;
}

