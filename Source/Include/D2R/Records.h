#pragma once
// Records many of the game's files share, one complete definition each, joined from every verified source of D2Game and D2Common that reads one.
// Names come from asserts, then from what most sources call a member; nXX is a member nobody has named. A union stands where some code reads an array
// and other code one element of it by itself. Offsets are Debug's.
#include "D2R/Game.h"
#include "D2R/TableRows.h"
struct D2AiCmdStrc;
struct D2AiControlStrc;
struct D2AiTickStrc;
struct D2AuraCallbackStrc;
struct SCLIENT;
struct D2CoordStrc;
struct D2CurseStrc;
struct D2EventTimerStrc;
struct D2GameStrc;
struct D2ItemCellStrc;
struct D2ItemCreateStrc;
struct D2ItemDropStrc;
struct D2ItemPlaceStrc;
struct D2MissileStrc;
struct D2MonsterRegionListStrc;
struct D2MonsterRegionStrc;
struct D2ObjectParamStrc;
struct D2PlayerDataStrc;
struct D2RegionMonsterStrc;
struct D2SeedStrc;
struct D2SkillListStrc;
struct D2SkillStrc;
struct TStats;
struct D2SummonStrc;
struct ROOM;
struct UNIT;

struct D2TreasureClassesStrc
{
    unsigned short awTreasure[8];           // 0x00
};


struct D2SkillStrc
{
    D2SkillsTxt* pSkillsTxt;                // 0x00
    D2SkillStrc* pNextSkill;                // 0x08
    int n10;                                // 0x10
    int dwFlags;                            // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int nParam1;                            // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    unsigned char quantity;                 // 0x34
    void* pfnDone;                          // 0x38
    int n40;                                // 0x40
    int n44;                                // 0x44
    int n48;                                // 0x48
    int nOwnerGUID;                         // 0x4C
    int nCharges;                           // 0x50
    int n54;                                // 0x54
};

struct D2SkillListStrc
{
    D2SkillStrc* p00;                       // 0x00
    D2SkillStrc* p08;                       // 0x08
    D2SkillStrc* p10;                       // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};

struct D2AiControlStrc
{
    int n00;                                // 0x00
    void* pfnAi;                            // 0x08
    int n10;                                // 0x10
    int nSpecialState;                      // 0x14
    int _unk0x18;
    bool bTakingPending;                    // 0x1C
    char _unk0x1D[0x3];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x17];
    unsigned short n38;                     // 0x38
    int nLinkedUnitId;                      // 0x3C
    int nLinkedUnitType;                    // 0x40
    int nParam0;                            // 0x44
    int nParam1;                            // 0x48
    int nParam2;                            // 0x4C
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    D2GameStrc* ptGame;                     // 0x60
    int n68;                                // 0x68
    int n6C;                                // 0x6C
    void* ptParty;                          // 0x70
    void* pMapAi;                           // 0x78
    int n80;                                // 0x80
    int _unk0x84;
    unsigned char n88;                      // 0x88
};

struct D2RegionMonsterStrc
{
    short nMonsterId;                       // 0x00
    unsigned char nRarity;                  // 0x02
    unsigned char n03;                      // 0x03
    char _unk0x04[0x30];
};

struct D2MonsterRegionListStrc
{
    D2MonsterRegionStrc* apRegions[1];      // 0x00
};

struct D2ObjectParamStrc
{
    D2GameStrc* ptGame;                     // 0x00
    UNIT* hObject;                          // 0x08
    UNIT* hPlayer;                          // 0x10
    D2SeedStrc* pSeed;                      // 0x18
    int nObjectId;                          // 0x20
};

struct D2AiTickStrc
{
    D2AiControlStrc* ptAiControl;           // 0x00
    char _unk0x08[0x8];
    UNIT* hTarget;                          // 0x10
    char _unk0x18[0x8];
    unsigned int nDistance;                 // 0x20
    int bCombat;                            // 0x24
    D2MonStatsTxt* ptStats;                 // 0x28
    char _unk0x30[0x8];
    unsigned char nDifficulty;              // 0x38
};

struct D2AiCmdStrc
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int eCmd;                               // 0x10
    int nX;                                 // 0x14
    int nY;                                 // 0x18
    int nTargetX;                           // 0x1C
    int nTargetY;                           // 0x20
    int n24;                                // 0x24
};

struct D2CurseStrc
{
    UNIT* hOwner;                           // 0x00
    UNIT* hUnit;                            // 0x08
    int nSkillId;                           // 0x10
    int nSkillLevel;                        // 0x14
    int nLength;                            // 0x18
    int nStat;                              // 0x1C
    int nValue;                             // 0x20
    int nState;                             // 0x24
    void* pfnRemove;                        // 0x28
};

struct D2SummonStrc
{
    int nFlags;                             // 0x00
    UNIT* hOwner;                           // 0x08
    unsigned short wMonster;                // 0x10
    int nMonAI;                             // 0x14
    int nMonMode;                           // 0x18
    int nX;                                 // 0x1C
    int nY;                                 // 0x20
    int nPetType;                           // 0x24
    int nPetMax;                            // 0x28
};

struct D2ItemCreateStrc
{
    UNIT* hSpawner;                         // 0x00
    void* pSeed;                            // 0x08
    D2GameStrc* ptGame;                     // 0x10
    int nItemLevel;                         // 0x18
    int _unk0x1C;
    int nItemId;                            // 0x20
    int nMode;                              // 0x24
    int nX;                                 // 0x28
    int nY;                                 // 0x2C
    ROOM* hRoom;                            // 0x30
    unsigned short nInitFlags;              // 0x38
    unsigned short nVersion;                // 0x3A
    int bFromStream;                        // 0x3C
    int nQuality;                           // 0x40
    unsigned int nValue;                    // 0x44
    unsigned int nDurability;               // 0x48
    unsigned int nMaxDurability;            // 0x4C
    unsigned int nFileIndex;                // 0x50
    int dwItemFlags;                        // 0x54
    int nSeed;                              // 0x58
    int nModSeed;                           // 0x5C
    unsigned char nEarLevel;                // 0x60
    int n64;                                // 0x64
    char szPlayerName[64];                  // 0x68
    int anPrefixLevels[3];                  // 0xA8
    int anSuffixLevels[3];                  // 0xB4
    unsigned int dwFlags;                   // 0xC0
};

struct D2AuraCallbackStrc
{
    D2GameStrc* pGame;                      // 0x00
    UNIT* pOwner;                           // 0x08
    int nCount;                             // 0x10
    void* pArgs;                            // 0x18
};

struct D2ItemDropStrc
{
    UNIT* hUnit;                            // 0x00
    D2SeedStrc* pSeed;                      // 0x08
    D2GameStrc* pGame;                      // 0x10
    int nItemLvl;                           // 0x18
    int _unk0x1C;
    int nId;                                // 0x20
    int nSpawnType;                         // 0x24
    int nX;                                 // 0x28
    int nY;                                 // 0x2C
    ROOM* hRoom;                            // 0x30
    unsigned short wUnitInitFlags;          // 0x38
    unsigned short wItemFormat;             // 0x3A
    int bForce;                             // 0x3C
    int nQuality;                           // 0x40
    int nQuantity;                          // 0x44
    int nMinDur;                            // 0x48
    int nMaxDur;                            // 0x4C
    int nItemIndex;                         // 0x50
    unsigned int dwFlags1;                  // 0x54
    unsigned int dwSeed;                    // 0x58
    unsigned int dwItemSeed;                // 0x5C
    unsigned char eEarLvl;                  // 0x60
    char _unk0x61[0x7];
    char szName[61];                        // 0x68
    int anPrefixes[3];                      // 0xA8
    int anSuffixes[3];                      // 0xB4
    unsigned int dwFlags2;                  // 0xC0
};

struct D2EventTimerStrc
{
    unsigned char n00;                      // 0x00
    unsigned short wFlags;                  // 0x02
    int nUnitType;                          // 0x04
    UNIT* hUnit;                            // 0x08
    int n10;                                // 0x10
    int nExpireFrame;                       // 0x14
    int an18[1];                            // 0x18
    char _unk0x1C[0xC];
    D2EventTimerStrc* pNextFreeEventTimer;  // 0x28
    D2EventTimerStrc* pPreviousQueuedTimer; // 0x30
    D2EventTimerStrc* pNext;                // 0x38
    D2EventTimerStrc* pPrevious;            // 0x40
    void* p48;                              // 0x48
};

// A stat list. TStats is the asserts' name for it; hCloth, dwFlags, tBase, hUnit, tAccrued and pdwState are the asserts' members; the other names are ours, after what
// the code puts there.
struct D2StatListExStrc;
typedef void (*StatListRemovedFn)(bool, void*, int, void*);
typedef bool (*StatListExpireFn)(void*, int, void*);
typedef void (*StatChangedFn)(void*, void*, void*, int, int, int);
// Three of its members have constructors of their own in Stats.cpp.
struct StatArray
{
    StatArray();                            // 0x000000014091E1D0
    long long _unk0x00[3];
};
struct StatListInts
{
    int an00[6] = {};                       // 0x00
    int n18 = 0;                            // 0x18
};
struct StatListVectorC0
{
    StatListVectorC0();                     // 0x00000001403857A0
    long long _unk0x00[3];
};
struct StatListMapD8
{
    StatListMapD8();                        // 0x000000014091DF50
    char _unk0x00[0xA18];
};
struct TStats
{
    UNIT* hCloth = nullptr;                 // 0x00  the unit the list is on: a list is a dye, the unit the cloth
    int nOwnerType;                         // 0x08  who made it, 6 for nobody
    int nOwnerId;                           // 0x0C
    int nSourceSkill;                       // 0x10  what made it, -1 where it was something else: a skill,
    int nSourceMissile;                     // 0x14  a missile
    int nSourceItem;                        // 0x18  or an item (its unit id)
    int dwFlags;                            // 0x1C  bit 31 (STATS_UNITSTATS_FLAG): the list is a D2StatListExStrc
    int nState;                             // 0x20
    float fExpireFrame;                     // 0x24  with flag 0x8000
    int nSkillId;                           // 0x28
    int nSkillLevel;                        // 0x2C
    StatArray tBase;                        // 0x30
    StatListInts t48;                       // 0x48
    TStats* pPrevious = nullptr;            // 0x68
    TStats* pNext = nullptr;                // 0x70
    D2StatListExStrc* pParent = nullptr;    // 0x78
    StatListRemovedFn pfnRemoved;           // 0x80
    StatListExpireFn pfnExpire;             // 0x88

    TStats& operator=(TStats&&);            // 0x000000014091E830
    ~TStats();                              // 0x000000014091E560
};

// The stat list of a unit itself, with the others hanging off it. The name isn't Blizzard's: the asserts only call a pointer to one ptUnitStats.
struct D2StatListExStrc
{
    TStats tStats;                          // 0x00  a member, not a base class: its constructor and assignment are called on the address of one
    TStats* pChildren = nullptr;            // 0x90
    TStats* pInactive = nullptr;            // 0x98  those with flag 0x2000. "children list" and "inactive list" are the program's own words
    UNIT* hUnit = nullptr;                  // 0xA0
    StatArray tAccrued;                     // 0xA8
    StatListVectorC0 tC0;                   // 0xC0
    StatListMapD8 tD8;                      // 0xD8
    int pdwState[32] = {};                  // 0xAF0  two bit fields of the states
    StatChangedFn pfnStatChanged = nullptr; // 0xB70
    void* pStatChangedArg = nullptr;        // 0xB78

    D2StatListExStrc& operator=(D2StatListExStrc&&); // 0x000000014091EA00
    ~D2StatListExStrc();                    // 0x000000014091E590
};
#ifndef NDEBUG
static_assert(sizeof(TStats) == 0x90 && sizeof(D2StatListExStrc) == 0xB80, "TStats");
#endif

struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};

struct D2ItemCellStrc
{
    unsigned short nX;                      // 0x00
    unsigned short nY;                      // 0x02
};

struct D2PlayerDataStrc
{
    char szName[64];                        // 0x00
    void* ahQuestRecords[3];                // 0x40
    void* pWaypointData[3];                 // 0x58
    char _unk0x70[0x8];
    unsigned int dwPortalFlags;             // 0x78
    char _unk0x7C[0xC];
    void* p88;                              // 0x88
    int _unk0x90;
    int n94;                                // 0x94
    void* pPetList;                         // 0x98
    int nPortalDestLevelId;                 // 0xA0
    long long pPlayerIntro[3];              // 0xA8
    int nIntroCount;                        // 0xC0
    int nRightSkillId;                      // 0xC4
    int nLeftSkillId;                       // 0xC8
    int nRightSkillItemId;                  // 0xCC
    int nLeftSkillItemId;                   // 0xD0
    int nSwitchRightSkillId;                // 0xD4
    int nSwitchLeftSkillId;                 // 0xD8
    int nSwitchRightSkillItemId;            // 0xDC
    int nSwitchLeftSkillItemId;             // 0xE0
    void* pItemStateList;                   // 0xE8
    SCLIENT* pClient;                  // 0xF0
    int nF8;                                // 0xF8
    int nFC;                                // 0xFC
    unsigned char n100;                     // 0x100
    char _unk0x101[0x7];
    unsigned char n108;                     // 0x108
    char _unk0x109[0x7];
    unsigned char nPosHistoryIndex;         // 0x110
    unsigned long long dwLastMoveTick;      // 0x118
    D2CoordStrc atMoves[20];                // 0x120
    int dwAntiCheatDestX;                   // 0x1C0
    int dwAntiCheatDestY;                   // 0x1C4
    char _unk0x1C8[0x2C];
    int n1F4;                               // 0x1F4
    char _unk0x1F8[0xC];
    unsigned int n204;                      // 0x204
    int n208;                               // 0x208
    int n20C;                               // 0x20C
    unsigned int n210;                      // 0x210
    unsigned int n214;                      // 0x214
    char _unk0x218[0x8];
    unsigned char n220;                     // 0x220
};

struct D2LinkUnitStrc
{
    int nId;                                // 0x00
    int nType;                              // 0x04
};

struct D2MissileLinkStrc
{
    union
    {
        D2LinkUnitStrc tUnit = {};          // 0x00
        D2CoordStrc tPoint;                 // 0x00
    };
    unsigned char nKind = 0;                // 0x08
};

struct D2MissileLinkedStrc
{
    D2MissileLinkStrc tLink;                // 0x00
    unsigned char nRange;                   // 0x0C
    unsigned char bFlags;                   // 0x0D
    unsigned short wCollision;              // 0x0E
};

struct D2MissileStrc
{
    int nFlags;                             // 0x00
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    UNIT* p18;                              // 0x18
    int eClass;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int nDX;                                // 0x2C
    int nDY;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    int n44;                                // 0x44
    char _unk0x48[0x8];
    int n50;                                // 0x50
    int n54;                                // 0x54
    int n58;                                // 0x58
    int n5C;                                // 0x5C
    int n60;                                // 0x60
    int _unk0x64;
    int n68;                                // 0x68
    int _unk0x6C;
    int n70;                                // 0x70
    int n74;                                // 0x74
    int n78;                                // 0x78
    char _unk0x7C[0x8];
    D2MissileLinkedStrc tLink;              // 0x84

    D2MissileStrc();                        // 0x000000014057F5D0
};

struct D2MonsterRegionStrc
{
    unsigned char nAct;                     // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n00C;                               // 0x0C
    unsigned char nMonsters;                // 0x10
    unsigned char n11;                      // 0x11
    unsigned char n12;                      // 0x12
    char _unk0x13[0x1];
    D2RegionMonsterStrc atMonsters[1];      // 0x14
    char _unk0x48[0x270];
    int n2B8;                               // 0x2B8
    unsigned char n2BC;                     // 0x2BC
    unsigned char n2BD;                     // 0x2BD
    unsigned char n2BE;                     // 0x2BE
    int nLevel;                             // 0x2C0
    int n2C4;                               // 0x2C4
    int n2C8;                               // 0x2C8
    int n2CC;                               // 0x2CC
    int n2D0;                               // 0x2D0
    int n2D4;                               // 0x2D4
    unsigned char n2D8;                     // 0x2D8
    int nMonsterLevel;                      // 0x2DC
    int n2E0;                               // 0x2E0
    int _unk0x2E4;
    bool tDesecratedData;                   // 0x2E8
    int n2EC;                               // 0x2EC
    unsigned char n2F0;                     // 0x2F0
    char _unk0x2F1[0xB];
    int n2FC;                               // 0x2FC
    int n300;                               // 0x300
    float f304;                             // 0x304
    float f308;                             // 0x308
    char _unk0x30C[0x4];
    unsigned char n310;                     // 0x310
    char _unk0x311[0x6D7];
    int n9E8;                               // 0x9E8
};

// Where an item is or goes: its mode (0 stored, 1 worn, 2 in the belt, 4 on the cursor), the inventory page, the cell and the body location.
// It has two more constructors, from a body location (0x140A6A060) and from a belt slot (0x140A6A0C0). The checker tells overloads apart by a class
// in their first parameter, not by int and short, so the sources call those two as functions that return one.
struct D2ItemPlaceStrc
{
    int nMode;                              // 0x00
    int nPage;                              // 0x04
    D2ItemCellStrc tCell;                   // 0x08
    int nBodyLoc;                           // 0x0C

    D2ItemPlaceStrc();                      // 0x0000000140A6A010
    D2ItemPlaceStrc(UNIT* hItem);           // 0x0000000140A6A180
    D2ItemPlaceStrc(int nPage, D2ItemCellStrc tCell);   // 0x0000000140A6A120
};
