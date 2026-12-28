// Source/D2Game/Skills/SkillNec.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 57 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include "D2R/Game.h"
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"
#include "D2Game/Damage.h"
#include "D2Common/CmnRand.h"
#include "D2Game/SkillsPrivate.h"

#define D2_MIN(a, b) ((a) < (b) ? (a) : (b))
#define D2_MAX(a, b) ((a) > (b) ? (a) : (b))
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2AiControlStrc;
struct D2AnimDataRecordStrc;
struct D2AnimSeqTxt;
struct D2ArenaStrc;
struct D2AttractStrc;
struct D2AuraCallbackStrc;
struct D2ClientInfoStrc;
struct D2CltUnitEventStrc;
struct D2CombatStrc;
struct D2CoordStrc;
struct D2CriticalSectionStrc;
struct D2CurseAuraStrc_in2C030;
struct D2CurseAuraStrc_in2EDC0;
struct D2CurseAuraStrc_in30D80;
struct D2CurseStrc;
struct D2DataTables;
struct D2DataTablesSlotStrc;
struct D2DifficultyLevelsTxt;
struct D2DrlgActStrc;
struct D2DynamicPathStrc;
struct D2EventTimerQueueStrc;
struct D2EventTimerStrc;
struct D2ExplosionStrc;
struct D2GameLinkStrc_in2BFD0;
struct D2GameStrc_in2B150;
struct D2GameStrc_in2BFD0;
struct D2GameStrc_in2C030;
struct D2GameStrc_in2CBF0;
struct D2GameStrc_in2DD00;
struct D2GameStrc_in2EDC0;
struct D2GameStrc_in30D80;
struct D2GameStrc_in32BB0;
struct D2GfxLightStrc;
struct D2HoverTextStrc;
struct D2InactiveUnitListStrc;
struct D2InventoryStrc;
struct D2ItemDataStrc;
struct D2ItemStatCostTxt;
struct D2MissileDataStrc;
struct D2MonStats2Txt;
struct D2MonStatsTxt;
struct D2MonsterDataStrc;
struct D2MonsterInitStrc;
struct D2MonsterRegionStrc;
struct D2NpcControlStrc;
struct D2ObjectControlStrc;
struct D2ObjectDataStrc;
struct D2PacketListStrc;
struct D2PartyControlStrc;
struct D2PetLevelStrc;
struct D2PlayerDataStrc;
struct D2QuestChainStrc;
struct D2QuestInfoStrc;
struct D2SkillListStrc;
struct D2SkillsTxt_in2A610;
struct D2SkillsTxt_in2B9E0;
struct D2SkillsTxt_in2C030;
struct D2SkillsTxt_in2C5F0;
struct D2SkillsTxt_in2CBF0;
struct D2SkillsTxt_in2D3B0;
struct D2SkillsTxt_in2D8F0;
struct D2SkillsTxt_in2DD00;
struct D2SkillsTxt_in2E210;
struct D2SkillsTxt_in2E670;
struct D2SkillsTxt_in2EDC0;
struct D2SkillsTxt_in2F5C0;
struct D2SkillsTxt_in2F7C0;
struct D2SkillsTxt_in2FD70;
struct D2SkillsTxt_in30140;
struct D2SkillsTxt_in30570;
struct D2SkillsTxt_in30D80;
struct D2SkillsTxt_in31350;
struct D2SkillsTxt_in31E80;
struct D2SkillsTxt_in325F0;
struct D2SkillsTxt_in32800;
struct D2StatListExStrc;
struct D2StatListStrc;
struct D2SummonStrc;
struct D2TargetNodeStrc;
struct D2TimerArgStrc;
struct D2UnitEventStrc;
struct D2UnitGfxDataStrc;
struct D2UnitLevelSettingsStrc;
struct D2UnitLevelSettingsStrc_in2C030;
struct D2UnitLevelSettingsStrc_in2CBF0;
struct D2UnitLevelSettingsStrc_in2E210;
struct D2UnitLevelSettingsStrc_in2EDC0;
struct D2UnitLevelSettingsStrc_in30D80;
struct D2UnitLevelSettingsStrc_in32BB0;
struct D2UnitPacketListStrc;
struct D2UnitStrc;
struct Defaults_140377340_1404118E0;
struct DrlgRoom;
struct Game;
struct GamePrefix;
struct Level;
struct Local;
struct MissileParams;
struct Object_14057F5D0_in2E670;
struct Object_1409F3E10;
struct Object_140BF7980;
struct Object_140C9ED20;
struct Object_140CAB2E0;
struct Object_140E2B430;
struct Object_140E2FD70;
struct Object_140E30140;
struct Object_140E30140_1;
struct Object_140E314A0;
struct Object_140E316B0;
struct Object_140E316B0_1;
struct Object_140E31BE0;
struct Object_140E7F4E0;
struct Object_140E7F720;
struct Object_140E7FC10;
struct Path;
struct ROOM_in2BD50;
struct Room;
struct StatList;
struct UNIT_in2BFD0;
struct Unit;

enum class DataSet : unsigned char
{
    Classic = 0,
    Expansion = 1
};

typedef void (*Fn_140BF6D90)(void*, void*);
struct D2AttractStrc
{
    D2GameStrc* ptGame;                     // 0x00
    UNIT* hUnit;                            // 0x08
    int nSkillId;                           // 0x10
    int nSkillLevel;                        // 0x14
    unsigned char nTargetType;              // 0x18
    int nTargetId;                          // 0x1C
    int nLength;                            // 0x20
};
struct D2AuraCallbackStrc
{
    D2GameStrc* pGame;                      // 0x00
    UNIT* pOwner;                           // 0x08
    int nCount;                             // 0x10
    void* pArgs;                            // 0x18
};
struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};
struct D2CurseAuraStrc_in2C030
{
    D2GameStrc_in2C030* ptGame;                     // 0x00
    UNIT* hUnit;                            // 0x08
    int n10;                                // 0x10
    int bUpdate;                            // 0x14
    int nSkillId;                           // 0x18
    int nSkillLevel;                        // 0x1C
    int nCastId;                            // 0x20
    int nLength;                            // 0x24
    int anStat[6];                          // 0x28
    int anValue[6];                         // 0x40
    int nState;                             // 0x58
    int nChance;                            // 0x5C
    short awEvent[4];                       // 0x60
    short awEventFunc[4];                   // 0x68
};
struct D2CurseAuraStrc_in2EDC0
{
    D2GameStrc_in2EDC0* ptGame;                     // 0x00
    UNIT* hUnit;                            // 0x08
    int n10;                                // 0x10
    int bUpdate;                            // 0x14
    int nSkillId;                           // 0x18
    int nSkillLevel;                        // 0x1C
    int nCastId;                            // 0x20
    int nLength;                            // 0x24
    int anStat[6];                          // 0x28
    int anValue[6];                         // 0x40
    int nState;                             // 0x58
    int nChance;                            // 0x5C
    short awEvent[4];                       // 0x60
    short awEventFunc[4];                   // 0x68
};
struct D2CurseAuraStrc_in30D80
{
    D2GameStrc_in30D80* ptGame;                     // 0x00
    UNIT* hUnit;                            // 0x08
    int n10;                                // 0x10
    int bUpdate;                            // 0x14
    int nSkillId;                           // 0x18
    int nSkillLevel;                        // 0x1C
    int nCastId;                            // 0x20
    int nLength;                            // 0x24
    int anStat[6];                          // 0x28
    int anValue[6];                         // 0x40
    int nState;                             // 0x58
    int nChance;                            // 0x5C
    short awEvent[4];                       // 0x60
    short awEventFunc[4];                   // 0x68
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
struct D2DataTables
{
    char _unk0x00[0x14F8];
    D2DifficultyLevelsTxt* pDifficultyLevelsTxt;// 0x14F8
    int nDifficultyLevelsTxtRecordCount;    // 0x1500
};
struct D2DataTablesSlotStrc
{
    D2DataTablesStrc* pDataTables;          // 0x00
    void* pUnused;                          // 0x08
};
struct D2DifficultyLevelsTxt
{
    char _unk0x00[0x18];
    int dwAiCurseDivisor;                   // 0x18
    int nLifeStealDivisor;                  // 0x1C
    char _unk0x20[0x48];
    int nStaticFieldMin;                    // 0x68
    char _unk0x6C[0x18];
};
struct D2ExplosionStrc
{
    D2DamageStrc* ptDamage;                 // 0x00
    int nX;                                 // 0x08
    int nY;                                 // 0x0C
    int nInnerRange;                        // 0x10
};
struct D2GameLinkStrc_in2BFD0
{
    D2GameLinkStrc_in2BFD0* pPrevLink;              // 0x00
    D2GameStrc_in2BFD0* pNext;                      // 0x08
};
struct D2GameStrc_in2B150
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2GameStrc_in2BFD0
{
    unsigned int dwHashValue;
    D2GameLinkStrc_in2BFD0 tLinkToSlot;
    D2GameLinkStrc_in2BFD0 tLinkToFull;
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
    UNIT_in2BFD0* pUnitList[5][128];
    UNIT_in2BFD0* pTileList;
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
struct D2GameStrc_in2C030
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2GameStrc_in2CBF0
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2GameStrc_in2DD00
{
    char _unk0x000[0x101];
    GameType nGameType;                 // 0x101
    char _unk0x102[0x2];
    unsigned char bDifficultyLevel;     // 0x104
    char _unk0x105[0x1];
    unsigned char gameVersion;              // 0x106
    int bIsLadderGame;                  // 0x108
    char _unk0x10C[0x64];
    int nFrame;                         // 0x170
};
struct D2GameStrc_in2EDC0
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2GameStrc_in30D80
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2GameStrc_in32BB0
{
    char _unk0x000[0x104];
    unsigned char nDifficulty;              // 0x104
    char _unk0x105[0x1];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2ItemStatCostTxt
{
    int _unk0x00;
    unsigned char anFlags[4];               // 0x04
    char _unk0x08[0x26];
    unsigned short wMaxStat;                // 0x2E
    char _unk0x30[0x14];
    short awItemEvent[2];                   // 0x44
    short awItemEventFunc[2];               // 0x48
};
struct D2MonStats2Txt
{
    int _unk0x00;
    unsigned char anFlags[4];               // 0x04
    char _unk0x08[0x2];
    unsigned char nHeight;                  // 0x0A
    char _unk0x0B[0x35];
    int n40;                                // 0x40
};
struct D2MonStatsTxt
{
    char _unk0x00[0x3C];
    unsigned char anFlags[2];               // 0x3C
    char _unk0x3E[0x12];
    short wMonStatsEx;                      // 0x50
    char _unk0x52[0x18];
    short nRunSpeed;                        // 0x6A
    char _unk0x6C[0x86];
    unsigned char anDrain[3];               // 0xF2
    char _unk0xF5[0xC5];
    signed char anColdEffect[3];            // 0x1BA
    char _unk0x1BD[0x7];
    short awSkill[1];                       // 0x1C4
    char _unk0x1C6[0x2E];
    int nRegenRate;                         // 0x1F4
};
struct D2MonsterInitStrc
{
    int nMinimumLife;                       // 0x00
    int nMaximumLife;                       // 0x04
    int n08[12];                            // 0x08
};
enum D2MonsterMode
{
    NUM_MONSTERMODES = 16
};
struct D2PetLevelStrc
{
    int anDefence[2][3];                    // 0x00
    int anToHit[2][3];                      // 0x18
};
struct D2SkillsTxt_in2A610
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
struct D2SkillsTxt_in2B9E0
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
struct D2SkillsTxt_in2C030
{
    char _unk0x00[0x70];
    int dwAuraFilter;                       // 0x70
    short wAuraStat[6];                     // 0x74
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    int dwAuraStatCalc[6];                  // 0x88
    char _unk0xA0[0x2];
    short wAuraTargetState;                 // 0xA2
    short awAuraEvent[4];                   // 0xA4
    short awAuraEventFunc[4];               // 0xAC
};
struct D2SkillsTxt_in2C5F0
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
struct D2SkillsTxt_in2CBF0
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
struct D2SkillsTxt_in2D3B0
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
struct D2SkillsTxt_in2D8F0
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
struct D2SkillsTxt_in2DD00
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
struct D2SkillsTxt_in2E210
{
    char _unk0x00[0x70];
    int dwAuraFilter;                       // 0x70
    short wAuraStat[6];                     // 0x74
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    char _unk0x88[0x1A];
    short wAuraTargetState;                 // 0xA2
};
struct D2SkillsTxt_in2E670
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
struct D2SkillsTxt_in2EDC0
{
    char _unk0x00[0x70];
    int dwAuraFilter;                       // 0x70
    short wAuraStat[6];                     // 0x74
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    int dwAuraStatCalc[6];                  // 0x88
    char _unk0xA0[0x2];
    short wAuraTargetState;                 // 0xA2
    char _unk0xA4[0xEC];
    int dwCalc[6];                          // 0x190
};
struct D2SkillsTxt_in2F5C0
{
    char _unk0x00[0x68];
    short wSrvMissileEx[2];                 // 0x68
};
struct D2SkillsTxt_in2F7C0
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
struct D2SkillsTxt_in2FD70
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
struct D2SkillsTxt_in30140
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
struct D2SkillsTxt_in30570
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
struct D2SkillsTxt_in30D80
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
struct D2SkillsTxt_in31350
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
struct D2SkillsTxt_in31E80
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
struct D2SkillsTxt_in325F0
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
struct D2SkillsTxt_in32800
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
    int n2C;                                // 0x2C
};
struct D2UnitLevelSettingsStrc
{
    unsigned char nDifficulty = 0;          // 0x00
    unsigned char nDataSet = 0;             // 0x01
    int nField04 = 0;                       // 0x04
    GameType nField08 = GameType::Local;    // 0x08
};
struct D2UnitLevelSettingsStrc_in2C030
{
    unsigned char nDifficulty = 0;          // 0x00
    DataSet nDataSet = DataSet::Classic;    // 0x01
    int nField04 = 0;                       // 0x04
    GameType nField08 = GameType::Local;    // 0x08
};
struct D2UnitLevelSettingsStrc_in2CBF0
{
    unsigned char nDifficulty = 0;          // 0x00
    DataSet nDataSet = DataSet::Classic;    // 0x01
    int nField04 = 0;                       // 0x04
    GameType nField08 = GameType::Local;    // 0x08
};
struct D2UnitLevelSettingsStrc_in2E210
{
    unsigned char nDifficulty = 0;          // 0x00
    unsigned char nDataSet = 0;             // 0x01
    int nField04 = 0;                       // 0x04
    unsigned char nField08 = 0;             // 0x08
};
struct D2UnitLevelSettingsStrc_in2EDC0
{
    unsigned char nDifficulty = 0;          // 0x00
    DataSet nDataSet = DataSet::Classic;    // 0x01
    int nField04 = 0;                       // 0x04
    GameType nField08 = GameType::Local;    // 0x08
};
struct D2UnitLevelSettingsStrc_in30D80
{
    unsigned char nDifficulty = 0;          // 0x00
    DataSet nDataSet = DataSet::Classic;    // 0x01
    int nField04 = 0;                       // 0x04
    GameType nField08 = GameType::Local;    // 0x08
};
struct D2UnitLevelSettingsStrc_in32BB0
{
    unsigned char nDifficulty = 0;          // 0x00
    DataSet nDataSet = DataSet::Classic;    // 0x01
    int nField04 = 0;                       // 0x04
    GameType nField08 = GameType::Local;    // 0x08
};
struct DrlgRoom{char gap[0x90];Level*level;};
struct Game
{
    char _unk0x00[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int n170;                               // 0x170
};
struct Level{char gap[0x1f8];int id;};
struct Object_14057F5D0_in2E670
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    char _unk0x10[0x10];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x8];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x5C];
};
struct Object_140C9ED20
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140E2B430
{
    D2GameStrc* p00;                    // 0x00
    UNIT* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    int an28[1];                            // 0x28
    char _unk0x2C[0x14];
    int an40[1];                            // 0x40
    char _unk0x44[0x14];
    int n58;                                // 0x58
    char _unk0x5C[0x4];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x7];
    unsigned char n68;                      // 0x68
};
struct Object_140E2FD70
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
};
struct Object_140E30140
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
};
struct Object_140E30140_1
{
    char _unk0x00[0x106];
    unsigned char gameVersion;              // 0x106
};
struct Object_140E314A0
{
    Game* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x8];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x3];
    int n1C;                                // 0x1C
    int n20;                                // 0x20
};
struct Object_140E316B0
{
    D2GameStrc* p00;                        // 0x00
    UNIT* p08;                              // 0x08
    char _unk0x10[0x4];
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    int an28[1];                            // 0x28
    char _unk0x2C[0x14];
    int an40[1];                            // 0x40
    char _unk0x44[0x14];
    int n58;                                // 0x58
    int n5C;                                // 0x5C
};
struct Object_140E316B0_1
{
    UNIT* p00;                              // 0x00
    UNIT* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int _unk0x20;
    int n24;                                // 0x24
    void* p28;                              // 0x28
};
struct Object_140E31BE0
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0x8];
};
struct Path
{
    char p[112];                            // 0x00
    UNIT* target;                           // 0x70
};
struct ROOM_in2BD50{char gap[0x18];DrlgRoom*drlg;};
struct UNIT_in2BFD0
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
            UNIT_in2BFD0* pUpdateUnit;
            D2QuestChainStrc* pQuestEventList;
            unsigned char bSparkChest;
            D2TimerArgStrc* pTimerArg;
            D2GameStrc_in2BFD0* pGame;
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
    UNIT_in2BFD0* pChangeNextUnit;
    UNIT_in2BFD0* pListNext;
    UNIT_in2BFD0* ptRoomNext;
    D2UnitPacketListStrc* pMsgFirst;
    D2UnitPacketListStrc* pMsgLast;
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern const int g_0000000145D6B2F8[];   // 0x0000000145D6B2F8
extern const int g_0000000145D6B338[];   // 0x0000000145D6B338
extern Object_140E31BE0 g_00000001499E08F0[];   // 0x00000001499E08F0
extern int g_00000001499E0958[];   // 0x00000001499E0958


int sub_0000000140BF6D90(D2GameStrc* pArg1, int nArg2, UNIT* pArg3, int nArg4, Fn_140BF6D90 pfnCurse, void* pArg6);   // 0x0000000140BF6D90
// iblis: differs the caller's types
int SKILLS_AuraCallback_ApplyCorpseExplosionDamage(D2AuraCallbackStrc* pAuraCallback, UNIT* hUnit);   // 0x0000000140E32170

static int sub_0000000140E311F0(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3);
static int sub_0000000140E313E0(unsigned char nVersion, unsigned char nDifficulty, int nLength);
static void SKILLS_CurseStateCallback_EndAttract(unsigned char nVersion, UNIT* hUnit, int nState, D2StatListStrc* ptStatList);
static int SKILLS_AuraCallback_SetAttractTarget(Unit* pArg1, Object_140E314A0* pArg2);
static void sub_0000000140E31580(D2GameStrc* ptGame, UNIT* hUnit);
static void SKILLS_CurseStateCallback_ResetAlignment(unsigned char nVersion, UNIT* hUnit, int nState, D2StatListStrc* ptStatList);
static int SKILLS_AuraCallback_ApplyConfuse(UNIT* pArg1, Object_140E316B0* pArg2);
static void D2GAME_SetUnitComponent(UNIT* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5, int nArg6);
static void SKILLS_SetSkeletonComponents(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6);
static void SKILLS_SetSkeletonMageComponents(UNIT* pArg1, void* pArg2, int nArg3, int nArg4);
static int SKILLS_RelocateRevivedTarget(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, int nSkillId);
static void SKILLS_InitializeRevivedMonster(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4, int nArg5);
static UNIT* SKILLS_SpawnBonePrisonPet(D2GameStrc* ptGame, UNIT* hUnit, int nX, int nY, int nSkillId, int nSkillLevel, int nArg7);
static int SKILLS_AddLifeAndGetGain(UNIT* hUnit, int nAmount);
static bool D2GAME_EventFunc23(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, int nDamage, int nPercent, int nOwnerPercent, int nTargetLife);

extern D2DataTablesSlotStrc g_aDataTables[4];
__forceinline D2DataTables* DATATBLS_GetDataTables(unsigned char nVersion)
{
    D2_ASSERT(nVersion >= 1 && nVersion <= 3);
    return (*(D2DataTables**)&g_aDataTables[nVersion].pDataTables);
}

// 0x0000000140E2A360
int sub_0000000140E2A360(D2GameStrc* pArg1, UNIT* hPlayer, int nArg3)
{
#line 3128 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    D2_ASSERT(hPlayer);
    if (!hPlayer)
        return nArg3;
    UNIT* pLocal1 = sub_0000000140D78200(pArg1, hPlayer, 3, 0);
    if (!pLocal1)
        return nArg3;
    if (UnitGetType(pLocal1) != 1)
        return nArg3;
    if (UnitGetClassEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp", 0xC46) != 290)
        return nArg3;
    if (nArg3 != 0)
    {
        int nLocal2 = UnitGetClassEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp", 0xC4D);
        unsigned char nLocal3 = pArg1->gameVersion;
        D2MonStatsTxt* pLocal4 = (D2MonStatsTxt*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal3, nLocal2));
        if (!pLocal4 || pLocal4->awSkill[0] < 0)
            return nArg3;
        int nLocal5 = sub_0000000140899EF0(pArg1->gameVersion, pLocal4->awSkill[0]);
        nArg3 -= SKILLS_AddLifeAndGetGain(pLocal1, nArg3 * nLocal5 / 100);
    }
    else
    {
        int nLocal6 = StatsGetCurrentMaxHP(pLocal1);
        STATLIST_SetUnitStat(pLocal1, 6, nLocal6, 0);
    }
    return nArg3;
}

// 0x0000000140E2A520
int sub_0000000140E2A520(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget)
{
    if (!hTarget)
        return 0;
    if (StatsGetAlignment(hTarget))
        return 0;
    if (!sub_00000001409F6620(hTarget, true, true, true, true))
        return 0;
    if (UnitIsDead(hTarget))
        return 0;
    if (DungeonTestRoomTown((Room*)UnitGetRoom(hTarget)))
        return 0;
    if (!sub_0000000140C9D9E0(ptGame, hUnit, hTarget))
        return 0;
    return 1;
}

// 0x0000000140E2A5D0
int sub_0000000140E2A5D0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    return sub_0000000140E2CB70(pArg1, pArg2, nArg3, nArg4);
}

// 0x0000000140E2A610
int D2GAME_SetSummonPassiveStats(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hPet, int nSkillId, int nSkillLevel, int nCastId, int nItemLevel)
{
    const D2SkillsTxt_in2A610* ptSkillsTxt = ((const D2SkillsTxt_in2A610*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId));
    if (!nSkillId)
        return 0;
    for (int i = 0; i < 14; ++i)
    {
        if (ptSkillsTxt->awPassiveStat[i] >= 0 && ptSkillsTxt->awPassiveStat[i] < DataTablesGetNumStats(ptGame->gameVersion))
        {
            int nStat = ptSkillsTxt->awPassiveStat[i];
            D2ItemStatCostTxt* ptItemStatCostTxt = (D2ItemStatCostTxt*)DataTablesGetItemStatCost(ptGame->gameVersion, nStat);
            if (!ptItemStatCostTxt)
                continue;
            int nValue = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwPassiveCalc[i]), nSkillId, nSkillLevel);
            sub_0000000140912830(hPet, nStat, nValue, 0);
#line 1453 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
            sub_0000000140BF4B40(ptGame, hPet, nStat, 2, UnitGetIdEx(hPet, __FILE__, __LINE__), ptItemStatCostTxt->awItemEvent, ptItemStatCostTxt->awItemEventFunc, 2);
        }
    }
    void* hStatList = nullptr;
    int bHasStats = 0;
    for (int i = 0; i < 6; ++i)
    {
        if (ptSkillsTxt->awAuraStat[i] >= 0 && ptSkillsTxt->awAuraStat[i] < DataTablesGetNumStats(ptGame->gameVersion))
        {
            int nStat = ptSkillsTxt->awAuraStat[i];
            D2ItemStatCostTxt* ptItemStatCostTxt = (D2ItemStatCostTxt*)DataTablesGetItemStatCost(ptGame->gameVersion, nStat);
            if (!ptItemStatCostTxt)
                continue;
            int nValue = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwAuraStatCalc[i]), nSkillId, nSkillLevel);
            if (nValue != 0)
            {
                if (!hStatList)
                {
#line 1477 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
                    int nPetId = UnitGetIdEx(hPet, __FILE__, __LINE__);
                    int nPetType = UnitGetType(hPet);
                    hStatList = sub_0000000140914660(0, 0, nPetType, nPetId);
                    if (!hStatList)
                        return 0;
                    sub_0000000140911120(hPet, (D2StatListExStrc*)hStatList, 1);
                }
                ((int(*)(GameVersion, StatList*, int, int, unsigned short))StatListSetStat)((GameVersion)ptGame->gameVersion, (StatList*)hStatList, nStat, nValue, 0);
                bHasStats = 1;
#line 1487 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
                sub_0000000140BF4B40(ptGame, hPet, nStat, 2, UnitGetIdEx(hPet, __FILE__, __LINE__), ptItemStatCostTxt->awItemEvent, ptItemStatCostTxt->awItemEventFunc, 2);
            }
        }
    }
    if (ptSkillsTxt->wAuraState > 0 && ptSkillsTxt->wAuraState <= DataTablesGetNumStates(ptGame->gameVersion))
    {
        SKILLS_GetPassiveState(hPet, ptSkillsTxt->wAuraState, 1);
        if (hStatList)
            sub_0000000140914A40((D2StatListStrc*)hStatList, ptSkillsTxt->wAuraState);
    }
    int nLifePercent = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwCalc[0]), nSkillId, nSkillLevel);
    int nLife = StatsGetCurrentMaxHP(hPet);
#line 1503 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    nLife += ((int(*)(int, int, int, const char*, int))sub_000000014040F460)(nLife, nLifePercent, 100, __FILE__, __LINE__);
    STATLIST_SetUnitStat(hPet, 7, nLife, 0);
    STATLIST_SetUnitStat(hPet, 6, nLife, 0);
    for (int i = 0; i < 5; ++i)
    {
        if (((short*)&ptSkillsTxt->awPassiveState)[i] <= 0 || ((short*)&ptSkillsTxt->awPassiveState)[i] >= DataTablesGetNumSkills(ptGame->gameVersion))
            continue;
        int nLevel = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->adwSumSkillCalc[i]), nSkillId, nSkillLevel);
        if (nLevel <= 0)
        {
            sub_0000000140BF28F0(hPet, ((short*)&ptSkillsTxt->awPassiveState)[i], 0, 1);
            continue;
        }
        const D2SkillsTxt_in2A610* ptSumSkillsTxt = ((const D2SkillsTxt_in2A610*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, ((short*)&ptSkillsTxt->awPassiveState)[i]));
        if (!ptSumSkillsTxt)
            continue;
        sub_0000000140BF28F0(hPet, ((short*)&ptSkillsTxt->awPassiveState)[i], nLevel, 0);
        if (ptSumSkillsTxt->anFlags[0] & gdwBitMasks[5])
            D2GAME_AssignSkill(hPet, 0, ((short*)&ptSkillsTxt->awPassiveState)[i], -1);
    }
    sub_0000000140BF4AA0(ptGame, hPet, nSkillId, nSkillLevel, nCastId, 1, ptSkillsTxt->wAuraState, ptSkillsTxt->awAuraEvent, ptSkillsTxt->awAuraEventFunc, 4);
    int nUniqueMod = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwSumUModCalc), nSkillId, nSkillLevel);
    if (nUniqueMod > 0 && nUniqueMod < DataTablesGetNumMonUniqueMods(ptGame->gameVersion))
        D2GAME_BOSSES_AssignUMod(ptGame, hPet, nUniqueMod, 1);
    if (ptSkillsTxt->nSumOverlay > 0 && ptSkillsTxt->nSumOverlay < DataTablesGetNumOverlays(ptGame->gameVersion))
        UNITS_SetOverlay(hPet, (int)(ptSkillsTxt->nSumOverlay), 0);
    if (!nItemLevel)
    {
        int nUnitLevel = StatsGetCurrentStat(hUnit, 12, 0);
        nItemLevel = nSkillLevel * 3;
        nItemLevel = D2_MIN(D2_MAX(nItemLevel, 1), nUnitLevel);
    }
    SKILLS_EquipMonsterFromTable(ptGame, hUnit, hPet, nSkillId, nSkillLevel, nItemLevel, 0);
    return 1;
}

// 0x0000000140E2AFD0
void SKILLS_SetSummonResistance(UNIT* pArg1, UNIT* pArg2)
{
    int nLocal1 = StatsGetCurrentStat(pArg1, 349, 0);
    if (nLocal1 == 0)
        return;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg2);
    int nLocal3 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp", 0x44A);
    int nLocal4 = UnitGetType(pArg2);
    void* pLocal5 = sub_0000000140914660(0, 0, nLocal4, nLocal3);
    if (pLocal5)
    {
        sub_0000000140911120(pArg2, (D2StatListExStrc*)pLocal5, 1);
        if (StatsGetCurrentStat(pArg2, 142, 0) <= 0)
            StatListSetStat(nLocal2, pLocal5, 39, nLocal1, 0);
        if (StatsGetCurrentStat(pArg2, 144, 0) <= 0)
            StatListSetStat(nLocal2, pLocal5, 41, nLocal1, 0);
        if (StatsGetCurrentStat(pArg2, 148, 0) <= 0)
            StatListSetStat(nLocal2, pLocal5, 43, nLocal1, 0);
        StatListSetStat(nLocal2, pLocal5, 45, nLocal1, 0);
    }
}

// 0x0000000140E2B150
int D2GAME_SKILLS_SetSummonBaseStats(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hPet, int nLevel, int nBonus)
{
    const D2UnitLevelSettingsStrc& tLevelSettings = sub_0000000140C99B60((D2GameStrc*)((D2GameStrc_in2B150*)ptGame), hUnit);
    if (nLevel <= 0)
    {
        int nUnitLevel = StatsGetCurrentStat(hUnit, 12, 0);
        nLevel = nUnitLevel * 3 / 4 + nBonus;
        nLevel = D2_MIN(D2_MAX(nLevel, 1), nUnitLevel);
    }
    if (nLevel)
        STATLIST_SetUnitStat(hPet, 12, nLevel, 0);
    int nRecord = D2_MIN(nLevel, sub_0000000140AC1780(((D2GameStrc_in2B150*)ptGame)->gameVersion) - 1);
    D2PetLevelStrc* ptPetLevel = (D2PetLevelStrc*)((D2PetLevelStrc*)sub_0000000140AC17C0(((D2GameStrc_in2B150*)ptGame)->gameVersion, nRecord));
    if (!ptPetLevel)
        return 0;
    int nDifficulty = D2_MIN(D2_MAX(tLevelSettings.nDifficulty, 0), 2);
    int bExpansion = tLevelSettings.nField08 == GameType::Local && tLevelSettings.nField04 == 0 ? 0 : 1;
    int nDefence = ptPetLevel->anDefence[bExpansion][nDifficulty];
    sub_0000000140912830(hPet, 31, nDefence, 0);
    int nToHit = ptPetLevel->anToHit[bExpansion][nDifficulty];
    sub_0000000140912830(hPet, 19, nToHit, 0);
    return 1;
}

// 0x0000000140E2B430
int sub_0000000140E2B430(UNIT* pArg1, Object_140E2B430* pArg2)
{
    Object_140E2B430* pLocal1 = pArg2;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    if (pLocal1->n10 != 0)
    {
        if (UnitGetType(pArg1) != 1)
            return 0;
        if (StatsGetAlignment(pArg1) == 1)
            return 0;
        if (!sub_00000001409F6620(pArg1, 1, 1, 1, 1))
            return 0;
    }
    int nLocal3 = 0;
    if (pLocal1->an28[0] >= 0)
    {
        nLocal3 = sub_0000000140E2B880(pLocal1->p00, pArg1, pLocal1->an28[0], pLocal1->an40[0]);
        if (nLocal3 == 0)
            return 0;
    }
    if (!sub_0000000140E30C70(pLocal1->p00, pLocal1->p08, pArg1))
        return 0;
    D2CurseStrc tLocal4;
    memset(&tLocal4, 0, 48);
    tLocal4.hOwner = pLocal1->p08;
    tLocal4.hUnit = pArg1;
    tLocal4.nSkillId = pLocal1->n18;
    tLocal4.nSkillLevel = pLocal1->n1C;
    tLocal4.nLength = pLocal1->n24;
    tLocal4.nStat = pLocal1->an28[0];
    tLocal4.nValue = nLocal3;
    tLocal4.nState = pLocal1->n58;
    tLocal4.pfnRemove = pLocal1->n10 != 0 ? (void*)SKILLS_CurseStateCallback_ResetAi : nullptr;
    void* pLocal5 = SKILLS_ApplyStateEffect(&tLocal4);
    if (!pLocal5)
        return 0;
    if (pLocal1->n10 != 0)
        ((void(*)(void*, void*, void*, int, int))sub_0000000140E31350)(pLocal1->p00, pLocal1->p08, pArg1, pLocal1->n18, pLocal1->n1C);
    for (int nLocal6 = 1; nLocal6 < 6; ++nLocal6)
    {
        if (pLocal1->an28[nLocal6] >= 0 && pLocal1->an28[nLocal6] < DataTablesGetNumStats(nLocal2))
        {
            int nLocal7 = sub_0000000140E2B880(pLocal1->p00, pArg1, pLocal1->an28[nLocal6], pLocal1->an40[nLocal6]);
            if (nLocal7 != 0)
                StatListSetStat(nLocal2, pLocal5, pLocal1->an28[nLocal6], nLocal7, 0);
        }
    }
    if (pLocal1->n14 != 0)
        UnitUpdateAnimRateAndVel(pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp", 581);
    int nLocal8 = sub_0000000140BF4DB0(nLocal2, pLocal5, pLocal1->n20);
    UNIT* pLocal9 = UnitGetType(pLocal1->p08) == 3 ? SUNIT_GetOwner((D2GameStrc*)pLocal1->p00, pLocal1->p08) : pLocal1->p08;
    sub_0000000140BF4940((D2GameStrc*)pLocal1->p00, pArg1, pLocal1->n18, pLocal1->n1C, nLocal8, 1, pLocal1->n58, pLocal9, (short const*)(&pLocal1->n60), (short const*)(&pLocal1->n68), 4);
    return 1;
}

// 0x0000000140E2B880
int sub_0000000140E2B880(void* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    if (sub_0000000140B996E0(pArg1))
        return nArg4;
    switch (nArg3)
    {
    case 36:
    case 37:
    case 39:
    case 41:
    case 43:
    case 45:
        if (nArg4 > 0)
            return nArg4;
        if (!UnitGetType(pArg2) || MonsterIsHireable(pArg2))
            return nArg4;
        if (STATLIST_GetUnitBaseStat(pArg2, nArg3, 0) >= 100)
            return nArg4 / 5;
    }
    return nArg4;
}

// 0x0000000140E2B970
int SKILLS_SrvSt15_RaiseSkeleton_Mage(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget)
        return 0;
    if (DungeonTestRoomTown((Room*)UnitGetRoom(hTarget)))
        return 0;
    return SkillsCheckRaisableCorpse(hTarget, 0);
}

// 0x0000000140E2B9E0
int SKILLS_SrvSt16_PoisonDagger(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in2B9E0* ptSkillsTxt = (const D2SkillsTxt_in2B9E0*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget)
        return 1;
    if (DungeonTestRoomTown((Room*)UnitGetRoom(hTarget)))
        return 0;
    D2DamageStrc tDamage = {};
    tDamage.wResultFlags = ((short(*)(D2GameStrc*, UNIT*, UNIT*, int, bool, int))SUNITDMG_GetResultFlags)(ptGame, hUnit, hTarget, SKILLS_GetToHitFactor(hUnit, nSkillId, nSkillLevel), ptSkillsTxt->anFlags[5] & gdwBitMasks[0] ? true : false, 0);
    if (tDamage.wResultFlags & 1)
    {
        tDamage.nEnhancedDamagePct = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwCalc[0]), nSkillId, nSkillLevel);
        if (ptSkillsTxt->n284 > 0)
        {
            tDamage.nConversionPct = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwCalc[3]), nSkillId, nSkillLevel);
            if (tDamage.nConversionPct > 0)
                tDamage.nConversionType = ptSkillsTxt->n284;
            D2GAME_RollElementalDamage(hUnit, (D2DamageStrc*)(&tDamage), nSkillId, nSkillLevel);
        }
    }
    unsigned char nSrcDamage = ptSkillsTxt->nSrcDamage;
    if (!nSrcDamage)
        nSrcDamage = 128;
    SUNITDMG_AllocCombat(ptGame, hUnit, hTarget, (D2DamageStrc*)&tDamage, nSrcDamage);
    return 1;
}

// 0x0000000140E2BD50
int SKILLS_SrvSt19_BonePrison(GamePrefix*g,UNIT*u,int skill,int level){auto target=((UNIT*(*)(GamePrefix*, UNIT*))SUNIT_GetTargetUnit)(g,u);if(!target)return 0;if(((int(*)(ROOM_in2BD50*))DungeonTestRoomTown)(((ROOM_in2BD50*(*)(UNIT*))UnitGetRoom)(target)))return 0;return 1;}

// 0x0000000140E2BDC0
int sub_0000000140E2BDC0(void* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    UNIT* pLocal1 = nullptr;
    SUNIT_ValidateTargetUnit(pArg1, pArg2);
    if (!PATH_GetTargetUnit((D2DynamicPathStrc*)UnitGetPath(pArg2)))
        return 0;
    int nLocal2 = 6;
    int nLocal3 = -1;
    PATH_GetTargetTypeAndGUID(UnitGetPath(pArg2), &nLocal2, &nLocal3);
    if (nLocal2 != 4 || nLocal3 == -1)
        return 0;
    void** pLocal4 = nullptr;
    unsigned int nLocal5 = 0;
    RoomGetClientRooms(UnitGetRoom(pArg2), (ROOM***)(&pLocal4), (int*)(&nLocal5));
    for (unsigned int nLocal6 = 0; nLocal6 < nLocal5; ++nLocal6)
    {
        for (UNIT* pLocal7 = (UNIT*)sub_000000014090E170(pLocal4[(unsigned long long)nLocal6]); pLocal7; pLocal7 = sub_00000001409F4150(pLocal7))
        {
            if (UnitGetType(pLocal7) == 4 && UnitGetIdEx(pLocal7, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp", 254) == nLocal3)
                pLocal1 = pLocal7;
        }
    }
    if (!pLocal1)
        return 0;
    if (UNITS_TestCollisionBetweenInteractingUnits(pArg2, pLocal1, 0x804))
        return 0;
    if ((unsigned int)sub_00000001409A2640(pArg2, pLocal1) > 50)
        return 0;
    if (!sub_00000001409DCAA0(pLocal1))
        return 0;
    if (ItemGetBodyLoc(pLocal1) && ItemGetInvPage(pLocal1) != 255)
        return 0;
    unsigned char nLocal8;
    unsigned char nLocal9;
    sub_0000000140A42160(pLocal1, &nLocal9, &nLocal8);
    if (!nLocal9 || nLocal9 >= 11)
        return 0;
    return 1;
}

// 0x0000000140E2BFD0
int SKILLS_SrvSt21_Revive(D2GameStrc* pGame, UNIT* pUnit, int nSkillId, int nSkillLevel)
{
    UNIT_in2BFD0* pTarget = ((UNIT_in2BFD0*)SUNIT_GetTargetUnit((D2GameStrc*)((D2GameStrc_in2BFD0*)pGame), (UNIT*)((UNIT_in2BFD0*)pUnit)));
    if (!pTarget)
    {
        return 0;
    }
    return sub_0000000140E311F0((D2GameStrc*)((D2GameStrc_in2BFD0*)pGame), (UNIT*)((UNIT_in2BFD0*)pUnit), (UNIT*)pTarget);
}

// 0x0000000140E2C030
int sub_0000000140E2C030(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in2C030* ptSkill = (const D2SkillsTxt_in2C030*)SKILLS_GetSkillsTxtRecord(((D2GameStrc_in2C030*)ptGame)->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
#line 621 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    D2_ASSERT_TEXT(ptSkill->wAuraStat[0] >= -1 && ptSkill->wAuraStat[0] < DataTablesGetNumStats(((D2GameStrc_in2C030*)ptGame)->gameVersion), "ptSkill->wAuraStat[0] >= -1 && ptSkill->wAuraStat[0] < DataTablesGetNumStats(ptGame->gameVersion)");
    if (ptSkill->wAuraStat[0] < -1 || ptSkill->wAuraStat[0] >= DataTablesGetNumStats(((D2GameStrc_in2C030*)ptGame)->gameVersion))
        return 0;
#line 626 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    D2_ASSERT_TEXT(ptSkill->wAuraTargetState >= 0 && ptSkill->wAuraTargetState < DataTablesGetNumStates(((D2GameStrc_in2C030*)ptGame)->gameVersion), "ptSkill->wAuraTargetState >= 0 && ptSkill->wAuraTargetState < DataTablesGetNumStates(ptGame->gameVersion)");
    if (ptSkill->wAuraTargetState < 0 || ptSkill->wAuraTargetState >= DataTablesGetNumStates(((D2GameStrc_in2C030*)ptGame)->gameVersion))
        return 0;
    unsigned char nDifficulty = ((D2UnitLevelSettingsStrc_in2C030(*)(D2GameStrc_in2C030*, UNIT*))sub_0000000140C99B60)(((D2GameStrc_in2C030*)ptGame), hUnit).nDifficulty;
    UNITS_SetUnitFlag40(hUnit, 1);
    int bAiCurse = SKILLS_IsDimVisionOrTerrorState(ptSkill->wAuraTargetState);
    int nRange = sub_0000000140AE7590(((D2GameStrc_in2C030*)ptGame)->gameVersion, hUnit, (unsigned int)(ptSkill->dwAuraRangeCalc), nSkillId, nSkillLevel);
    int nLength = sub_0000000140AE7590(((D2GameStrc_in2C030*)ptGame)->gameVersion, hUnit, (unsigned int)(ptSkill->dwAuraLenCalc), nSkillId, nSkillLevel);
    if (bAiCurse)
        nLength = sub_0000000140E313E0(((D2GameStrc_in2C030*)ptGame)->gameVersion, nDifficulty, nLength);
    D2CurseAuraStrc_in2C030 tCurse;
    memset(&tCurse, 0, sizeof(tCurse));
    tCurse.ptGame = ((D2GameStrc_in2C030*)ptGame);
    tCurse.hUnit = hUnit;
    tCurse.n10 = bAiCurse;
    tCurse.nSkillId = nSkillId;
    tCurse.nSkillLevel = nSkillLevel;
    tCurse.nCastId = GetUnitCastId(hUnit);
    tCurse.nLength = nLength;
    tCurse.bUpdate = 0;
    for (int i = 0; i < 6; ++i)
    {
        if (ptSkill->wAuraStat[i] < 0 || ptSkill->wAuraStat[i] >= DataTablesGetNumStats(((D2GameStrc_in2C030*)ptGame)->gameVersion))
        {
            tCurse.anStat[i] = -1;
            break;
        }
        D2ItemStatCostTxt* ptItemStatCostTxt = (D2ItemStatCostTxt*)((void*)DataTablesGetItemStatCost(((D2GameStrc_in2C030*)ptGame)->gameVersion, ptSkill->wAuraStat[i]));
        if (!ptItemStatCostTxt)
            break;
        if (ptItemStatCostTxt->anFlags[1] & gdwBitMasks[0])
            tCurse.bUpdate = 1;
        tCurse.anStat[i] = ptSkill->wAuraStat[i];
        UNIT* hOwner = UnitGetType(hUnit) == 3 ? SUNIT_GetOwner((D2GameStrc*)((D2GameStrc_in2C030*)ptGame), hUnit) : hUnit;
        tCurse.anValue[i] = sub_0000000140AE7590(((D2GameStrc_in2C030*)ptGame)->gameVersion, hOwner, (unsigned int)(ptSkill->dwAuraStatCalc[i]), nSkillId, nSkillLevel);
    }
    tCurse.nState = ptSkill->wAuraTargetState;
    for (int i = 0; i < 4; ++i)
    {
        tCurse.awEvent[i] = ptSkill->awAuraEvent[i];
        tCurse.awEventFunc[i] = ptSkill->awAuraEventFunc[i];
    }
    return sub_0000000140BF6D90((D2GameStrc*)((D2GameStrc_in2C030*)ptGame), ptSkill->dwAuraFilter, hUnit, nRange, (Fn_140BF6D90)&sub_0000000140E2B430, &tCurse);
}

// 0x0000000140E2C5F0
int sub_0000000140E2C5F0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    UNIT* hCorpse = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hCorpse || !SkillsCheckRaisableCorpse(hCorpse, 0))
        return 0;
    sub_0000000140E31090(ptGame, hUnit, nSkillId, nSkillLevel);
    const D2SkillsTxt_in2C5F0* ptSkill = (const D2SkillsTxt_in2C5F0*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
    int nMode;
    int nMonster = sub_0000000140BF38C0(hUnit, 0, nSkillId, nSkillLevel, &nMode, nullptr, nullptr);
#line 1623 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    D2_ASSERT(nMonster >= 0);
    if (nMonster < 0)
        return 0;
    int nType = ptSkill->bPetType;
    if (nType < 0 || nType >= DataTablesGetNumPetTypes(ptGame->gameVersion))
        return 0;
    unsigned char nPetType = ptSkill->bPetType;
#line 1634 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    D2_ASSERT(ptSkill->bPetType >= 0 && ptSkill->bPetType < DataTablesGetNumPetTypes(ptGame->gameVersion));
    if (nPetType < 0 || nPetType >= DataTablesGetNumPetTypes(ptGame->gameVersion))
        nPetType = 0;
    int nX = UnitGetGameX(hCorpse);
    int nY = UnitGetGameY(hCorpse);
#line 1643 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    D2MonStatsTxt* ptMonStatsTxt = (D2MonStatsTxt*)((void*)DATATBLS_GetMonStatsTxtRecord(ptGame->gameVersion, UnitGetClassEx(hCorpse, __FILE__, __LINE__)));
    D2MonStats2Txt* ptMonStats2Txt = (D2MonStats2Txt*)sub_00000001408ED390(ptGame->gameVersion, ptMonStatsTxt->wMonStatsEx);
    int nHeight = ptMonStats2Txt->nHeight;
    if (UnitGetType(hCorpse) == 1)
        SKILLS_ClearMonsterMinionOwnership(hCorpse);
#line 1653 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    DUNGEON_AllocDrlgDelete(UnitGetRoom(hCorpse), UnitGetType(hCorpse), UnitGetIdEx(hCorpse, __FILE__, __LINE__));
    GameFreeUnit(ptGame, (D2UnitStrc*)hCorpse);
    D2SummonStrc tSummon;
    memset(&tSummon, 0, sizeof(tSummon));
    tSummon.nFlags = 1;
    tSummon.hOwner = hUnit;
    tSummon.wMonster = nMonster;
    tSummon.nMonAI = 0;
    tSummon.nMonMode = nMode;
    tSummon.nX = nX;
    tSummon.nY = nY;
    tSummon.nPetType = nType;
    tSummon.nPetMax = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwPetMax), nSkillId, nSkillLevel);
    UNIT* hPet = (UNIT*)D2GAME_SummonPet(ptGame, &tSummon);
    if (!hPet)
        return 0;
    D2GAME_SKILLS_SetSummonBaseStats(ptGame, hUnit, hPet, 0, nSkillLevel);
    SKILLS_SetNecroPetComponents(ptGame, hUnit, hPet, nHeight, nSkillId, nSkillLevel);
    D2GAME_SetSummonPassiveStats(ptGame, hUnit, hPet, nSkillId, nSkillLevel, GetUnitCastId(hUnit), 0);
    SKILLS_SetSummonResistance(hUnit, hPet);
    sub_0000000140E7F4E0((D2GameStrc*)((Object_140E7F4E0*)ptGame), hPet, 0, UnitGetTargetListNo(hUnit));
    return 1;
}

// 0x0000000140E2CAF0
int sub_0000000140E2CAF0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    UNITS_SetUnitFlag40(hUnit, 1);
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget)
        return 0;
    Drain(ptGame, hUnit, hTarget, 0, true);
    return 1;
}

// 0x0000000140E2CB70
int sub_0000000140E2CB70(D2GameStrc* pGame, UNIT* pUnit, int nSkill, int nLevel)
{
    UNIT* pTarget = SUNIT_GetTargetUnit(pGame, pUnit);
    if (!pTarget || !sub_00000001409D7D60(pTarget, 0))
        return 0;
    return sub_0000000140E2CBF0((D2GameStrc*)((Game*)pGame), (UNIT*)((Unit*)pUnit), (UNIT*)((Unit*)pTarget), nSkill, nLevel, (unsigned char)false);
}

// 0x0000000140E2CBF0
int sub_0000000140E2CBF0(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, int nSkillId, int nSkillLevel, unsigned char bSkillFlags)
{
    SKILLS_GetPassiveState(hTarget, 104, 1);
    sub_0000000140A81DE0(hTarget);
    const D2SkillsTxt_in2CBF0* ptSkillsTxt = ((const D2SkillsTxt_in2CBF0*)SKILLS_GetSkillsTxtRecord(((D2GameStrc_in2CBF0*)ptGame)->gameVersion, nSkillId));
    if (!ptSkillsTxt)
        return 0;
    int nCorpseLife = STATLIST_GetUnitBaseStat(hTarget, 7, 0);
    if (UnitGetType(hTarget) == 1)
    {
        const D2UnitLevelSettingsStrc_in2CBF0& tLevelSettings = ((D2UnitLevelSettingsStrc_in2CBF0(*)(D2GameStrc_in2CBF0*, UNIT*))sub_0000000140C99B60)(((D2GameStrc_in2CBF0*)ptGame), hTarget);
        int bExpansion = tLevelSettings.nField08 == GameType::Local && tLevelSettings.nField04 == 0 ? 0 : 1;
        D2MonsterInitStrc tInit = {};
#line 1794 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
        DATATBLS_CalculateMonsterStatsByLevel(((D2GameStrc_in2CBF0*)ptGame)->gameVersion, UnitGetClassEx(hTarget, __FILE__, __LINE__), bExpansion, tLevelSettings.nDifficulty, StatsGetCurrentStat(hTarget, 12, 0), 1, &tInit, 0);
        nCorpseLife = (tInit.nMinimumLife + tInit.nMaximumLife) << 7;
    }
    int nX = UnitGetGameX(hTarget);
    int nY = UnitGetGameY(hTarget);
    int nRange = sub_0000000140AE7590(((D2GameStrc_in2CBF0*)ptGame)->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwAuraRangeCalc), nSkillId, nSkillLevel);
    int nInnerRange = nRange / 2;
    int nOuterRange = (nRange + 1) / 2;
#line 1806 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    int nMinimum = ((int(*)(int, int, int, const char*, int))sub_000000014040F460)(sub_0000000140AE7590(((D2GameStrc_in2CBF0*)ptGame)->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwCalc[0]), nSkillId, nSkillLevel), nCorpseLife, 100, __FILE__, __LINE__);
#line 1807 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    int nMaximum = ((int(*)(int, int, int, const char*, int))sub_000000014040F460)(sub_0000000140AE7590(((D2GameStrc_in2CBF0*)ptGame)->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwCalc[1]), nSkillId, nSkillLevel), nCorpseLife, 100, __FILE__, __LINE__);
    int nDamage = nMinimum + sub_0000000140491100(UNITS_GetSeed(hTarget), nMaximum - nMinimum);
    int nTargetLevel = StatsGetCurrentStat(hTarget, 12, 0);
    int nUnitLevel = StatsGetCurrentStat(hUnit, 12, 0);
    if (nTargetLevel != 0 && nUnitLevel < nTargetLevel)
#line 1815 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
        nDamage = ((int(*)(int, int, int, const char*, int))sub_000000014040F460)(nDamage, nUnitLevel, nTargetLevel, __FILE__, __LINE__);
    D2DamageStrc tDamage = {};
    if (bSkillFlags)
    {
        tDamage.dwHitFlags |= ptSkillsTxt->dwHitFlags;
        tDamage.wResultFlags |= ptSkillsTxt->wResultFlags;
    }
    int nElementPercent = sub_0000000140AE7590(((D2GameStrc_in2CBF0*)ptGame)->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwCalc[2]), nSkillId, nSkillLevel);
    nElementPercent = D2_MIN(D2_MAX(nElementPercent, 0), 100);
    if (nElementPercent > 0 && ptSkillsTxt->n284)
    {
#line 1829 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
        int nElementDamage = ((int(*)(int, int, int, const char*, int))sub_000000014040F460)(nDamage, nElementPercent, 100, __FILE__, __LINE__);
        int nLength = SKILLS_GetElementalLength(((D2GameStrc_in2CBF0*)ptGame)->gameVersion, hUnit, nSkillId, nSkillLevel, 1);
        SKILLS_AddElementalDamage(hUnit, (Object_140BF7980*)&tDamage, ptSkillsTxt->n284, nElementDamage, nLength, nullptr, nullptr);
#line 1833 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
        nDamage = ((int(*)(int, int, int, const char*, int))sub_000000014040F460)(nDamage, 100 - nElementPercent, 100, __FILE__, __LINE__);
    }
    tDamage.nPhysicalDamage = nDamage;
    D2ExplosionStrc tExplosion;
    tExplosion.ptDamage = &tDamage;
    tExplosion.nInnerRange = nInnerRange * nInnerRange;
    tExplosion.nX = nX;
    tExplosion.nY = nY;
    if (!sub_0000000140BF4C70((D2GameStrc*)((D2GameStrc_in2CBF0*)ptGame), hUnit, (D2SkillsTxt*)((D2SkillsTxt_in2CBF0*)ptSkillsTxt), nSkillId, nSkillLevel))
#line 1845 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
        sub_0000000140BF3D90(((D2GameStrc_in2CBF0*)ptGame), hUnit, nX, nY, nOuterRange, ptSkillsTxt->dwAuraFilter, (void*)((int(*)(void*, UNIT*))SKILLS_AuraCallback_ApplyCorpseExplosionDamage), &tExplosion, 0, (void*)__FILE__, __LINE__);
    return 1;
}

// 0x0000000140E2D3B0
int sub_0000000140E2D3B0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    UNITS_SetUnitFlag40(hUnit, 1);
    const D2SkillsTxt_in2D3B0* ptSkill = (const D2SkillsTxt_in2D3B0*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!nSkillId)
        return 0;
#line 1901 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    D2_ASSERT(ptSkill->wSummon >= 0 && ptSkill->wSummon < DataTablesGetMonsterCount(ptGame->gameVersion));
    if (ptSkill->wSummon < 0 || ptSkill->wSummon >= DataTablesGetMonsterCount(ptGame->gameVersion))
        return 0;
    bool bCorpse = (ptSkill->anFlags[2] & gdwBitMasks[4]) && (ptSkill->anFlags[3] & gdwBitMasks[0]);
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (bCorpse)
    {
        if (!hTarget)
            return 0;
        if (UnitGetType(hTarget) != 1)
            return 0;
        if (!SKILLS_CheckUsedSkillTarget(ptGame, hUnit, nSkillId))
            return 0;
        if (!sub_0000000140C9D9E0(ptGame, hUnit, hTarget))
            return 0;
        if (!sub_00000001409FF570(hTarget))
            return 0;
        if (!SkillsCheckRaisableCorpse(hTarget, 1))
            return 0;
    }
    unsigned char nPetType = ptSkill->bPetType;
#line 1933 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    D2_ASSERT(ptSkill->bPetType >= 0 && ptSkill->bPetType < DataTablesGetNumPetTypes(ptGame->gameVersion));
    if (nPetType < 0 || nPetType >= DataTablesGetNumPetTypes(ptGame->gameVersion))
        nPetType = 0;
    unsigned char bSummonMode = ptSkill->bSummonMode;
#line 1939 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    D2_ASSERT(bSummonMode >= 0 && bSummonMode < NUM_MONSTERMODES);
    if (bSummonMode < 0 || bSummonMode >= NUM_MONSTERMODES)
        bSummonMode = 1;
    D2SummonStrc tSummon = {};
    tSummon.nFlags = 0;
    tSummon.hOwner = hUnit;
    tSummon.wMonster = ptSkill->wSummon;
    tSummon.nMonAI = 0;
    tSummon.nMonMode = bSummonMode;
    tSummon.nPetType = nPetType;
    tSummon.nPetMax = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwPetMax), nSkillId, nSkillLevel);
    UNIT* hGolem = (UNIT*)D2GAME_SummonPet(ptGame, &tSummon);
    if (!hGolem)
        return 0;
    SKILLS_SetGolemStats(ptGame, hUnit, hGolem, nSkillId, nSkillLevel, GetUnitCastId(hUnit));
    if (bCorpse)
    {
        sub_0000000140CA9A90((Object_140CAB2E0*)ptGame, hGolem, hTarget);
        if (UnitGetType(hTarget) == 1)
            SKILLS_ClearMonsterMinionOwnership(hTarget);
#line 1972 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
        DUNGEON_AllocDrlgDelete(UnitGetRoom(hTarget), UnitGetType(hTarget), UnitGetIdEx(hTarget, __FILE__, __LINE__));
        GameFreeUnit(ptGame, (D2UnitStrc*)hTarget);
    }
    SCMD_SendUnitLifeAndPositionUpdate(UnitGetClient(hUnit), hGolem);
    sub_0000000140E7F4E0(ptGame, hGolem, 0, UnitGetTargetListNo(hUnit));
    return 1;
}

// 0x0000000140E2D8F0
int sub_0000000140E2D8F0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    if (!sub_0000000140E2BDC0(ptGame, hUnit, nSkillId, nSkillLevel))
        return 0;
    UNITS_SetUnitFlag40(hUnit, 1);
    const D2SkillsTxt_in2D8F0* ptSkill = (const D2SkillsTxt_in2D8F0*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!nSkillId)
        return 0;
    int nMode;
    int nMonster = sub_0000000140BF38C0(hUnit, 0, nSkillId, nSkillLevel, &nMode, nullptr, nullptr);
#line 2007 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    D2_ASSERT(nMonster >= 0);
    if (nMonster < 0)
        return 0;
    unsigned char nPetType = ptSkill->bPetType;
#line 2013 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    D2_ASSERT(ptSkill->bPetType >= 0 && ptSkill->bPetType < DataTablesGetNumPetTypes(ptGame->gameVersion));
    if (nPetType < 0 || nPetType >= DataTablesGetNumPetTypes(ptGame->gameVersion))
        nPetType = 0;
    D2SummonStrc tSummon;
    memset(&tSummon, 0, sizeof(tSummon));
    tSummon.nFlags = 0;
    tSummon.hOwner = hUnit;
    tSummon.wMonster = (unsigned short)nMonster;
    tSummon.nMonAI = 0;
    tSummon.nMonMode = nMode;
    tSummon.nPetType = nPetType;
    tSummon.nFlags |= 1;
    tSummon.nX = UnitGetGameX(hUnit);
    tSummon.nY = UnitGetGameY(hUnit);
    tSummon.nPetMax = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwPetMax), nSkillId, nSkillLevel);
    UNIT* hItem = SUNIT_GetTargetUnit(ptGame, hUnit);
    unsigned char nBodyLoc;
    unsigned char nBodyLoc2;
    sub_0000000140A42160(hItem, &nBodyLoc, &nBodyLoc2);
    tSummon.nX = UnitGetGameX(hItem);
    tSummon.nY = UnitGetGameY(hItem);
    UNIT* hGolem = (UNIT*)D2GAME_SummonPet(ptGame, &tSummon);
    if (!hGolem)
        return 0;
    sub_0000000140DD9E50(SUNIT_GetGameFromUnit(hItem), hItem);
    UNITS_FreeCollisionPath(hItem);
    UNITROOM_RemoveUnitFromRoom((D2UnitStrc*)hItem);
    bool added = sub_0000000140C63420(ptGame, hGolem, hItem, nBodyLoc);
#line 2049 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    D2_ASSERT(added);
    if (0)
        sub_0000000140BBFFF0(&added);
    SKILLS_SetGolemStats(ptGame, hUnit, hGolem, nSkillId, nSkillLevel, GetUnitCastId(hUnit));
    SCMD_SendUnitLifeAndPositionUpdate(UnitGetClient(hUnit), hGolem);
    sub_0000000140E7F4E0(ptGame, hGolem, 0, UnitGetTargetListNo(hUnit));
    return 1;
}

// 0x0000000140E2DD00
int sub_0000000140E2DD00(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in2DD00* ptSkill = ((const D2SkillsTxt_in2DD00*)SKILLS_GetSkillsTxtRecord(((D2GameStrc_in2DD00*)ptGame)->gameVersion, nSkillId));
    if (!nSkillId)
        return 0;
    unsigned char nPetType = ptSkill->bPetType;
#line 2160 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    D2_ASSERT_TEXT(ptSkill->bPetType >= 0 && ptSkill->bPetType < DataTablesGetNumPetTypes(((D2GameStrc_in2DD00*)ptGame)->gameVersion), "ptSkill->bPetType >= 0 && ptSkill->bPetType < DataTablesGetNumPetTypes(ptGame->gameVersion)");
    if (nPetType < 0 || nPetType >= DataTablesGetNumPetTypes(((D2GameStrc_in2DD00*)ptGame)->gameVersion))
        nPetType = 0;
    UNIT* hTarget = SUNIT_GetTargetUnit((D2GameStrc*)((D2GameStrc_in2DD00*)ptGame), hUnit);
    if (!hTarget)
        return 0;
    if (!sub_0000000140E311F0((D2GameStrc*)((D2GameStrc_in2DD00*)ptGame), hUnit, hTarget))
        return 0;
    sub_0000000140E31090((D2GameStrc*)((D2GameStrc_in2DD00*)ptGame), hUnit, nSkillId, nSkillLevel);
    ((int(*)(D2GameStrc_in2DD00*, UNIT*, UNIT*, int, int))SKILLS_RelocateRevivedTarget)(((D2GameStrc_in2DD00*)ptGame), hUnit, hTarget, nSkillId, nSkillLevel);
    int bExpansion = ((D2GameStrc_in2DD00*)ptGame)->nGameType == GameType::Local && ((D2GameStrc_in2DD00*)ptGame)->bIsLadderGame == 0 ? 0 : 1;
    D2MonsterInitStrc tInit = {};
#line 2187 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    DATATBLS_CalculateMonsterStatsByLevel(((D2GameStrc_in2DD00*)ptGame)->gameVersion, UnitGetClassEx(hTarget, __FILE__, __LINE__), bExpansion, ((D2GameStrc_in2DD00*)ptGame)->bDifficultyLevel, StatsGetCurrentStat(hTarget, 12, 0), 1, &tInit, 0);
    int nLife = (sub_0000000140491100(UNITS_GetSeed(hTarget), tInit.nMaximumLife - tInit.nMinimumLife + 1) + tInit.nMinimumLife) << 8;
    STATLIST_SetUnitStat(hTarget, 7, nLife, 0);
    STATLIST_SetUnitStat(hTarget, 6, nLife, 0);
    int nUnitLevel = StatsGetCurrentStat(hUnit, 12, 0);
    int nTargetLevel = StatsGetCurrentStat(hTarget, 12, 0);
    if (nTargetLevel != 0 && nUnitLevel < nTargetLevel)
    {
#line 2200 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
        nLife = ((int(*)(int, int, int, const char*, int))sub_000000014040F460)(nLife, nUnitLevel, nTargetLevel, __FILE__, __LINE__);
        nLife = nLife < 1 ? 1 : nLife;
        STATLIST_SetUnitStat(hTarget, 7, nLife, 0);
        STATLIST_SetUnitStat(hTarget, 6, nLife, 0);
        STATLIST_SetUnitStat(hTarget, 12, nUnitLevel, 0);
    }
    D2GAME_SetSummonPassiveStats((D2GameStrc*)((D2GameStrc_in2DD00*)ptGame), hUnit, hTarget, nSkillId, nSkillLevel, GetUnitCastId(hUnit), 0);
    SKILLS_InitializeRevivedMonster((D2GameStrc*)((D2GameStrc_in2DD00*)ptGame), hUnit, hTarget, nSkillId, nSkillLevel);
    int nPetMax = sub_0000000140AE7590(((D2GameStrc_in2DD00*)ptGame)->gameVersion, hUnit, (unsigned int)(ptSkill->dwPetMax), nSkillId, nSkillLevel);
    sub_0000000140D770D0(((D2GameStrc_in2DD00*)ptGame), hUnit, hTarget, nPetType, nPetMax);
    sub_0000000140E7F4E0((D2GameStrc*)((D2GameStrc_in2DD00*)ptGame), hTarget, 0, UnitGetTargetListNo(hUnit));
    sub_00000001409E82A0(hTarget);
    return 1;
}

// 0x0000000140E2E210
int sub_0000000140E2E210(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in2E210* ptSkill = (const D2SkillsTxt_in2E210*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!sub_0000000140E2A520(ptGame, hUnit, hTarget))
        return 0;
#line 819 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    D2_ASSERT(ptSkill->wAuraStat[0] >= -1 && ptSkill->wAuraStat[0] < DataTablesGetNumStats(ptGame->gameVersion));
    if (ptSkill->wAuraStat[0] < -1 || ptSkill->wAuraStat[0] >= DataTablesGetNumStats(ptGame->gameVersion))
        return 0;
#line 824 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    D2_ASSERT(ptSkill->wAuraTargetState >= 0 && ptSkill->wAuraTargetState < DataTablesGetNumStates(ptGame->gameVersion));
    if (ptSkill->wAuraTargetState < 0 || ptSkill->wAuraTargetState >= DataTablesGetNumStates(ptGame->gameVersion))
        return 0;
    unsigned char nDifficulty = ((D2UnitLevelSettingsStrc_in2E210(*)(D2GameStrc*, UNIT*))sub_0000000140C99B60)(ptGame, hUnit).nDifficulty;
    UNITS_SetUnitFlag40(hUnit, 1);
    SUNIT_SetAlignment(hTarget, 1, 1);
    sub_0000000140E7F720((Object_140E7F720*)ptGame, hTarget, 0, 9);
    SKILLS_ClearMonsterMinionOwnership(hTarget);
    int nRange = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwAuraRangeCalc), nSkillId, nSkillLevel);
    int nLength = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwAuraLenCalc), nSkillId, nSkillLevel);
    nLength = sub_0000000140E313E0(ptGame->gameVersion, nDifficulty, nLength);
    D2AttractStrc tAttract;
    tAttract.ptGame = ptGame;
    tAttract.hUnit = hUnit;
    tAttract.nSkillId = nSkillId;
    tAttract.nSkillLevel = nSkillLevel;
    tAttract.nLength = nLength;
    tAttract.nTargetType = UnitGetType(hTarget);
#line 849 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    tAttract.nTargetId = UnitGetIdEx(hTarget, __FILE__, __LINE__);
    ((int(*)(D2GameStrc*, unsigned int, UNIT*, int, void*, void*))sub_0000000140BF6D90)(ptGame, ptSkill->dwAuraFilter, hUnit, nRange, (void*)&SKILLS_AuraCallback_SetAttractTarget, &tAttract);
    D2CurseStrc tCurse;
    memset(&tCurse, 0, sizeof(tCurse));
    tCurse.hOwner = hUnit;
    tCurse.hUnit = hTarget;
    tCurse.nSkillId = nSkillId;
    tCurse.nSkillLevel = nSkillLevel;
    tCurse.nLength = nLength;
    tCurse.nStat = -1;
    tCurse.nState = ptSkill->wAuraTargetState;
    tCurse.pfnRemove = (void*)&SKILLS_CurseStateCallback_EndAttract;
    SKILLS_ApplyStateEffect(&tCurse);
    return 1;
}

// 0x0000000140E2E670
int sub_0000000140E2E670(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    int nLocal1;
    int nLocal2;
    if (!D2GAME_GetXAndYFromTargetUnit(pArg1, pArg2, &nLocal2, &nLocal1))
        return 0;
    int nLocal3 = nLocal1;
    int nLocal4 = nLocal2;
    ROOM* pLocal5 = UnitGetRoom(pArg2);
    ROOM* pLocal6 = COLLISION_GetRoomBySubTileCoordinates(pLocal5, nLocal4, nLocal3);
    if (!pLocal6 || DungeonTestRoomTown((Room*)pLocal6))
        return 0;
    UNITS_SetUnitFlag40(pArg2, 1);
    D2SkillsTxt_in2E670* pLocal7 = (D2SkillsTxt_in2E670*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (nArg3 == 0)
        return 0;
    int nLocal8;
    int nMonster = sub_0000000140BF38C0(pArg2, 0, nArg3, nArg4, &nLocal8, nullptr, nullptr);
#line 2251 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    D2_ASSERT(nMonster >= 0);
    if (nMonster < 0)
        return 0;
    char cLocal9 = (*(char*)&pLocal7->bPetType);
#line 2257 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    D2_ASSERT_TEXT((*(char*)&pLocal7->bPetType) >= -1 && (*(char*)&pLocal7->bPetType) < DataTablesGetNumPetTypes(pArg1->gameVersion), "ptSkill->bPetType >= -1 && ptSkill->bPetType < DataTablesGetNumPetTypes(ptGame->gameVersion)");
    if ((unsigned char)cLocal9 < 0 || (unsigned char)cLocal9 >= DataTablesGetNumPetTypes(pArg1->gameVersion))
        cLocal9 = 0;
    D2SummonStrc tLocal10;
    memset(&tLocal10, 0, 48);
    tLocal10.nFlags = 9;
    tLocal10.hOwner = pArg2;
    (*(short*)&tLocal10.wMonster) = (short)nMonster;
    tLocal10.nMonAI = 0;
    tLocal10.nMonMode = nLocal8;
    tLocal10.nX = nLocal2;
    tLocal10.nY = nLocal1;
    tLocal10.nPetType = (unsigned char)cLocal9;
    tLocal10.nPetMax = sub_0000000140AE7590(pArg1->gameVersion, pArg2, (unsigned int)(pLocal7->dwPetMax), nArg3, nArg4);
    UNIT* pLocal11 = D2GAME_SummonPet(pArg1, &tLocal10);
    if (!pLocal11)
        return 0;
    int nLocal12 = UnitGetType(pArg2);
    int nLocal13 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp", 0x8E9);
    sub_0000000140CC45A0(pArg1, pLocal11, nLocal13, nLocal12, 0, 1);
    D2GAME_BOSSES_AssignUMod(pArg1, pLocal11, 15, 0);
    D2GAME_SetSummonPassiveStats(pArg1, pArg2, pLocal11, nArg3, nArg4, GetUnitCastId(pArg2), 0);
    sub_0000000140E7F720((Object_140E7F720*)pArg1, pLocal11, 0, 9);
    nLocal2 = UnitGetGameX(pLocal11);
    nLocal1 = UnitGetGameY(pLocal11);
    if (!pLocal6 || DungeonTestRoomTown((Room*)pLocal6))
        return 0;
    int nLocal14 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, (unsigned int)(((int*)&pLocal7->dwCalc)[1]), nArg3, nArg4) / 2;
    if (nLocal14 <= 1)
        return 1;
#line 2302 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    D2_ASSERT_TEXT(pLocal7->awSrvMissile[0] >= 0 && pLocal7->awSrvMissile[0] < DataTablesGetNumMissileStats(pArg1->gameVersion), "ptSkill->wSrvMissileEx[0] >= 0 && ptSkill->wSrvMissileEx[0] < DataTablesGetNumMissileStats(ptGame->gameVersion)");
    if (pLocal7->awSrvMissile[0] < 0 || pLocal7->awSrvMissile[0] >= DataTablesGetNumMissileStats(pArg1->gameVersion))
        return 1;
    Object_14057F5D0_in2E670 tLocal15;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal15));
    memset(&tLocal15, 0, 152);
    tLocal15.n00 = 33;
    tLocal15.p08 = pArg2;
    tLocal15.n24 = nLocal2;
    tLocal15.n28 = nLocal1;
    tLocal15.n3C = nArg3;
    tLocal15.n40 = nArg4;
    tLocal15.n20 = pLocal7->awSrvMissile[0];
    int nLocal16 = UnitGetGameX(pArg2) - nLocal2;
    int nLocal17 = UnitGetGameY(pArg2) - nLocal1;
    if (nLocal16 == 0 && nLocal17 == 0)
        nLocal16 = 1;
    tLocal15.n2C = nLocal2 - nLocal17;
    tLocal15.n30 = nLocal1 + nLocal16;
    UNIT* pLocal18 = MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal15));
    if (pLocal18)
    {
        sub_0000000140AF1B20(pLocal18, UnitGetIdEx(pLocal11, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp", 0x91A));
        sub_0000000140AF2720(pLocal18, nLocal14);
    }
    tLocal15.n2C = nLocal2 + nLocal17;
    tLocal15.n30 = nLocal1 - nLocal16;
    pLocal18 = MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal15));
    if (pLocal18)
    {
        sub_0000000140AF1B20(pLocal18, UnitGetIdEx(pLocal11, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp", 0x923));
        sub_0000000140AF2720(pLocal18, nLocal14);
    }
    return 1;
}

// 0x0000000140E2EDC0
int sub_0000000140E2EDC0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in2EDC0* ptSkill = (const D2SkillsTxt_in2EDC0*)SKILLS_GetSkillsTxtRecord(((D2GameStrc_in2EDC0*)ptGame)->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
#line 1023 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    D2_ASSERT_TEXT(ptSkill->wAuraStat[0] >= -1 && ptSkill->wAuraStat[0] < DataTablesGetNumStats(((D2GameStrc_in2EDC0*)ptGame)->gameVersion), "ptSkill->wAuraStat[0] >= -1 && ptSkill->wAuraStat[0] < DataTablesGetNumStats(ptGame->gameVersion)");
    if (ptSkill->wAuraStat[0] < -1 || ptSkill->wAuraStat[0] >= DataTablesGetNumStats(((D2GameStrc_in2EDC0*)ptGame)->gameVersion))
        return 0;
#line 1028 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    D2_ASSERT_TEXT(ptSkill->wAuraTargetState >= 0 && ptSkill->wAuraTargetState < DataTablesGetNumStates(((D2GameStrc_in2EDC0*)ptGame)->gameVersion), "ptSkill->wAuraTargetState >= 0 && ptSkill->wAuraTargetState < DataTablesGetNumStates(ptGame->gameVersion)");
    if (ptSkill->wAuraTargetState < 0 || ptSkill->wAuraTargetState >= DataTablesGetNumStates(((D2GameStrc_in2EDC0*)ptGame)->gameVersion))
        return 0;
    UNITS_SetUnitFlag40(hUnit, 1);
    int nRange = sub_0000000140AE7590(((D2GameStrc_in2EDC0*)ptGame)->gameVersion, hUnit, (unsigned int)(ptSkill->dwAuraRangeCalc), nSkillId, nSkillLevel);
    int nLength = sub_0000000140AE7590(((D2GameStrc_in2EDC0*)ptGame)->gameVersion, hUnit, (unsigned int)(ptSkill->dwAuraLenCalc), nSkillId, nSkillLevel);
    int nState = ptSkill->wAuraTargetState;
    if (sub_00000001409D2420(((D2GameStrc_in2EDC0*)ptGame)->gameVersion, nState))
    {
        unsigned char nDifficulty = ((D2UnitLevelSettingsStrc_in2EDC0(*)(D2GameStrc_in2EDC0*, UNIT*))sub_0000000140C99B60)(((D2GameStrc_in2EDC0*)ptGame), hUnit).nDifficulty;
        nLength = sub_0000000140E313E0(((D2GameStrc_in2EDC0*)ptGame)->gameVersion, nDifficulty, nLength);
    }
    D2CurseAuraStrc_in2EDC0 tCurse;
    memset(&tCurse, 0, sizeof(tCurse));
    tCurse.ptGame = ((D2GameStrc_in2EDC0*)ptGame);
    tCurse.hUnit = hUnit;
    tCurse.nSkillId = nSkillId;
    tCurse.nSkillLevel = nSkillLevel;
    tCurse.nCastId = GetUnitCastId(hUnit);
    tCurse.nLength = nLength;
    tCurse.bUpdate = 0;
    for (int i = 0; i < 6; ++i)
    {
        tCurse.anStat[i] = -1;
        if (ptSkill->wAuraStat[i] < 0 || ptSkill->wAuraStat[i] >= DataTablesGetNumStats(((D2GameStrc_in2EDC0*)ptGame)->gameVersion))
            break;
        D2ItemStatCostTxt* ptItemStatCostTxt = (D2ItemStatCostTxt*)((void*)DataTablesGetItemStatCost(((D2GameStrc_in2EDC0*)ptGame)->gameVersion, ptSkill->wAuraStat[i]));
        if (!ptItemStatCostTxt)
            break;
        if (ptItemStatCostTxt->anFlags[1] & gdwBitMasks[0])
            tCurse.bUpdate = 1;
        tCurse.anStat[i] = ptSkill->wAuraStat[i];
        tCurse.anValue[i] = sub_0000000140AE7590(((D2GameStrc_in2EDC0*)ptGame)->gameVersion, hUnit, (unsigned int)(ptSkill->dwAuraStatCalc[i]), nSkillId, nSkillLevel);
    }
    tCurse.nState = nState;
    tCurse.nChance = sub_0000000140AE7590(((D2GameStrc_in2EDC0*)ptGame)->gameVersion, hUnit, (unsigned int)(ptSkill->dwCalc[0]), nSkillId, nSkillLevel);
    return sub_0000000140BF6D90((D2GameStrc*)((D2GameStrc_in2EDC0*)ptGame), ptSkill->dwAuraFilter, hUnit, nRange, (Fn_140BF6D90)&SKILLS_AuraCallback_ApplyConfuse, &tCurse);
}

// 0x0000000140E2F320
int sub_0000000140E2F320(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    int nX;
    int nY;
    if (!D2GAME_GetXAndYFromTargetUnit(ptGame, hUnit, &nX, &nY))
        return 0;
    UNITS_SetUnitFlag40(hUnit, 1);
    UNIT* hFirst = nullptr;
    for (int i = 0; i < 12; ++i)
    {
        UNIT* hWall = SKILLS_SpawnBonePrisonPet(ptGame, hUnit, nX + g_0000000145D6B2F8[i], nY + g_0000000145D6B338[i], nSkillId, nSkillLevel, GetUnitCastId(hUnit));
        if (!hWall)
            continue;
        if (!hFirst)
        {
            hFirst = hWall;
#line 2442 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
            sub_0000000140CC45A0(ptGame, hWall, UnitGetIdEx(hUnit, __FILE__, __LINE__), UnitGetType(hUnit), 0, 1);
        }
        else
        {
#line 2446 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
            sub_0000000140CC45A0(ptGame, hWall, UnitGetIdEx(hFirst, __FILE__, __LINE__), UnitGetType(hFirst), 0, 0);
            AIGENERAL_AllocMinionList(ptGame, hFirst, hWall);
        }
        UNITS_StoreOwner((D2UnitStrc*)hWall, hUnit);
        unsigned char nDirection = (unsigned char)PATH_GetDirectionBetweenPoints(UnitGetGameX(hWall), UnitGetGameY(hWall), nX, nY);
        D2DynamicPathStrc* hPath = UnitGetPath(hWall);
        PATH_SetDirection(hPath, nDirection);
    }
    return 1;
}

// 0x0000000140E2F5C0
int sub_0000000140E2F5C0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in2F5C0* ptSkill = (const D2SkillsTxt_in2F5C0*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!nSkillId)
        return 0;
#line 2471 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    D2_ASSERT(ptSkill->wSrvMissileEx[0] >= 0 && ptSkill->wSrvMissileEx[0] < DataTablesGetNumMissileStats(ptGame->gameVersion));
    if (ptSkill->wSrvMissileEx[0] < 0 || ptSkill->wSrvMissileEx[0] >= DataTablesGetNumMissileStats(ptGame->gameVersion))
        return 1;
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget || !sub_00000001409D7D60(hTarget, 0))
        return 0;
    SKILLS_GetPassiveState(hTarget, 118, 1);
    sub_0000000140A81DE0(hTarget);
    int nCastId = GetUnitCastId(hUnit);
    int nMissile = ptSkill->wSrvMissileEx[0];
    sub_0000000140C30AF0(ptGame, hUnit, hTarget, nMissile, nSkillId, nSkillLevel, nCastId, 0, 2, 0);
    return 1;
}

// 0x0000000140E2F7C0
int sub_0000000140E2F7C0(D2GameStrc* ptGame, int nEvent, UNIT* hUnit, UNIT* hTarget, D2DamageStrc* ptEventDamage, int nEventSkill, int nEventLevel, int nEventCast)
{
    if (!hTarget || !hUnit)
        return 0;
    if (UnitGetType(hUnit) != 0 && UnitGetType(hUnit) != 1)
        return 0;
    if (UnitIsDead(hUnit))
        return 0;
    if (!ptEventDamage)
        return 0;
    int nSkillId = nEventSkill;
    int nLevel = nEventLevel;
    int nCastId = nEventCast;
    const D2SkillsTxt_in2F7C0* ptSkill = ((const D2SkillsTxt_in2F7C0*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId));
    if (!ptSkill)
        return 0;
#line 2671 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    D2_ASSERT(nLevel > 0);
    if (nLevel < 0)
        nLevel = 1;
    if (ptSkill->wAuraTargetState < 0 || ptSkill->wAuraTargetState >= DataTablesGetNumStates(ptGame->gameVersion))
        return 0;
    if (!StatsGetState(hUnit, ptSkill->wAuraTargetState))
        return 0;
    void* hStatList = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, ptSkill->wAuraTargetState);
    if (!hStatList)
        return 0;
    D2DamageStrc* ptDamage = ptEventDamage;
    UNIT* hOwner = (UNIT*)SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)ptGame), sub_0000000140914810((D2StatListStrc*)hStatList), sub_0000000140914850((D2StatListStrc*)hStatList));
    int nReflected = 0;
    int nBonus = 0;
    if (ptDamage->nPhysicalDamage > 0)
    {
        if (UnitGetType(hUnit) == 0 || MonsterIsHireable(hUnit))
        {
            if (UnitGetType(hTarget) == 0)
            {
#line 2701 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
                nReflected = ((int(*)(int, int, int, const char*, int))sub_000000014040F460)(ptDamage->nPhysicalDamage, sub_0000000140AE7590(ptGame->gameVersion, hOwner, (unsigned int)(ptSkill->dwCalc[1]), nSkillId, nLevel), 100, __FILE__, __LINE__);
            }
            else
            {
#line 2705 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
                nReflected = ((int(*)(int, int, int, const char*, int))sub_000000014040F460)(ptDamage->nPhysicalDamage, sub_0000000140AE7590(ptGame->gameVersion, hOwner, (unsigned int)(ptSkill->dwCalc[2]), nSkillId, nLevel), 100, __FILE__, __LINE__);
            }
        }
        else
        {
#line 2710 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
            nReflected = ((int(*)(int, int, int, const char*, int))sub_000000014040F460)(ptDamage->nPhysicalDamage, sub_0000000140AE7590(ptGame->gameVersion, hOwner, (unsigned int)(ptSkill->dwCalc[0]), nSkillId, nLevel), 100, __FILE__, __LINE__);
        }
    }
    nBonus = sub_0000000140AE7590(ptGame->gameVersion, hOwner, (unsigned int)(ptSkill->dwCalc[3]), nSkillId, nLevel) << 8;
    int nTotal = nReflected + nBonus;
    if (nTotal <= 0)
        return 0;
    D2DamageStrc tDamage = {};
    tDamage.nPhysicalDamage = nTotal;
    tDamage.wResultFlags |= ptSkill->wResultFlags;
    tDamage.wResultFlags |= 32;
    tDamage.dwHitFlags |= ptSkill->dwHitFlags;
    tDamage.nHitClass = ptSkill->dwHitClass;
    int nOldCastId = GetUnitCastId(hTarget);
    UnitSetCastId(hTarget, nCastId);
    SUNITDMG_ExecuteEvents(ptGame, hTarget, hUnit, 1, &tDamage);
    SUNITDMG_ExecuteMissileDamage(ptGame, hTarget, hUnit, &tDamage);
    UnitSetCastId(hTarget, nOldCastId);
    return 1;
}

// 0x0000000140E2FD70
int sub_0000000140E2FD70(Object_140C9ED20* pArg1, int nArg2, UNIT* pArg3, UNIT* pArg4, Object_140E2FD70* pArg5, int nArg6, int nArg7)
{
    if (!pArg3 || !pArg4)
        return 0;
    if (UnitGetType(pArg3) && UnitGetType(pArg3) != 1)
        return 0;
    if (UnitGetType(pArg4) && UnitGetType(pArg4) != 1)
        return 0;
    if (UnitIsDead(pArg4))
        return 0;
    if (!pArg5)
        return 0;
    Object_140E2FD70* pLocal1 = pArg5;
    if (pLocal1->n18 <= 0)
        return 0;
    int nLocal2 = nArg6;
    int nLevel = nArg7;
    D2SkillsTxt_in2FD70* pLocal3 = (D2SkillsTxt_in2FD70*)((const D2SkillsTxt_in2FD70*)SKILLS_GetSkillsTxtRecord(pArg1->n106, nLocal2));
    if (!pLocal3)
        return 0;
#line 2805 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    D2_ASSERT(nLevel > 0);
    if (nLevel < 0)
        nLevel = 1;
    if (pLocal3->wAuraTargetState < 0 || pLocal3->wAuraTargetState >= DataTablesGetNumStates(pArg1->n106))
        return 0;
    if (!StatsGetState(pArg3, pLocal3->wAuraTargetState))
        return 0;
    D2StatListStrc* pLocal4 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg3, pLocal3->wAuraTargetState);
    if (!pLocal4)
        return 0;
    int nLocal5 = sub_0000000140914850(pLocal4);
    int nLocal6 = sub_0000000140914810(pLocal4);
    UNIT* pLocal7 = (UNIT*)SUNIT_GetServerUnit((D2GameStrc*)pArg1, nLocal6, nLocal5);
    int nLocal8 = sub_0000000140AE7590(pArg1->n106, pLocal7, (unsigned int)(((int*)&pLocal3->dwCalc)[0]), nLocal2, nLevel);
    int nLocal9 = (int)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(pLocal1->n18, nLocal8, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp", 0xB0B);
    int nLocal10 = StatsGetCurrentStat(pArg4, 6, 0);
    int nLocal11 = StatsGetCurrentMaxHP(pArg4);
    if (nLocal10 <= 0 || nLocal11 <= 0)
        return 0;
    nLocal10 += nLocal9;
    nLocal10 = (nLocal10 < 1 ? 1 : nLocal10) < nLocal11 ? nLocal10 < 1 ? 1 : nLocal10 : nLocal11;
    STATLIST_SetUnitStat(pArg4, 6, nLocal10, 0);
    if (pLocal3->wPrgOverlay > 0 && pLocal3->wPrgOverlay < DataTablesGetNumOverlays(pArg1->n106))
        UNITS_SetOverlay(pArg4, (int)(pLocal3->wPrgOverlay), 0);
    return 1;
}

// 0x0000000140E30140
int sub_0000000140E30140(Object_140E30140_1* ptGame, int nArg2, D2UnitStrc* hUnit, void* pArg4, Object_140E30140* ptData, int nArg6)
{
#line 2861 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return 0;
#line 2866 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    D2_ASSERT(ptData);
    if (!ptData)
        return 0;
    Object_140E30140* pLocal1 = ptData;
    int nLocal2 = nArg6;
    D2SkillsTxt_in30140* ptSkill = (D2SkillsTxt_in30140*)((const D2SkillsTxt_in30140*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nLocal2));
    if (!ptSkill)
        return 0;
#line 2881 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    D2_ASSERT(ptSkill->wAuraState >= 0 && ptSkill->wAuraState < DataTablesGetNumStates(ptGame->gameVersion));
    if (ptSkill->wAuraState < 0 || ptSkill->wAuraState >= DataTablesGetNumStates(ptGame->gameVersion))
        return 0;
    D2StatListStrc* pLocal3 = STATLIST_GetStatListFromUnitAndState(hUnit, ptSkill->wAuraState);
    if (!pLocal3)
        return 0;
    int nLocal4 = ((short*)&ptSkill->awAuraStat)[1];
    if (nLocal4 < 0 || nLocal4 >= DataTablesGetNumStats(ptGame->gameVersion))
        return 0;
    int nLocal5 = STATLIST_GetStatValue(ptGame->gameVersion, pLocal3, nLocal4, 0);
    if (nLocal5 <= 0)
        return 0;
    int nLocal6 = ((short*)&ptSkill->awAuraStat)[0];
    if (nLocal6 < 0 || nLocal6 >= DataTablesGetNumStats(ptGame->gameVersion))
        return 0;
    int nLocal7 = STATLIST_GetStatValue(ptGame->gameVersion, pLocal3, nLocal6, 0);
    if (nLocal7 > 0)
    {
        if (nLocal7 <= pLocal1->n18)
        {
            pLocal1->n18 -= nLocal7;
            nLocal7 = 0;
        }
        else
        {
            nLocal7 -= pLocal1->n18;
            pLocal1->n18 = 0;
        }
        StatListSetStat(ptGame->gameVersion, pLocal3, nLocal6, nLocal7, 0);
    }
    if (nLocal7 != 0)
    {
        int nLocal8 = STATLIST_GetStatValue(ptGame->gameVersion, pLocal3, 84, 0);
        int nLocal9 = (int)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal7, 100, nLocal5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp", 0xB72);
        if (sub_000000014041DF40(nLocal9 - nLocal8) >= 5)
        {
            sub_00000001409D1D40(hUnit, ptSkill->wAuraState, 1);
            StatListSetStat(ptGame->gameVersion, pLocal3, 84, nLocal9, 0);
        }
    }
    else
    {
        SKILLS_GetPassiveState(hUnit, ptSkill->wAuraState, 0);
        sub_00000001409160B0((UNIT*)hUnit, pLocal3);
        sub_00000001409147C0(ptGame->gameVersion, pLocal3);
    }
    return 1;
}

// 0x0000000140E30570
int sub_0000000140E30570(D2GameStrc* ptGame, int nEvent, UNIT* hUnit, UNIT* hTarget, void* pDamage, int nParam1, int nParam2)
{
    if (!hUnit || !hTarget || !pDamage)
        return 0;
    int nSkillId = nParam1;
    int nSkillLevel = nParam2;
    const D2SkillsTxt_in30570* ptSkillsTxt = ((const D2SkillsTxt_in30570*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId));
    if (!ptSkillsTxt)
        return 0;
    D2DamageStrc* ptDamage = (D2DamageStrc*)pDamage;
    UNIT* hOwner = (UNIT*)AIGENERAL_GetMinionOwner(hUnit);
    int nPercent = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)(hOwner ? hOwner : hUnit), (unsigned int)(ptSkillsTxt->dwCalc[1]), nSkillId, nSkillLevel);
    int nMaximum = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)(hOwner ? hOwner : hUnit), (unsigned int)(ptSkillsTxt->dwCalc[2]), nSkillId, nSkillLevel);
    int nLife = StatsGetCurrentStat(hTarget, 6, 0);
    return D2GAME_EventFunc23(ptGame, hUnit, hTarget, ptDamage->nPhysicalDamage, nPercent, nMaximum, nLife) ? 1 : 0;
}

// 0x0000000140E30780
int sub_0000000140E30780(D2GameStrc* ptGame, int nEvent, UNIT* hUnit, UNIT* hTarget, void* pDamage)
{
    if (!hUnit || !pDamage)
        return 0;
    if (UnitGetType(hUnit) != 1)
        return 0;
    D2DamageStrc* ptDamage = (D2DamageStrc*)pDamage;
    if (ptDamage->nTotalDamage <= 0)
        return 0;
    UNIT* hOwner = (UNIT*)AIGENERAL_GetMinionOwner(hUnit);
    if (!hOwner)
        return 0;
    if (UnitIsDead(hOwner))
        return 0;
    int nLife = StatsGetCurrentStat(hOwner, 6, 0);
    if (nLife < 256)
        return 0;
#line 3029 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    int nClassId = UnitGetClassEx(hUnit, __FILE__, __LINE__);
    unsigned char nVersion = ptGame->gameVersion;
    D2MonStatsTxt* ptMonStatsTxt = (D2MonStatsTxt*)DATATBLS_GetMonStatsTxtRecord(nVersion, nClassId);
    if (!ptMonStatsTxt || ptMonStatsTxt->awSkill[0] < 0)
        return 0;
    int nPercent = sub_0000000140860CA0(ptGame->gameVersion, ptMonStatsTxt->awSkill[0]);
#line 3036 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    int nShare = ((int(*)(int, int, int, const char*, int))sub_000000014040F460)(ptDamage->nTotalDamage, nPercent, 100, __FILE__, __LINE__);
    nLife -= nShare;
    if (nLife < 256)
        nLife = 256;
    STATLIST_SetUnitStat(hOwner, 6, nLife, 0);
    ptDamage->nTotalDamage -= nShare;
    ptDamage->nTotalDamage = ptDamage->nTotalDamage > 0 ? ptDamage->nTotalDamage : 0;
    return 1;
}

// 0x0000000140E309B0
int sub_0000000140E309B0(D2GameStrc* ptGame, int nEvent, UNIT* hUnit, UNIT* hTarget)
{
    if (!hUnit || !hTarget)
        return 0;
    int nSlow = sub_0000000140912590(hUnit, 150, 0);
    if (!nSlow)
        return 0;
    if (UnitGetType(hTarget) == 0)
    {
        nSlow = nSlow < 50 ? nSlow : 50;
    }
    else if (UnitGetType(hTarget) == 1)
    {
        if (MonsterUniqueTestFlag(hTarget, 12))
            nSlow = nSlow < 50 ? nSlow : 50;
        else
            nSlow = nSlow < 90 ? nSlow : 90;
    }
    else
    {
        return 0;
    }
    D2CurseStrc tCurse;
    memset(&tCurse, 0, sizeof(tCurse));
    tCurse.hOwner = hUnit;
    tCurse.hUnit = hTarget;
    tCurse.nSkillId = 0;
    tCurse.nSkillLevel = 1;
    tCurse.nLength = 750;
    tCurse.nStat = 67;
    tCurse.nValue = -nSlow;
    tCurse.nState = 24;
    void* hStatList = SKILLS_ApplyStateEffect(&tCurse);
    if (!hStatList)
        return 0;
    sub_0000000140914E60(ptGame->gameVersion, hStatList, 68, -nSlow, 0);
    sub_0000000140914E60(ptGame->gameVersion, hStatList, 69, -nSlow, 0);
#line 3114 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    UnitUpdateAnimRateAndVel(hTarget, (void*)__FILE__, __LINE__);
    return 1;
}

// 0x0000000140E30BC0
void SKILLS_CurseStateCallback_ResetAi(unsigned char nArg1, UNIT* pArg2, int nArg3, D2StatListStrc* pArg4)
{
    if (!pArg2)
        return;
    SUNITEVENT_Unregister(SUNIT_GetGameFromUnit(pArg2), pArg2, 1, nArg3);
    if (UnitGetType(pArg2) == 1)
    {
        D2AiControlStrc* pLocal1 = CMNACCESS_GetMonsterUnk30(pArg2);
        D2GameStrc* pLocal2 = SUNIT_GetGameFromUnit(pArg2);
        sub_0000000140CC00A0(pLocal2, pArg2, pLocal1, 0);
    }
    SKILLS_RemoveStateAndRefreshPassives(nArg1, pArg2, nArg3, pArg4);
}

// 0x0000000140E30C70
int sub_0000000140E30C70(D2GameStrc* pArg1, void* pArg2, UNIT* pArg3)
{
    if (!pArg3)
        return 0;
    if (UnitGetType(pArg3) == 1)
    {
        int nLocal1;
        unsigned char nLocal2;
        if (!(nLocal1 = UnitGetClassEx((UNIT*)((Object_1409F3E10*)pArg3), (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"), 399), (nLocal2 = pArg1->gameVersion, sub_000000014049F0B0(nLocal2, nLocal1, 2))))
            return 0;
        if (MonsterUniqueTestFlag(pArg3, 32))
            return 0;
    }
    if (!sub_00000001409F4750(pArg3))
        return 0;
    if (!sub_00000001409F47B0(pArg3))
        return 0;
    if (!sub_00000001409F46F0(pArg3))
        return 0;
    if (UnitIsDead(pArg3))
        return 0;
    if (!sub_0000000140C9D9E0(pArg1, pArg2, pArg3))
        return 0;
    return 1;
}

// 0x0000000140E30D80
void sub_0000000140E30D80(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, int nSkillLevel)
{
    int nSkillId = 71;
    const D2SkillsTxt_in30D80* ptSkill = (const D2SkillsTxt_in30D80*)SKILLS_GetSkillsTxtRecord(((D2GameStrc_in30D80*)ptGame)->gameVersion, nSkillId);
    if (!ptSkill)
        return;
    unsigned char nDifficulty = ((D2UnitLevelSettingsStrc_in30D80(*)(D2GameStrc_in30D80*, UNIT*))sub_0000000140C99B60)(((D2GameStrc_in30D80*)ptGame), hUnit).nDifficulty;
    int nLength = sub_0000000140AE7590(((D2GameStrc_in30D80*)ptGame)->gameVersion, hUnit, (unsigned int)(ptSkill->dwAuraLenCalc), nSkillId, nSkillLevel);
    nLength = sub_0000000140E313E0(((D2GameStrc_in30D80*)ptGame)->gameVersion, nDifficulty, nLength);
    D2CurseAuraStrc_in30D80 tCurse;
    memset(&tCurse, 0, sizeof(tCurse));
    tCurse.ptGame = ((D2GameStrc_in30D80*)ptGame);
    tCurse.hUnit = hUnit;
    tCurse.n10 = 1;
    tCurse.nSkillId = nSkillId;
    tCurse.nSkillLevel = nSkillLevel;
    tCurse.nCastId = GetUnitCastId(hUnit);
    tCurse.nLength = nLength;
    tCurse.bUpdate = 0;
    for (int i = 0; i < 6; ++i)
    {
        if (ptSkill->awAuraStat[i] < 0 || ptSkill->awAuraStat[i] >= DataTablesGetNumStats(((D2GameStrc_in30D80*)ptGame)->gameVersion))
        {
            tCurse.anStat[i] = -1;
            break;
        }
        D2ItemStatCostTxt* ptItemStatCostTxt = (D2ItemStatCostTxt*)((void*)DataTablesGetItemStatCost(((D2GameStrc_in30D80*)ptGame)->gameVersion, ptSkill->awAuraStat[i]));
        if (!ptItemStatCostTxt)
            break;
        if (ptItemStatCostTxt->anFlags[1] & gdwBitMasks[0])
            tCurse.bUpdate = 1;
        tCurse.anStat[i] = ptSkill->awAuraStat[i];
        tCurse.anValue[i] = sub_0000000140AE7590(((D2GameStrc_in30D80*)ptGame)->gameVersion, hUnit, (unsigned int)(ptSkill->dwAuraStatCalc[i]), nSkillId, nSkillLevel);
    }
    tCurse.nState = ptSkill->wAuraTargetState;
    sub_0000000140E2B430(hTarget, (Object_140E2B430*)&tCurse);
}

// 0x0000000140E31090
void sub_0000000140E31090(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
#line 32 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    if (UnitGetType(hUnit) == 0 && UnitGetClassEx(hUnit, __FILE__, __LINE__) == 3)
    {
        int nMaxLife = StatsGetCurrentMaxHP(hUnit);
        D2DamageStrc tDamage = {};
        tDamage.dwHitFlags |= 0x1000;
        tDamage.wResultFlags |= 4;
        tDamage.nPhysicalDamage = nMaxLife / 8;
        tDamage.nTotalDamage = tDamage.nPhysicalDamage;
        SUNITDMG_ExecuteEvents(ptGame, hUnit, hUnit, 0, &tDamage);
        SUNITDMG_ExecuteMissileDamage(ptGame, hUnit, hUnit, &tDamage);
    }
}

// 0x0000000140E311F0
static int sub_0000000140E311F0(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    if (UnitGetType(pArg3) != 1)
        return 0;
    int nLocal1 = UnitGetClassEx(pArg3, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"), 286);
    unsigned char nLocal2 = pArg1->gameVersion;
    if (!sub_00000001403A8D60(nLocal2, nLocal1, 8))
        return 0;
    if (!UnitIsDead(pArg3))
        return 0;
    if (!SkillsCheckRaisableCorpse(pArg3, 0))
        return 0;
    if (!sub_00000001409F6620(pArg3, 1, 1, 1, 1))
        return 0;
    return 1;
}

// 0x0000000140E312C0
int SKILLS_GetSkillValue(int nClassId)
{
    switch (nClassId)
    {
    case 23:
        return 10;
    case 56:
        return 11;
    case 27:
        return 12;
    }
    return 0;
}

// 0x0000000140E31310
int SKILLS_IsDimVisionOrTerrorState(int nArg1)
{
    switch (nArg1)
    {
    case 23:
        return 1;
    case 56:
        return 1;
    }
    return 0;
}

// 0x0000000140E31350
void sub_0000000140E31350(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, int nSkillId)
{
    const D2SkillsTxt_in31350* ptSkillsTxt = (const D2SkillsTxt_in31350*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return;
    int nAiSpecialState = SKILLS_GetSkillValue(ptSkillsTxt->wAuraTargetState);
    D2AiControlStrc* ptAiControl = CMNACCESS_GetMonsterUnk30(hTarget);
    sub_0000000140CC00A0(ptGame, hTarget, ptAiControl, nAiSpecialState);
}

// 0x0000000140E313E0
static int sub_0000000140E313E0(unsigned char nVersion, unsigned char nDifficulty, int nLength)
{
    D2DifficultyLevelsTxt* pRecord = DATATBLS_GetDifficultyLevelsTxtRecord(nVersion, nDifficulty);
    if (!pRecord || !pRecord->dwAiCurseDivisor)
        return nLength;
    return nLength / pRecord->dwAiCurseDivisor;
}

// 0x0000000140E31440
static void SKILLS_CurseStateCallback_EndAttract(unsigned char nVersion, UNIT* hUnit, int nState, D2StatListStrc* ptStatList)
{
    SUNIT_SetAlignment(hUnit, 0, 1);
    SKILLS_GetPassiveState(hUnit, nState, 0);
    sub_0000000140E7FC10((Object_140E7FC10*)SUNIT_GetGameFromUnit(hUnit), hUnit);
}

// 0x0000000140E314A0
static int SKILLS_AuraCallback_SetAttractTarget(Unit* pArg1, Object_140E314A0* pArg2)
{
    Object_140E314A0* pLocal1 = pArg2;
    if (!sub_0000000140E2A520((D2GameStrc*)(pLocal1->p00), (UNIT*)(pLocal1->p08), (UNIT*)pArg1))
        return 0;
    if (!pLocal1->n18)
        MONSTERAI_SetTargetOverride(pArg1, 1, pLocal1->n1C);
    else
        MONSTERAI_SetTargetOverride(pArg1, 2, pLocal1->n1C);
    EVENT_SetEvent(pLocal1->p00, pArg1, 10, pLocal1->p00->n170 + pLocal1->n20, 0, 0, 0);
    return 1;
}

// 0x0000000140E31580
static void sub_0000000140E31580(D2GameStrc* ptGame, UNIT* hUnit)
{
    if (UnitGetMode(hUnit) == 1 || sub_00000001409F68C0(hUnit))
    {
        EVENT_DeleteEvent(ptGame, hUnit, 2, 0);
        const int nDelay = 1;
        EVENT_SetEvent((Game*)ptGame, (Unit*)hUnit, 2, ptGame->nFrame + nDelay, 0, 0, 0);
    }
}

// 0x0000000140E31620
static void SKILLS_CurseStateCallback_ResetAlignment(unsigned char nVersion, UNIT* hUnit, int nState, D2StatListStrc* ptStatList)
{
    SKILLS_GetPassiveState(hUnit, nState, 0);
    if (UnitGetType(hUnit) == 1 && STATLIST_GetStatValue(nVersion, ptStatList, 84, 0) == 1)
    {
        SUNIT_SetAlignment(hUnit, 0, 1);
        sub_0000000140E7FC10((Object_140E7FC10*)SUNIT_GetGameFromUnit(hUnit), hUnit);
    }
}

// 0x0000000140E316B0
static int SKILLS_AuraCallback_ApplyConfuse(UNIT* pArg1, Object_140E316B0* pArg2)
{
    Object_140E316B0* pLocal1 = pArg2;
    if (UnitIsDead(pArg1))
        return 0;
    unsigned char nLocal2 = pLocal1->p00->gameVersion;
    unsigned char nLocal3 = UnitGetType(pArg1) == 1 && sub_0000000140C9DA20(pLocal1->p00, pLocal1->p08, pArg1) && sub_00000001409F6620(pArg1, 1, 1, 1, 1) ? true : false;
    unsigned char nLocal4 = pLocal1->an28[0] > -1 && pLocal1->an28[0] < DataTablesGetNumStats(nLocal2) ? true : false;
    if (!nLocal3 && !nLocal4)
        return 0;
    sub_0000000140BF7DC0(pArg1, pLocal1->n58, 0);
    Object_140E316B0_1 tLocal5;
    memset(&tLocal5, 0, 48);
    tLocal5.p00 = pLocal1->p08;
    tLocal5.p08 = pArg1;
    tLocal5.n10 = pLocal1->n18;
    tLocal5.n14 = pLocal1->n1C;
    tLocal5.n18 = pLocal1->n24;
    tLocal5.n1C = -1;
    tLocal5.n24 = pLocal1->n58;
    tLocal5.p28 = (void*)((void(*)(unsigned char, void*, int, void*))SKILLS_CurseStateCallback_ResetAlignment);
    D2StatListStrc* pLocal6 = (D2StatListStrc*)SKILLS_ApplyStateEffect((D2CurseStrc*)(&tLocal5));
    if (!pLocal6)
        return 0;
    int nLocal7 = sub_0000000140BF4DB0(nLocal2, pLocal6, pLocal1->n20);
    StatListSetStat(nLocal2, pLocal6, 202, nLocal7, 0);
    if (nLocal4)
    {
        for (int nLocal8 = 0; nLocal8 < 6; ++nLocal8)
        {
            if (pLocal1->an28[nLocal8] < 0 || pLocal1->an28[nLocal8] >= DataTablesGetNumStats(nLocal2))
                break;
            int nLocal9 = sub_0000000140E2B880(pLocal1->p00, pArg1, pLocal1->an28[nLocal8], pLocal1->an40[nLocal8]);
            StatListSetStat(nLocal2, pLocal6, pLocal1->an28[nLocal8], nLocal9, 0);
        }
    }
    if (pLocal1->n14 != 0)
        UnitUpdateAnimRateAndVel(pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp", 969);
    if (nLocal3)
    {
        int nLocal10 = STATLIST_GetStatValue(nLocal2, pLocal6, 84, 1);
        bool bLocal11 = STATLIST_GetStatValue(nLocal2, pLocal6, 84, 0) == 1;
        unsigned char nLocal12 = nLocal10 == nLocal7 ? true : false;
        if (!nLocal12 && !StatsGetAlignment(pArg1))
        {
            nLocal10 = nLocal7;
            int nLocal13 = pLocal1->n5C;
            int nLocal14 = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(tLocal5.p00)), 100) + 1;
            if (nLocal13 >= nLocal14)
            {
                bLocal11 = true;
                StatListSetStat(nLocal2, pLocal6, 84, 1, 0);
                SUNIT_SetAlignment(pArg1, 1, 1);
                sub_0000000140E7F720(pLocal1->p00, pArg1, 0, 9);
                MONSTERAI_SetTargetOverride(pArg1, 3, 0);
                sub_0000000140E31580((D2GameStrc*)(pLocal1->p00), pArg1);
            }
            StatListSetStat(nLocal2, pLocal6, 84, nLocal10, 1);
        }
        if (bLocal11)
        {
            EVENT_DeleteEvent(pLocal1->p00, pArg1, 10, 0);
            EVENT_SetEvent((Game*)pLocal1->p00, (Unit*)pArg1, 10, pLocal1->p00->nFrame + pLocal1->n24, 0, 0, 0);
        }
    }
    return 1;
}

// 0x0000000140E31BE0
static void D2GAME_SetUnitComponent(UNIT* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    if (nArg4 > 10)
        nArg4 = 10;
    sub_0000000140D865D0(pArg2, 0, (&g_00000001499E08F0[nArg4])->an00[0]);
    sub_0000000140D865D0(pArg2, 1, (&g_00000001499E08F0[nArg4])->an00[2]);
    sub_0000000140D865D0(pArg2, 8, (&g_00000001499E08F0[nArg4])->an00[3]);
    sub_0000000140D865D0(pArg2, 9, (&g_00000001499E08F0[nArg4])->an00[4]);
    sub_0000000140D865D0(pArg2, 2, (&g_00000001499E08F0[nArg4])->an00[5]);
    sub_0000000140D865D0(pArg2, 3, (&g_00000001499E08F0[nArg4])->an00[6]);
    sub_0000000140D865D0(pArg2, 4, (&g_00000001499E08F0[nArg4])->an00[7]);
    if (nArg5 != 0)
        sub_0000000140D865D0(pArg2, 7, (&g_00000001499E08F0[nArg4])->an00[1]);
    if (nArg6 != 0)
    {
        int nLocal1 = nArg3 < 13 && nArg3 >= 0 ? g_00000001499E0958[nArg3] : -1;
        if (nLocal1 == -1)
            nLocal1 = (int)((void*)sub_0000000140490FC0((D2SeedStrc*)(UNITS_GetSeed(pArg1)), 4, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"), 0x523));
        sub_0000000140D865D0(pArg2, 11, (unsigned char)nLocal1);
        sub_0000000140D865D0(pArg2, 12, (unsigned char)nLocal1);
        AITHINK_SetAiControlParams(CMNACCESS_GetMonsterUnk30(pArg2), 1, 0, -666);
        return;
    }
    sub_0000000140D865D0(pArg2, 5, (&g_00000001499E08F0[nArg4])->an00[8]);
}

// 0x0000000140E31E80
static void SKILLS_SetSkeletonComponents(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6)
{
    D2SkillsTxt_in31E80* pLocal1 = (D2SkillsTxt_in31E80*)SKILLS_GetSkillsTxtRecord(UnitGetGameVersion((UNIT const*)pArg2), nArg5);
    int nLocal2 = -1;
    int nLocal3 = 1;
    if (StatsGetState(pArg2, 97))
    {
        D2StatListStrc* pLocal4 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg2, 97);
        if (pLocal4)
        {
            nLocal2 = STATLIST_GetStatValue(UnitGetGameVersion((UNIT const*)pArg2), pLocal4, 350, 0);
            nLocal3 = STATLIST_GetStatValue(UnitGetGameVersion((UNIT const*)pArg2), pLocal4, 351, 0);
        }
    }
    int nLocal5 = 0;
    int nLocal6;
    if (nArg6 > 2 && (nLocal6 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, (unsigned int)(((int*)&pLocal1->dwCalc)[1]), nArg5, nArg6), sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2)), 100) < nLocal6))
        nLocal5 = 1;
    D2GAME_SetUnitComponent(pArg2, (UNIT*)pArg3, nArg4, nLocal3, nLocal5, 0);
}

// 0x0000000140E31FF0
static void SKILLS_SetSkeletonMageComponents(UNIT* pArg1, void* pArg2, int nArg3, int nArg4)
{
    int nLocal1 = -1;
    int nLocal2 = 1;
    if (StatsGetState(pArg1, 97))
    {
        D2StatListStrc* pLocal3 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg1, 97);
        if (pLocal3)
        {
            nLocal1 = STATLIST_GetStatValue(UnitGetGameVersion((UNIT const*)pArg1), pLocal3, 350, 0);
            nLocal2 = STATLIST_GetStatValue(UnitGetGameVersion((UNIT const*)pArg1), pLocal3, 351, 0);
        }
    }
    D2GAME_SetUnitComponent(pArg1, (UNIT*)pArg2, nArg3, nLocal2, 0, 1);
}

// 0x0000000140E320D0
void SKILLS_SetNecroPetComponents(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hPet, int nSkillId, int nSkillLevel, int nCastId)
{
#line 1407 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    switch (UnitGetClassEx(hPet, __FILE__, __LINE__))
    {
    case 363:
        SKILLS_SetSkeletonComponents(ptGame, hUnit, hPet, nSkillId, nSkillLevel, nCastId);
        break;
    case 364:
        ((void(*)(UNIT*, void*, int, int, int))SKILLS_SetSkeletonMageComponents)(hUnit, hPet, nSkillId, nSkillLevel, nCastId);
        break;
    }
}

// 0x0000000140E32170
int SKILLS_AuraCallback_ApplyCorpseExplosionDamage(D2AuraCallbackStrc* pAuraCallback, UNIT* hUnit)
{
    D2ExplosionStrc* ptCEInfo = (D2ExplosionStrc*)pAuraCallback->pArgs;
#line 1724 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    D2_ASSERT(ptCEInfo);
    if (!ptCEInfo)
        return 0;
    D2DamageStrc tDamage = *ptCEInfo->ptDamage;
    if (ptCEInfo->nInnerRange < PATH_ComputeSquaredDistance(ptCEInfo->nX, ptCEInfo->nY, UnitGetGameX(hUnit), UnitGetGameY(hUnit)))
        tDamage.nPhysicalDamage = 0;
    else if (tDamage.nPhysicalDamage > 0)
        tDamage.wResultFlags |= 1;
    SUNITDMG_ExecuteEvents(pAuraCallback->pGame, pAuraCallback->pOwner, hUnit, 1, &tDamage);
    SUNITDMG_ExecuteMissileDamage(pAuraCallback->pGame, pAuraCallback->pOwner, hUnit, &tDamage);
    return 1;
}

// 0x0000000140E32300
void SKILLS_SetGolemStats(void* p1, void* p2, void* p3, int n4, int n5, int n6)
{
    D2GAME_SKILLS_SetSummonBaseStats((D2GameStrc*)((Defaults_140377340_1404118E0*)p1), (UNIT*)p2, (UNIT*)p3, 0, n5);
    D2GAME_SetSummonPassiveStats((D2GameStrc*)p1, (UNIT*)p2, (UNIT*)p3, n4, n5, n6, 0);
    SKILLS_SetSummonResistance((UNIT*)p2, (UNIT*)p3);
}

// 0x0000000140E32390
static int SKILLS_RelocateRevivedTarget(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, int nSkillId)
{
    {
        int nPattern = PATH_GetUnitCollisionPattern(hTarget);
        int nY = UnitGetGameY(hTarget);
        int nX = UnitGetGameX(hTarget);
        ROOM* hRoom = UnitGetRoom(hTarget);
        COLLISION_ResetMaskWithPattern(hRoom, nX, nY, nPattern, (unsigned int)0x8000);
    }
    D2CoordStrc tCoord;
    tCoord.nX = UnitGetGameX(hTarget);
    tCoord.nY = UnitGetGameY(hTarget);
    int nSize = GetCachedSizeX(hTarget);
    ROOM* hOldRoom = UnitGetRoom(hTarget);
    ROOM* hRoom = COLLISION_FindFreeSpotWithStep(hOldRoom, &tCoord, nSize, 0x3C01, 1);
    if (!hRoom)
        return 0;
    UNITS_SetUnitFlag04(hTarget, 1);
    sub_00000001409F47E0(hTarget, 1);
    sub_00000001409F4720(hTarget, 1);
    sub_00000001409F45B0(hTarget, 1);
    sub_00000001409F4550(hTarget, 1);
    MONSTER_UpdateAiCallbackEvent(ptGame, hTarget, 0);
    D2MonsterModeEvent tEvent;
    memset(&tEvent, 0, sizeof(tEvent));
    MONSTERMODE_GetModeChangeInfo(hTarget, 1, &tEvent);
    D2GAME_ModeChange(ptGame, &tEvent, 1);
    SKILLS_ClearMonsterMinionOwnership(hTarget);
    EVENT_DeleteEvent(ptGame, hTarget, 8, 0);
    void* hSkill = UNITS_GetRightSkill(hTarget);
    if (hSkill)
        SKILLS_SetRightActiveSkill(hTarget, 0, -1);
    int nResult = PlayerTrackMovement_ValidateMove(ptGame, hTarget, hRoom, tCoord.nX, tCoord.nY, 0, 0);
    return nResult;
}

// 0x0000000140E325F0
static void SKILLS_InitializeRevivedMonster(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4, int nArg5)
{
    D2SkillsTxt_in325F0* pLocal1 = (D2SkillsTxt_in325F0*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg4);
    if (nArg4 == 0)
        return;
    int nLocal2 = UnitGetType(pArg2);
    int nLocal3 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp", 0x84F);
    sub_0000000140CC45A0(pArg1, pArg3, nLocal3, nLocal2, 0, 0);
    AIUTIL_SetOwnerGUIDAndType(pArg3, pArg2);
    EVENT_DeleteEvent(pArg1, pArg3, 2, 0);
    EVENT_SetEvent((Game*)pArg1, (Unit*)pArg3, 2, pArg1->nFrame + 15, 0, 0, 0);
    SUNIT_SetAlignment(pArg3, 2, 0);
    MONSTERAI_ClearTargetOverride(pArg3);
    sub_00000001409F3A00(pArg3, 0x80000000, 1);
    SKILLS_GetPassiveState(pArg3, 96, 1);
    int nLocal4 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, (unsigned int)(((int*)&pLocal1->dwCalc)[1]), nArg4, nArg5);
    if (nLocal4 > 0)
    {
        D2GAME_BOSSES_AssignUMod(pArg1, pArg3, 21, 0);
        EVENT_SetEvent((Game*)pArg1, (Unit*)pArg3, 7, pArg1->nFrame + nLocal4, 21, 0, 0);
    }
}

// 0x0000000140E32800
static UNIT* SKILLS_SpawnBonePrisonPet(D2GameStrc* ptGame, UNIT* hUnit, int nX, int nY, int nSkillId, int nSkillLevel, int nArg7)
{
    const D2SkillsTxt_in32800* ptSkill = (const D2SkillsTxt_in32800*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!nSkillId)
        return nullptr;
    int nMode;
    int nMonster = sub_0000000140BF38C0(hUnit, 0, nSkillId, nSkillLevel, &nMode, nullptr, nullptr);
#line 2365 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    D2_ASSERT(nMonster >= 0);
    if (nMonster < 0)
        return nullptr;
    unsigned char nPetType = ptSkill->bPetType;
#line 2371 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    D2_ASSERT(ptSkill->bPetType >= 0 && ptSkill->bPetType < DataTablesGetNumPetTypes(ptGame->gameVersion));
    if (nPetType < 0 || nPetType >= DataTablesGetNumPetTypes(ptGame->gameVersion))
        nPetType = 0;
    ROOM* hRoom = COLLISION_GetRoomBySubTileCoordinates(UnitGetRoom(hUnit), nX, nY);
    if (DungeonTestRoomTown((Room*)hRoom))
        return nullptr;
    D2SummonStrc tSummon;
    memset(&tSummon, 0, sizeof(tSummon));
    tSummon.nFlags = 9;
    tSummon.hOwner = hUnit;
    (*(short*)&tSummon.wMonster) = (short)nMonster;
    tSummon.nMonAI = 0;
    tSummon.nMonMode = nMode;
    tSummon.nPetType = nPetType;
    tSummon.nX = nX;
    tSummon.nY = nY;
    tSummon.nPetMax = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwPetMax), nSkillId, nSkillLevel);
    UNIT* hPet = (UNIT*)D2GAME_SummonPet(ptGame, (D2SummonStrc*)(&tSummon));
    if (!hPet)
        return nullptr;
    D2GAME_SetSummonPassiveStats(ptGame, hUnit, hPet, nSkillId, nSkillLevel, nArg7, 0);
    D2GAME_BOSSES_AssignUMod(ptGame, hPet, 15, 0);
    sub_0000000140E7F720((Object_140E7F720*)ptGame, hPet, 0, 9);
    return hPet;
}

// 0x0000000140E32B10
static int SKILLS_AddLifeAndGetGain(UNIT* hUnit, int nAmount)
{
    if (nAmount <= 0)
        return 0;
    int nLife = StatsGetCurrentStat(hUnit, 6, 0);
    int nMaxLife = StatsGetCurrentMaxHP(hUnit);
    nLife += nAmount;
    if (nLife > nMaxLife)
    {
        nAmount -= nLife - nMaxLife;
        nLife = nMaxLife;
    }
    STATLIST_SetUnitStat(hUnit, 6, nLife, 0);
    return nAmount;
}

// 0x0000000140E32BB0
static bool D2GAME_EventFunc23(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, int nDamage, int nPercent, int nOwnerPercent, int nTargetLife)
{
    if (!hUnit || !hTarget || nPercent <= 0)
        return false;
    int nType = UnitGetType(hTarget);
    if (nType != 0 && nType != 1)
        return false;
    if (!sub_0000000140C9D9E0(((D2GameStrc_in32BB0*)ptGame), hUnit, hTarget))
        return false;
    if (UnitIsDead(hUnit))
        return false;
    UNIT* hOwner = (UNIT*)AIGENERAL_GetMinionOwner(hUnit);
    if (hOwner && UnitIsDead(hOwner))
        return false;
    unsigned char nDrain = 100;
    if (UnitGetType(hTarget) == 1)
    {
        D2MonStatsTxt* ptMonStatsTxt = (D2MonStatsTxt*)sub_0000000140C1DDE0(hTarget);
        if (!ptMonStatsTxt)
            return false;
        unsigned char nDifficulty = ((D2UnitLevelSettingsStrc_in32BB0(*)(D2GameStrc_in32BB0*, UNIT*))sub_0000000140C99B60)(((D2GameStrc_in32BB0*)ptGame), hTarget).nDifficulty;
        nDrain = ptMonStatsTxt->anDrain[nDifficulty];
        if (nDrain <= 0)
            return false;
    }
    if (nDrain != 100)
#line 2582 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
        nDamage = ((int(*)(int, int, int, const char*, int))sub_000000014040F460)(nDamage, nDrain, 100, __FILE__, __LINE__);
    nDamage = nDamage < nTargetLife ? nDamage : nTargetLife;
    D2DifficultyLevelsTxt* ptDifficultyLevelsTxt = (D2DifficultyLevelsTxt*)DATATBLS_GetDifficultyLevelsTxtRecord(((D2GameStrc_in32BB0*)ptGame)->gameVersion, ((D2GameStrc_in32BB0*)ptGame)->nDifficulty);
    if (ptDifficultyLevelsTxt->nLifeStealDivisor)
        nDamage /= ptDifficultyLevelsTxt->nLifeStealDivisor;
#line 2596 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    int nLife = ((int(*)(int, int, int, const char*, int))sub_000000014040F460)(nDamage, nPercent, 100, __FILE__, __LINE__);
    if (nLife <= 0)
        return false;
    if (hOwner && nOwnerPercent > 0)
#line 2605 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
        nLife -= SKILLS_AddLifeAndGetGain(hOwner, ((int(*)(int, int, int, const char*, int))sub_000000014040F460)(nLife, nOwnerPercent, 100, __FILE__, __LINE__));
    nLife -= SKILLS_AddLifeAndGetGain(hUnit, nLife);
    if (hOwner && nLife > 0)
        SKILLS_AddLifeAndGetGain(hOwner, nLife);
    UNITS_SetOverlay(hUnit, (int)151, 0);
    if (nOwnerPercent > 0 && hOwner)
        UNITS_SetOverlay(hOwner, (int)151, 0);
    return true;
}

