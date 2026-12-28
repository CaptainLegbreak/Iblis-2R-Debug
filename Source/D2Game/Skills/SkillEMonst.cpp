// Source/D2Game/Skills/SkillEMonst.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 34 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"
#include "D2R/Game.h"
#include "D2Game/Damage.h"
#include "D2Common/CmnRand.h"
#include "D2Game/SkillsPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2AiControlStrc;
struct D2AnimDataRecordStrc;
struct D2AnimSeqTxt;
struct D2ArenaStrc;
struct D2ClientInfoStrc;
struct D2CltUnitEventStrc;
struct D2CombatStrc;
struct D2CriticalSectionStrc;
struct D2DrlgActStrc;
struct D2DynamicPathStrc;
struct D2EventTimerQueueStrc;
struct D2EventTimerStrc;
struct D2GameLinkStrc_in74130;
struct D2GameStrc_in73D50;
struct D2GameStrc_in74130;
struct D2GfxLightStrc;
struct D2HoverTextStrc;
struct D2InactiveUnitListStrc;
struct D2InventoryStrc;
struct D2ItemDataStrc;
struct D2MissileDataStrc;
struct D2MissileStrc;
struct D2MonsterDataStrc;
struct D2MonsterRegionStrc;
struct D2NpcControlStrc;
struct D2ObjectControlStrc;
struct D2ObjectDataStrc;
struct D2OffsetTableStrc;
struct D2OptionalAreaStrc;
struct D2PacketListStrc;
struct D2PartyControlStrc;
struct D2PlayerDataStrc;
struct D2QuestChainStrc;
struct D2QuestInfoStrc;
struct D2SkillListStrc;
struct D2SkillStrc;
struct D2SkillStrc_in716F0;
struct D2SkillStrc_in73000;
struct D2SkillsTxt_in712D0;
struct D2SkillsTxt_in716F0;
struct D2SkillsTxt_in71C60;
struct D2SkillsTxt_in71F90;
struct D2SkillsTxt_in72220;
struct D2SkillsTxt_in723D0;
struct D2SkillsTxt_in726E0;
struct D2SkillsTxt_in727F0;
struct D2SkillsTxt_in72A70;
struct D2SkillsTxt_in72CF0;
struct D2SkillsTxt_in73000;
struct D2SkillsTxt_in73210;
struct D2SkillsTxt_in73440;
struct D2SkillsTxt_in73680;
struct D2SkillsTxt_in739A0;
struct D2SkillsTxt_in73B50;
struct D2SkillsTxt_in74720;
struct D2SkillsTxt_in74850;
struct D2SkillsTxt_in74B50;
struct D2StatListExStrc;
struct D2StatListStrc;
struct D2TargetNodeStrc;
struct D2TimerArgStrc;
struct D2UnitEventStrc;
struct D2UnitGfxDataStrc;
struct D2UnitLevelSettingsStrc;
struct D2UnitPacketListStrc;
struct D2UnitStrc;
struct Game;
struct MissileParams;
struct NullOptStrc;
struct Object_1401B5340;
struct Object_14057F5D0_in714D0;
struct Object_14057F5D0_in73680;
struct Object_1409E8EF0;
struct Object_140CC5260_1;
struct Object_140E716F0;
struct Object_140E71810_1;
struct Object_140E71810_2;
struct Object_140E71810_3;
struct Object_140E71810_4;
struct Object_140E72BF0;
struct Object_140E74070;
struct Object_140E74720;
struct Object_140E74720_1;
struct Record_1400C5F30;
struct UNIT_in74130;
struct Unit;

enum class DataSet : unsigned char
{
    Classic = 0,
    Expansion = 1
};

struct D2GameLinkStrc_in74130
{
    D2GameLinkStrc_in74130* pPrevLink;              // 0x00
    D2GameStrc_in74130* pNext;                      // 0x08
};
struct D2GameStrc_in73D50
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2GameStrc_in74130
{
    unsigned int dwHashValue;
    D2GameLinkStrc_in74130 tLinkToSlot;
    D2GameLinkStrc_in74130 tLinkToFull;
    unsigned char unused0x14[4];
    D2CriticalSectionStrc* lpCriticalSection;
    D2ClientInfoStrc* pClientInfo;
    int unused0x24;
    unsigned short nGameId;
    char szGameName[16];
    char szGamePassword[16];
    char szGameDesc[32];
    unsigned char nGameType;
    unsigned char nArenaTemplate;
    unsigned char nMaxLevelDifference;
    unsigned char nDifficulty;
    unsigned char nMaxPlayers;
    unsigned char pad0x6F;
    int bExpansion;
    int dwGameType;
    unsigned short wItemFormat;
    unsigned char pad0x7A[2];
    unsigned int dwInitSeed;
    int dwObjSeed;
    int InitSeed;
    D2ClientStrc* pClientList;
    int nClients;
    int dwLastUsedUnitGUID[6];
    int dwGameFrame;
    unsigned int nFrameRate;
    unsigned int nFramesSinceLastFrameRateUpdate;
    unsigned int nPreviousUpdateTickCount;
    D2EventTimerQueueStrc* pTimerQueue;
    D2DrlgActStrc* pAct[5];
    D2SeedStrc pGameSeed;
    D2InactiveUnitListStrc* pInactiveUnitList[5];
    unsigned int dwMonSeed;
    D2MonsterRegionStrc* pMonReg[1024];
    D2ObjectControlStrc* pObjectControl;
    D2QuestInfoStrc* pQuestControl;
    D2TargetNodeStrc* pTargetNodes[10];
    UNIT_in74130* pUnitList[5][128];
    UNIT_in74130* pTileList;
    unsigned int dwUniqueFlags[128];
    D2NpcControlStrc* pNpcControl;
    D2ArenaStrc* pArenaCtrl;
    D2PartyControlStrc* hParty;
    unsigned char nBossFlagList[64];
    int dwPathTypesCount[17];
    int nTotalPathTypesCount;
    unsigned int nLastUpdateSystemTimeMs;
    unsigned int nCreationTimeMs_Or_CPUTargetRatioFP10;
    int nTickCountSinceNoClients;
    unsigned int nSyncTimer;
    int nDebugBreakTrigger;
    unsigned char unused0x1DCC[8];
    union
    {
        int nUberFields[8];
        struct
        {
            int unused0x1DD4[4];
            unsigned int dwUberSandsCounter;
            int bUberBaalKilled;
            int bUberDiabloKilled;
            int bUberMephistoKilled;
        };
    };

    void OBJRGN_BroadcastServerText(const char* szText);
};
struct D2MissileStrc
{
    int nFlags;                             // 0x00
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int nDX;                                // 0x2C
    int nDY;                                // 0x30
    int _unk0x34;
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x2C];
    int n70;                                // 0x70
    int n74;                                // 0x74
    char _unk0x78[0x28];
};
struct D2OffsetTableStrc
{
    int anOffset[2][4];                     // 0x00
};
struct D2OptionalAreaStrc
{
    double anArea[3];                       // 0x00
    bool bHasValue;                         // 0x18

    D2OptionalAreaStrc& operator=(const D2OptionalAreaStrc& tOther);   // 0x0000000140C00350
    D2OptionalAreaStrc(NullOptStrc tNullOpt);   // 0x0000000140C02660
    D2OptionalAreaStrc(const D2OptionalAreaStrc& tOther);
    ~D2OptionalAreaStrc();   // 0x0000000140C028F0
};
struct D2SkillStrc
{
    D2SkillsTxt* pSkillsTxt;                // 0x00
    D2SkillStrc* pNextSkill;                // 0x08
    int _unk0x10;
    int dwFlags;                            // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int nParam1;                            // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    unsigned char quantity;                 // 0x34
    void* p38;                              // 0x38
    int n40;                                // 0x40
    char _unk0x44[0x8];
    int nOwnerGUID;                         // 0x4C
    int nCharges;                           // 0x50
};
struct D2SkillStrc_in716F0
{
    D2SkillsTxt_in716F0* pSkillsTxt;                // 0x00
    D2SkillStrc_in716F0* pNextSkill;                // 0x08
    int _unk0x10;
    int dwFlags;                            // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int nParam1;                            // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    unsigned char quantity;                 // 0x34
    void* p38;                              // 0x38
    int n40;                                // 0x40
    char _unk0x44[0x8];
    int nOwnerGUID;                         // 0x4C
    int nCharges;                           // 0x50
};
struct D2SkillStrc_in73000
{
    D2SkillsTxt_in73000* pSkillsTxt;                // 0x00
    D2SkillStrc_in73000* pNextSkill;                // 0x08
    int _unk0x10;
    int dwFlags;                            // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int nParam1;                            // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    unsigned char quantity;                 // 0x34
    void* p38;                              // 0x38
    int n40;                                // 0x40
    char _unk0x44[0x8];
    int nOwnerGUID;                         // 0x4C
    int nCharges;                           // 0x50
};
struct D2SkillsTxt_in712D0
{
    int n00;                                // 0x00
    char _unk0x04[0x20];
    unsigned char anFlags[6];               // 0x24
    char _unk0x2A[0x2];
    char nCharClass;                        // 0x2C
    char _unk0x2D[0x4];
    char c31;                               // 0x31
    char _unk0x32[0x4];
    unsigned char n36;                      // 0x36
    char _unk0x37[0x15];
    short wSrvStFunc;                       // 0x4C
    short wSrvDoFunc;                       // 0x4E
    short awProgressiveFunc[3];             // 0x50
    int adw58[3];                           // 0x58
    unsigned char n64;                      // 0x64
    short wSrvMissile;                      // 0x66
    short awSrvMissile[1];                  // 0x68
    char _unk0x6A[0x4];
    short wTargetOverlay;                   // 0x6E
    int dwAuraFilter;                       // 0x70
    short awAuraStat[6];                    // 0x74
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    int dwAuraStatCalc[6];                  // 0x88
    short wAuraState;                       // 0xA0
    short wAuraTargetState;                 // 0xA2
    short awAuraEvent[4];                   // 0xA4
    short awAuraEventFunc[4];               // 0xAC
    short wAuraEvent;                       // 0xB4
    short nB6;                              // 0xB6
    unsigned char nB8;                      // 0xB8
    short awPassiveStat[14];                // 0xBA
    int dwPassiveCalc[14];                  // 0xD8
    short wSummon;                          // 0x110
    signed char bPetType;                   // 0x112
    unsigned char bSummonMode;              // 0x113
    int dwPetMax;                           // 0x114
    short awPassiveState[6];                // 0x118
    int adwSumSkillCalc[5];                 // 0x124
    int dwSumUModCalc;                      // 0x138
    short nSumOverlay;                      // 0x13C
    char _unk0x13E[0x20];
    short n15E;                             // 0x15E
    char _unk0x160[0x2];
    short wPrgOverlay;                      // 0x162
    char _unk0x164[0x2];
    short anOverlay[1];                     // 0x166
    char _unk0x168[0x10];
    unsigned char nItemTarget;              // 0x178
    char _unk0x179[0x7];
    int dwPeriodicDelayCalc;                // 0x180
    char _unk0x184[0x2];
    unsigned short wResultFlags;            // 0x186
    unsigned int dwHitFlags;                // 0x188
    int dwHitClass;                         // 0x18C
    int dwCalc[6];                          // 0x190
    char _unk0x1A8[0x10];
    int dwParam[4];                         // 0x1B8
    char _unk0x1C8[0x42];
    short wSrvDoFunc2;                      // 0x20A
    int _unk0x20C;
    int dwSkillPoints;                      // 0x210
    char _unk0x214[0x10];
    short nStartMana;                       // 0x224
    char _unk0x226[0x2];
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
    char _unk0x22E[0x1];
    unsigned char nDecrease;                // 0x22F
    char _unk0x230[0x1];
    unsigned char nSelectProc;              // 0x231
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
    char _unk0x23C[0x10];
    unsigned char nHitShift;                // 0x24C
    unsigned char nSrcDamage;               // 0x24D
    int nMinDamage;                         // 0x250
    char _unk0x254[0x30];
    unsigned char n284;                     // 0x284
    char _unk0x285[0x4B];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x15];
    short n2E6;                             // 0x2E6
    char _unk0x2E8[0x4];
};
struct D2SkillsTxt_in716F0
{
    int n00;                                // 0x00
    char _unk0x04[0x20];
    unsigned char anFlags[6];               // 0x24
    char _unk0x2A[0x2];
    char nCharClass;                        // 0x2C
    char _unk0x2D[0x4];
    char c31;                               // 0x31
    char _unk0x32[0x4];
    unsigned char n36;                      // 0x36
    char _unk0x37[0x15];
    short wSrvStFunc;                       // 0x4C
    short wSrvDoFunc;                       // 0x4E
    short awProgressiveFunc[3];             // 0x50
    int adw58[3];                           // 0x58
    unsigned char n64;                      // 0x64
    short wSrvMissile;                      // 0x66
    short awSrvMissile[1];                  // 0x68
    char _unk0x6A[0x4];
    short wTargetOverlay;                   // 0x6E
    int dwAuraFilter;                       // 0x70
    short awAuraStat[6];                    // 0x74
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    int dwAuraStatCalc[6];                  // 0x88
    short wAuraState;                       // 0xA0
    short wAuraTargetState;                 // 0xA2
    short awAuraEvent[4];                   // 0xA4
    short awAuraEventFunc[4];               // 0xAC
    short wAuraEvent;                       // 0xB4
    short nB6;                              // 0xB6
    unsigned char nB8;                      // 0xB8
    short awPassiveStat[14];                // 0xBA
    int dwPassiveCalc[14];                  // 0xD8
    short wSummon;                          // 0x110
    signed char bPetType;                   // 0x112
    unsigned char bSummonMode;              // 0x113
    int dwPetMax;                           // 0x114
    short awPassiveState[6];                // 0x118
    int adwSumSkillCalc[5];                 // 0x124
    int dwSumUModCalc;                      // 0x138
    short nSumOverlay;                      // 0x13C
    char _unk0x13E[0x20];
    short n15E;                             // 0x15E
    char _unk0x160[0x2];
    short wPrgOverlay;                      // 0x162
    char _unk0x164[0x2];
    short anOverlay[1];                     // 0x166
    char _unk0x168[0x10];
    unsigned char nItemTarget;              // 0x178
    char _unk0x179[0x7];
    int dwPeriodicDelayCalc;                // 0x180
    char _unk0x184[0x2];
    unsigned short wResultFlags;            // 0x186
    unsigned int dwHitFlags;                // 0x188
    int dwHitClass;                         // 0x18C
    int dwCalc[6];                          // 0x190
    char _unk0x1A8[0x10];
    int dwParam[4];                         // 0x1B8
    char _unk0x1C8[0x42];
    short wSrvDoFunc2;                      // 0x20A
    int _unk0x20C;
    int dwSkillPoints;                      // 0x210
    char _unk0x214[0x10];
    short nStartMana;                       // 0x224
    char _unk0x226[0x2];
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
    char _unk0x22E[0x1];
    unsigned char nDecrease;                // 0x22F
    char _unk0x230[0x1];
    unsigned char nSelectProc;              // 0x231
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
    char _unk0x23C[0x10];
    unsigned char nHitShift;                // 0x24C
    unsigned char nSrcDamage;               // 0x24D
    int nMinDamage;                         // 0x250
    char _unk0x254[0x30];
    unsigned char n284;                     // 0x284
    char _unk0x285[0x4B];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x15];
    short n2E6;                             // 0x2E6
    char _unk0x2E8[0x4];
};
struct D2SkillsTxt_in71C60
{
    int n00;                                // 0x00
    char _unk0x04[0x20];
    unsigned char anFlags[6];               // 0x24
    char _unk0x2A[0x2];
    char nCharClass;                        // 0x2C
    char _unk0x2D[0x4];
    char c31;                               // 0x31
    char _unk0x32[0x4];
    unsigned char n36;                      // 0x36
    char _unk0x37[0x15];
    short wSrvStFunc;                       // 0x4C
    short wSrvDoFunc;                       // 0x4E
    short awProgressiveFunc[3];             // 0x50
    int adw58[3];                           // 0x58
    unsigned char n64;                      // 0x64
    short wSrvMissile;                      // 0x66
    short awSrvMissile[1];                  // 0x68
    char _unk0x6A[0x4];
    short wTargetOverlay;                   // 0x6E
    int dwAuraFilter;                       // 0x70
    short awAuraStat[6];                    // 0x74
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    int dwAuraStatCalc[6];                  // 0x88
    short wAuraState;                       // 0xA0
    short wAuraTargetState;                 // 0xA2
    short awAuraEvent[4];                   // 0xA4
    short awAuraEventFunc[4];               // 0xAC
    short wAuraEvent;                       // 0xB4
    short nB6;                              // 0xB6
    unsigned char nB8;                      // 0xB8
    short awPassiveStat[14];                // 0xBA
    int dwPassiveCalc[14];                  // 0xD8
    short wSummon;                          // 0x110
    signed char bPetType;                   // 0x112
    unsigned char bSummonMode;              // 0x113
    int dwPetMax;                           // 0x114
    short awPassiveState[6];                // 0x118
    int adwSumSkillCalc[5];                 // 0x124
    int dwSumUModCalc;                      // 0x138
    short nSumOverlay;                      // 0x13C
    char _unk0x13E[0x20];
    short n15E;                             // 0x15E
    char _unk0x160[0x2];
    short wPrgOverlay;                      // 0x162
    char _unk0x164[0x2];
    short anOverlay[1];                     // 0x166
    char _unk0x168[0x10];
    unsigned char nItemTarget;              // 0x178
    char _unk0x179[0x7];
    int dwPeriodicDelayCalc;                // 0x180
    char _unk0x184[0x2];
    unsigned short wResultFlags;            // 0x186
    unsigned int dwHitFlags;                // 0x188
    int dwHitClass;                         // 0x18C
    int dwCalc[6];                          // 0x190
    char _unk0x1A8[0x10];
    int dwParam[4];                         // 0x1B8
    char _unk0x1C8[0x42];
    short wSrvDoFunc2;                      // 0x20A
    int _unk0x20C;
    int dwSkillPoints;                      // 0x210
    char _unk0x214[0x10];
    short nStartMana;                       // 0x224
    char _unk0x226[0x2];
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
    char _unk0x22E[0x1];
    unsigned char nDecrease;                // 0x22F
    char _unk0x230[0x1];
    unsigned char nSelectProc;              // 0x231
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
    char _unk0x23C[0x10];
    unsigned char nHitShift;                // 0x24C
    unsigned char nSrcDamage;               // 0x24D
    int nMinDamage;                         // 0x250
    char _unk0x254[0x30];
    unsigned char n284;                     // 0x284
    char _unk0x285[0x4B];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x15];
    short n2E6;                             // 0x2E6
    char _unk0x2E8[0x4];
};
struct D2SkillsTxt_in71F90
{
    int n00;                                // 0x00
    char _unk0x04[0x20];
    unsigned char anFlags[6];               // 0x24
    char _unk0x2A[0x2];
    char nCharClass;                        // 0x2C
    char _unk0x2D[0x4];
    char c31;                               // 0x31
    char _unk0x32[0x4];
    unsigned char n36;                      // 0x36
    char _unk0x37[0x15];
    short wSrvStFunc;                       // 0x4C
    short wSrvDoFunc;                       // 0x4E
    short awProgressiveFunc[3];             // 0x50
    int adw58[3];                           // 0x58
    unsigned char n64;                      // 0x64
    short wSrvMissile;                      // 0x66
    short awSrvMissile[1];                  // 0x68
    char _unk0x6A[0x4];
    short wTargetOverlay;                   // 0x6E
    int dwAuraFilter;                       // 0x70
    short awAuraStat[6];                    // 0x74
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    int dwAuraStatCalc[6];                  // 0x88
    short wAuraState;                       // 0xA0
    short wAuraTargetState;                 // 0xA2
    short awAuraEvent[4];                   // 0xA4
    short awAuraEventFunc[4];               // 0xAC
    short wAuraEvent;                       // 0xB4
    short nB6;                              // 0xB6
    unsigned char nB8;                      // 0xB8
    short awPassiveStat[14];                // 0xBA
    int dwPassiveCalc[14];                  // 0xD8
    short wSummon;                          // 0x110
    signed char bPetType;                   // 0x112
    unsigned char bSummonMode;              // 0x113
    int dwPetMax;                           // 0x114
    short awPassiveState[6];                // 0x118
    int adwSumSkillCalc[5];                 // 0x124
    int dwSumUModCalc;                      // 0x138
    short nSumOverlay;                      // 0x13C
    char _unk0x13E[0x20];
    short n15E;                             // 0x15E
    char _unk0x160[0x2];
    short wPrgOverlay;                      // 0x162
    char _unk0x164[0x2];
    short anOverlay[1];                     // 0x166
    char _unk0x168[0x10];
    unsigned char nItemTarget;              // 0x178
    char _unk0x179[0x7];
    int dwPeriodicDelayCalc;                // 0x180
    char _unk0x184[0x2];
    unsigned short wResultFlags;            // 0x186
    unsigned int dwHitFlags;                // 0x188
    int dwHitClass;                         // 0x18C
    int dwCalc[6];                          // 0x190
    char _unk0x1A8[0x10];
    int dwParam[4];                         // 0x1B8
    char _unk0x1C8[0x42];
    short wSrvDoFunc2;                      // 0x20A
    int _unk0x20C;
    int dwSkillPoints;                      // 0x210
    char _unk0x214[0x10];
    short nStartMana;                       // 0x224
    char _unk0x226[0x2];
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
    char _unk0x22E[0x1];
    unsigned char nDecrease;                // 0x22F
    char _unk0x230[0x1];
    unsigned char nSelectProc;              // 0x231
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
    char _unk0x23C[0x10];
    unsigned char nHitShift;                // 0x24C
    unsigned char nSrcDamage;               // 0x24D
    int nMinDamage;                         // 0x250
    char _unk0x254[0x30];
    unsigned char n284;                     // 0x284
    char _unk0x285[0x4B];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x15];
    short n2E6;                             // 0x2E6
    char _unk0x2E8[0x4];
};
struct D2SkillsTxt_in72220
{
    int n00;                                // 0x00
    char _unk0x04[0x20];
    unsigned char anFlags[6];               // 0x24
    char _unk0x2A[0x2];
    char nCharClass;                        // 0x2C
    char _unk0x2D[0x4];
    char c31;                               // 0x31
    char _unk0x32[0x4];
    unsigned char n36;                      // 0x36
    char _unk0x37[0x15];
    short wSrvStFunc;                       // 0x4C
    short wSrvDoFunc;                       // 0x4E
    short awProgressiveFunc[3];             // 0x50
    int adw58[3];                           // 0x58
    unsigned char n64;                      // 0x64
    short wSrvMissile;                      // 0x66
    short awSrvMissile[1];                  // 0x68
    char _unk0x6A[0x4];
    short wTargetOverlay;                   // 0x6E
    int dwAuraFilter;                       // 0x70
    short awAuraStat[6];                    // 0x74
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    int dwAuraStatCalc[6];                  // 0x88
    short wAuraState;                       // 0xA0
    short wAuraTargetState;                 // 0xA2
    short awAuraEvent[4];                   // 0xA4
    short awAuraEventFunc[4];               // 0xAC
    short wAuraEvent;                       // 0xB4
    short nB6;                              // 0xB6
    unsigned char nB8;                      // 0xB8
    short awPassiveStat[14];                // 0xBA
    int dwPassiveCalc[14];                  // 0xD8
    short wSummon;                          // 0x110
    signed char bPetType;                   // 0x112
    unsigned char bSummonMode;              // 0x113
    int dwPetMax;                           // 0x114
    short awPassiveState[6];                // 0x118
    int adwSumSkillCalc[5];                 // 0x124
    int dwSumUModCalc;                      // 0x138
    short nSumOverlay;                      // 0x13C
    char _unk0x13E[0x20];
    short n15E;                             // 0x15E
    char _unk0x160[0x2];
    short wPrgOverlay;                      // 0x162
    char _unk0x164[0x2];
    short anOverlay[1];                     // 0x166
    char _unk0x168[0x10];
    unsigned char nItemTarget;              // 0x178
    char _unk0x179[0x7];
    int dwPeriodicDelayCalc;                // 0x180
    char _unk0x184[0x2];
    unsigned short wResultFlags;            // 0x186
    unsigned int dwHitFlags;                // 0x188
    int dwHitClass;                         // 0x18C
    int dwCalc[6];                          // 0x190
    char _unk0x1A8[0x10];
    int dwParam[4];                         // 0x1B8
    char _unk0x1C8[0x42];
    short wSrvDoFunc2;                      // 0x20A
    int _unk0x20C;
    int dwSkillPoints;                      // 0x210
    char _unk0x214[0x10];
    short nStartMana;                       // 0x224
    char _unk0x226[0x2];
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
    char _unk0x22E[0x1];
    unsigned char nDecrease;                // 0x22F
    char _unk0x230[0x1];
    unsigned char nSelectProc;              // 0x231
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
    char _unk0x23C[0x10];
    unsigned char nHitShift;                // 0x24C
    unsigned char nSrcDamage;               // 0x24D
    int nMinDamage;                         // 0x250
    char _unk0x254[0x30];
    unsigned char n284;                     // 0x284
    char _unk0x285[0x4B];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x15];
    short n2E6;                             // 0x2E6
    char _unk0x2E8[0x4];
};
struct D2SkillsTxt_in723D0
{
    int n00;                                // 0x00
    char _unk0x04[0x20];
    unsigned char anFlags[6];               // 0x24
    char _unk0x2A[0x2];
    char nCharClass;                        // 0x2C
    char _unk0x2D[0x4];
    char c31;                               // 0x31
    char _unk0x32[0x4];
    unsigned char n36;                      // 0x36
    char _unk0x37[0x15];
    short wSrvStFunc;                       // 0x4C
    short wSrvDoFunc;                       // 0x4E
    short awProgressiveFunc[3];             // 0x50
    int adw58[3];                           // 0x58
    unsigned char n64;                      // 0x64
    short wSrvMissile;                      // 0x66
    short awSrvMissile[1];                  // 0x68
    char _unk0x6A[0x4];
    short wTargetOverlay;                   // 0x6E
    int dwAuraFilter;                       // 0x70
    short awAuraStat[6];                    // 0x74
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    int dwAuraStatCalc[6];                  // 0x88
    short wAuraState;                       // 0xA0
    short wAuraTargetState;                 // 0xA2
    short awAuraEvent[4];                   // 0xA4
    short awAuraEventFunc[4];               // 0xAC
    short wAuraEvent;                       // 0xB4
    short nB6;                              // 0xB6
    unsigned char nB8;                      // 0xB8
    short awPassiveStat[14];                // 0xBA
    int dwPassiveCalc[14];                  // 0xD8
    short wSummon;                          // 0x110
    signed char bPetType;                   // 0x112
    unsigned char bSummonMode;              // 0x113
    int dwPetMax;                           // 0x114
    short awPassiveState[6];                // 0x118
    int adwSumSkillCalc[5];                 // 0x124
    int dwSumUModCalc;                      // 0x138
    short nSumOverlay;                      // 0x13C
    char _unk0x13E[0x20];
    short n15E;                             // 0x15E
    char _unk0x160[0x2];
    short wPrgOverlay;                      // 0x162
    char _unk0x164[0x2];
    short anOverlay[1];                     // 0x166
    char _unk0x168[0x10];
    unsigned char nItemTarget;              // 0x178
    char _unk0x179[0x7];
    int dwPeriodicDelayCalc;                // 0x180
    char _unk0x184[0x2];
    unsigned short wResultFlags;            // 0x186
    unsigned int dwHitFlags;                // 0x188
    int dwHitClass;                         // 0x18C
    int dwCalc[6];                          // 0x190
    char _unk0x1A8[0x10];
    int dwParam[4];                         // 0x1B8
    char _unk0x1C8[0x42];
    short wSrvDoFunc2;                      // 0x20A
    int _unk0x20C;
    int dwSkillPoints;                      // 0x210
    char _unk0x214[0x10];
    short nStartMana;                       // 0x224
    char _unk0x226[0x2];
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
    char _unk0x22E[0x1];
    unsigned char nDecrease;                // 0x22F
    char _unk0x230[0x1];
    unsigned char nSelectProc;              // 0x231
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
    char _unk0x23C[0x10];
    unsigned char nHitShift;                // 0x24C
    unsigned char nSrcDamage;               // 0x24D
    int nMinDamage;                         // 0x250
    char _unk0x254[0x30];
    unsigned char n284;                     // 0x284
    char _unk0x285[0x4B];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x15];
    short n2E6;                             // 0x2E6
    char _unk0x2E8[0x4];
};
struct D2SkillsTxt_in726E0
{
    int n00;                                // 0x00
    char _unk0x04[0x20];
    unsigned char anFlags[6];               // 0x24
    char _unk0x2A[0x2];
    char nCharClass;                        // 0x2C
    char _unk0x2D[0x4];
    char c31;                               // 0x31
    char _unk0x32[0x4];
    unsigned char n36;                      // 0x36
    char _unk0x37[0x15];
    short wSrvStFunc;                       // 0x4C
    short wSrvDoFunc;                       // 0x4E
    short awProgressiveFunc[3];             // 0x50
    int adw58[3];                           // 0x58
    unsigned char n64;                      // 0x64
    short wSrvMissile;                      // 0x66
    short awSrvMissile[1];                  // 0x68
    char _unk0x6A[0x4];
    short wTargetOverlay;                   // 0x6E
    int dwAuraFilter;                       // 0x70
    short awAuraStat[6];                    // 0x74
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    int dwAuraStatCalc[6];                  // 0x88
    short wAuraState;                       // 0xA0
    short wAuraTargetState;                 // 0xA2
    short awAuraEvent[4];                   // 0xA4
    short awAuraEventFunc[4];               // 0xAC
    short wAuraEvent;                       // 0xB4
    short nB6;                              // 0xB6
    unsigned char nB8;                      // 0xB8
    short awPassiveStat[14];                // 0xBA
    int dwPassiveCalc[14];                  // 0xD8
    short wSummon;                          // 0x110
    signed char bPetType;                   // 0x112
    unsigned char bSummonMode;              // 0x113
    int dwPetMax;                           // 0x114
    short awPassiveState[6];                // 0x118
    int adwSumSkillCalc[5];                 // 0x124
    int dwSumUModCalc;                      // 0x138
    short nSumOverlay;                      // 0x13C
    char _unk0x13E[0x20];
    short n15E;                             // 0x15E
    char _unk0x160[0x2];
    short wPrgOverlay;                      // 0x162
    char _unk0x164[0x2];
    short anOverlay[1];                     // 0x166
    char _unk0x168[0x10];
    unsigned char nItemTarget;              // 0x178
    char _unk0x179[0x7];
    int dwPeriodicDelayCalc;                // 0x180
    char _unk0x184[0x2];
    unsigned short wResultFlags;            // 0x186
    unsigned int dwHitFlags;                // 0x188
    int dwHitClass;                         // 0x18C
    int dwCalc[6];                          // 0x190
    char _unk0x1A8[0x10];
    int dwParam[4];                         // 0x1B8
    char _unk0x1C8[0x42];
    short wSrvDoFunc2;                      // 0x20A
    int _unk0x20C;
    int dwSkillPoints;                      // 0x210
    char _unk0x214[0x10];
    short nStartMana;                       // 0x224
    char _unk0x226[0x2];
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
    char _unk0x22E[0x1];
    unsigned char nDecrease;                // 0x22F
    char _unk0x230[0x1];
    unsigned char nSelectProc;              // 0x231
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
    char _unk0x23C[0x10];
    unsigned char nHitShift;                // 0x24C
    unsigned char nSrcDamage;               // 0x24D
    int nMinDamage;                         // 0x250
    char _unk0x254[0x30];
    unsigned char n284;                     // 0x284
    char _unk0x285[0x4B];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x15];
    short n2E6;                             // 0x2E6
    char _unk0x2E8[0x4];
};
struct D2SkillsTxt_in727F0
{
    int n00;                                // 0x00
    char _unk0x04[0x20];
    unsigned char anFlags[6];               // 0x24
    char _unk0x2A[0x2];
    char nCharClass;                        // 0x2C
    char _unk0x2D[0x4];
    char c31;                               // 0x31
    char _unk0x32[0x4];
    unsigned char n36;                      // 0x36
    char _unk0x37[0x15];
    short wSrvStFunc;                       // 0x4C
    short wSrvDoFunc;                       // 0x4E
    short awProgressiveFunc[3];             // 0x50
    int adw58[3];                           // 0x58
    unsigned char n64;                      // 0x64
    short wSrvMissile;                      // 0x66
    short awSrvMissile[1];                  // 0x68
    char _unk0x6A[0x4];
    short wTargetOverlay;                   // 0x6E
    int dwAuraFilter;                       // 0x70
    short awAuraStat[6];                    // 0x74
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    int dwAuraStatCalc[6];                  // 0x88
    short wAuraState;                       // 0xA0
    short wAuraTargetState;                 // 0xA2
    short awAuraEvent[4];                   // 0xA4
    short awAuraEventFunc[4];               // 0xAC
    short wAuraEvent;                       // 0xB4
    short nB6;                              // 0xB6
    unsigned char nB8;                      // 0xB8
    short awPassiveStat[14];                // 0xBA
    int dwPassiveCalc[14];                  // 0xD8
    short wSummon;                          // 0x110
    signed char bPetType;                   // 0x112
    unsigned char bSummonMode;              // 0x113
    int dwPetMax;                           // 0x114
    short awPassiveState[6];                // 0x118
    int adwSumSkillCalc[5];                 // 0x124
    int dwSumUModCalc;                      // 0x138
    short nSumOverlay;                      // 0x13C
    char _unk0x13E[0x20];
    short n15E;                             // 0x15E
    char _unk0x160[0x2];
    short wPrgOverlay;                      // 0x162
    char _unk0x164[0x2];
    short anOverlay[1];                     // 0x166
    char _unk0x168[0x10];
    unsigned char nItemTarget;              // 0x178
    char _unk0x179[0x7];
    int dwPeriodicDelayCalc;                // 0x180
    char _unk0x184[0x2];
    unsigned short wResultFlags;            // 0x186
    unsigned int dwHitFlags;                // 0x188
    int dwHitClass;                         // 0x18C
    int dwCalc[6];                          // 0x190
    char _unk0x1A8[0x10];
    int dwParam[4];                         // 0x1B8
    char _unk0x1C8[0x42];
    short wSrvDoFunc2;                      // 0x20A
    int _unk0x20C;
    int dwSkillPoints;                      // 0x210
    char _unk0x214[0x10];
    short nStartMana;                       // 0x224
    char _unk0x226[0x2];
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
    char _unk0x22E[0x1];
    unsigned char nDecrease;                // 0x22F
    char _unk0x230[0x1];
    unsigned char nSelectProc;              // 0x231
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
    char _unk0x23C[0x10];
    unsigned char nHitShift;                // 0x24C
    unsigned char nSrcDamage;               // 0x24D
    int nMinDamage;                         // 0x250
    char _unk0x254[0x30];
    unsigned char n284;                     // 0x284
    char _unk0x285[0x4B];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x15];
    short n2E6;                             // 0x2E6
    char _unk0x2E8[0x4];
};
struct D2SkillsTxt_in72A70
{
    int n00;                                // 0x00
    char _unk0x04[0x20];
    unsigned char anFlags[6];               // 0x24
    char _unk0x2A[0x2];
    char nCharClass;                        // 0x2C
    char _unk0x2D[0x4];
    char c31;                               // 0x31
    char _unk0x32[0x4];
    unsigned char n36;                      // 0x36
    char _unk0x37[0x15];
    short wSrvStFunc;                       // 0x4C
    short wSrvDoFunc;                       // 0x4E
    short awProgressiveFunc[3];             // 0x50
    int adw58[3];                           // 0x58
    unsigned char n64;                      // 0x64
    short wSrvMissile;                      // 0x66
    short awSrvMissile[1];                  // 0x68
    char _unk0x6A[0x4];
    short wTargetOverlay;                   // 0x6E
    int dwAuraFilter;                       // 0x70
    short awAuraStat[6];                    // 0x74
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    int dwAuraStatCalc[6];                  // 0x88
    short wAuraState;                       // 0xA0
    short wAuraTargetState;                 // 0xA2
    short awAuraEvent[4];                   // 0xA4
    short awAuraEventFunc[4];               // 0xAC
    short wAuraEvent;                       // 0xB4
    short nB6;                              // 0xB6
    unsigned char nB8;                      // 0xB8
    short awPassiveStat[14];                // 0xBA
    int dwPassiveCalc[14];                  // 0xD8
    short wSummon;                          // 0x110
    signed char bPetType;                   // 0x112
    unsigned char bSummonMode;              // 0x113
    int dwPetMax;                           // 0x114
    short awPassiveState[6];                // 0x118
    int adwSumSkillCalc[5];                 // 0x124
    int dwSumUModCalc;                      // 0x138
    short nSumOverlay;                      // 0x13C
    char _unk0x13E[0x20];
    short n15E;                             // 0x15E
    char _unk0x160[0x2];
    short wPrgOverlay;                      // 0x162
    char _unk0x164[0x2];
    short anOverlay[1];                     // 0x166
    char _unk0x168[0x10];
    unsigned char nItemTarget;              // 0x178
    char _unk0x179[0x7];
    int dwPeriodicDelayCalc;                // 0x180
    char _unk0x184[0x2];
    unsigned short wResultFlags;            // 0x186
    unsigned int dwHitFlags;                // 0x188
    int dwHitClass;                         // 0x18C
    int dwCalc[6];                          // 0x190
    char _unk0x1A8[0x10];
    int dwParam[4];                         // 0x1B8
    char _unk0x1C8[0x42];
    short wSrvDoFunc2;                      // 0x20A
    int _unk0x20C;
    int dwSkillPoints;                      // 0x210
    char _unk0x214[0x10];
    short nStartMana;                       // 0x224
    char _unk0x226[0x2];
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
    char _unk0x22E[0x1];
    unsigned char nDecrease;                // 0x22F
    char _unk0x230[0x1];
    unsigned char nSelectProc;              // 0x231
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
    char _unk0x23C[0x10];
    unsigned char nHitShift;                // 0x24C
    unsigned char nSrcDamage;               // 0x24D
    int nMinDamage;                         // 0x250
    char _unk0x254[0x30];
    unsigned char n284;                     // 0x284
    char _unk0x285[0x4B];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x15];
    short n2E6;                             // 0x2E6
    char _unk0x2E8[0x4];
};
struct D2SkillsTxt_in72CF0
{
    int n00;                                // 0x00
    char _unk0x04[0x20];
    unsigned char anFlags[6];               // 0x24
    char _unk0x2A[0x2];
    char nCharClass;                        // 0x2C
    char _unk0x2D[0x4];
    char c31;                               // 0x31
    char _unk0x32[0x4];
    unsigned char n36;                      // 0x36
    char _unk0x37[0x15];
    short wSrvStFunc;                       // 0x4C
    short wSrvDoFunc;                       // 0x4E
    short awProgressiveFunc[3];             // 0x50
    int adw58[3];                           // 0x58
    unsigned char n64;                      // 0x64
    short wSrvMissile;                      // 0x66
    short awSrvMissile[1];                  // 0x68
    char _unk0x6A[0x4];
    short wTargetOverlay;                   // 0x6E
    int dwAuraFilter;                       // 0x70
    short awAuraStat[6];                    // 0x74
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    int dwAuraStatCalc[6];                  // 0x88
    short wAuraState;                       // 0xA0
    short wAuraTargetState;                 // 0xA2
    short awAuraEvent[4];                   // 0xA4
    short awAuraEventFunc[4];               // 0xAC
    short wAuraEvent;                       // 0xB4
    short nB6;                              // 0xB6
    unsigned char nB8;                      // 0xB8
    short awPassiveStat[14];                // 0xBA
    int dwPassiveCalc[14];                  // 0xD8
    short wSummon;                          // 0x110
    signed char bPetType;                   // 0x112
    unsigned char bSummonMode;              // 0x113
    int dwPetMax;                           // 0x114
    short awPassiveState[6];                // 0x118
    int adwSumSkillCalc[5];                 // 0x124
    int dwSumUModCalc;                      // 0x138
    short nSumOverlay;                      // 0x13C
    char _unk0x13E[0x20];
    short n15E;                             // 0x15E
    char _unk0x160[0x2];
    short wPrgOverlay;                      // 0x162
    char _unk0x164[0x2];
    short anOverlay[1];                     // 0x166
    char _unk0x168[0x10];
    unsigned char nItemTarget;              // 0x178
    char _unk0x179[0x7];
    int dwPeriodicDelayCalc;                // 0x180
    char _unk0x184[0x2];
    unsigned short wResultFlags;            // 0x186
    unsigned int dwHitFlags;                // 0x188
    int dwHitClass;                         // 0x18C
    int dwCalc[6];                          // 0x190
    char _unk0x1A8[0x10];
    int dwParam[4];                         // 0x1B8
    char _unk0x1C8[0x42];
    short wSrvDoFunc2;                      // 0x20A
    int _unk0x20C;
    int dwSkillPoints;                      // 0x210
    char _unk0x214[0x10];
    short nStartMana;                       // 0x224
    char _unk0x226[0x2];
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
    char _unk0x22E[0x1];
    unsigned char nDecrease;                // 0x22F
    char _unk0x230[0x1];
    unsigned char nSelectProc;              // 0x231
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
    char _unk0x23C[0x10];
    unsigned char nHitShift;                // 0x24C
    unsigned char nSrcDamage;               // 0x24D
    int nMinDamage;                         // 0x250
    char _unk0x254[0x30];
    unsigned char n284;                     // 0x284
    char _unk0x285[0x4B];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x15];
    short n2E6;                             // 0x2E6
    char _unk0x2E8[0x4];
};
struct D2SkillsTxt_in73000
{
    int n00;                                // 0x00
    char _unk0x04[0x20];
    unsigned char anFlags[6];               // 0x24
    char _unk0x2A[0x2];
    char nCharClass;                        // 0x2C
    char _unk0x2D[0x4];
    char c31;                               // 0x31
    char _unk0x32[0x4];
    unsigned char n36;                      // 0x36
    char _unk0x37[0x15];
    short wSrvStFunc;                       // 0x4C
    short wSrvDoFunc;                       // 0x4E
    short awProgressiveFunc[3];             // 0x50
    int adw58[3];                           // 0x58
    unsigned char n64;                      // 0x64
    short wSrvMissile;                      // 0x66
    short awSrvMissile[1];                  // 0x68
    char _unk0x6A[0x4];
    short wTargetOverlay;                   // 0x6E
    int dwAuraFilter;                       // 0x70
    short awAuraStat[6];                    // 0x74
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    int dwAuraStatCalc[6];                  // 0x88
    short wAuraState;                       // 0xA0
    short wAuraTargetState;                 // 0xA2
    short awAuraEvent[4];                   // 0xA4
    short awAuraEventFunc[4];               // 0xAC
    short wAuraEvent;                       // 0xB4
    short nB6;                              // 0xB6
    unsigned char nB8;                      // 0xB8
    short awPassiveStat[14];                // 0xBA
    int dwPassiveCalc[14];                  // 0xD8
    short wSummon;                          // 0x110
    signed char bPetType;                   // 0x112
    unsigned char bSummonMode;              // 0x113
    int dwPetMax;                           // 0x114
    short awPassiveState[6];                // 0x118
    int adwSumSkillCalc[5];                 // 0x124
    int dwSumUModCalc;                      // 0x138
    short nSumOverlay;                      // 0x13C
    char _unk0x13E[0x20];
    short n15E;                             // 0x15E
    char _unk0x160[0x2];
    short wPrgOverlay;                      // 0x162
    char _unk0x164[0x2];
    short anOverlay[1];                     // 0x166
    char _unk0x168[0x10];
    unsigned char nItemTarget;              // 0x178
    char _unk0x179[0x7];
    int dwPeriodicDelayCalc;                // 0x180
    char _unk0x184[0x2];
    unsigned short wResultFlags;            // 0x186
    unsigned int dwHitFlags;                // 0x188
    int dwHitClass;                         // 0x18C
    int dwCalc[6];                          // 0x190
    char _unk0x1A8[0x10];
    int dwParam[4];                         // 0x1B8
    char _unk0x1C8[0x42];
    short wSrvDoFunc2;                      // 0x20A
    int _unk0x20C;
    int dwSkillPoints;                      // 0x210
    char _unk0x214[0x10];
    short nStartMana;                       // 0x224
    char _unk0x226[0x2];
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
    char _unk0x22E[0x1];
    unsigned char nDecrease;                // 0x22F
    char _unk0x230[0x1];
    unsigned char nSelectProc;              // 0x231
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
    char _unk0x23C[0x10];
    unsigned char nHitShift;                // 0x24C
    unsigned char nSrcDamage;               // 0x24D
    int nMinDamage;                         // 0x250
    char _unk0x254[0x30];
    unsigned char n284;                     // 0x284
    char _unk0x285[0x4B];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x15];
    short n2E6;                             // 0x2E6
    char _unk0x2E8[0x4];
};
struct D2SkillsTxt_in73210
{
    int n00;                                // 0x00
    char _unk0x04[0x20];
    unsigned char anFlags[6];               // 0x24
    char _unk0x2A[0x2];
    char nCharClass;                        // 0x2C
    char _unk0x2D[0x4];
    char c31;                               // 0x31
    char _unk0x32[0x4];
    unsigned char n36;                      // 0x36
    char _unk0x37[0x15];
    short wSrvStFunc;                       // 0x4C
    short wSrvDoFunc;                       // 0x4E
    short awProgressiveFunc[3];             // 0x50
    int adw58[3];                           // 0x58
    unsigned char n64;                      // 0x64
    short wSrvMissile;                      // 0x66
    short awSrvMissile[1];                  // 0x68
    char _unk0x6A[0x4];
    short wTargetOverlay;                   // 0x6E
    int dwAuraFilter;                       // 0x70
    short awAuraStat[6];                    // 0x74
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    int dwAuraStatCalc[6];                  // 0x88
    short wAuraState;                       // 0xA0
    short wAuraTargetState;                 // 0xA2
    short awAuraEvent[4];                   // 0xA4
    short awAuraEventFunc[4];               // 0xAC
    short wAuraEvent;                       // 0xB4
    short nB6;                              // 0xB6
    unsigned char nB8;                      // 0xB8
    short awPassiveStat[14];                // 0xBA
    int dwPassiveCalc[14];                  // 0xD8
    short wSummon;                          // 0x110
    signed char bPetType;                   // 0x112
    unsigned char bSummonMode;              // 0x113
    int dwPetMax;                           // 0x114
    short awPassiveState[6];                // 0x118
    int adwSumSkillCalc[5];                 // 0x124
    int dwSumUModCalc;                      // 0x138
    short nSumOverlay;                      // 0x13C
    char _unk0x13E[0x20];
    short n15E;                             // 0x15E
    char _unk0x160[0x2];
    short wPrgOverlay;                      // 0x162
    char _unk0x164[0x2];
    short anOverlay[1];                     // 0x166
    char _unk0x168[0x10];
    unsigned char nItemTarget;              // 0x178
    char _unk0x179[0x7];
    int dwPeriodicDelayCalc;                // 0x180
    char _unk0x184[0x2];
    unsigned short wResultFlags;            // 0x186
    unsigned int dwHitFlags;                // 0x188
    int dwHitClass;                         // 0x18C
    int dwCalc[6];                          // 0x190
    char _unk0x1A8[0x10];
    int dwParam[4];                         // 0x1B8
    char _unk0x1C8[0x42];
    short wSrvDoFunc2;                      // 0x20A
    int _unk0x20C;
    int dwSkillPoints;                      // 0x210
    char _unk0x214[0x10];
    short nStartMana;                       // 0x224
    char _unk0x226[0x2];
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
    char _unk0x22E[0x1];
    unsigned char nDecrease;                // 0x22F
    char _unk0x230[0x1];
    unsigned char nSelectProc;              // 0x231
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
    char _unk0x23C[0x10];
    unsigned char nHitShift;                // 0x24C
    unsigned char nSrcDamage;               // 0x24D
    int nMinDamage;                         // 0x250
    char _unk0x254[0x30];
    unsigned char n284;                     // 0x284
    char _unk0x285[0x4B];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x15];
    short n2E6;                             // 0x2E6
    char _unk0x2E8[0x4];
};
struct D2SkillsTxt_in73440
{
    int n00;                                // 0x00
    char _unk0x04[0x20];
    unsigned char anFlags[6];               // 0x24
    char _unk0x2A[0x2];
    char nCharClass;                        // 0x2C
    char _unk0x2D[0x4];
    char c31;                               // 0x31
    char _unk0x32[0x4];
    unsigned char n36;                      // 0x36
    char _unk0x37[0x15];
    short wSrvStFunc;                       // 0x4C
    short wSrvDoFunc;                       // 0x4E
    short awProgressiveFunc[3];             // 0x50
    int adw58[3];                           // 0x58
    unsigned char n64;                      // 0x64
    short wSrvMissile;                      // 0x66
    short awSrvMissile[1];                  // 0x68
    char _unk0x6A[0x4];
    short wTargetOverlay;                   // 0x6E
    int dwAuraFilter;                       // 0x70
    short awAuraStat[6];                    // 0x74
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    int dwAuraStatCalc[6];                  // 0x88
    short wAuraState;                       // 0xA0
    short wAuraTargetState;                 // 0xA2
    short awAuraEvent[4];                   // 0xA4
    short awAuraEventFunc[4];               // 0xAC
    short wAuraEvent;                       // 0xB4
    short nB6;                              // 0xB6
    unsigned char nB8;                      // 0xB8
    short awPassiveStat[14];                // 0xBA
    int dwPassiveCalc[14];                  // 0xD8
    short wSummon;                          // 0x110
    signed char bPetType;                   // 0x112
    unsigned char bSummonMode;              // 0x113
    int dwPetMax;                           // 0x114
    short awPassiveState[6];                // 0x118
    int adwSumSkillCalc[5];                 // 0x124
    int dwSumUModCalc;                      // 0x138
    short nSumOverlay;                      // 0x13C
    char _unk0x13E[0x20];
    short n15E;                             // 0x15E
    char _unk0x160[0x2];
    short wPrgOverlay;                      // 0x162
    char _unk0x164[0x2];
    short anOverlay[1];                     // 0x166
    char _unk0x168[0x10];
    unsigned char nItemTarget;              // 0x178
    char _unk0x179[0x7];
    int dwPeriodicDelayCalc;                // 0x180
    char _unk0x184[0x2];
    unsigned short wResultFlags;            // 0x186
    unsigned int dwHitFlags;                // 0x188
    int dwHitClass;                         // 0x18C
    int dwCalc[6];                          // 0x190
    char _unk0x1A8[0x10];
    int dwParam[4];                         // 0x1B8
    char _unk0x1C8[0x42];
    short wSrvDoFunc2;                      // 0x20A
    int _unk0x20C;
    int dwSkillPoints;                      // 0x210
    char _unk0x214[0x10];
    short nStartMana;                       // 0x224
    char _unk0x226[0x2];
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
    char _unk0x22E[0x1];
    unsigned char nDecrease;                // 0x22F
    char _unk0x230[0x1];
    unsigned char nSelectProc;              // 0x231
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
    char _unk0x23C[0x10];
    unsigned char nHitShift;                // 0x24C
    unsigned char nSrcDamage;               // 0x24D
    int nMinDamage;                         // 0x250
    char _unk0x254[0x30];
    unsigned char n284;                     // 0x284
    char _unk0x285[0x4B];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x15];
    short n2E6;                             // 0x2E6
    char _unk0x2E8[0x4];
};
struct D2SkillsTxt_in73680
{
    int n00;                                // 0x00
    char _unk0x04[0x20];
    unsigned char anFlags[6];               // 0x24
    char _unk0x2A[0x2];
    char nCharClass;                        // 0x2C
    char _unk0x2D[0x4];
    char c31;                               // 0x31
    char _unk0x32[0x4];
    unsigned char n36;                      // 0x36
    char _unk0x37[0x15];
    short wSrvStFunc;                       // 0x4C
    short wSrvDoFunc;                       // 0x4E
    short awProgressiveFunc[3];             // 0x50
    int adw58[3];                           // 0x58
    unsigned char n64;                      // 0x64
    short wSrvMissile;                      // 0x66
    short awSrvMissile[1];                  // 0x68
    char _unk0x6A[0x4];
    short wTargetOverlay;                   // 0x6E
    int dwAuraFilter;                       // 0x70
    short awAuraStat[6];                    // 0x74
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    int dwAuraStatCalc[6];                  // 0x88
    short wAuraState;                       // 0xA0
    short wAuraTargetState;                 // 0xA2
    short awAuraEvent[4];                   // 0xA4
    short awAuraEventFunc[4];               // 0xAC
    short wAuraEvent;                       // 0xB4
    short nB6;                              // 0xB6
    unsigned char nB8;                      // 0xB8
    short awPassiveStat[14];                // 0xBA
    int dwPassiveCalc[14];                  // 0xD8
    short wSummon;                          // 0x110
    signed char bPetType;                   // 0x112
    unsigned char bSummonMode;              // 0x113
    int dwPetMax;                           // 0x114
    short awPassiveState[6];                // 0x118
    int adwSumSkillCalc[5];                 // 0x124
    int dwSumUModCalc;                      // 0x138
    short nSumOverlay;                      // 0x13C
    char _unk0x13E[0x20];
    short n15E;                             // 0x15E
    char _unk0x160[0x2];
    short wPrgOverlay;                      // 0x162
    char _unk0x164[0x2];
    short anOverlay[1];                     // 0x166
    char _unk0x168[0x10];
    unsigned char nItemTarget;              // 0x178
    char _unk0x179[0x7];
    int dwPeriodicDelayCalc;                // 0x180
    char _unk0x184[0x2];
    unsigned short wResultFlags;            // 0x186
    unsigned int dwHitFlags;                // 0x188
    int dwHitClass;                         // 0x18C
    int dwCalc[6];                          // 0x190
    char _unk0x1A8[0x10];
    int dwParam[4];                         // 0x1B8
    char _unk0x1C8[0x42];
    short wSrvDoFunc2;                      // 0x20A
    int _unk0x20C;
    int dwSkillPoints;                      // 0x210
    char _unk0x214[0x10];
    short nStartMana;                       // 0x224
    char _unk0x226[0x2];
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
    char _unk0x22E[0x1];
    unsigned char nDecrease;                // 0x22F
    char _unk0x230[0x1];
    unsigned char nSelectProc;              // 0x231
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
    char _unk0x23C[0x10];
    unsigned char nHitShift;                // 0x24C
    unsigned char nSrcDamage;               // 0x24D
    int nMinDamage;                         // 0x250
    char _unk0x254[0x30];
    unsigned char n284;                     // 0x284
    char _unk0x285[0x4B];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x15];
    short n2E6;                             // 0x2E6
    char _unk0x2E8[0x4];
};
struct D2SkillsTxt_in739A0
{
    int n00;                                // 0x00
    char _unk0x04[0x20];
    unsigned char anFlags[6];               // 0x24
    char _unk0x2A[0x2];
    char nCharClass;                        // 0x2C
    char _unk0x2D[0x4];
    char c31;                               // 0x31
    char _unk0x32[0x4];
    unsigned char n36;                      // 0x36
    char _unk0x37[0x15];
    short wSrvStFunc;                       // 0x4C
    short wSrvDoFunc;                       // 0x4E
    short awProgressiveFunc[3];             // 0x50
    int adw58[3];                           // 0x58
    unsigned char n64;                      // 0x64
    short wSrvMissile;                      // 0x66
    short awSrvMissile[1];                  // 0x68
    char _unk0x6A[0x4];
    short wTargetOverlay;                   // 0x6E
    int dwAuraFilter;                       // 0x70
    short awAuraStat[6];                    // 0x74
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    int dwAuraStatCalc[6];                  // 0x88
    short wAuraState;                       // 0xA0
    short wAuraTargetState;                 // 0xA2
    short awAuraEvent[4];                   // 0xA4
    short awAuraEventFunc[4];               // 0xAC
    short wAuraEvent;                       // 0xB4
    short nB6;                              // 0xB6
    unsigned char nB8;                      // 0xB8
    short awPassiveStat[14];                // 0xBA
    int dwPassiveCalc[14];                  // 0xD8
    short wSummon;                          // 0x110
    signed char bPetType;                   // 0x112
    unsigned char bSummonMode;              // 0x113
    int dwPetMax;                           // 0x114
    short awPassiveState[6];                // 0x118
    int adwSumSkillCalc[5];                 // 0x124
    int dwSumUModCalc;                      // 0x138
    short nSumOverlay;                      // 0x13C
    char _unk0x13E[0x20];
    short n15E;                             // 0x15E
    char _unk0x160[0x2];
    short wPrgOverlay;                      // 0x162
    char _unk0x164[0x2];
    short anOverlay[1];                     // 0x166
    char _unk0x168[0x10];
    unsigned char nItemTarget;              // 0x178
    char _unk0x179[0x7];
    int dwPeriodicDelayCalc;                // 0x180
    char _unk0x184[0x2];
    unsigned short wResultFlags;            // 0x186
    unsigned int dwHitFlags;                // 0x188
    int dwHitClass;                         // 0x18C
    int dwCalc[6];                          // 0x190
    char _unk0x1A8[0x10];
    int dwParam[4];                         // 0x1B8
    char _unk0x1C8[0x42];
    short wSrvDoFunc2;                      // 0x20A
    int _unk0x20C;
    int dwSkillPoints;                      // 0x210
    char _unk0x214[0x10];
    short nStartMana;                       // 0x224
    char _unk0x226[0x2];
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
    char _unk0x22E[0x1];
    unsigned char nDecrease;                // 0x22F
    char _unk0x230[0x1];
    unsigned char nSelectProc;              // 0x231
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
    char _unk0x23C[0x10];
    unsigned char nHitShift;                // 0x24C
    unsigned char nSrcDamage;               // 0x24D
    int nMinDamage;                         // 0x250
    char _unk0x254[0x30];
    unsigned char n284;                     // 0x284
    char _unk0x285[0x4B];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x15];
    short n2E6;                             // 0x2E6
    char _unk0x2E8[0x4];
};
struct D2SkillsTxt_in73B50
{
    int n00;                                // 0x00
    char _unk0x04[0x20];
    unsigned char anFlags[6];               // 0x24
    char _unk0x2A[0x2];
    char nCharClass;                        // 0x2C
    char _unk0x2D[0x4];
    char c31;                               // 0x31
    char _unk0x32[0x4];
    unsigned char n36;                      // 0x36
    char _unk0x37[0x15];
    short wSrvStFunc;                       // 0x4C
    short wSrvDoFunc;                       // 0x4E
    short awProgressiveFunc[3];             // 0x50
    int adw58[3];                           // 0x58
    unsigned char n64;                      // 0x64
    short wSrvMissile;                      // 0x66
    short awSrvMissile[1];                  // 0x68
    char _unk0x6A[0x4];
    short wTargetOverlay;                   // 0x6E
    int dwAuraFilter;                       // 0x70
    short awAuraStat[6];                    // 0x74
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    int dwAuraStatCalc[6];                  // 0x88
    short wAuraState;                       // 0xA0
    short wAuraTargetState;                 // 0xA2
    short awAuraEvent[4];                   // 0xA4
    short awAuraEventFunc[4];               // 0xAC
    short wAuraEvent;                       // 0xB4
    short nB6;                              // 0xB6
    unsigned char nB8;                      // 0xB8
    short awPassiveStat[14];                // 0xBA
    int dwPassiveCalc[14];                  // 0xD8
    short wSummon;                          // 0x110
    signed char bPetType;                   // 0x112
    unsigned char bSummonMode;              // 0x113
    int dwPetMax;                           // 0x114
    short awPassiveState[6];                // 0x118
    int adwSumSkillCalc[5];                 // 0x124
    int dwSumUModCalc;                      // 0x138
    short nSumOverlay;                      // 0x13C
    char _unk0x13E[0x20];
    short n15E;                             // 0x15E
    char _unk0x160[0x2];
    short wPrgOverlay;                      // 0x162
    char _unk0x164[0x2];
    short anOverlay[1];                     // 0x166
    char _unk0x168[0x10];
    unsigned char nItemTarget;              // 0x178
    char _unk0x179[0x7];
    int dwPeriodicDelayCalc;                // 0x180
    char _unk0x184[0x2];
    unsigned short wResultFlags;            // 0x186
    unsigned int dwHitFlags;                // 0x188
    int dwHitClass;                         // 0x18C
    int dwCalc[6];                          // 0x190
    char _unk0x1A8[0x10];
    int dwParam[4];                         // 0x1B8
    char _unk0x1C8[0x42];
    short wSrvDoFunc2;                      // 0x20A
    int _unk0x20C;
    int dwSkillPoints;                      // 0x210
    char _unk0x214[0x10];
    short nStartMana;                       // 0x224
    char _unk0x226[0x2];
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
    char _unk0x22E[0x1];
    unsigned char nDecrease;                // 0x22F
    char _unk0x230[0x1];
    unsigned char nSelectProc;              // 0x231
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
    char _unk0x23C[0x10];
    unsigned char nHitShift;                // 0x24C
    unsigned char nSrcDamage;               // 0x24D
    int nMinDamage;                         // 0x250
    char _unk0x254[0x30];
    unsigned char n284;                     // 0x284
    char _unk0x285[0x4B];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x15];
    short n2E6;                             // 0x2E6
    char _unk0x2E8[0x4];
};
struct D2SkillsTxt_in74720
{
    int n00;                                // 0x00
    char _unk0x04[0x20];
    unsigned char anFlags[6];               // 0x24
    char _unk0x2A[0x2];
    char nCharClass;                        // 0x2C
    char _unk0x2D[0x4];
    char c31;                               // 0x31
    char _unk0x32[0x4];
    unsigned char n36;                      // 0x36
    char _unk0x37[0x15];
    short wSrvStFunc;                       // 0x4C
    short wSrvDoFunc;                       // 0x4E
    short awProgressiveFunc[3];             // 0x50
    int adw58[3];                           // 0x58
    unsigned char n64;                      // 0x64
    short wSrvMissile;                      // 0x66
    short awSrvMissile[1];                  // 0x68
    char _unk0x6A[0x4];
    short wTargetOverlay;                   // 0x6E
    int dwAuraFilter;                       // 0x70
    short awAuraStat[6];                    // 0x74
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    int dwAuraStatCalc[6];                  // 0x88
    short wAuraState;                       // 0xA0
    short wAuraTargetState;                 // 0xA2
    short awAuraEvent[4];                   // 0xA4
    short awAuraEventFunc[4];               // 0xAC
    short wAuraEvent;                       // 0xB4
    short nB6;                              // 0xB6
    unsigned char nB8;                      // 0xB8
    short awPassiveStat[14];                // 0xBA
    int dwPassiveCalc[14];                  // 0xD8
    short wSummon;                          // 0x110
    signed char bPetType;                   // 0x112
    unsigned char bSummonMode;              // 0x113
    int dwPetMax;                           // 0x114
    short awPassiveState[6];                // 0x118
    int adwSumSkillCalc[5];                 // 0x124
    int dwSumUModCalc;                      // 0x138
    short nSumOverlay;                      // 0x13C
    char _unk0x13E[0x20];
    short n15E;                             // 0x15E
    char _unk0x160[0x2];
    short wPrgOverlay;                      // 0x162
    char _unk0x164[0x2];
    short anOverlay[1];                     // 0x166
    char _unk0x168[0x10];
    unsigned char nItemTarget;              // 0x178
    char _unk0x179[0x7];
    int dwPeriodicDelayCalc;                // 0x180
    char _unk0x184[0x2];
    unsigned short wResultFlags;            // 0x186
    unsigned int dwHitFlags;                // 0x188
    int dwHitClass;                         // 0x18C
    int dwCalc[6];                          // 0x190
    char _unk0x1A8[0x10];
    int dwParam[4];                         // 0x1B8
    char _unk0x1C8[0x42];
    short wSrvDoFunc2;                      // 0x20A
    int _unk0x20C;
    int dwSkillPoints;                      // 0x210
    char _unk0x214[0x10];
    short nStartMana;                       // 0x224
    char _unk0x226[0x2];
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
    char _unk0x22E[0x1];
    unsigned char nDecrease;                // 0x22F
    char _unk0x230[0x1];
    unsigned char nSelectProc;              // 0x231
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
    char _unk0x23C[0x10];
    unsigned char nHitShift;                // 0x24C
    unsigned char nSrcDamage;               // 0x24D
    int nMinDamage;                         // 0x250
    char _unk0x254[0x30];
    unsigned char n284;                     // 0x284
    char _unk0x285[0x4B];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x15];
    short n2E6;                             // 0x2E6
    char _unk0x2E8[0x4];
};
struct D2SkillsTxt_in74850
{
    int n00;                                // 0x00
    char _unk0x04[0x20];
    unsigned char anFlags[6];               // 0x24
    char _unk0x2A[0x2];
    char nCharClass;                        // 0x2C
    char _unk0x2D[0x4];
    char c31;                               // 0x31
    char _unk0x32[0x4];
    unsigned char n36;                      // 0x36
    char _unk0x37[0x15];
    short wSrvStFunc;                       // 0x4C
    short wSrvDoFunc;                       // 0x4E
    short awProgressiveFunc[3];             // 0x50
    int adw58[3];                           // 0x58
    unsigned char n64;                      // 0x64
    short wSrvMissile;                      // 0x66
    short awSrvMissile[1];                  // 0x68
    char _unk0x6A[0x4];
    short wTargetOverlay;                   // 0x6E
    int dwAuraFilter;                       // 0x70
    short awAuraStat[6];                    // 0x74
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    int dwAuraStatCalc[6];                  // 0x88
    short wAuraState;                       // 0xA0
    short wAuraTargetState;                 // 0xA2
    short awAuraEvent[4];                   // 0xA4
    short awAuraEventFunc[4];               // 0xAC
    short wAuraEvent;                       // 0xB4
    short nB6;                              // 0xB6
    unsigned char nB8;                      // 0xB8
    short awPassiveStat[14];                // 0xBA
    int dwPassiveCalc[14];                  // 0xD8
    short wSummon;                          // 0x110
    signed char bPetType;                   // 0x112
    unsigned char bSummonMode;              // 0x113
    int dwPetMax;                           // 0x114
    short awPassiveState[6];                // 0x118
    int adwSumSkillCalc[5];                 // 0x124
    int dwSumUModCalc;                      // 0x138
    short nSumOverlay;                      // 0x13C
    char _unk0x13E[0x20];
    short n15E;                             // 0x15E
    char _unk0x160[0x2];
    short wPrgOverlay;                      // 0x162
    char _unk0x164[0x2];
    short anOverlay[1];                     // 0x166
    char _unk0x168[0x10];
    unsigned char nItemTarget;              // 0x178
    char _unk0x179[0x7];
    int dwPeriodicDelayCalc;                // 0x180
    char _unk0x184[0x2];
    unsigned short wResultFlags;            // 0x186
    unsigned int dwHitFlags;                // 0x188
    int dwHitClass;                         // 0x18C
    int dwCalc[6];                          // 0x190
    char _unk0x1A8[0x10];
    int dwParam[4];                         // 0x1B8
    char _unk0x1C8[0x42];
    short wSrvDoFunc2;                      // 0x20A
    int _unk0x20C;
    int dwSkillPoints;                      // 0x210
    char _unk0x214[0x10];
    short nStartMana;                       // 0x224
    char _unk0x226[0x2];
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
    char _unk0x22E[0x1];
    unsigned char nDecrease;                // 0x22F
    char _unk0x230[0x1];
    unsigned char nSelectProc;              // 0x231
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
    char _unk0x23C[0x10];
    unsigned char nHitShift;                // 0x24C
    unsigned char nSrcDamage;               // 0x24D
    int nMinDamage;                         // 0x250
    char _unk0x254[0x30];
    unsigned char n284;                     // 0x284
    char _unk0x285[0x4B];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x15];
    short n2E6;                             // 0x2E6
    char _unk0x2E8[0x4];
};
struct D2SkillsTxt_in74B50
{
    int n00;                                // 0x00
    char _unk0x04[0x20];
    unsigned char anFlags[6];               // 0x24
    char _unk0x2A[0x2];
    char nCharClass;                        // 0x2C
    char _unk0x2D[0x4];
    char c31;                               // 0x31
    char _unk0x32[0x4];
    unsigned char n36;                      // 0x36
    char _unk0x37[0x15];
    short wSrvStFunc;                       // 0x4C
    short wSrvDoFunc;                       // 0x4E
    short awProgressiveFunc[3];             // 0x50
    int adw58[3];                           // 0x58
    unsigned char n64;                      // 0x64
    short wSrvMissile;                      // 0x66
    short awSrvMissile[1];                  // 0x68
    char _unk0x6A[0x4];
    short wTargetOverlay;                   // 0x6E
    int dwAuraFilter;                       // 0x70
    short awAuraStat[6];                    // 0x74
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    int dwAuraStatCalc[6];                  // 0x88
    short wAuraState;                       // 0xA0
    short wAuraTargetState;                 // 0xA2
    short awAuraEvent[4];                   // 0xA4
    short awAuraEventFunc[4];               // 0xAC
    short wAuraEvent;                       // 0xB4
    short nB6;                              // 0xB6
    unsigned char nB8;                      // 0xB8
    short awPassiveStat[14];                // 0xBA
    int dwPassiveCalc[14];                  // 0xD8
    short wSummon;                          // 0x110
    signed char bPetType;                   // 0x112
    unsigned char bSummonMode;              // 0x113
    int dwPetMax;                           // 0x114
    short awPassiveState[6];                // 0x118
    int adwSumSkillCalc[5];                 // 0x124
    int dwSumUModCalc;                      // 0x138
    short nSumOverlay;                      // 0x13C
    char _unk0x13E[0x20];
    short n15E;                             // 0x15E
    char _unk0x160[0x2];
    short wPrgOverlay;                      // 0x162
    char _unk0x164[0x2];
    short anOverlay[1];                     // 0x166
    char _unk0x168[0x10];
    unsigned char nItemTarget;              // 0x178
    char _unk0x179[0x7];
    int dwPeriodicDelayCalc;                // 0x180
    char _unk0x184[0x2];
    unsigned short wResultFlags;            // 0x186
    unsigned int dwHitFlags;                // 0x188
    int dwHitClass;                         // 0x18C
    int dwCalc[6];                          // 0x190
    char _unk0x1A8[0x10];
    int dwParam[4];                         // 0x1B8
    char _unk0x1C8[0x42];
    short wSrvDoFunc2;                      // 0x20A
    int _unk0x20C;
    int dwSkillPoints;                      // 0x210
    char _unk0x214[0x10];
    short nStartMana;                       // 0x224
    char _unk0x226[0x2];
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
    char _unk0x22E[0x1];
    unsigned char nDecrease;                // 0x22F
    char _unk0x230[0x1];
    unsigned char nSelectProc;              // 0x231
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
    char _unk0x23C[0x10];
    unsigned char nHitShift;                // 0x24C
    unsigned char nSrcDamage;               // 0x24D
    int nMinDamage;                         // 0x250
    char _unk0x254[0x30];
    unsigned char n284;                     // 0x284
    char _unk0x285[0x4B];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x15];
    short n2E6;                             // 0x2E6
    char _unk0x2E8[0x4];
};
struct D2UnitLevelSettingsStrc
{
    unsigned char nDifficulty = 0;          // 0x00
    DataSet nDataSet = DataSet::Classic;    // 0x01
    int nField04 = 0;                       // 0x04
    GameType nField08 = GameType::Local;    // 0x08
};
struct NullOptStrc
{
    char _unk0x00[0x1];
};
struct Object_14057F5D0_in714D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x8];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x8];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x5C];
};
struct Object_14057F5D0_in73680
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x8];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x8];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x18];
    int n5C;                                // 0x5C
    char _unk0x60[0x40];
};
struct Object_140CC5260_1
{
    void* _unk0x00[2];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    void* _unk0x20[2];
};
struct Object_140E716F0
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
    char _unk0x107[0x69];
    int n170;                               // 0x170
};
struct Object_140E71810_1
{
    char _unk0x00[0x68];
    unsigned short a68[148];
    int a190[1];
};
struct Object_140E71810_2
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    char _unk0x10[0x10];
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    char _unk0x34[0x4];
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    char _unk0x44[0x5C];
};
struct Object_140E71810_3
{
    char _unk0x00[0x5C];
    int a5C[2];                         // 0x5C
    char _unk0x64[0x5C];
    unsigned char nC0;                  // 0xC0
    unsigned char nC1;                  // 0xC1
};
struct Object_140E71810_4
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
};
struct Object_140E72BF0
{
    UNIT* p00;                              // 0x00
    UNIT* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    int _unk0x18;
    int n1C;                                // 0x1C
    int _unk0x20;
    int n24;                                // 0x24
    void* p28;                              // 0x28
};
struct Object_140E74070
{
    int n00;                                // 0x00
    int _unk0x04;
    UNIT* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int _unk0x24;
    void* _unk0x28[1];
    void* p30;                              // 0x30
    void* _unk0x38[1];
};
struct Object_140E74720_1
{
    UNIT* p00;                          // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int _unk0x20;
    int n24;                                // 0x24
    void* _unk0x28[1];
};
struct UNIT_in74130
{
    int dwUnitType;
    int dwClassId;
    unsigned int dwUnitId;
    union
    {
        int dwAnimMode;
        int dwItemMode;
        int dwMissileMode;
    };
    union
    {
        D2PlayerDataStrc* pPlayerData;
        D2ItemDataStrc* pItemData;
        D2MonsterDataStrc* pMonsterData;
        D2ObjectDataStrc* pObjectData;
        D2MissileDataStrc* pMissileData;
    };
    unsigned char nAct;
    unsigned char pad0x19[0x3];
    D2DrlgActStrc* pDrlgAct;
    D2SeedStrc pSeed;
    unsigned int dwInitSeed;
    union
    {
        D2DynamicPathStrc* pDynamicPath;
        D2StaticPathStrc* pStaticPath;
    };
    D2AnimSeqTxt* pAnimSeq;
    int dwSeqFrameCount;
    int dwSeqFrame;
    unsigned int dwSeqSpeed;
    int dwSeqMode;
    int nSeqCurrentFramePrecise;
    int dwFrameCountPrecise;
    short wAnimSpeed;
    unsigned char nActionFrame;
    unsigned char pad0x4F;
    D2AnimDataRecordStrc* pAnimData;
    D2UnitGfxDataStrc* pGfxData;
    D2UnitGfxDataStrc* pGfxDataCopy;
    D2StatListExStrc* pStatListEx;
    D2InventoryStrc* pInventory;
    union
    {
        struct // server unit
        {
            int dwInteractGUID;
            int dwInteractType;
            unsigned char nInteract;
            unsigned char pad0x6D;
            unsigned short nUpdateType;
            UNIT_in74130* pUpdateUnit;
            D2QuestChainStrc* pQuestEventList;
            unsigned char bSparkChest;
            D2TimerArgStrc* pTimerArg;
            D2GameStrc_in74130* pGame;
            unsigned char unused0x84[0xC];
            D2UnitEventStrc* pSrvUnitEventsList;
        };
        struct // client unit
        {
            D2GfxLightStrc* pLight;
            int dwStartLight;
            int nPaletteIndex;
            unsigned char bUnitSfx;
            int dwSfxMode;
            void* pUnitSfxData;
            unsigned int dwSfxTicks;
            unsigned int dwSfxAsyncTicks;
            unsigned int dwSfxStepTicks;
            int bHasActiveSound;
            unsigned short nLastClickX;
            unsigned short nLastClickY;
            D2CltUnitEventStrc* pCltTimerList;
        };
    };
    int dwOwnerType;
    int dwOwnerGUID;
    int dwKillerType;
    int dwKillerGUID;
    D2HoverTextStrc* pHoverText;
    D2SkillListStrc* pSkills;
    D2CombatStrc* pCombat;
    int dwLastHitClass;
    unsigned char unused0xB4[0x4];
    unsigned int dwDropItemCode;
    unsigned char unused0xBC[0x8];
    unsigned int dwFlags;
    unsigned int dwFlagEx;
    void* pUnused0xCC;
    int dwNodeIndex;
    unsigned int dwTickCount;
    union
    {
        unsigned int dwSrvTickCount;
        D2PacketListStrc* pPacketList;
    };
    D2EventTimerStrc* pTimer;
    UNIT_in74130* pChangeNextUnit;
    UNIT_in74130* pListNext;
    UNIT_in74130* ptRoomNext;
    D2UnitPacketListStrc* pMsgFirst;
    D2UnitPacketListStrc* pMsgLast;
};

extern const NullOptStrc g_0000000145D70113;   // 0x0000000145D70113
extern const D2OffsetTableStrc gtTowerOffsets;   // 0x0000000145D70490



static void sub_0000000140E74190(D2GameStrc* ptGame, UNIT* hUnit);
static void sub_0000000140E74210(D2GameStrc* ptGame, UNIT* hImp, UNIT* hTower, int nEvent, int nArg5, int nArg6);
static void sub_0000000140E743D0(D2GameStrc* ptGame, UNIT* hImp, UNIT* hTower, int nEvent);
static int sub_0000000140E74580(D2GameStrc* ptGame, UNIT* hUnit, int nMissile, int nCount, int nSkillId, int nSkillLevel);
static void sub_0000000140E74720(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3, int nArg4, int nArg5);
static void sub_0000000140E74850(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4, int nArg5);
static void sub_0000000140E74B50(unsigned char nVersion, UNIT* hUnit, int nState, D2StatListStrc* hStatList);
static void sub_0000000140E74C80(UNIT* hUnit);
static int sub_0000000140E74CE0(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, int nSkillLevel);

extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140E712D0
int sub_0000000140E712D0(D2UnitStrc* pArg1, int nArg2)
{
    D2StatListStrc* pLocal1 = STATLIST_GetStatListFromUnitAndState(pArg1, 114);
    int nLocal2 = sub_0000000140916610(pLocal1);
    int nLevel = sub_00000001409166D0(pLocal1);
#line 1281 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillEMonst.cpp"
    D2_ASSERT(nLevel > 0);
    nArg2 = nArg2;
    if (StatsGetCurrentStat((UNIT*)pArg1, 6, 0) >= nArg2)
    {
        sub_0000000140912830((UNIT*)pArg1, 6, -nArg2, 0);
        D2SkillsTxt_in712D0* pLocal3 = (D2SkillsTxt_in712D0*)SKILLS_GetSkillsTxtRecord(UnitGetGameVersion((UNIT const*)pArg1), nLocal2);
        if (StatsGetCurrentStat((UNIT*)pArg1, 6, 0) < ((int*)&pLocal3->dwParam)[4] << 8)
            sub_0000000140E74C80((UNIT*)pArg1);
        return 1;
    }
    else
    {
        sub_0000000140E74C80((UNIT*)pArg1);
        STATLIST_SetUnitStat((UNIT*)pArg1, 6, 256, 0);
        return 0;
    }
}

// 0x0000000140E71410
int sub_0000000140E71410(UNIT* pArg1, UNIT* pArg2)
{
    if (UnitGetType(pArg2) != 1)
        return 0;
    if (UnitIsDead(pArg2))
        return 0;
    int nLocal1 = sub_00000001403A8EA0(pArg2);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    switch (sub_00000001403A8E10(nLocal2, (int)nLocal1))
    {
    case 546:
    case 551:
        return 0;
    }
    if (StatsGetState(pArg2, 110))
        return 0;
    if (StatsGetAlignment(pArg2) == 2)
        return 0;
    return 1;
}

// 0x0000000140E714D0
int sub_0000000140E714D0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    int nLocal2 = SKILLS_GetProgressiveSkillMissileId(pArg2, nArg3);
#line 34 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillEMonst.cpp"
    D2_ASSERT_TEXT(nLocal2 >= 0 && nLocal2 < DataTablesGetNumMissileStats(pArg1->gameVersion), "nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion)");
    if (nLocal2 < 0 || nLocal2 >= DataTablesGetNumMissileStats(pArg1->gameVersion))
        return 0;
    int nLocal3;
    int nLocal4;
    if (!D2GAME_GetXAndYFromTargetUnit(pArg1, pArg2, &nLocal4, &nLocal3))
        return 0;
    UNITS_SetUnitFlag40(pArg2, 1);
    Object_14057F5D0_in714D0 tLocal5;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal5));
    memset(&tLocal5, 0, 152);
    tLocal5.n00 = 2;
    tLocal5.n20 = nLocal2;
    tLocal5.p08 = pArg2;
    tLocal5.p10 = pArg2;
    tLocal5.n3C = nArg3;
    tLocal5.n40 = nArg4;
    tLocal5.n2C = nLocal4 - UnitGetGameX(pArg2);
    tLocal5.n30 = nLocal3 - UnitGetGameY(pArg2);
    UNIT* pLocal6 = MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal5));
    if (!pLocal6)
        return 0;
    sub_0000000140AF1A20(pLocal6, -tLocal5.n30);
    sub_0000000140AF21A0(pLocal6, tLocal5.n2C);
    return 1;
}

// 0x0000000140E716F0
int sub_0000000140E716F0(Object_140E716F0* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt_in716F0* pLocal1 = (D2SkillsTxt_in716F0*)SKILLS_GetSkillsTxtRecord(pArg1->n106, nArg3);
    if (!pLocal1)
        return 0;
    D2SkillStrc_in716F0* pLocal2 = ((D2SkillStrc_in716F0*)UNITS_GetUsedSkill(pArg2));
    if (!pLocal2)
        return 0;
    D2SkillStrc_in716F0* pLocal3 = pLocal2;
    int nLocal4 = sub_0000000140AE7590(pArg1->n106, pArg2, (unsigned int)(((int*)&pLocal1->dwCalc)[0]), nArg3, nArg4);
    nLocal4 = nLocal4 < 1 ? 1 : nLocal4;
    pLocal3->nParam1 = pArg1->n170 + nLocal4;
    if (!StatsGetState(pArg2, 12))
        SKILLS_GetPassiveState(pArg2, 12, 1);
    return 1;
}

// 0x0000000140E71810
int SKILLITEM_HandleItemEffectSkill(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4)
{
    Object_140E71810_1* pLocal1 = (Object_140E71810_1*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
    {
        return 0;
    }
    int nLocal2 = (short)pLocal1->a68[0];
    if (nLocal2 <= 0 || nLocal2 >= DataTablesGetNumMissileStats(pArg1->gameVersion))
    {
        return 0;
    }
    Object_140E71810_3* pLocal3 = (Object_140E71810_3*)((Record_1400C5F30*)DataTables_GetMissileTxt(pArg1->gameVersion, nLocal2));
    if (!pLocal3)
    {
        return 0;
    }
    void* pLocal4 = UNITS_GetUsedSkill((UNIT*)pArg2);
    if (!pLocal4)
    {
        return 0;
    }
    Object_140E71810_4* pLocal5 = (Object_140E71810_4*)pLocal4;
    void* pLocal6 = SUNIT_GetTargetUnit(pArg1, (UNIT*)pArg2);
    if (pLocal6)
    {
        void* hPath = UnitGetPath((UNIT*)pArg2);
#line 147 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillEMonst.cpp"
        D2_ASSERT_TEXT(hPath, "hPath");
        if (hPath)
        {
            unsigned int nLocal8 = UnitGetGameY((UNIT*)pLocal6);
            unsigned int nLocal9 = UnitGetGameX((UNIT*)pLocal6);
            PATH_SetTargetPos((Object_1409E8EF0*)hPath, nLocal9, nLocal8);
            UNITS_SetTargetUnitForDynamicUnit((UNIT*)pArg2, pLocal6);
        }
    }
    Object_140E71810_2 tLocal10;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal10));
    memset(&tLocal10, 0, 152);
    tLocal10.n00 = 37;
    tLocal10.p08 = pArg2;
    tLocal10.n24 = UnitGetGameX((UNIT*)pArg2);
    tLocal10.n28 = UnitGetGameY((UNIT*)pArg2);
    tLocal10.n3C = nArg3;
    tLocal10.n40 = nArg4;
    tLocal10.n20 = nLocal2;
    tLocal10.n38 = pLocal3->nC0 + pLocal3->nC1 * nArg4 / 8;
    tLocal10.n2C = sub_00000001409F5770(pArg2);
    tLocal10.n30 = sub_00000001409F57A0(pArg2);
    void* pLocal12 = MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal10));
    if (pLocal12)
    {
        int nLocal14 = pLocal3->a5C[1] + sub_0000000140AE7590(pArg1->gameVersion, (UNIT*)pArg2, pLocal1->a190[1], nArg3, nArg4);
        PATH_SetNewDistance(UnitGetPath((UNIT*)pLocal12), *(unsigned char*)((char*)&nLocal14 + 0));
        MISSILE_SetTotalFrames((UNIT*)pLocal12, nLocal14);
        MISSILE_SetCurrentFrame((UNIT*)pLocal12, nLocal14);
    }
    sub_0000000140E5C1A0((D2SkillsTxt*)pLocal1, (UNIT*)pArg2);
    if (pArg1->nFrame < pLocal5->n24 && StatsGetState((UNIT*)pArg2, 12))
    {
        EVENT_DeleteEvent(pArg1, (UNIT*)pArg2, 1, 0);
        EVENT_SetEvent((Game*)pArg1, (Unit*)pArg2, 0, pArg1->nFrame + 3, 0, 0, 0);
    }
    else
    {
        sub_0000000140E74190(pArg1, (UNIT*)pArg2);
    }
    return 1;
}

// 0x0000000140E71C60
int sub_0000000140E71C60(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in71C60* ptSkillsTxt = ((const D2SkillsTxt_in71C60*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId));
    if (!ptSkillsTxt)
        return 0;
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget)
        return 0;
    D2DamageStrc tDamage = {};
    ((bool(*)(void*, void*, void*, void*, int, int, void*, int))SKILLS_SetDamageResultFlagsFromSkill)(ptGame, hUnit, hTarget, (void*)ptSkillsTxt, nSkillId, nSkillLevel, &tDamage, 0);
    if (tDamage.wResultFlags & 1)
    {
        tDamage.dwHitFlags |= 2;
        tDamage.dwHitFlags |= ptSkillsTxt->dwHitFlags;
        if (ptSkillsTxt->dwHitClass)
            tDamage.nHitClass = ptSkillsTxt->dwHitClass;
        sub_0000000140C23590(ptGame, hUnit, hTarget, nSkillId, nSkillLevel, (D2DamageStrc*)&tDamage);
        int nPercent = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwCalc[0]), nSkillId, nSkillLevel);
#line 226 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillEMonst.cpp"
        tDamage.nPhysicalDamage += ((int(*)(int, int, int, const char*, int))sub_000000014040F460)(tDamage.nPhysicalDamage, nPercent, 100, __FILE__, __LINE__);
        int nBonus1 = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwCalc[1]), nSkillId, nSkillLevel);
        int nBonus2 = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwCalc[2]), nSkillId, nSkillLevel);
        tDamage.nLifeLeech += nBonus1;
        tDamage.nManaLeech += nBonus2;
        SUNITDMG_AllocCombat(ptGame, hUnit, hTarget, (D2DamageStrc*)&tDamage, 128);
    }
    return 1;
}

// 0x0000000140E71F90
int sub_0000000140E71F90(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt_in71F90* pLocal1 = (D2SkillsTxt_in71F90*)((const D2SkillsTxt_in71F90*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3));
    if (!pLocal1)
        return 0;
    UNIT* pLocal2 = SUNIT_GetTargetUnit(pArg1, pArg2);
    if (!pLocal2)
        return 0;
    UNITS_SetUnitFlag40(pArg2, 1);
    D2DamageStrc* pLocal3 = SUNITDMG_GetDamageFromUnits(pArg2, pLocal2);
    if (!pLocal3)
        return 0;
    if (pLocal3->wResultFlags & 1)
    {
        UNIT* pLocal4 = nullptr;
        if (UnitGetType(pArg2) == 1)
        {
            pLocal4 = (UNIT*)AIGENERAL_GetMinionOwner(pArg2);
            if (!pLocal4)
                pLocal4 = pArg2;
        }
        int nLocal5 = StatsGetCurrentStat(pLocal4, 6, 0);
        int nLocal6 = StatsGetCurrentMaxHP(pLocal4);
        int nLocal7 = pLocal3->nPhysicalDamage < StatsGetCurrentStat(pLocal2, 6, 0) ? pLocal3->nPhysicalDamage : StatsGetCurrentStat(pLocal2, 6, 0);
        int nLocal8 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, (unsigned int)(((int*)&pLocal1->dwCalc)[0]), nArg3, nArg4);
        int nLocal9 = (int)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal7, nLocal8, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillEMonst.cpp", 282);
        nLocal5 += nLocal9;
        nLocal5 = (nLocal5 < 1 ? 1 : nLocal5) < nLocal6 ? nLocal5 < 1 ? 1 : nLocal5 : nLocal6;
        STATLIST_SetUnitStat(pLocal4, 6, nLocal5, 0);
    }
    Drain(pArg1, pArg2, pLocal2, 0, true);
    return 1;
}

// 0x0000000140E72220
int sub_0000000140E72220(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt_in72220* pLocal1 = (D2SkillsTxt_in72220*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    UNIT* pLocal2 = SUNIT_GetTargetUnit(pArg1, pArg2);
    if (!pLocal2)
        return 0;
    if (UnitGetType(pArg2) != 1)
        return 0;
    Object_140CC5260_1 tLocal3;
    tLocal3.n10 = 1;
    tLocal3.n14 = UnitGetType(pLocal2);
    tLocal3.n18 = UnitGetIdEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillEMonst.cpp", 320);
    int nLocal4 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, (unsigned int)(((int*)&pLocal1->dwCalc)[0]), nArg3, nArg4);
    tLocal3.n1C = pArg1->nFrame + (nLocal4 < 1 ? 1 : nLocal4);
    sub_0000000140CC5260(pArg1, pArg2, &tLocal3);
    if (pLocal1->wTargetOverlay > 0 && pLocal1->wTargetOverlay < DataTablesGetNumOverlays(pArg1->gameVersion))
        UNITS_SetOverlay(pLocal2, (int)(pLocal1->wTargetOverlay), 0);
    return 1;
}

// 0x0000000140E723D0
int sub_0000000140E723D0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt_in723D0* pLocal1 = (D2SkillsTxt_in723D0*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    if (pLocal1->wAuraState < 0 || pLocal1->wAuraState >= DataTablesGetNumStates(pArg1->gameVersion))
        return 0;
    UNIT* pLocal2 = SUNIT_GetOwner(pArg1, pArg2);
    UNIT* pLocal3 = SUNIT_GetTargetUnit(pArg1, pArg2);
    if (pLocal2)
    {
        int nLocal4;
        int nLocal5;
        D2GAME_GetXAndYFromTargetUnit(pArg1, pArg2, &nLocal4, &nLocal5);
        PlayerTrackMovement_ValidateMove(pArg1, pArg2, nullptr, nLocal4, nLocal5, 0, 0);
        ((void(*)(void*, void*, void*, int, int))sub_0000000140E743D0)(pArg1, pArg2, pLocal2, nArg3, nArg4);
    }
    else if (!pLocal3)
        return SKILLS_SrvDo098_MonTeleport(pArg1, pArg2, nArg3, nArg4);
    else if (SUNIT_GetOwner(pArg1, pLocal3) || UnitIsDead(pLocal3))
        return 0;
    else
    {
        int nLocal6 = UnitGetGameY(pLocal3);
        int nLocal7 = UnitGetGameX(pLocal3);
        ROOM* pLocal8 = UnitGetRoom(pLocal3);
        int nLocal9 = PlayerTrackMovement_ValidateMove(pArg1, pArg2, pLocal8, nLocal7, nLocal6, 1, 0);
        if (nLocal9 == 0)
            return 0;
        sub_0000000140E74210(pArg1, pArg2, pLocal3, nArg3, nArg4, GetUnitCastId(pArg2));
    }
    return 1;
}

// 0x0000000140E72650
int sub_0000000140E72650(D2GameStrc* pGame, UNIT* pUnit, int nSkillId, int nSkillLevel)
{
    if (UnitGetType(pUnit) != 1)
    {
        return 0;
    }

    SKILLS_ResurrectUnit(pGame, pUnit);
    sub_00000001409F4720(pUnit, 0);
    UNITS_SetUnitFlag04(pUnit, 0);
    sub_00000001409F47E0(pUnit, 0);
    PATH_SetFootprintCollisionMask(UnitGetPath(pUnit), 0x100);
    return 1;
}

// 0x0000000140E726E0
int sub_0000000140E726E0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt_in726E0* pLocal1 = (D2SkillsTxt_in726E0*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    int nLocal2 = pLocal1->awSrvMissile[0];
    if (nLocal2 <= 0 || nLocal2 >= DataTablesGetNumMissileStats(pArg1->gameVersion))
        return 0;
    UNITS_SetUnitFlag40(pArg2, 1);
    int nLocal3 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, (unsigned int)(((int*)&pLocal1->dwCalc)[0]), nArg3, nArg4);
    if (nLocal3 <= 0)
        return 0;
    sub_0000000140E74580(pArg1, pArg2, nLocal2, nLocal3, nArg3, nArg4);
    return 1;
}

// 0x0000000140E727F0
int sub_0000000140E727F0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt_in727F0* pLocal1 = (D2SkillsTxt_in727F0*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
#line 679 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillEMonst.cpp"
    D2_ASSERT_TEXT(pLocal1->wAuraTargetState >= 0 && pLocal1->wAuraTargetState < DataTablesGetNumStates(pArg1->gameVersion), "ptSkill->wAuraTargetState >= 0 && ptSkill->wAuraTargetState < DataTablesGetNumStates(ptGame->gameVersion)");
    if (pLocal1->wAuraTargetState < 0 || pLocal1->wAuraTargetState >= DataTablesGetNumStates(pArg1->gameVersion))
        return 0;
    UNIT* pLocal2 = SUNIT_GetTargetUnit(pArg1, pArg2);
    if (!pLocal2 || UnitIsDead(pLocal2))
        return 0;
    int nLocal3;
    if (UnitGetType(pLocal2) != 1)
        nLocal3 = 1;
    else
    {
        int nLocal4 = sub_00000001403A8EA0(pLocal2);
        unsigned char nLocal5 = pArg1->gameVersion;
        if (sub_00000001403A8E10(nLocal5, (int)nLocal4) != 453)
            nLocal3 = 1;
        else
        {
            int nLocal6 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, (unsigned int)(((int*)&pLocal1->dwCalc)[0]), nArg3, nArg4);
            nLocal3 = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2)), 100) < nLocal6 ? 1 : 0;
        }
    }
    if (nLocal3 == 0 && StatsGetState(pLocal2, pLocal1->wAuraTargetState))
        nLocal3 = 1;
    if (nLocal3 != 0)
        sub_0000000140E74720((D2GameStrc*)((Object_140E74720*)pArg1), pArg2, pLocal2, nArg3, nArg4);
    else
        sub_0000000140E74850(pArg1, pArg2, pLocal2, nArg3, nArg4);
    return 1;
}

// 0x0000000140E72A70
int sub_0000000140E72A70(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt_in72A70* pLocal1 = (D2SkillsTxt_in72A70*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    int nLocal2 = pLocal1->awSrvMissile[0];
    if (nLocal2 <= 0 || nLocal2 >= DataTablesGetNumMissileStats(pArg1->gameVersion))
        return 0;
    UNITS_SetUnitFlag40(pArg2, 1);
    int nLocal3 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillEMonst.cpp", 744);
    unsigned char nLocal4 = pArg1->gameVersion;
    int nLocal5;
    DATATBLS_GetMonsterChainInfo(nLocal4, nLocal3, nullptr, &nLocal5);
    int nLocal6 = GetUnitCastId(pArg2);
    int nLocal7 = nLocal2 + nLocal5;
    SKILLS_CreateMissileAtOffset(pArg1, nLocal7, pArg2, nArg3, nArg4, nLocal6, 0, 0, 0, 0, 0);
    return 1;
}

// 0x0000000140E72BF0
int sub_0000000140E72BF0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    UNITS_SetUnitFlag40(pArg2, 1);
    UNIT* pLocal2 = SUNIT_GetTargetUnit(pArg1, pArg2);
    if (!pLocal2)
        return 0;
    if (!sub_0000000140E71410(pArg2, pLocal2))
        return 0;
    Object_140E72BF0 tLocal3;
    memset(&tLocal3, 0, 48);
    tLocal3.p00 = pArg2;
    tLocal3.p08 = pLocal2;
    tLocal3.n10 = nArg3;
    tLocal3.n14 = nArg4;
    tLocal3.n1C = -1;
    tLocal3.n24 = 110;
    tLocal3.p28 = (void*)((void*(*)(unsigned char, void*, int, void*))sub_0000000140E74B50);
    SKILLS_ApplyStateEffect((D2CurseStrc*)(&tLocal3));
    return 1;
}

// 0x0000000140E72CF0
int SKILLS_SrvDo134_SiegeBeastStomp(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in72CF0* ptSkillsTxt = (const D2SkillsTxt_in72CF0*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    UNITS_SetUnitFlag40(hUnit, 1);
    D2DamageStrc tDamage = {};
    tDamage.dwHitFlags |= 1;
    tDamage.wResultFlags |= ptSkillsTxt->wResultFlags;
    tDamage.dwHitFlags |= ptSkillsTxt->dwHitFlags;
    if (ptSkillsTxt->dwHitClass)
        tDamage.nHitClass = ptSkillsTxt->dwHitClass;
    D2GAME_RollPhysicalDamage(hUnit, (D2DamageStrc*)(&tDamage), nSkillId, nSkillLevel);
    D2GAME_RollElementalDamage(hUnit, (D2DamageStrc*)(&tDamage), nSkillId, nSkillLevel);
    int nRange = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwAuraRangeCalc), nSkillId, nSkillLevel);
    sub_0000000140BF3B60(ptGame, hUnit, 0, 0, nRange, &tDamage, 0, g_0000000145D70113);
    return 1;
}

// 0x0000000140E72F30
int sub_0000000140E72F30(void* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillStrc* pLocal1 = UNITS_GetUsedSkill(pArg2);
    if (!pLocal1)
        return 0;
    D2SkillStrc* pLocal2 = pLocal1;
    int nLocal3;
    int nLocal4;
    int nLocal5;
    int nLocal6 = sub_0000000140BF38C0(pArg2, 1, nArg3, nArg4, &nLocal3, &nLocal5, &nLocal4);
    pLocal2->nParam1 = nLocal5;
    pLocal2->n28 = nLocal4;
    pLocal2->n2C = nLocal6;
    pLocal2->n30 = nLocal3;
    return 1;
}

// 0x0000000140E73000
int sub_0000000140E73000(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in73000* ptSkillsTxt = (const D2SkillsTxt_in73000*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    D2SkillStrc_in73000* hSkill = ((D2SkillStrc_in73000*)UNITS_GetUsedSkill(hUnit));
    if (!hSkill)
        return 0;
    D2SkillStrc_in73000* ptSkill = hSkill;
    int nX = ptSkill->nParam1;
    int nY = ptSkill->n28;
    int nMonster = ptSkill->n2C;
    int nMode = ptSkill->n30;
    ROOM* hRoom = COLLISION_GetRoomBySubTileCoordinates(UnitGetRoom(hUnit), nX, nY);
    if (!hRoom)
        return 0;
    UNIT* hMonster = (UNIT*)D2GAME_SpawnMonster(ptGame, hRoom, nX, nY, nMonster, nMode, -1, 0);
    if (!hMonster)
        hMonster = (UNIT*)D2GAME_SpawnMonster(ptGame, hRoom, nX, nY, nMonster, nMode, 4, 0);
    if (!hMonster)
        return 0;
    sub_00000001409F45B0(hMonster, 1);
    sub_00000001409F4550(hMonster, 1);
    UNITS_StoreOwner((D2UnitStrc*)hMonster, hUnit);
    if (ptSkillsTxt->nSumOverlay >= 0 && ptSkillsTxt->nSumOverlay < DataTablesGetNumOverlays(ptGame->gameVersion))
        UNITS_SetOverlay(hMonster, (int)(ptSkillsTxt->nSumOverlay), 0);
    return 1;
}

// 0x0000000140E73210
int sub_0000000140E73210(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt_in73210* pLocal1 = (D2SkillsTxt_in73210*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    int nLocal2 = pLocal1->awSrvMissile[0];
    if (nLocal2 <= 0 || nLocal2 >= DataTablesGetNumMissileStats(pArg1->gameVersion))
        return 0;
    int nLocal3;
    int nLocal4;
    if (!D2GAME_GetXAndYFromTargetUnit(pArg1, pArg2, &nLocal3, &nLocal4))
        return 0;
    UNITS_SetUnitFlag40(pArg2, 1);
    UNIT* pLocal5 = (UNIT*)D2GAME_CreateMissile(pArg1, pArg2, nArg3, nArg4, GetUnitCastId(pArg2), nLocal2, 0, 0);
    if (!pLocal5)
        return 0;
    int nLocal6 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, (unsigned int)(((int*)&pLocal1->dwCalc)[0]), nArg3, nArg4);
    if (nLocal6 > 0)
        sub_00000001409F9A70(pLocal5, nLocal6);
    int nLocal7 = MISSILE_GetTotalFrames(pLocal5);
    int nLocal8 = sub_00000001409A27E0(pArg2, nLocal3, nLocal4);
    if (nLocal8 < 1)
        nLocal8 = 1;
    if (nLocal8 >= 10)
        nLocal7 = nLocal7 * nLocal8 / 12;
    else
        nLocal7 = nLocal7 / 2 + nLocal7 * nLocal8 / 24;
    MISSILE_SetTotalFrames(pLocal5, nLocal7);
    MISSILE_SetCurrentFrame(pLocal5, nLocal7);
    return 1;
}

// 0x0000000140E73440
int sub_0000000140E73440(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in73440* ptSkill = ((const D2SkillsTxt_in73440*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId));
    if (!ptSkill)
        return 0;
#line 1051 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillEMonst.cpp"
    D2_ASSERT(ptSkill->wAuraState >= 0 && ptSkill->wAuraState < DataTablesGetNumStates(ptGame->gameVersion));
    if (ptSkill->wAuraState < 0 || ptSkill->wAuraState >= DataTablesGetNumStates(ptGame->gameVersion))
        return 0;
    UNITS_SetUnitFlag40(hUnit, 1);
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget)
        return 0;
    if (!sub_00000001409D7CB0(hTarget))
        return 0;
    SKILLS_GetPassiveState(hTarget, 104, 1);
    sub_0000000140A81DE0(hTarget);
    sub_0000000140BF8050((Game*)ptGame, (UNIT*)((Object_1401B5340*)hUnit), (Unit*)hUnit, ptSkill->wAuraState, nSkillId, nSkillLevel);
    int nState = ptSkill->wAuraState;
    int nCastId = GetUnitCastId(hUnit);
    sub_0000000140BF4AA0(ptGame, hUnit, nSkillId, nSkillLevel, nCastId, 1, nState, (const short*)ptSkill->awAuraEvent, (const short*)((int*)&ptSkill->awAuraEventFunc), 4);
    return 1;
}

// 0x0000000140E73680
int sub_0000000140E73680(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt_in73680* pLocal1 = (D2SkillsTxt_in73680*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    int nLocal2 = pLocal1->awSrvMissile[0];
    if (nLocal2 <= 0 || nLocal2 >= DataTablesGetNumMissileStats(pArg1->gameVersion))
        return 0;
    int nLocal3;
    int nLocal4;
    if (!D2GAME_GetXAndYFromTargetUnit(pArg1, pArg2, &nLocal4, &nLocal3))
        return 1;
    int nLocal5 = nLocal4 - UnitGetGameX(pArg2);
    int nLocal6 = nLocal3 - UnitGetGameY(pArg2);
    sub_00000001409DCC90(&nLocal5, &nLocal6);
    sub_00000001409DCD40(&nLocal5, &nLocal6);
    int nLocal7 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, (unsigned int)(((int*)&pLocal1->dwCalc)[0]), nArg3, nArg4);
    nLocal4 -= nLocal5 * nLocal7 / 2;
    nLocal3 -= nLocal6 * nLocal7 / 2;
    int nLocal8 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, (unsigned int)(((int*)&pLocal1->dwCalc)[1]), nArg3, nArg4);
    Object_14057F5D0_in73680 tLocal9;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal9));
    memset(&tLocal9, 0, 152);
    tLocal9.n00 = 32;
    tLocal9.p08 = pArg2;
    tLocal9.p10 = pArg2;
    tLocal9.n3C = nArg3;
    tLocal9.n40 = nArg4;
    tLocal9.n20 = nLocal2;
    tLocal9.n5C = nLocal8;
    for (int nLocal10 = 0; nLocal10 < nLocal7; ++nLocal10)
    {
        tLocal9.n2C = nLocal4;
        tLocal9.n30 = nLocal3;
        MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal9));
        nLocal4 += nLocal5;
        nLocal3 += nLocal6;
    }
    if (StatsGetState(pArg2, 12))
    {
        UNITS_SetAnimationFrame(pArg2, 8);
        UNITS_SetFrameCount(pArg2, 6);
    }
    return 1;
}

// 0x0000000140E739A0
int sub_0000000140E739A0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in739A0* ptSkillsTxt = (const D2SkillsTxt_in739A0*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    int nMissileId = ptSkillsTxt->awSrvMissile[0];
    if (nMissileId <= 0 || nMissileId >= DataTablesGetNumMissileStats(ptGame->gameVersion))
        return 0;
    UNITS_SetUnitFlag40(hUnit, 1);
    int nX;
    int nY;
    if (!D2GAME_GetXAndYFromTargetUnit(ptGame, hUnit, &nX, &nY))
        return 0;
    int nDX = nX - UnitGetGameX(hUnit);
    int nDY = nY - UnitGetGameY(hUnit);
    UNIT* hMissile = SKILLS_CreateMissileAtOffset(ptGame, nMissileId, hUnit, nSkillId, nSkillLevel, GetUnitCastId(hUnit), 0, 0, 0, 0, 0);
    if (!hMissile)
        return 0;
    sub_0000000140AF1A20(hMissile, -nDY);
    sub_0000000140AF21A0(hMissile, nDX);
    return 1;
}

// 0x0000000140E73B50
int sub_0000000140E73B50(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    if (UnitGetType(hUnit) != 1)
        return 0;
    const D2SkillsTxt_in73B50* ptSkillsTxt = (const D2SkillsTxt_in73B50*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    int nMissileId = ptSkillsTxt->awSrvMissile[0];
    if (nMissileId <= 0 || nMissileId >= DataTablesGetNumMissileStats(ptGame->gameVersion))
        return 0;
    UNIT* hOwner = (UNIT*)AIGENERAL_GetMinionOwner(hUnit);
    if (!hOwner)
        return 0;
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget)
        return 0;
    if (StatsGetState(hTarget, 118))
        return 0;
    SKILLS_GetPassiveState(hTarget, 118, 1);
    sub_0000000140A81DE0(hTarget);
    D2MissileStrc tMissile;
    sub_000000014057F5D0((Object_14057F5D0*)&tMissile);
    memset(&tMissile, 0, 152);
    tMissile.n20 = nMissileId;
    tMissile.p08 = hOwner;
    tMissile.p10 = hTarget;
    tMissile.n3C = nSkillId;
    tMissile.n40 = nSkillLevel;
    MISSILES_CreateMissileFromParams(ptGame, (MissileParams*)&tMissile);
    SUNITMSG_QueueSkillEvent(hUnit, hTarget, (unsigned short)nSkillId, 1, 0, 0, 0);
    return 1;
}

// 0x0000000140E73D50
int sub_0000000140E73D50(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    if (!hUnit)
        return 0;
    unsigned char nDifficulty = sub_0000000140C99B60((D2GameStrc*)((D2GameStrc_in73D50*)ptGame), hUnit).nDifficulty;
    D2SeedStrc* ptSeed = UNITS_GetSeed(hUnit);
    int nCount = nDifficulty + sub_0000000140491090(ptSeed, 3) + 2;
    int nMinion;
    int nX;
    int nY;
    int nMode;
    MONSTERS_GetMinionSpawnInfo(hUnit, &nMinion, &nX, &nY, &nMode, nDifficulty, nullptr);
    UNIT* hTarget = SUNIT_GetTargetUnit((D2GameStrc*)((D2GameStrc_in73D50*)ptGame), hUnit);
    int nTargetX = hTarget ? UnitGetGameX(hTarget) : UnitGetGameX(hUnit);
    int nTargetY = hTarget ? UnitGetGameY(hTarget) : UnitGetGameY(hUnit);
    for (int i = 0; i < nCount; ++i)
    {
        nX = nTargetX + sub_0000000140491090(ptSeed, 18) - 9;
        nY = nTargetY + sub_0000000140491090(ptSeed, 18) - 9;
        ROOM* hRoom = COLLISION_GetRoomBySubTileCoordinates(UnitGetRoom(hUnit), nX, nY);
        if (hRoom)
        {
            ROOM* hMinionRoom = COLLISION_GetRoomBySubTileCoordinates(UnitGetRoom(hUnit), nX, nY);
            UNIT* hMinion = (UNIT*)D2GAME_SpawnMonster(((D2GameStrc_in73D50*)ptGame), hRoom, nX, nY, nMinion, nMode, -1, 0);
            if (hMinion)
            {
                sub_00000001409F45B0(hMinion, 1);
                sub_00000001409F4550(hMinion, 1);
                sub_0000000140CC98F0(((D2GameStrc_in73D50*)ptGame), hMinion, 15);
                UNITS_StoreOwner((D2UnitStrc*)hMinion, hUnit);
            }
        }
    }
    return 1;
}

// 0x0000000140E74070
int sub_0000000140E74070(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    Object_140E74070 tLocal1;
    memset(&tLocal1, 0, 56);
    tLocal1.n00 = 0x3002;
    tLocal1.n14 = UnitGetGameX(pArg2);
    tLocal1.n18 = UnitGetGameY(pArg2);
    tLocal1.p08 = pArg2;
    tLocal1.n10 = 285;
    tLocal1.n20 = nArg4;
    tLocal1.p30 = (void*)((int(*)(void*, void*, void*, int))sub_0000000140E74CE0);
    tLocal1.n1C = sub_00000001408AC130(pArg1->gameVersion, nArg3, nArg4);
    SKILLS_ApplyAreaEffect(pArg1, (D2AreaEffectStrc*)(&tLocal1));
    return 1;
}

// 0x0000000140E74130
int SKILLS_SrvDo147_UpdateRiderPath(D2GameStrc* pGame, UNIT* pUnit, int nSkillId, int nSkillLevel)
{
    UNIT_in74130* pOwner = ((UNIT_in74130*)SUNIT_GetOwner((D2GameStrc*)((D2GameStrc_in74130*)pGame), (UNIT*)((UNIT_in74130*)pUnit)));
    if (pOwner)
    {
        D2Common_10235_PATH_UpdateRiderPath((UNIT*)((UNIT_in74130*)pUnit), (UNIT*)pOwner);
    }
    return 1;
}

// 0x0000000140E74190
static void sub_0000000140E74190(D2GameStrc* ptGame, UNIT* hUnit)
{
    int nFrames = 13;
    EVENT_DeleteEvent(ptGame, hUnit, 0, 0);
    EVENT_SetEvent((Game*)ptGame, (Unit*)hUnit, 2, ptGame->nFrame + nFrames, 0, 0, 0);
}

// 0x0000000140E74210
static void sub_0000000140E74210(D2GameStrc* ptGame, UNIT* hImp, UNIT* hTower, int nEvent, int nArg5, int nArg6)
{
#line 346 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillEMonst.cpp"
    D2_ASSERT(hImp && hTower);
    if (!hImp || !hTower)
        return;
    if (sub_00000001403A8E10(ptGame->gameVersion, (int)(sub_00000001403A8EA0(hImp))) != 492)
        return;
    switch (sub_00000001403A8E10(ptGame->gameVersion, (int)(sub_00000001403A8EA0(hTower))))
    {
    case 435:
    case 441:
        break;
    default:
        return;
    }
    SKILLS_GetPassiveState(hImp, 143, 1);
    UNITS_StoreOwner((D2UnitStrc*)hImp, hTower);
    UNITS_StoreOwner((D2UnitStrc*)hTower, hImp);
    EVENT_DeleteEvent(ptGame, hImp, 5, nEvent);
    EVENT_SetRecurringEvent(ptGame, hImp, 5, nEvent, nArg5, nArg6);
    UNITS_SetUnitFlag04(hImp, 0);
    sub_00000001409F47E0(hImp, 0);
    sub_00000001409F4720(hImp, 0);
    sub_0000000140CC00A0(ptGame, hImp, CMNACCESS_GetMonsterUnk30(hImp), 16);
}

// 0x0000000140E743D0
static void sub_0000000140E743D0(D2GameStrc* ptGame, UNIT* hImp, UNIT* hTower, int nEvent)
{
#line 388 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillEMonst.cpp"
    D2_ASSERT(hImp && hTower);
    if (!hImp || !hTower)
        return;
    if (sub_00000001403A8E10(ptGame->gameVersion, (int)(sub_00000001403A8EA0(hImp))) != 492)
        return;
    switch (sub_00000001403A8E10(ptGame->gameVersion, (int)(sub_00000001403A8EA0(hTower))))
    {
    case 435:
    case 441:
        break;
    default:
        return;
    }
    SKILLS_GetPassiveState(hImp, 143, 0);
    UNITS_StoreOwner((D2UnitStrc*)hImp, nullptr);
    UNITS_StoreOwner((D2UnitStrc*)hTower, nullptr);
    if (sub_00000001409F8B50(hImp) < 10)
    {
        SUNITDMG_KillMonster(ptGame, hImp, nullptr, 1);
        return;
    }
    UNITS_SetUnitFlag04(hImp, 1);
    sub_00000001409F47E0(hImp, 1);
    sub_00000001409F4720(hImp, 1);
    EVENT_DeleteEvent(ptGame, hImp, 5, nEvent);
    sub_0000000140CC00A0(ptGame, hImp, CMNACCESS_GetMonsterUnk30(hImp), 0);
}

// 0x0000000140E74580
static int sub_0000000140E74580(D2GameStrc* ptGame, UNIT* hUnit, int nMissile, int nCount, int nSkillId, int nSkillLevel)
{
    D2MissileStrc tMissile;
    sub_000000014057F5D0((Object_14057F5D0*)&tMissile);
    memset(&tMissile, 0, 152);
    tMissile.nFlags = 3;
    tMissile.p08 = hUnit;
    tMissile.n3C = nSkillId;
    tMissile.n40 = nSkillLevel;
    tMissile.n20 = nMissile;
    tMissile.n70 = 1;
    if (!D2GAME_GetXAndYFromTargetUnit(ptGame, hUnit, &tMissile.n24, &tMissile.n28))
        return 0;
    for (int i = 0; i < nCount; ++i)
    {
        const int* pnOffsetX = gtTowerOffsets.anOffset[0];
        tMissile.nDX = pnOffsetX[i % 4];
        const int* pnOffsetY = gtTowerOffsets.anOffset[1];
        tMissile.nDY = pnOffsetY[i % 4];
        tMissile.n74 = i;
        MISSILES_CreateMissileFromParams(ptGame, (MissileParams*)&tMissile);
    }
    return 1;
}

// 0x0000000140E74720
static void sub_0000000140E74720(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3, int nArg4, int nArg5)
{
    D2SkillsTxt_in74720* pLocal1 = (D2SkillsTxt_in74720*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg4);
    if (!pLocal1)
        return;
    Object_140E74720_1 tLocal2;
    memset(&tLocal2, 0, 48);
    tLocal2.p00 = pArg2;
    tLocal2.p08 = pArg3;
    tLocal2.n10 = nArg4;
    tLocal2.n14 = nArg5;
    tLocal2.n18 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, (unsigned int)(pLocal1->dwAuraLenCalc), nArg4, nArg5);
    tLocal2.n1C = -1;
    tLocal2.n24 = pLocal1->wAuraTargetState;
    void* pLocal3 = SKILLS_ApplyStateEffect((D2CurseStrc*)(&tLocal2));
    if (!pLocal3)
        return;
    SKILLS_ApplyAuraStatsToStatList(pArg2, pLocal3, (D2SkillsTxt*)pLocal1, nArg4, nArg5);
}

// 0x0000000140E74850
static void sub_0000000140E74850(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4, int nArg5)
{
    D2SkillsTxt_in74850* pLocal1 = (D2SkillsTxt_in74850*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg4);
    if (!pLocal1)
        return;
    int nLocal2;
    int nMonster = sub_0000000140BF38C0(pArg2, 0, nArg4, nArg5, &nLocal2, nullptr, nullptr);
#line 628 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillEMonst.cpp"
    D2_ASSERT(nMonster >= 0);
    if (nMonster < 0)
        return;
    if (UnitGetType(pArg3) != 1)
        return;
    int nLocal3 = UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillEMonst.cpp", 639);
    unsigned char nLocal4 = pArg1->gameVersion;
    int nLocal5;
    DATATBLS_GetMonsterChainInfo(nLocal4, nLocal3, nullptr, &nLocal5);
    int nLocal6 = sub_0000000140ADEB60(pArg1->gameVersion, nMonster, nLocal5);
    sub_0000000140E03F50(pArg1, pArg3, (short)(unsigned short)nLocal6, nLocal2);
    sub_0000000140CC00A0(pArg1, pArg3, CMNACCESS_GetMonsterUnk30(pArg3), 15);
    D2MonsterModeEvent tLocal7;
    MONSTERMODE_GetModeChangeInfo(pArg3, nLocal2, &tLocal7);
    D2GAME_ModeChange(pArg1, &tLocal7, 1);
    SKILLS_GetPassiveState(pArg3, 142, 1);
    int nLocal8 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillEMonst.cpp", 650);
    int nLocal9 = UnitGetType(pArg2);
    D2StatListStrc* pLocal10 = (D2StatListStrc*)sub_0000000140914660(0, 0, nLocal9, nLocal8);
    if (pLocal10)
    {
        sub_0000000140911120(pArg3, (D2StatListExStrc*)pLocal10, 1);
        sub_0000000140914A40(pLocal10, 142);
        StatListSetStat(pArg1->gameVersion, pLocal10, 355, nLocal6, 0);
    }
    int nLocal11 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, (unsigned int)(pLocal1->dwSumUModCalc), nArg4, nArg5);
    if (nLocal11 > 0 && nLocal11 < DataTablesGetNumMonUniqueMods(pArg1->gameVersion))
        D2GAME_BOSSES_AssignUMod(pArg1, pArg3, nLocal11, 0);
}

// 0x0000000140E74B50
static void sub_0000000140E74B50(unsigned char nVersion, UNIT* hUnit, int nState, D2StatListStrc* hStatList)
{
    SKILLS_GetPassiveState(hUnit, nState, 0);
    int nMonster = 551;
    int nMode = 1;
    if (hStatList)
    {
        int nSkillId = sub_0000000140916610(hStatList);
        const D2SkillsTxt_in74B50* ptSkillsTxt = (const D2SkillsTxt_in74B50*)SKILLS_GetSkillsTxtRecord(nVersion, nSkillId);
        if (ptSkillsTxt)
        {
            if (ptSkillsTxt->wSummon > 0 && ptSkillsTxt->wSummon < DataTablesGetMonsterCount(nVersion))
                nMonster = ptSkillsTxt->wSummon;
            if ((*(signed char*)&ptSkillsTxt->bSummonMode) >= 0 && (*(signed char*)&ptSkillsTxt->bSummonMode) < 16)
                nMode = (*(signed char*)&ptSkillsTxt->bSummonMode);
        }
    }
    if (UnitIsDead(hUnit))
        sub_0000000140CA43D0((D2GameStrc*)SUNIT_GetGameFromUnit(hUnit), hUnit, nMonster, nMode, 1, 0);
}

// 0x0000000140E74C80
static void sub_0000000140E74C80(UNIT* hUnit)
{
    void* hStatList = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, 114);
    if (hStatList)
    {
        sub_00000001409160B0(hUnit, hStatList);
        sub_00000001409147C0(UnitGetGameVersion(hUnit), (D2StatListStrc*)hStatList);
    }
}

// 0x0000000140E74CE0
static int sub_0000000140E74CE0(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, int nSkillLevel)
{
    UNITS_SetTargetUnitForDynamicUnit(hUnit, hTarget);
    return sub_0000000140E2A5D0(ptGame, hUnit, 285, nSkillLevel);
}

