#pragma once
// The running game and a connected client, joined from every verified source that reads one: over 1,200 and 500 of them. Names are the ones most sources
// use, placeholders where nobody knows; void* where the sources only have a placeholder for what is pointed at. Where a struct of its own begins
// (tActs, tEvents), only its first byte stands here. Offsets in comments are Debug's.
enum class GameType : unsigned char { Local = 0 };
struct UNIT;
struct ROOM;
struct D2ClientStrc;
struct D2MonsterRegionStrc;
struct D2ObjectControlStrc;
struct D2QuestInfoStrc;

struct D2GameStrc
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    short wGameID;                          // 0x08
    char szGameName[61];                    // 0x0A
    char szGamePass[61];                    // 0x47
    char _unk0x84[0x7D];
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
    D2ClientStrc* pClientList;              // 0x138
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
    unsigned char tActs;                    // 0x190
    char _unk0x191[0x27];
    unsigned char n1B8;                     // 0x1B8
    char _unk0x1B9[0x17];
    int n1D0;                               // 0x1D0
    D2MonsterRegionStrc* aptMonsterRegions[1];// 0x1D8
    char _unk0x1E0[0x1FF8];
    D2ObjectControlStrc* pObjectControl;    // 0x21D8
    D2QuestInfoStrc* pQuestControl;         // 0x21E0
    char _unk0x21E8[0x50];
    UNIT* pPlayerList[128];                 // 0x2238
    UNIT* pMonsterList[128];                // 0x2638
    UNIT* pObjectList[128];                 // 0x2A38
    UNIT* pItemList[128];                   // 0x2E38
    UNIT* pMissileList[128];                // 0x3238
    UNIT* pTileList;                        // 0x3638
    unsigned int anUniques[32];             // 0x3640
    char _unk0x36C0[0x180];
    unsigned char n3840;                    // 0x3840
    char _unk0x3841[0x1E17];
    unsigned char n5658;                    // 0x5658
    char _unk0x5659[0xF];
    int dwGameFlags;                        // 0x5668
    void* hParty;                           // 0x5670
    unsigned char abSuperUniques[64];       // 0x5678
    char _unk0x56B8[0x4C];
    int an5704[60];                         // 0x5704
    int n57F4;                              // 0x57F4
    long long emptySinceTick;               // 0x57F8
    void* lastCCmdTimer;                    // 0x5800
    unsigned long long n5808;               // 0x5808
    void* qwLastSaveTicks;                  // 0x5810
    unsigned char tEvents;                  // 0x5818
    char _unk0x5819[0x17];
    unsigned char n5830;                    // 0x5830
    char _unk0x5831[0x1F07];
    unsigned char n7738;                    // 0x7738
    char _unk0x7739[0x12E97];
    unsigned int n1A5D0;                    // 0x1A5D0
    int heraldTier;                         // 0x1A5D4  desecratedZonesData.heraldTier: where that record begins isn't known
    void* p1A5D8;                           // 0x1A5D8
    int nCrashTest;                         // 0x1A5E0
    int dcloneSpawnState;                   // 0x1A5E4
    int n1A5E8;                             // 0x1A5E8
    char _unk0x1A5EC[0x4];
    int eventFlag133;                       // 0x1A5F0
    int eventFlag134;                       // 0x1A5F4
    int eventFlag135;                       // 0x1A5F8
    int eventFlag136;                       // 0x1A5FC
    int n1A600;                             // 0x1A600
    int uberBossKilled_709;                 // 0x1A604
    int uberBossKilled_705;                 // 0x1A608
    int uberBossKilled_704;                 // 0x1A60C
    int anObjectGUIDs[3];                   // 0x1A610
    char _unk0x1A61C[0xC];
    int anObjectModes[3];                   // 0x1A628
    int nMainObjectMode;                    // 0x1A634
    int nMainObjectGUID;                    // 0x1A638
    char _unk0x1A63C[0x2C];
    unsigned char n1A668;                   // 0x1A668
    char _unk0x1A669[0x17];
    unsigned char bColossalFight;           // 0x1A680
    char _unk0x1A681[0x7];
    unsigned char n1A688;                   // 0x1A688
    char _unk0x1A689[0x1F];
    int nStartFrame;                        // 0x1A6A8
    char _unk0x1A6AC[0x24];
    int n1A6D0;                             // 0x1A6D0
    int n1A6D4;                             // 0x1A6D4
    int n1A6D8;                             // 0x1A6D8
    int n1A6DC;                             // 0x1A6DC
    unsigned char n1A6E0;                   // 0x1A6E0
    char _unk0x1A6E1[0x7];
    int bProcessingClientMessage;           // 0x1A6E8
    unsigned char platformSessions;         // 0x1A6EC
    char _unk0x1A6ED[0x213];
    unsigned char savedActiveItemAuras;     // 0x1A900
    char _unk0x1A901[0x157];
    unsigned char pfnCallback;              // 0x1AA58
    char _unk0x1AA59[0x1F];
    unsigned char tListA;                   // 0x1AA78
    char _unk0x1AA79[0x17];
    unsigned char tListB;                   // 0x1AA90
    char _unk0x1AA91[0x1F];
    unsigned char eventTable;               // 0x1AAB0
};

struct D2ClientStrc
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
    unsigned char n90;                      // 0x90
    char _unk0x91[0x27];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x97];
    unsigned char n150;                     // 0x150
    char _unk0x151[0x1B];
    unsigned char n16C;                     // 0x16C
    char _unk0x16D[0xFF];
    int n26C;                               // 0x26C
    int n270;                               // 0x270
    UNIT* p278;                             // 0x278
    unsigned char n280;                     // 0x280
    char _unk0x281[0x1F];
    int n2A0;                               // 0x2A0
    int n2A4;                               // 0x2A4
    char _unk0x2A8[0x8];
    D2GameStrc* ptGame;                     // 0x2B0
    unsigned char bAct;                     // 0x2B8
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
    char _unk0x574[0x20];
    unsigned char n594;                     // 0x594
    unsigned char n595;                     // 0x595
    unsigned char n596;                     // 0x596
    char _unk0x597[0x1];
    void* p598;                             // 0x598
    void* p5A0;                             // 0x5A0
    unsigned char atExp;                    // 0x5A8
    char _unk0x5A9[0x7F];
    D2ClientStrc* pNext;                    // 0x628
    void* p630;                             // 0x630
    char _unk0x638[0x54];
    int n68C;                               // 0x68C
    unsigned char n690;                     // 0x690
    char _unk0x691[0x3];
    int n694;                               // 0x694
    unsigned char n698;                     // 0x698
    char _unk0x699[0x17];
    unsigned char nVersion;                 // 0x6B0
    char _unk0x6B1[0x7];
    unsigned char n6B8;                     // 0x6B8
    char _unk0x6B9[0x8F];
    unsigned char n748;                     // 0x748
    char _unk0x749[0x1B];
    unsigned char n764;                     // 0x764
    char _unk0x765[0x207];
    int n96C;                               // 0x96C
    int n970;                               // 0x970
    unsigned char n974;                     // 0x974
    int n978;                               // 0x978
};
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
