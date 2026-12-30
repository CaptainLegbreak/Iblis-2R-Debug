#pragma once
// The running game and a connected client, joined from every verified source that reads one: over 1,200 and 500 of them. Names are the ones most sources
// use, placeholders where nobody knows; void* where the sources only have a placeholder for what is pointed at. Which
// containers stand where, both sizes and every first value come from the constructors (0x140BA2DD0, 0x140C8B6A0). Offsets in comments are Debug's.
#include "D2R/Seed.h"
enum class GameType : unsigned char { Local = 0 };
struct UNIT;
struct ROOM;
struct SCLIENT;
struct D2MonsterRegionStrc;
struct D2ObjectControlStrc;
struct D2QuestInfoStrc;

// The containers a game and a client hold: Blizzard's vector (the elements, their number, the capacity) and map. Every instantiation has a constructor of
// its own, so each is its own type here, numbered by where it stands. What they hold is mostly not known yet.
struct D2GameActs
{
    void* ap00[3];                          // 0x00
    D2GameActs();   // 0x0000000140BA2820
};
struct D2GameVector1B8
{
    void* ap00[3];                          // 0x00
    D2GameVector1B8();   // 0x0000000140BA2850
};
struct D2GameVector3840
{
    void* ap00[3];                          // 0x00  elements, number, capacity
    char aInline[0x1E00];                   // 0x18  room for the elements inside the object
    D2GameVector3840();   // 0x0000000140BA2D20
};
struct D2GameEvents
{
    void* ap00[3];                          // 0x00
    D2GameEvents();   // 0x0000000140BA2080
};
struct D2GamePartA
{
    char ab0000[0x1F08];                    // 0x0000
    D2GamePartA();   // 0x0000000140BA1F80
};
struct D2GamePartB
{
    char ab0000[0x12E98];                   // 0x0000
    D2GamePartB();   // 0x0000000140BA1FB0
};
struct D2NoValue
{
    unsigned char n00;                      // 0x00
};
extern const D2NoValue g_0000000145D01E7E;   // 0x0000000145D01E7E
struct D2GameOptional
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    D2GameOptional(D2NoValue tNone);   // 0x0000000140A197F0
};
// The terror zones' part of a game. Its start and size are the game's constructor's; the name is Blizzard's (game->desecratedZonesData.heraldTier).
struct D2DesecratedZonesDataStrc
{
    D2GamePartA t00;                        // 0x00000
    D2GamePartB t1F08;                      // 0x01F08
    int n14DA0 = 0;                         // 0x14DA0
    int heraldTier = 1;                     // 0x14DA4
    D2GameOptional t14DA8 = g_0000000145D01E7E;// 0x14DA8
    D2DesecratedZonesDataStrc& operator=(D2DesecratedZonesDataStrc&& tOther);   // 0x0000000140BA37D0
    ~D2DesecratedZonesDataStrc();   // 0x00000001403876A0
};
static_assert(sizeof(D2DesecratedZonesDataStrc) == 0x14DB0, "the game's constructor");
struct D2ColossalVector
{
    void* ap00[3];                          // 0x00
    D2ColossalVector();   // 0x0000000140945410
};
struct D2ColossalMap
{
    void* ap00[4];                          // 0x00
    D2ColossalMap();   // 0x0000000140BA27A0
};
// The colossal ancients' part of a game: every member and its first value as the constructor sets them (0x140BA29A0). Blizzard's names: colossalData,
// monsterHealedOnEscalationState.
struct D2ColossalDataStrc
{
    int anObjectGUIDs[3] = {};              // 0x00
    int an0C[3] = {};                       // 0x0C
    int anObjectModes[3] = {};              // 0x18
    int nMainObjectMode = 0;                // 0x24
    int nMainObjectGUID = 0;                // 0x28
    D2ColossalVector t30;                   // 0x30
    int monsterHealedOnEscalationState[3] = {};// 0x48
    D2ColossalVector t58;                   // 0x58
    bool bColossalFight = false;            // 0x70
    D2ColossalMap t78;                      // 0x78
    int nStartFrame = 0;                    // 0x98
    int an9C[3] = {};                       // 0x9C
    int anA8[3] = {};                       // 0xA8
    int anB4[3] = {};                       // 0xB4
    int nC0 = -1;                           // 0xC0
    int nC4 = 1;                            // 0xC4
    int nC8 = 1;                            // 0xC8
    int nCC = 1;                            // 0xCC
    bool bD0 = false;                       // 0xD0
};
static_assert(sizeof(D2ColossalDataStrc) == 0xD8, "the game's constructor");
struct D2PlatformSessionStrc
{
    int nPlatform;                          // 0x00
    char szPlatformSession[128];            // 0x04
};
struct D2GameItemAuras
{
    void* ap00[3];                          // 0x00  elements, number, capacity
    char aInline[0x140];                    // 0x18  room for the elements inside the object
    D2GameItemAuras();   // 0x0000000140BA1FE0
};
struct D2GameCallback
{
    void* ap00[4];                          // 0x00
    D2GameCallback();   // 0x0000000140BA2940
    ~D2GameCallback();   // 0x00000001403873B0
    D2GameCallback& operator=(D2GameCallback&& tOther);   // 0x0000000140BA3770
};
struct D2GameListA
{
    void* ap00[3];                          // 0x00
    D2GameListA();   // 0x0000000140BA28E0
    void clear();   // 0x0000000140BA72B0
    void reserve(unsigned long long nCount);   // 0x0000000140BA9E20
};
struct D2GameListB
{
    void* ap00[3];                          // 0x00
    D2GameListB();   // 0x0000000140385830
    void reserve(unsigned long long nCount);   // 0x00000001403995F0
};
struct D2EventTablePtr
{
    void* p00;                              // 0x00
    D2EventTablePtr();   // 0x0000000140B9EBD0
    ~D2EventTablePtr();   // 0x00000001403870B0
    D2EventTablePtr& operator=(D2EventTablePtr&& tOther);   // 0x0000000140BA3390
    bool IsSet() const;   // 0x0000000140BA3DA0
};
struct D2GameMap1AAB8
{
    void* ap00[4];                          // 0x00
    D2GameMap1AAB8();   // 0x0000000140BA2750
};
struct D2GameMap1AAD8
{
    void* ap00[4];                          // 0x00
    D2GameMap1AAD8();   // 0x0000000140BA2700
};
struct D2GameStrc
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    short wGameID;                          // 0x08
    char szGameName[61];                    // 0x0A
    char szGamePass[61];                    // 0x47
    char szGameDesc[125];                   // 0x84
    GameType nGameType;                     // 0x101
    unsigned char nCreatorLevel;            // 0x102
    unsigned char nLvlDiff;                 // 0x103
    unsigned char bDifficultyLevel;         // 0x104
    unsigned char nMaxPlayers;              // 0x105
    unsigned char gameVersion;              // 0x106
    int bIsLadderGame;                      // 0x108
    unsigned long long nHostAccountId;      // 0x110
    long long nCreated;                     // 0x118
    int bTZEnabled;                         // 0x120
    int n124;                               // 0x124
    unsigned short wVersion;                // 0x128
    int dwSeed;                             // 0x12C
    int dwSeedInit;                         // 0x130
    int dwSeedForced;                       // 0x134
    SCLIENT* pClientList;              // 0x138
    int nNumClients;                        // 0x140
    int n144;                               // 0x144
    int n148;                               // 0x148
    int n14C;                               // 0x14C
    int n150;                               // 0x150
    int n154;                               // 0x154
    int n158;                               // 0x158
    int nPlatform;                          // 0x15C
    unsigned long long n160;                // 0x160
    int n168;                               // 0x168
    int n16C;                               // 0x16C
    int nFrame;                             // 0x170
    char _unk0x174[0x14];
    void* hEvents;                          // 0x188
    D2GameActs tActs;                       // 0x190
    D2SeedStrc rngSeed;                     // 0x1A8  community
    char _unk0x1B4[0x4];
    D2GameVector1B8 t1B8;                   // 0x1B8
    int n1D0;                               // 0x1D0
    D2MonsterRegionStrc* aptMonsterRegions[1024];// 0x1D8  up to the next member
    D2ObjectControlStrc* pObjectControl;    // 0x21D8
    D2QuestInfoStrc* hsQuestList;           // 0x21E0
    void* pTargetNodes[10];                 // 0x21E8
    UNIT* pPlayerList[128];                 // 0x2238
    UNIT* pMonsterList[128];                // 0x2638
    UNIT* pObjectList[128];                 // 0x2A38
    UNIT* pItemList[128];                   // 0x2E38
    UNIT* pMissileList[128];                // 0x3238
    UNIT* pTileList;                        // 0x3638
    unsigned int anUniques[32];             // 0x3640
    char _unk0x36C0[0x180];
    D2GameVector3840 t3840;                 // 0x3840
    D2SeedStrc monRegSeed;                  // 0x5658
    char _unk0x5664[0x4];
    int dwGameFlags;                        // 0x5668
    void* hParty;                           // 0x5670
    unsigned char abSuperUniques[64];       // 0x5678
    int an56B8[19];                         // 0x56B8
    int monsterCorpseRing[60];              // 0x5704
    int monsterCorpseRingIndex;             // 0x57F4
    long long emptySinceTick = 0;              // 0x57F8
    void* lastCCmdTimer;                    // 0x5800
    unsigned long long creationTimestamp;   // 0x5808
    void* qwLastSaveTicks;                  // 0x5810
    D2GameEvents tEvents;                   // 0x5818
    D2DesecratedZonesDataStrc desecratedZonesData;// 0x5830
    int nCrashTest;                         // 0x1A5E0
    int dcloneSpawnState;                   // 0x1A5E4
    int n1A5E8;                             // 0x1A5E8
    int joinDisabled;                       // 0x1A5EC
    int eventFlag133;                       // 0x1A5F0
    int eventFlag134;                       // 0x1A5F4
    int eventFlag135;                       // 0x1A5F8
    int eventFlag136;                       // 0x1A5FC
    int uberItemCounter;                    // 0x1A600
    int uberBossKilled_709;                 // 0x1A604
    int uberBossKilled_705;                 // 0x1A608
    int uberBossKilled_704;                 // 0x1A60C
    D2ColossalDataStrc colossalData;        // 0x1A610
    int bProcessingClientMessage;           // 0x1A6E8
    D2PlatformSessionStrc platformSessions[4];// 0x1A6EC
    D2GameItemAuras savedActiveItemAuras;   // 0x1A900
    D2GameCallback pfnCallback;             // 0x1AA58
    D2GameListA pendingActions;             // 0x1AA78
    D2GameListB tListB;                     // 0x1AA90
    void* debugDataPtr;                     // 0x1AAA8
    D2EventTablePtr eventTable;             // 0x1AAB0
    D2GameMap1AAB8 t1AAB8;                  // 0x1AAB8
    D2GameMap1AAD8 t1AAD8;                  // 0x1AAD8
};
static_assert(sizeof(D2GameStrc) == 0x1AAF8, "the map a game is made in clears so much (0x140BA22F0)");

struct D2ClientString
{
    char* pData;                            // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity;           // 0x10
    char aBuffer[16];                       // 0x18
    D2ClientString();   // 0x0000000140339830
};
struct D2ClientVectorC0
{
    void* ap00[3];                          // 0x00
    D2ClientVectorC0();   // 0x0000000140C8B3A0
};
struct D2ClientVector150
{
    void* ap00[3];                          // 0x00
    D2ClientVector150();   // 0x0000000140C8B370
};
struct D2ClientVector280
{
    void* ap00[3];                          // 0x00
    D2ClientVector280();   // 0x0000000140C8B460
};
struct D2ClientTradeVectorA
{
    void* ap00[3];                          // 0x00
    D2ClientTradeVectorA();   // 0x0000000140C8B430
};
struct D2ClientTradeVectorB
{
    void* ap00[3];                          // 0x00
    D2ClientTradeVectorB();   // 0x0000000140C8B3D0
};
struct D2ClientTradeVectorC
{
    void* ap00[3];                          // 0x00
    D2ClientTradeVectorC();   // 0x0000000140C8B400
};
struct D2ClientVector
{
    void* ap00[3];                          // 0x00
    D2ClientVector();   // 0x0000000140385710
};
struct D2ClientExpStrc
{
    void* ap00[2];                          // 0x00
    D2ClientExpStrc();   // 0x0000000140C8B670
};
struct D2ClientMap
{
    void* ap00[4];                          // 0x00
    D2ClientMap();   // 0x0000000140C8B320
};
struct D2ClientRecordB8
{
    unsigned char n00 = 0;                  // 0x00
    D2ClientVectorC0 t08;                   // 0x08
    D2ClientString t20;                     // 0x20
    D2ClientString t48;                     // 0x48
    D2ClientString t70;                     // 0x70
};
// What ClientInitTradeState sets.
struct D2ClientTradeStrc
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
    int n14;                                // 0x14
    D2ClientTradeVectorA t18;               // 0x18
    D2ClientTradeVectorA t30;               // 0x30
    D2ClientTradeVectorB t48;               // 0x48
    D2ClientTradeVectorC t60;               // 0x60
};
struct SCLIENT
{
    int nId;                                // 0x00
    int eState;                             // 0x04
    char _unk0x08[0x4];
    unsigned char nClass;                   // 0x0C
    unsigned short wPlayerFlags;              // 0x0E
    unsigned long long nSession;            // 0x10
    unsigned long long nAccountId;          // 0x18
    unsigned long long n20;                 // 0x20
    int n28;                                // 0x28
    char szName[61];                        // 0x2C
    char _unk0x69[0x13];
    int nAccountCreated;                    // 0x7C
    unsigned char anAddress[4];             // 0x80
    int n84;                                // 0x84
    int n88;                                // 0x88
    char _unk0x8C[0x4];
    D2ClientString t90;                     // 0x90
    D2ClientRecordB8 tB8;                   // 0xB8
    D2ClientVector150 t150;                 // 0x150
    char _unk0x168[0x4];
    unsigned char n16C;                     // 0x16C
    char _unk0x16D[0xFF];
    int n26C;                               // 0x26C
    int n270;                               // 0x270
    UNIT* p278;                             // 0x278
    D2ClientVector280 t280;                 // 0x280
    char _unk0x298[0x8];
    int n2A0;                               // 0x2A0
    int n2A4;                               // 0x2A4
    char _unk0x2A8[0x8];
    D2GameStrc* ptGame;                     // 0x2B0
    unsigned char bAct;                     // 0x2B8
    unsigned char n2B9;                     // 0x2B9
    int n2BC;                               // 0x2BC
    ROOM* hRoom;                            // 0x2C0
    void* p2C8;                             // 0x2C8
    char _unk0x2D0[0x8];
    void* p2D8;                             // 0x2D8
    char _unk0x2E0[0x8];
    unsigned char at2E8;                    // 0x2E8
    char _unk0x2E9[0x1EF];
    unsigned int n4D8;                      // 0x4D8
    int n4DC;                               // 0x4DC
    int dwFlags;                            // 0x4E0
    unsigned long long n4E8;                // 0x4E8
    unsigned char atHotkeys;                // 0x4F0
    char _unk0x4F1[0x7F];
    bool b570;                              // 0x570
    char _unk0x571[0x1];
    unsigned short n572;                    // 0x572
    int n574;                               // 0x574
    char _unk0x578[0x1C];
    unsigned char n594;                     // 0x594
    unsigned char n595;                     // 0x595
    unsigned char n596;                     // 0x596
    char _unk0x597[0x1];
    void* p598;                             // 0x598
    void* p5A0;                             // 0x5A0
    D2ClientExpStrc atExp[6];               // 0x5A8
    char _unk0x608[0x20];
    SCLIENT* pNext;                    // 0x628
    SCLIENT* ptSrvNext;                       // 0x630
    char _unk0x638[0x54];
    int n68C;                               // 0x68C
    int n690;                               // 0x690
    int n694;                               // 0x694
    unsigned char n698;                     // 0x698
    char _unk0x699[0x17];
    unsigned char nVersion;                 // 0x6B0
    char _unk0x6B1[0x7];
    D2ClientTradeStrc tTrade;               // 0x6B8
    D2ClientVector t730;                    // 0x730
    D2ClientVector t748;                    // 0x748
    char _unk0x760[0x4];
    unsigned char n764;                     // 0x764
    char _unk0x765[0x207];
    int n96C;                               // 0x96C
    int n970;                               // 0x970
    unsigned char n974;                     // 0x974
    int n978;                               // 0x978
    D2ClientVector t980;                    // 0x980
    char _unk0x998[0x4];
    int an99C[10] = {};                     // 0x99C
    int n9C4 = 0;                           // 0x9C4
    D2ClientMap t9C8;                       // 0x9C8
};
static_assert(sizeof(SCLIENT) == 0x9E8, "what a client is made with (0x140C8A780)");
// What a monster is about to do: the mode it changes to, and where or against whom. MONSTERMODE_GetModeChangeInfo (0x140C16DB0) clears and fills it.
struct D2MonsterModeEvent
{
    int nMode;                              // 0x00
    UNIT* pUnit;                            // 0x08
    UNIT* pOwner;                           // 0x10
    int nX;                                 // 0x18
    int nY;                                 // 0x1C
    bool b20;                               // 0x20
    unsigned char nPathType;                // 0x21
    int n24;                                // 0x24
    unsigned char n28;                      // 0x28
    unsigned char n29;                      // 0x29
    int n2C;                                // 0x2C
};
