// Source/D2Game/Skills/SkillBar.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 46 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include "D2Common/CmnAccess.h"
#include "D2R/Game.h"
#include "D2Assert.h"
#include "D2Game/Damage.h"
#include "D2Common/CmnRand.h"
#include "D2Game/SkillsPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define D2_MIN(a, b) ((a) < (b) ? (a) : (b))
#define D2_MAX(a, b) ((a) > (b) ? (a) : (b))

struct D2AiControlStrc;
struct D2AnimDataRecordStrc;
struct D2AnimSeqTxt;
struct D2ArenaStrc;
struct D2ClientInfoStrc;
struct D2CltUnitEventStrc;
struct D2CombatStrc;
struct D2CoordStrc;
struct D2CriticalSectionStrc;
struct D2CurseStrc;
struct D2DrlgActStrc;
struct D2DynamicPathStrc;
struct D2EventStrc;
struct D2EventTimerQueueStrc;
struct D2EventTimerStrc;
struct D2GameLinkStrc_in3F2D0;
struct D2GameStrc_in3F2D0;
struct D2GameStrc_in42BF0;
struct D2GameStrc_in43750;
struct D2GfxLightStrc;
struct D2HealPotionStrc;
struct D2HoverTextStrc;
struct D2InactiveUnitListStrc;
struct D2InventoryStrc;
struct D2ItemDataStrc;
struct D2MissileDataStrc;
struct D2MissileStrc;
struct D2MonStats2Txt;
struct D2MonsterDataStrc;
struct D2MonsterRegionStrc;
struct D2NpcControlStrc;
struct D2ObjectControlStrc;
struct D2ObjectDataStrc;
struct D2OptionalAreaStrc;
struct D2PacketListStrc;
struct D2PartyControlStrc;
struct D2PlayerDataStrc;
struct D2QuestChainStrc;
struct D2QuestInfoStrc;
struct D2SkillListStrc;
struct D2SkillStrc;
struct D2SkillStrc_in3FE90;
struct D2SkillStrc_in40760;
struct D2SkillStrc_in42410;
struct D2SkillsTxt_in3DEC0;
struct D2SkillsTxt_in3E250;
struct D2SkillsTxt_in3E880;
struct D2SkillsTxt_in3EA00;
struct D2SkillsTxt_in3EB90;
struct D2SkillsTxt_in3EC50;
struct D2SkillsTxt_in3EE50;
struct D2SkillsTxt_in3F330;
struct D2SkillsTxt_in3F5F0;
struct D2SkillsTxt_in3F840;
struct D2SkillsTxt_in3FE90;
struct D2SkillsTxt_in40760;
struct D2SkillsTxt_in40DE0;
struct D2SkillsTxt_in410D0;
struct D2SkillsTxt_in41D80;
struct D2SkillsTxt_in42410;
struct D2SkillsTxt_in42770;
struct D2SkillsTxt_in42EE0;
struct D2SkillsTxt_in438D0;
struct D2SkillsTxt_in43B90;
struct D2SkillsTxt_in44150;
struct D2SkillsTxt_in44A30;
struct D2SkillsTxt_in44C90;
struct D2SkillsTxt_in44E90;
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
struct Object_140915950;
struct Object_1409E85E0;
struct Object_1409E8A10;
struct Object_1409E9450;
struct Object_1409E9480;
struct Object_1409E97E0;
struct Object_140C1E5D0;
struct Object_140C9ED20;
struct Object_140E3EE50;
struct Object_140E3EE50_1;
struct Object_140E3EE50_2;
struct Object_140E3EE50_3;
struct Object_140E3FE90;
struct Object_140E416B0;
struct Object_140E416B0_1;
struct Object_140E438D0;
struct Object_140E44060;
struct Object_140E448C0;
struct Room;
struct Room_140263330;
struct StatList;
struct UNIT_in3F2D0;
struct Unit;

enum class DataSet : unsigned char
{
    Classic = 0,
    Expansion = 1
};

typedef void (*Fn_140E416B0)(void*, void*);
struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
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
struct D2EventStrc
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
    int n28;                                // 0x28
};
struct D2GameLinkStrc_in3F2D0
{
    D2GameLinkStrc_in3F2D0* pPrevLink;              // 0x00
    D2GameStrc_in3F2D0* pNext;                      // 0x08
};
struct D2GameStrc_in3F2D0
{
    unsigned int dwHashValue;
    D2GameLinkStrc_in3F2D0 tLinkToSlot;
    D2GameLinkStrc_in3F2D0 tLinkToFull;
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
    UNIT_in3F2D0* pUnitList[5][128];
    UNIT_in3F2D0* pTileList;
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
struct D2GameStrc_in42BF0
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2GameStrc_in43750
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2HealPotionStrc
{
    int anItemCode[3];                      // 0x00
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
struct D2MonStats2Txt
{
    int _unk0x00;
    unsigned char anFlags[4];               // 0x04
    char _unk0x08[0x2];
    unsigned char nHeight;                  // 0x0A
    char _unk0x0B[0x35];
    int n40;                                // 0x40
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
struct D2SkillStrc_in3FE90
{
    D2SkillsTxt_in3FE90* pSkillsTxt;                // 0x00
    D2SkillStrc_in3FE90* pNextSkill;                // 0x08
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
struct D2SkillStrc_in40760
{
    D2SkillsTxt_in40760* pSkillsTxt;                // 0x00
    D2SkillStrc_in40760* pNextSkill;                // 0x08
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
struct D2SkillStrc_in42410
{
    D2SkillsTxt_in42410* pSkillsTxt;                // 0x00
    D2SkillStrc_in42410* pNextSkill;                // 0x08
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
struct D2SkillsTxt_in3DEC0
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
struct D2SkillsTxt_in3E250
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
struct D2SkillsTxt_in3E880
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
struct D2SkillsTxt_in3EA00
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
struct D2SkillsTxt_in3EB90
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
struct D2SkillsTxt_in3EC50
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
struct D2SkillsTxt_in3EE50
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
struct D2SkillsTxt_in3F330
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
struct D2SkillsTxt_in3F5F0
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
struct D2SkillsTxt_in3F840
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
struct D2SkillsTxt_in3FE90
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
struct D2SkillsTxt_in40760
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
struct D2SkillsTxt_in40DE0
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
struct D2SkillsTxt_in410D0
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
struct D2SkillsTxt_in41D80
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
struct D2SkillsTxt_in42410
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
struct D2SkillsTxt_in42770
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
struct D2SkillsTxt_in42EE0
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
struct D2SkillsTxt_in438D0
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
struct D2SkillsTxt_in43B90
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
struct D2SkillsTxt_in44150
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
struct D2SkillsTxt_in44A30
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
struct D2SkillsTxt_in44C90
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
struct D2SkillsTxt_in44E90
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
struct Game
{
    char _unk0x00[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int n170;                               // 0x170
};
struct NullOptStrc
{
    char _unk0x00[0x1];
};
struct Object_140E3EE50
{
    D2GameStrc* p00;                        // 0x00
    UNIT* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
};
struct Object_140E3EE50_1
{
    int an00[1];                            // 0x00
    char _unk0x04[0x14];
    int n18;                                // 0x18
    char _unk0x1C[0x14];
};
struct Object_140E3EE50_2
{
    int an00[1];                            // 0x00
    char _unk0x04[0x14];
};
struct Object_140E3EE50_3
{
    char _unk0x00[0x4];
    unsigned char an04[1];                  // 0x04
};
struct Object_140E3FE90
{
    unsigned short n00;                     // 0x00
    unsigned short n02;                     // 0x02
};
struct Object_140E416B0
{
    int n00;                                // 0x00
    int _unk0x04;
    UNIT* p08;                              // 0x08
    unsigned short n10;                     // 0x10
    short _unk0x12;
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    void* _unk0x28[2];
};
struct Object_140E416B0_1
{
    char _unk0x00[0x1A668];
    unsigned char n1A668;                   // 0x1A668
};
struct Object_140E44060
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
};
struct UNIT_in3F2D0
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
            UNIT_in3F2D0* pUpdateUnit;
            D2QuestChainStrc* pQuestEventList;
            unsigned char bSparkChest;
            D2TimerArgStrc* pTimerArg;
            D2GameStrc_in3F2D0* pGame;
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
    UNIT_in3F2D0* pChangeNextUnit;
    UNIT_in3F2D0* pListNext;
    UNIT_in3F2D0* ptRoomNext;
    D2UnitPacketListStrc* pMsgFirst;
    D2UnitPacketListStrc* pMsgLast;
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern const NullOptStrc g_0000000145D6C383;   // 0x0000000145D6C383
extern int sgnHealPotionTblSize;   // 0x00000001499E1464
extern D2HealPotionStrc gtHealPotionTbl[];   // 0x00000001499E13B0


unsigned int sub_0000000140A5F730(char (&)[8]);   // 0x0000000140A5F730
// iblis: differs the caller's types

static int sub_0000000140E42BF0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);
static int sub_0000000140E433B0(UNIT* hUnit, UNIT* hWeapon);
static int sub_0000000140E43650(UNIT* pArg1);
static int sub_0000000140E43750(D2GameStrc* ptGame, UNIT* hUnit, D2SkillStrc* hSkill);
static int SKILLS_FindLeapTargetPosition(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel, int* pnX, int* pnY);
static int SKILLS_StartMonsterLeapAttack(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, Object_140E44060* pArg4);
static int SKILLS_CanLeapToPosition(UNIT* pArg1, int nArg2, int nArg3, int nArg4);
static int sub_0000000140E44220(D2GameStrc* ptGame, UNIT* hUnit, D2SkillStrc* hSkill);
static int SKILLS_ApplySandLeaperKnockback(void* pArg1, UNIT* pArg2, D2SkillStrc* hSkill, int nArg4, int nArg5);
static int SKILLS_Leap(D2GameStrc* pArg1, UNIT* pArg2, D2SkillStrc* pArg3);
static void* SKILLS_FindLeapAttackTarget(D2GameStrc* pArg1, UNIT* pArg2, D2SkillStrc* pArg3);
static int SKILLS_ApplyLeapAttackDamage(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);


// 0x0000000140E3DEC0
int sub_0000000140E3DEC0(Game* pArg1, D2UnitStrc* pArg2, UNIT* pArg3, int nArg4, int nArg5)
{
    D2SkillsTxt_in3DEC0* pLocal1 = (D2SkillsTxt_in3DEC0*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg4);
    if (!pLocal1)
        return 0;
    if (pLocal1->wAuraState < 0 || pLocal1->wAuraState >= DataTablesGetNumStates(pArg1->gameVersion))
        return 0;
    int nLocal2 = sub_0000000140AE7590(pArg1->gameVersion, pArg3, (unsigned int)(pLocal1->dwAuraLenCalc), nArg4, nArg5) + pArg1->n170;
    D2StatListStrc* pLocal3 = STATLIST_GetStatListFromUnitAndState(pArg2, pLocal1->wAuraState);
    if (!pLocal3)
    {
        int nLocal4 = UnitGetIdEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp", 366);
        int nLocal5 = UnitGetType(pArg3);
        pLocal3 = (D2StatListStrc*)sub_0000000140914660(2, nLocal2, nLocal5, nLocal4);
        if (!pLocal3)
            return 0;
        sub_0000000140914A40(pLocal3, pLocal1->wAuraState);
        sub_0000000140915950((Object_140915950*)pLocal3, (void*)SKILLS_RemoveStateAndRefreshPassives);
        sub_0000000140911120((UNIT*)pArg2, (D2StatListExStrc*)pLocal3, 1);
        SKILLS_GetPassiveState(pArg2, pLocal1->wAuraState, 1);
    }
    sub_00000001409D1D40(pArg2, pLocal1->wAuraState, 1);
    sub_00000001409164B0(pLocal3, nLocal2);
    EVENT_SetEvent(pArg1, (Unit*)pArg2, 12, nLocal2, 0, 0, 0);
    SKILLS_ApplyAuraStatsToStatList(pArg3, pLocal3, (D2SkillsTxt*)pLocal1, nArg4, nArg5);
    SKILLS_RefreshPassivesAndPetLimits((UNIT*)pArg2);
    return 1;
}

// 0x0000000140E3E110
int sub_0000000140E3E110(D2GameStrc* ptGame, UNIT* pArg2, int nArg3, int nArg4)
{
    UNITS_SetUnitFlag40(pArg2, 1);
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    int nMissile = SKILLS_GetProgressiveSkillMissileId(pArg2, nArg3);
#line 407 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ptGame->gameVersion))
        return 0;
    sub_0000000140BF3390(ptGame, pArg2, pArg2, nMissile, nArg3, nArg4, GetUnitCastId(pArg2), 0);
    sub_0000000140E3DEC0((Game*)ptGame, (D2UnitStrc*)pArg2, pArg2, nArg3, nArg4);
    return 1;
}

// 0x0000000140E3E250
int SKILLS_SrvSt32_Conversion_Bash_Stun_Concentrate_BearSmite(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, const D2SkillsTxt* ptSkill, int nSkillId, int nSkillLevel, int nFlags, unsigned char nSrcDamage, unsigned char bSpeed)
{
    if (bSpeed)
    {
        int nAnimRate = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(((const D2SkillsTxt_in3E250*)ptSkill)->dwCalc[2]), nSkillId, nSkillLevel);
        if (nAnimRate)
        {
            SKILLS_ApplyAttackRateModifier(hUnit, nAnimRate, nSkillId);
            sub_0000000140C9C9D0(ptGame, hUnit, 0, 0);
        }
    }
    if (hTarget)
    {
        if (DungeonTestRoomTown((Room*)UnitGetRoom(hTarget)))
            return 0;
        D2DamageStrc tDamage = {};
        tDamage.wResultFlags = SUNITDMG_GetResultFlags(ptGame, hUnit, hTarget, SKILLS_GetToHitFactor(hUnit, nSkillId, nSkillLevel), (bool)(((const D2SkillsTxt_in3E250*)ptSkill)->anFlags[5] & gdwBitMasks[0] ? true : false), nFlags);
        if (tDamage.wResultFlags & 1)
        {
            tDamage.wResultFlags |= ((const D2SkillsTxt_in3E250*)ptSkill)->wResultFlags;
            tDamage.dwHitFlags |= ((const D2SkillsTxt_in3E250*)ptSkill)->dwHitFlags;
            if (((const D2SkillsTxt_in3E250*)ptSkill)->dwHitClass)
                tDamage.nHitClass = ((const D2SkillsTxt_in3E250*)ptSkill)->dwHitClass;
            tDamage.nEnhancedDamagePct = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(((const D2SkillsTxt_in3E250*)ptSkill)->dwCalc[0]), nSkillId, nSkillLevel);
            if (((const D2SkillsTxt_in3E250*)ptSkill)->n284 > 0)
            {
                tDamage.nConversionPct = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(((const D2SkillsTxt_in3E250*)ptSkill)->dwCalc[3]), nSkillId, nSkillLevel);
                if (tDamage.nConversionPct > 0)
                    tDamage.nConversionType = ((const D2SkillsTxt_in3E250*)ptSkill)->n284;
            }
            D2GAME_RollElementalDamage(hUnit, &tDamage, nSkillId, nSkillLevel);
        }
        SUNITDMG_AllocCombat(ptGame, hUnit, hTarget, (D2DamageStrc*)&tDamage, nSrcDamage);
        D2DamageStrc* ptExtra = SUNITDMG_GetDamageFromUnits(hUnit, hTarget);
        if (ptExtra)
        {
            int nBonus = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(((const D2SkillsTxt_in3E250*)ptSkill)->dwCalc[1]), nSkillId, nSkillLevel) << 8;
            ptExtra->nPhysicalDamage += nBonus;
            ptExtra->nTotalDamage += nBonus;
            sub_0000000140BC6770(ptGame, hUnit, hTarget, nBonus, 1);
        }
    }
#line 94 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
    D2_ASSERT_TEXT(((const D2SkillsTxt_in3E250*)ptSkill)->wAuraState >= -1 && ((const D2SkillsTxt_in3E250*)ptSkill)->wAuraState < DataTablesGetNumStates(ptGame->gameVersion), "ptSkill->wAuraState >= -1 && ptSkill->wAuraState < DataTablesGetNumStates(ptGame->gameVersion)");
    if (((const D2SkillsTxt_in3E250*)ptSkill)->wAuraState < 0 || ((const D2SkillsTxt_in3E250*)ptSkill)->wAuraState >= DataTablesGetNumStates(ptGame->gameVersion))
        return 1;
    void* hStatList = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, ((const D2SkillsTxt_in3E250*)ptSkill)->wAuraState);
    if (!hStatList)
    {
#line 103 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
        int nUnitId = UnitGetIdEx(hUnit, __FILE__, __LINE__);
        int nUnitType = UnitGetType(hUnit);
        hStatList = sub_0000000140914660(4, 0, nUnitType, nUnitId);
        if (!hStatList)
            return 1;
        sub_0000000140914A40((D2StatListStrc*)hStatList, ((const D2SkillsTxt_in3E250*)ptSkill)->wAuraState);
        sub_0000000140911120(hUnit, (D2StatListExStrc*)hStatList, 1);
        sub_0000000140915950((Object_140915950*)hStatList, (void*)&SKILLS_RemoveStateAndRefreshPassives);
    }
    SKILLS_GetPassiveState(hUnit, ((const D2SkillsTxt_in3E250*)ptSkill)->wAuraState, 1);
    SKILLS_ApplyAuraStatsToStatList(hUnit, hStatList, (D2SkillsTxt*)((D2SkillsTxt_in3E250*)((const D2SkillsTxt_in3E250*)ptSkill)), nSkillId, nSkillLevel);
    return 1;
}

// 0x0000000140E3E880
int sub_0000000140E3E880(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt_in3E880* pLocal1 = (D2SkillsTxt_in3E880*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    UNIT* pLocal2 = SUNIT_GetTargetUnit(pArg1, pArg2);
    unsigned char nLocal3 = (unsigned char)(pLocal1->nSrcDamage ? pLocal1->nSrcDamage : 128);
    int nLocal4 = 0;
    unsigned char nLocal5 = 1;
    return SKILLS_SrvSt32_Conversion_Bash_Stun_Concentrate_BearSmite(pArg1, pArg2, pLocal2, (const D2SkillsTxt*)pLocal1, nArg3, nArg4, 0, nLocal3, 1);
}

// 0x0000000140E3E980
int SKILLS_SrvSt33_FindPotion_GrimWard(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget)
        return 0;
    int nResult = sub_00000001409D7CB0(hTarget);
    if (nResult && StatsGetState(hTarget, 118))
        return 0;
    return nResult;
}

// 0x0000000140E3EA00
int SKILLS_SrvDo069_FindPotion(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt_in3EA00* pLocal1 = (D2SkillsTxt_in3EA00*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    UNIT* pLocal2 = SUNIT_GetTargetUnit(pArg1, pArg2);
    if (!pLocal2)
        return 0;
    if (!sub_00000001409D7CB0(pLocal2))
        return 0;
    if (StatsGetState(pLocal2, 118))
        return 0;
    SKILLS_GetPassiveState(pLocal2, 118, 1);
    sub_0000000140A81DE0(pLocal2);
    int nLocal3 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, (unsigned int)(((int*)&pLocal1->dwCalc)[0]), nArg3, nArg4);
    if (sub_0000000140A3ED60(UNITS_GetSeed(pArg2), 100) < nLocal3)
    {
        int dwCode = sub_0000000140E42BF0(pArg1, pArg2, nArg3, nArg4);
#line 333 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
        D2_ASSERT(dwCode);
        sub_0000000140BF6720(pArg1, pLocal2, dwCode, 2);
    }
    return 1;
}

// 0x0000000140E3EB90
int sub_0000000140E3EB90(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt_in3EB90* pLocal1 = (D2SkillsTxt_in3EB90*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    int nLocal2 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, (unsigned int)(((int*)&pLocal1->dwCalc)[2]), nArg3, nArg4);
    SKILLS_ApplyAttackRateModifier(pArg2, nLocal2, nArg3);
    sub_0000000140C9C9D0(pArg1, pArg2, 0, 0);
    return 1;
}

// 0x0000000140E3EC50
int SKILLS_SrvDo070_DoubleSwing(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in3EC50* ptSkillsTxt = (const D2SkillsTxt_in3EC50*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (UnitGetSeqCurrentFrame(hUnit) % 2)
    {
        UNITS_SetUnitFlag40(hUnit, 1);
        int nRange = SKILLS_GetMeleeSearchRange(hUnit);
        int nTargetId = -1;
        if (hTarget)
#line 464 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
            nTargetId = UnitGetIdEx(hTarget, __FILE__, __LINE__);
        hTarget = (UNIT*)SKILLS_FindNextAuraTarget(ptGame, hUnit, 0, 0, nRange, 0x100003, nTargetId, nullptr);
        if (hTarget)
            UNITS_SetTargetUnitForDynamicUnit(hUnit, hTarget);
    }
    if (!hTarget)
        return 0;
    unsigned char nSrcDamage = ptSkillsTxt->nSrcDamage ? ptSkillsTxt->nSrcDamage : 128;
    const int nFlags = 0;
    const unsigned char nArg9 = 0;
    SKILLS_SrvSt32_Conversion_Bash_Stun_Concentrate_BearSmite(ptGame, hUnit, hTarget, (const D2SkillsTxt*)((void*)ptSkillsTxt), nSkillId, nSkillLevel, nFlags, nSrcDamage, nArg9);
    Drain(ptGame, hUnit, hTarget, 0, true);
    return 1;
}

// 0x0000000140E3EE50
int SKILLS_SrvDo071_Taunt(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt_in3EE50* pLocal1 = (D2SkillsTxt_in3EE50*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
#line 534 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
    D2_ASSERT_TEXT(pLocal1->wAuraTargetState >= 0 && pLocal1->wAuraTargetState < DataTablesGetNumStates(pArg1->gameVersion), "ptSkill->wAuraTargetState >= 0 && ptSkill->wAuraTargetState < DataTablesGetNumStates(ptGame->gameVersion)");
    if (pLocal1->wAuraTargetState < 0 || pLocal1->wAuraTargetState >= DataTablesGetNumStates(pArg1->gameVersion))
        return 0;
    UNIT* pLocal2 = SUNIT_GetTargetUnit(pArg1, pArg2);
    if (!pLocal2 || !sub_0000000140E42E50(pArg1, pLocal2) || !sub_0000000140C9D9E0(pArg1, pArg2, pLocal2))
        pLocal2 = (UNIT*)SKILLS_FindAuraTarget(pArg1, pArg2, 20, (void*)((int(*)(void*, void*))sub_0000000140E42E50));
    if (!pLocal2)
        return 0;
    int nLocal3 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, (unsigned int)(pLocal1->dwAuraLenCalc), nArg3, nArg4);
    Object_140E3EE50 tLocal4;
    memset(&tLocal4, 0, 112);
    tLocal4.p00 = pArg1;
    tLocal4.p08 = pArg2;
    tLocal4.n10 = 1;
    tLocal4.n18 = nArg3;
    tLocal4.n1C = nArg4;
    tLocal4.n20 = GetUnitCastId(pArg2);
    tLocal4.n24 = nLocal3;
    tLocal4.n14 = 0;
    Object_140E3EE50_1 tLocal6;
    for (int nLocal5 = 0; nLocal5 < 6; ++nLocal5)
    {
        Object_140E3EE50_2 tLocal7;
        if (((short*)&pLocal1->awAuraStat)[nLocal5] < 0 || ((short*)&pLocal1->awAuraStat)[nLocal5] >= DataTablesGetNumStats(pArg1->gameVersion))
        {
            tLocal7.an00[nLocal5] = -1;
            break;
        }
        Object_140E3EE50_3* pLocal8 = (Object_140E3EE50_3*)((void*)DataTablesGetItemStatCost(pArg1->gameVersion, ((short*)&pLocal1->awAuraStat)[nLocal5]));
        if (!pLocal8)
            break;
        if (pLocal8->an04[1] & gdwBitMasks[0])
            tLocal4.n14 = 1;
        tLocal7.an00[nLocal5] = ((short*)&pLocal1->awAuraStat)[nLocal5];
        tLocal6.an00[nLocal5] = sub_0000000140AE7590(pArg1->gameVersion, pArg2, (unsigned int)(((int*)&pLocal1->dwAuraStatCalc)[nLocal5]), nArg3, nArg4);
    }
    tLocal6.n18 = pLocal1->wAuraTargetState;
    sub_0000000140E2B430(pLocal2, (Object_140E2B430*)(&tLocal4));
    AITHINK_SetAiControlParams(CMNACCESS_GetMonsterUnk30(pLocal2), -666, -666, -666);
    AIUTIL_SetOwnerGUIDAndType(pLocal2, nullptr);
    EVENT_DeleteEvent(pArg1, pLocal2, 2, 0);
    EVENT_SetEvent((Game*)pArg1, (Unit*)pLocal2, 2, pArg1->nFrame + 1, 0, 0, 0);
    UNITS_SetTargetUnitForDynamicUnit(pLocal2, pArg2);
    return 1;
}

// 0x0000000140E3F2D0
int SKILLS_SrvSt34_FindItem(D2GameStrc* pGame, UNIT* pUnit, int nSkillId, int nSkillLevel)
{
    UNIT_in3F2D0* pTarget = ((UNIT_in3F2D0*)SUNIT_GetTargetUnit((D2GameStrc*)((D2GameStrc_in3F2D0*)pGame), (UNIT*)((UNIT_in3F2D0*)pUnit)));
    if (!pTarget)
    {
        return 0;
    }

    if (!sub_00000001409D7CF0((UNIT*)pTarget))
    {
        return 0;
    }

    return 1;
}

// 0x0000000140E3F330
int SKILLS_SrvDoStageRoll(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt_in3F330* pLocal1 = (D2SkillsTxt_in3F330*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    UNIT* pLocal2 = SUNIT_GetTargetUnit(pArg1, pArg2);
    if (!pLocal2)
        return 0;
    if (!sub_00000001409D7CF0(pLocal2))
        return 0;
    if (StatsGetState(pLocal2, 118))
        return 0;
    SKILLS_GetPassiveState(pLocal2, 118, 1);
    sub_0000000140A81DE0(pLocal2);
    int nLocal3 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, (unsigned int)(((int*)&pLocal1->dwCalc)[0]), nArg3, nArg4);
    if (sub_0000000140A3ED60(UNITS_GetSeed(pArg2), 100) >= nLocal3)
        return 0;
    int nLocal4 = sub_0000000140A3ED60(UNITS_GetSeed(pArg2), 100);
    int nLocal5 = 1;
    int nLocal6 = 0;
    int nLocal7 = ((int*)&pLocal1->dwParam)[0];
    if (nLocal4 >= nLocal6 && nLocal4 < nLocal7)
        nLocal5 = 1;
    nLocal6 += ((int*)&pLocal1->dwParam)[0];
    nLocal7 += ((int*)&pLocal1->dwParam)[1];
    if (nLocal4 >= nLocal6 && nLocal4 < nLocal7)
        nLocal5 = 2;
    nLocal6 += ((int*)&pLocal1->dwParam)[1];
    nLocal7 += ((int*)&pLocal1->dwParam)[2];
    if (nLocal4 >= nLocal6 && nLocal4 < nLocal7)
        nLocal5 = 3;
    nLocal6 += ((int*)&pLocal1->dwParam)[2];
    nLocal7 += ((int*)&pLocal1->dwParam)[3];
    if (nLocal4 >= nLocal6 && nLocal4 < nLocal7)
        nLocal5 = 4;
    sub_0000000140C17FA0(pArg1, pLocal2, pArg2, nLocal5);
    return 1;
}

// 0x0000000140E3F5F0
int SKILLS_SrvDo074_DoubleThrow(D2GameStrc* pGame, UNIT* pUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in3F5F0* pSkillsTxtRecord = (const D2SkillsTxt_in3F5F0*)SKILLS_GetSkillsTxtRecord(pGame->gameVersion, nSkillId);
    if (!pSkillsTxtRecord)
    {
        return 0;
    }

    UNIT* pItem = sub_0000000140BE2AC0(pUnit);
    if (!pItem)
    {
        return 0;
    }

    const int nMissileId = ITEMS_GetMissileType(pItem);
    if (nMissileId <= 0 || nMissileId >= DataTablesGetNumMissileStats(pGame->gameVersion))
    {
        return 0;
    }

    UNIT* pMissile;
    if (ITEMSIsA(pItem, 38))
    {
        pMissile = SKILLS_CreateMissileFromOrigin(pGame, nMissileId, pUnit, nSkillId, nSkillLevel, GetUnitCastId(pUnit), 0, 0, 0, 0, 1);
    }
    else
    {
        pMissile = SKILLS_CreateMissileAtOffset(pGame, nMissileId, pUnit, nSkillId, nSkillLevel, GetUnitCastId(pUnit), 0, 0, 0, 0, 1);
    }

    if (pMissile)
    {
        const int nDamagePercent = sub_0000000140AE7590(pGame->gameVersion, pUnit, ((int*)&pSkillsTxtRecord->dwCalc)[0], nSkillId, nSkillLevel);
        const int nToHit = ((int(*)(UNIT*, UNIT*, int, int, void*))sub_00000001409D8060)(pUnit, pItem, 0, 0, nullptr);
        sub_0000000140912830(pMissile, 25, nDamagePercent, 0);
        sub_0000000140912830(pMissile, 19, nToHit, 0);
    }

    return 1;
}

// 0x0000000140E3F840
int SKILLS_SrvDo075_GrimWard(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in3F840* ptSkill = (const D2SkillsTxt_in3F840*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget)
        return 0;
    if (!sub_00000001409D7CB0(hTarget))
        return 0;
    D2CoordStrc tCoord;
    tCoord.nX = UnitGetGameX(hTarget);
    tCoord.nY = UnitGetGameY(hTarget);
    ROOM* hRoom = UnitGetRoom(hTarget);
    if (!hRoom)
        return 0;
    hRoom = COLLISION_GetRoomBySubTileCoordinates(hRoom, tCoord.nX, tCoord.nY);
    if (!hRoom)
        return 0;
    hRoom = COLLISION_FindFreeSpotWithStep(hRoom, &tCoord, 2, 0x1000, 1);
    if (!hRoom)
        return 0;
    if (UnitGetType(hTarget) != 1)
        return 0;
    int nMissile = ((short*)&ptSkill->awSrvMissile)[0];
#line 782 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
    D2MonStats2Txt* ptMonStats2Txt = (D2MonStats2Txt*)((void*)sub_00000001403A83B0(ptGame->gameVersion, UnitGetClassEx(hTarget, __FILE__, __LINE__)));
    if (!ptMonStats2Txt)
        return 0;
    if (ptMonStats2Txt->anFlags[1] & gdwBitMasks[3])
        nMissile = ((short*)&ptSkill->awSrvMissile)[2];
    else if (ptMonStats2Txt->anFlags[1] & gdwBitMasks[2])
        nMissile = ((short*)&ptSkill->awSrvMissile)[1];
#line 795 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ptGame->gameVersion))
        return 0;
    D2MissileStrc tMissile;
    sub_000000014057F5D0((Object_14057F5D0*)&tMissile);
    memset(&tMissile, 0, 152);
    tMissile.nFlags = 1;
    tMissile.p08 = hUnit;
    tMissile.n20 = nMissile;
    tMissile.n3C = nSkillId;
    tMissile.n40 = nSkillLevel;
    tMissile.n24 = tCoord.nX;
    tMissile.n28 = tCoord.nY;
    MISSILES_CreateMissileFromParams(ptGame, (MissileParams*)&tMissile);
    SKILLS_GetPassiveState(hTarget, 104, 1);
    SKILLS_GetPassiveState(hTarget, 118, 1);
    sub_0000000140A81DE0(hTarget);
    return 1;
}

// 0x0000000140E3FBC0
int sub_0000000140E3FBC0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    D2SkillStrc* ptSkill = UNITS_GetUsedSkill(hUnit);
    if (!ptSkill)
        return 0;
    ptSkill->nParam1 = 0;
    ptSkill->n28 = 0;
    return 1;
}

// 0x0000000140E3FC20
int sub_0000000140E3FC20(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    D2SkillStrc* ptSkill = UNITS_GetUsedSkill(hUnit);
    if (!ptSkill)
        return 0;
    ptSkill->n28 = ptSkill->n28 + 1;
    int nFrame = sub_00000001409DCB60(hUnit, ptSkill->nParam1 >> 8);
    sub_0000000140BF8D70(nFrame, hUnit->hAnimSequence ? hUnit->dwSeqSpeed : hUnit->wAnimSpeed, (&ptSkill->nParam1));
    int nNextFrame = sub_00000001409DCB60(hUnit, nFrame);
    if (nNextFrame <= nFrame)
        UNITS_SetUnitFlag40(hUnit, 1);
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (ptSkill->n28 != 1 || !hTarget)
    {
        int nRange = SKILLS_GetMeleeSearchRange(hUnit);
#line 985 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
        hTarget = (UNIT*)SKILLS_FindNextAuraTarget(ptGame, hUnit, 0, 0, nRange, 0x100003, hTarget ? UnitGetIdEx(hTarget, __FILE__, __LINE__) : -1, nullptr);
        if (!hTarget)
            return 0;
    }
    Drain(ptGame, hUnit, hTarget, 0, true);
    sub_0000000140BE7A20(ptGame, hUnit);
    sub_0000000140BE7B20(ptGame, hUnit);
    if (!SKILLS_RollFrenzyDamage(ptGame, hUnit, hTarget, nSkillId, nSkillLevel))
        return 1;
    SKILLS_ApplyFrenzyStats(ptGame, hUnit, nSkillId, nSkillLevel, (D2EventStrc*)ptSkill);
    return 1;
}

// 0x0000000140E3FE90
int SKILLS_SrvSt38_Whirlwind(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt_in3FE90* pLocal1 = (D2SkillsTxt_in3FE90*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    D2SkillStrc_in3FE90* pLocal2 = (D2SkillStrc_in3FE90*)SKILLS_GetHighestLevelSkillFromUnitAndId(pArg2, nArg3, 0);
    if (!pLocal2)
    {
        SUNITMSG_QueueSkillStop(pArg2, nArg3);
        return 0;
    }
    D2SkillStrc_in3FE90* pLocal3 = pLocal2;
    int nLocal4;
    int nLocal5;
    if (!D2GAME_GetXAndYFromTargetUnit(pArg1, pArg2, &nLocal5, &nLocal4))
    {
        SUNITMSG_QueueSkillStop(pArg2, nArg3);
        return 0;
    }
    if (StatsGetState(pArg2, 12))
        return 0;
    UNIT* pLocal6 = SUNIT_GetTargetUnit(pArg1, pArg2);
    int nLocal7 = sub_00000001409F6A00(pArg2, pLocal6);
    if (pLocal6 && UNITS_IsInMeleeRange(pArg2, pLocal6, nLocal7, nullptr))
    {
        SUNITMSG_QueueSkillStop(pArg2, nArg3);
        return SKILLS_StartBasicAttack(pArg1, pArg2, pLocal6);
    }
    D2DynamicPathStrc* pLocal8 = UnitGetPath(pArg2);
    if (!pLocal8)
    {
        SUNITMSG_QueueSkillStop(pArg2, nArg3);
        return 0;
    }
    int nLocal9 = !UnitGetType(pArg2) ? 1 : 0;
    if (pLocal6 && nLocal9 != 0)
        PATH_SetTargetPos(pLocal8, nLocal5, nLocal4);
    int nLocal10 = nLocal9 != 0 ? 0x1C09 : 0x3C01;
    int nLocal11 = 0xC01;
    PATH_SetMoveTestCollisionMask((D2DynamicPathStrc*)((Object_1409E9450*)pLocal8), nLocal11);
    PATH_SetType((D2DynamicPathStrc*)((Object_1409E9480*)pLocal8), nLocal9 != 0 ? sub_00000001409EAE00() : 7);
    if (!PATH_CalculatePath(pLocal8, pArg2, 0, 1))
    {
        SUNITMSG_QueueSkillStop(pArg2, nArg3);
        PATH_SetMoveTestCollisionMask((D2DynamicPathStrc*)((Object_1409E9450*)pLocal8), nLocal10);
        return 0;
    }
    PATH_SetVelocity((D2DynamicPathStrc*)((Object_1409E85E0*)pLocal8), SKILLS_GetBaseWalkVelocity(pArg2), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp", 0x450);
    nLocal11 &= -2049;
    PATH_SetMoveTestCollisionMask((D2DynamicPathStrc*)((Object_1409E9450*)pLocal8), nLocal11);
    Object_140E3FE90* pLocal12;
    int nLocal13 = PATH_GetPathPoints((Object_1409E8A10*)pLocal8, (void**)(&pLocal12));
    if (nLocal13 <= 0)
    {
        SUNITMSG_QueueSkillStop(pArg2, nArg3);
        PATH_SetMoveTestCollisionMask((D2DynamicPathStrc*)((Object_1409E9450*)pLocal8), nLocal10);
        return 0;
    }
    nLocal5 = pLocal12[nLocal13 - 1].n00;
    nLocal4 = pLocal12[nLocal13 - 1].n02;
    int nLocal14 = nLocal9 != 0 ? 128 : 256;
    int nLocal15 = PATH_GetUnitCollisionPattern(pArg2);
    int nLocal16 = nLocal4;
    int nLocal17 = nLocal5;
    ROOM* pLocal18 = UnitGetRoom(pArg2);
    sub_0000000140A364D0(pLocal18, nLocal17, nLocal16, nLocal15, nLocal14);
    SUNIT_EndStun(pArg2, 1);
    SKILLS_GetPassiveState(pArg2, 18, 1);
    SKILLS_SetFlags((D2SkillStrc*)pLocal2, 1);
    pLocal3->nParam1 = nLocal5;
    pLocal3->n28 = nLocal4;
    pLocal3->n30 = -1;
    pLocal3->n2C = 0;
#line 1137 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
    D2_ASSERT_TEXT(pLocal1->wAuraState >= -1 && pLocal1->wAuraState < DataTablesGetNumStates(pArg1->gameVersion), "ptSkill->wAuraState >= -1 && ptSkill->wAuraState < DataTablesGetNumStates(ptGame->gameVersion)");
    if (pLocal1->wAuraState < 0 || pLocal1->wAuraState >= DataTablesGetNumStates(pArg1->gameVersion))
        return 1;
    sub_0000000140BF7DC0(pArg2, pLocal1->wAuraState, 0);
    D2CurseStrc tLocal19;
    memset(&tLocal19, 0, 48);
    tLocal19.hOwner = pArg2;
    tLocal19.hUnit = pArg2;
    tLocal19.nSkillId = nArg3;
    tLocal19.nSkillLevel = nArg4;
    tLocal19.nLength = sub_0000000140AE7590(pArg1->gameVersion, pArg2, (unsigned int)(pLocal1->dwAuraLenCalc), nArg3, nArg4);
    tLocal19.nStat = -1;
    tLocal19.nState = pLocal1->wAuraState;
    tLocal19.pfnRemove = (void*)((void(*)(unsigned char, void*, int, void*))SKILLS_CurseStateCallback_Whirlwind);
    void* pLocal20 = SKILLS_ApplyStateEffect(&tLocal19);
    if (!pLocal20)
        return 0;
    SKILLS_ApplyAuraStatsToStatList(pArg2, pLocal20, (D2SkillsTxt*)pLocal1, nArg3, nArg4);
    SKILLS_ApplyPassiveStatsToStatList(pArg2, pLocal20, (D2SkillsTxt*)pLocal1, nArg3, nArg4);
    StatListSetStat(pArg1->gameVersion, pLocal20, 350, nArg3, 0);
    StatListSetStat(pArg1->gameVersion, pLocal20, 351, nArg4, 0);
    int nLocal21 = pLocal1->wAuraState;
    int nLocal22 = GetUnitCastId(pArg2);
    sub_0000000140BF4AA0(pArg1, pArg2, nArg3, nArg4, nLocal22, 1, nLocal21, (short const*)((unsigned char*)&pLocal1->awAuraEvent), (short const*)((unsigned char*)&pLocal1->awAuraEventFunc), 4);
    sub_00000001409D1D40(pArg2, pLocal1->wAuraState, 1);
    if (nLocal9 != 0)
    {
        EVENT_SetEvent((Game*)pArg1, (Unit*)pArg2, 0, pArg1->nFrame + 1, 4, 0, 0);
        EVENT_SetEvent((Game*)pArg1, (Unit*)pArg2, 0, pArg1->nFrame + 2, 4, 0, 0);
    }
    return 1;
}

// 0x0000000140E40760
int SKILLS_SrvDo076_Whirlwind(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in40760* ptSkillsTxt = (const D2SkillsTxt_in40760*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    void* hSkill = SKILLS_GetHighestLevelSkillFromUnitAndId(hUnit, nSkillId, 0);
    if (!hSkill)
        return 0;
    D2SkillStrc_in40760* ptSkill = (D2SkillStrc_in40760*)hSkill;
    int nX = ptSkill->nParam1;
    int nY = ptSkill->n28;
    if (!nX || !nY)
    {
        SKILLS_RemoveWhirlwindStats((D2GameStrc*)((Object_140E438D0*)ptGame), hUnit, (D2SkillStrc*)((D2SkillStrc_in40760*)hSkill), nSkillId, nX, nY);
        return 0;
    }
    int nFlags = SKILLS_GetFlags((D2SkillStrc*)((D2SkillStrc_in40760*)hSkill));
    int nLastFlags = 3;
    bool bLast = (nFlags & nLastFlags) == nLastFlags;
    if (!(nFlags & 1) || UnitIsDead(hUnit))
        return 0;
    if (!bLast)
    {
        if (UnitGetType(hUnit) == 0)
        {
            int nEventFrame = EVENT_GetEventFrame(ptGame, hUnit, 1, 0);
            if (nEventFrame - ptGame->nFrame <= 1)
            {
                D2GAME_SKILLS_RewindSkillEx(ptGame, hUnit, 3);
            }
            else
            {
                EVENT_DeleteEvent(ptGame, hUnit, 0, 0);
                EVENT_SetEvent((Game*)ptGame, (Unit*)hUnit, 0, ptGame->nFrame + 1, 1, 0, 0);
            }
        }
        else
        {
            UNITS_SetAnimationFrame(hUnit, 0);
            UNITS_SetFrameCount(hUnit, 4);
        }
    }
    int nHits = sub_0000000140E43750(ptGame, hUnit, (D2SkillStrc*)((D2SkillStrc_in40760*)hSkill));
    for (int i = 0; i < nHits; ++i)
    {
        int nLastTarget = ptSkill->n30;
        UNIT* hTarget = (UNIT*)SKILLS_FindNextAuraTarget(ptGame, hUnit, 0, 0, 5, 3, nLastTarget, nullptr);
        if (!hTarget)
        {
            ptSkill->n30 = -1;
            nHits = 0;
        }
        else
        {
#line 1527 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
            ptSkill->n30 = UnitGetIdEx(hTarget, __FILE__, __LINE__);
            D2DamageStrc tDamage = {};
            tDamage.wResultFlags = SUNITDMG_GetResultFlags(ptGame, hUnit, hTarget, SKILLS_GetToHitFactor(hUnit, nSkillId, nSkillLevel), (bool)(ptSkillsTxt->anFlags[5] & gdwBitMasks[0] ? true : false), 0);
            if (tDamage.wResultFlags & 1)
            {
                tDamage.wResultFlags |= ptSkillsTxt->wResultFlags;
                tDamage.dwHitFlags |= ptSkillsTxt->dwHitFlags;
                if (ptSkillsTxt->dwHitClass)
                    tDamage.nHitClass = ptSkillsTxt->dwHitClass;
                tDamage.nEnhancedDamagePct = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwCalc[0]), nSkillId, nSkillLevel);
                D2GAME_RollElementalDamage(hUnit, &tDamage, nSkillId, nSkillLevel);
            }
            unsigned char nSrcDamage = ptSkillsTxt->nSrcDamage;
            if (!nSrcDamage)
                nSrcDamage = 128;
            SUNITDMG_AllocCombat(ptGame, hUnit, hTarget, (D2DamageStrc*)((Object_140C1E5D0*)&tDamage), nSrcDamage);
            Drain(ptGame, hUnit, hTarget, 0, (bool)true);
        }
        hSkill = SKILLS_GetHighestLevelSkillFromUnitAndId(hUnit, nSkillId, 0);
        if (!hSkill)
        {
            if (bLast)
                SKILLS_RemoveWhirlwindStats((D2GameStrc*)((Object_140E438D0*)ptGame), hUnit, (D2SkillStrc*)((D2SkillStrc_in40760*)hSkill), nSkillId, nX, nY);
            return 0;
        }
        int nNewFlags = SKILLS_GetFlags((D2SkillStrc*)((D2SkillStrc_in40760*)hSkill));
        if (nNewFlags & 0x2000)
            SKILLS_SetFlags((D2SkillStrc*)((D2SkillStrc_in40760*)hSkill), nNewFlags & ~0x2000);
        else
            SKILLS_SetFlags((D2SkillStrc*)((D2SkillStrc_in40760*)hSkill), nNewFlags | 0x2000);
    }
    if (bLast)
        SKILLS_RemoveWhirlwindStats((D2GameStrc*)((Object_140E438D0*)ptGame), hUnit, (D2SkillStrc*)((D2SkillStrc_in40760*)hSkill), nSkillId, nX, nY);
    return 1;
}

// 0x0000000140E40DE0
int sub_0000000140E40DE0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in40DE0* ptSkillsTxt = (const D2SkillsTxt_in40DE0*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    void* hSkill = SKILLS_GetHighestLevelSkillFromUnitAndId(hUnit, nSkillId, 0);
    if (ptSkillsTxt && hSkill)
    {
        int nChance = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwCalc[2]), nSkillId, nSkillLevel);
        int nRoll = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(hUnit)), 100);
        bool bSuccess = nRoll < nChance ? true : false;
        sub_0000000140BC6210(ptGame, hUnit, nullptr, (void*)"Escalation 1 Skill Success", nRoll, (void*)"<", nChance, bSuccess);
        if (bSuccess)
        {
            int nBonusSkillId = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwCalc[5]), nSkillId, nSkillLevel);
            int nBonusSkillLevel = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwCalc[1]), nSkillId, nSkillLevel);
            sub_0000000140E42AB0(ptGame, hUnit, nBonusSkillId, nBonusSkillLevel);
        }
    }
    return SKILLS_SrvDo076_Whirlwind(ptGame, hUnit, nSkillId, nSkillLevel);
}

// 0x0000000140E41010
int sub_0000000140E41010(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    D2SkillStrc* pLocal2 = (D2SkillStrc*)SKILLS_GetHighestLevelSkillFromUnitAndId(pArg2, nArg3, 0);
    if (!pLocal2)
        return 0;
    D2SkillStrc* pLocal3 = pLocal2;
    int nLocal4 = pLocal3->nParam1;
    int nLocal5 = pLocal3->n28;
    SKILLS_RemoveWhirlwindStats(pArg1, (UNIT*)pArg2, pLocal2, nArg3, nLocal4, nLocal5);
    return 1;
}

// 0x0000000140E410D0
int GAME_ProcessSkillBar(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in410D0* ptSkill = (const D2SkillsTxt_in410D0*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (hTarget)
    {
        D2DamageStrc tDamage = {};
        tDamage.wResultFlags = ((short(*)(D2GameStrc*, UNIT*, UNIT*, int, bool, int))SUNITDMG_GetResultFlags)(ptGame, hUnit, hTarget, SKILLS_GetToHitFactor(hUnit, nSkillId, nSkillLevel), ptSkill->anFlags[5] & gdwBitMasks[0] ? true : false, 0);
        if (tDamage.wResultFlags & 1)
        {
            tDamage.wResultFlags |= ptSkill->wResultFlags;
            tDamage.dwHitFlags |= ptSkill->dwHitFlags;
            if (ptSkill->dwHitClass)
                tDamage.nHitClass = ptSkill->dwHitClass;
            tDamage.nEnhancedDamagePct = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwCalc[0]), nSkillId, nSkillLevel);
            if (ptSkill->n284 > 0)
            {
                tDamage.nConversionPct = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwCalc[3]), nSkillId, nSkillLevel);
                if (tDamage.nConversionPct > 0)
                    tDamage.nConversionType = ptSkill->n284;
            }
            D2GAME_RollElementalDamage(hUnit, (D2DamageStrc*)(&tDamage), nSkillId, nSkillLevel);
        }
        unsigned char nSrcDamage = ptSkill->nSrcDamage;
        if (!nSrcDamage)
            nSrcDamage = 128;
        SUNITDMG_AllocCombat(ptGame, hUnit, hTarget, (D2DamageStrc*)&tDamage, nSrcDamage);
    }
#line 1632 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
    D2_ASSERT(ptSkill->wAuraState >= -1 && ptSkill->wAuraState < DataTablesGetNumStates(ptGame->gameVersion));
    if (ptSkill->wAuraState < 0 || ptSkill->wAuraState >= DataTablesGetNumStates(ptGame->gameVersion))
        return 1;
    int nFrame = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwCalc[1]), nSkillId, nSkillLevel) + ptGame->nFrame;
#line 1640 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
    D2_ASSERT(nFrame > ptGame->nFrame);
    if (nFrame <= ptGame->nFrame)
        nFrame = ptGame->nFrame + 10;
    void* hStatList = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, ptSkill->wAuraState);
    if (!hStatList)
    {
#line 1649 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
        hStatList = sub_0000000140914660(2, nFrame, UnitGetType(hUnit), UnitGetIdEx(hUnit, __FILE__, __LINE__));
        if (!hStatList)
            return 1;
        sub_0000000140914A40((D2StatListStrc*)hStatList, ptSkill->wAuraState);
        sub_0000000140915950((Object_140915950*)hStatList, (void*)&SKILLS_RemoveStateAndRefreshPassives);
        sub_0000000140911120(hUnit, (D2StatListExStrc*)hStatList, 1);
        SKILLS_GetPassiveState(hUnit, ptSkill->wAuraState, 1);
    }
    sub_00000001409164B0(hStatList, nFrame);
    EVENT_SetEvent((Game*)ptGame, (Unit*)hUnit, 12, nFrame, 0, 0, 0);
    SKILLS_ApplyAuraStatsToStatList(hUnit, hStatList, (D2SkillsTxt*)((D2SkillsTxt_in410D0*)ptSkill), nSkillId, nSkillLevel);
    return 1;
}

// 0x0000000140E416B0
int sub_0000000140E416B0(Object_140E416B0_1* pArg1, UNIT* pArg2, unsigned short nArg3, D2SkillStrc* pArg4)
{
    int nLocal1 = UnitGetGameX(pArg2);
    int nLocal2 = UnitGetGameY(pArg2);
    Object_140E416B0 tLocal3;
    memset(&tLocal3, 0, 48);
    tLocal3.n00 = 8;
    tLocal3.p08 = pArg2;
    tLocal3.n10 = nArg3;
    tLocal3.n14 = 0;
    tLocal3.n18 = 14;
    tLocal3.n1C = nLocal1;
    tLocal3.n20 = nLocal2;
    tLocal3.n24 = 0;
    UNIT* pLocal4 = (UNIT*)D2GAME_SummonPet((D2GameStrc*)pArg1, (D2SummonStrc*)(&tLocal3));
    if (!pLocal4)
        return 0;
    UNITS_StoreOwner((D2UnitStrc*)pLocal4, pArg2);
    void* pLocal5 = &pArg1->n1A668;
    int nLocal6 = UnitGetIdEx(pLocal4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp", 0x572);
    sub_0000000140CC7990(pLocal5, &nLocal6);
    if ((*(Fn_140E416B0*)&pArg4->p38))
        (*(Fn_140E416B0*)&pArg4->p38)(pArg1, pLocal4);
    return 1;
}

// 0x0000000140E41810
int SKILLS_SrvSt40_Leap(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    void* hSkill = UNITS_GetUsedSkill(hUnit);
#line 1869 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
    D2_ASSERT(hSkill);
    if (!hSkill)
        return 0;
    D2SkillStrc* ptSkill = (D2SkillStrc*)hSkill;
    int nX;
    int nY;
    int bMonster = UnitGetType(hUnit) == 1;
    if (bMonster)
    {
        UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
        if (!hTarget)
        {
            if (!D2GAME_GetXAndYFromTargetUnit(ptGame, hUnit, &nX, &nY))
            {
                UNITS_SetUsedSkill(hUnit, nullptr, -1);
                return 0;
            }
            ptSkill->n30 = -1;
        }
        else
        {
            SKILLS_StartMonsterLeapAttack(ptGame, hUnit, hTarget, (Object_140E44060*)hSkill);
            if (UnitIsDead(hUnit))
                return 0;
            nX = UnitGetGameX(hTarget);
            nY = UnitGetGameY(hTarget);
            nX += nX - UnitGetGameX(hUnit);
            nY += nY - UnitGetGameY(hUnit);
        }
        D2CoordStrc tCoord;
        tCoord.nX = nX;
        tCoord.nY = nY;
        ROOM* hFreeRoom = COLLISION_FindFreeSpotWithStep(UnitGetRoom(hUnit), &tCoord, GetCachedSizeX(hUnit), 0x3C01, 0);
        if (!hFreeRoom)
        {
            UNITS_SetUsedSkill(hUnit, nullptr, -1);
            return 0;
        }
        nX = tCoord.nX;
        nY = tCoord.nY;
    }
    else
    {
        if (!D2GAME_GetXAndYFromTargetUnit(ptGame, hUnit, &nX, &nY))
            return 0;
        if (!SKILLS_CanLeapToPosition(hUnit, nSkillId, nX, nY))
            return 0;
        if (!SKILLS_FindLeapTargetPosition(ptGame, hUnit, nSkillId, nSkillLevel, &nX, &nY))
            return 0;
    }
    ROOM* hRoom = COLLISION_GetRoomBySubTileCoordinates(UnitGetRoom(hUnit), nX, nY);
    sub_0000000140A364D0(hRoom, nX, nY, PATH_GetUnitCollisionPattern(hUnit), 128);
    SUNIT_EndStun(hUnit, 1);
    SKILLS_GetPassiveState(hUnit, 18, 1);
    if (!UNITS_GetUsedSkill(hUnit))
    {
#line 1940 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
        DebugTrace("WARNING: Lost handle to hSkill in sBarStartLeap (%s:%d)", __FILE__, __LINE__);
        return 1;
    }
    ptSkill->nParam1 = nX;
    ptSkill->n28 = nY;
    if (bMonster)
    {
        ptSkill->n18 = UnitGetGameX(hUnit);
        ptSkill->n1C = UnitGetGameY(hUnit);
        UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
        if (hTarget)
        {
            ptSkill->n2C = UnitGetType(hTarget);
#line 1956 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
            ptSkill->n30 = UnitGetIdEx(hTarget, __FILE__, __LINE__);
            PATH_SetTargetPos(UnitGetPath(hUnit), nX, nY);
        }
        SKILLS_SetFlags((D2SkillStrc*)hSkill, 128);
    }
    else
    {
        sub_0000000140E44220(ptGame, hUnit, (D2SkillStrc*)hSkill);
    }
    return 1;
}

// 0x0000000140E41D80
int SKILLS_SrvDo077_Leap(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in41D80* ptSkillsTxt = (const D2SkillsTxt_in41D80*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    D2SkillStrc* hSkill = (D2SkillStrc*)SKILLS_GetHighestLevelSkillFromUnitAndId(hUnit, nSkillId, 0);
#line 2139 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
    D2_ASSERT(hSkill);
    if (!hSkill)
        return 0;
    EVENT_DeleteEvent(ptGame, hUnit, 1, 0);
    int bMonster = UnitGetType(hUnit) == 1;
    int nFlags = SKILLS_GetFlags(hSkill);
    if (nFlags & 0x100)
    {
        if (SKILLS_Leap(ptGame, hUnit, hSkill) && !bMonster)
        {
            D2DamageStrc tDamage = {};
            tDamage.wResultFlags = 9;
            int nRange = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwCalc[0]), nSkillId, nSkillLevel);
            sub_0000000140BF3B60(ptGame, hUnit, 0, 0, nRange, &tDamage, 0, g_0000000145D6C383);
        }
        return 1;
    }
    if (nFlags & 0x80)
        return sub_0000000140E44220(ptGame, hUnit, hSkill);
    if (!bMonster)
        SKILLS_SetFlags(hSkill, 0);
    return 1;
}

// 0x0000000140E42030
int SKILLS_SrvSt41_LeapAttack(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    D2SkillStrc* hSkill = (D2SkillStrc*)SKILLS_GetHighestLevelSkillFromUnitAndId(hUnit, nSkillId, 0);
#line 2239 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
    D2_ASSERT(hSkill);
    if (!hSkill)
        return 0;
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    int nX;
    int nY;
    if (!SKILLS_CheckIfCanLeapTo(hUnit, hTarget, &nX, &nY, 0))
    {
        int nRange = sub_00000001409F6A00(hUnit, hTarget);
        if (hTarget && UNITS_IsInMeleeRange(hUnit, hTarget, nRange, nullptr))
        {
            SKILLS_StartBasicAttack(ptGame, hUnit, hTarget);
            return 1;
        }
        return 0;
    }
    ROOM* hRoom = UnitGetRoom(hUnit);
    if (!hRoom)
        return 0;
    D2DynamicPathStrc* hPath = UnitGetPath(hUnit);
    unsigned short nPathX = (unsigned short)nX;
    unsigned short nPathY = (unsigned short)nY;
    if (!sub_0000000140A35960(sub_00000001409E8D60(hPath), (unsigned short)UnitGetGameX(hUnit), (unsigned short)UnitGetGameY(hUnit), &nPathX, &nPathY, PATH_GetUnitCollisionPattern(hUnit), 0))
        return 0;
    int nSize = PATH_GetUnitCollisionPattern(hUnit);
    sub_0000000140A364D0(hRoom, nX, nY, nSize, 128);
    SUNIT_EndStun(hUnit, 1);
    D2SkillStrc* ptSkill = hSkill;
    ptSkill->nParam1 = nX;
    ptSkill->n28 = nY;
    if (hTarget)
    {
        ptSkill->n2C = UnitGetType(hTarget);
#line 2297 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
        ptSkill->n30 = UnitGetIdEx(hTarget, __FILE__, __LINE__);
    }
    else
    {
        ptSkill->n2C = 6;
    }
    if (hUnit->dwUnitType == 1)
    {
        SKILLS_SetFlags(hSkill, 0x1080);
        PATH_SetTargetPos(UnitGetPath(hUnit), nX, nY);
    }
    else
    {
        sub_0000000140E44220(ptGame, hUnit, hSkill);
    }
    SKILLS_GetPassiveState(hUnit, 18, 1);
    if (hTarget && StatsGetState(hTarget, 54))
        sub_0000000140BF6FE0((Game*)ptGame, hUnit, hTarget, 100);
    return 1;
}

// 0x0000000140E42410
int sub_0000000140E42410(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    int nResult = SKILLS_SrvDo078_LeapAttack(ptGame, hUnit, nSkillId, nSkillLevel);
    D2SkillStrc_in42410* ptSkill = (D2SkillStrc_in42410*)SKILLS_GetHighestLevelSkillFromUnitAndId(hUnit, nSkillId, 0);
    int nBonusSkillId = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->pSkillsTxt->dwCalc[4]), nSkillId, nSkillLevel);
    int nBonusSkillLevel = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->pSkillsTxt->dwCalc[5]), nSkillId, nSkillLevel);
    if (nBonusSkillId > 0 && nBonusSkillId < DataTablesGetNumSkills(ptGame->gameVersion))
        sub_0000000140E42AB0(ptGame, hUnit, nBonusSkillId, nBonusSkillLevel);
    return nResult;
}

// 0x0000000140E42530
int SKILLS_SrvDo078_LeapAttack(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    D2SkillStrc* hSkill = (D2SkillStrc*)SKILLS_GetHighestLevelSkillFromUnitAndId(hUnit, nSkillId, 0);
#line 2528 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
    D2_ASSERT(hSkill);
    if (!hSkill)
        return 0;
    int nFlags = SKILLS_GetFlags(hSkill);
    if (nFlags & 0x100)
    {
        if (SKILLS_Leap(ptGame, hUnit, hSkill))
        {
            if (UnitGetType(hUnit) == 0)
            {
                int nMissileId = SKILLS_GetProgressiveSkillMissileId(hUnit, nSkillId);
                if (nMissileId >= 0 && nMissileId < DataTablesGetNumMissileStats(ptGame->gameVersion))
                    sub_0000000140BF3390(ptGame, hUnit, hUnit, nMissileId, nSkillId, nSkillLevel, GetUnitCastId(hUnit), 0);
            }
            void* hTarget = SKILLS_FindLeapAttackTarget(ptGame, hUnit, (D2SkillStrc*)((Object_140E448C0*)hSkill));
            if (!hTarget)
            {
                EVENT_DeleteEvent(ptGame, hUnit, 1, 0);
                EVENT_SetEvent((Game*)ptGame, (Unit*)hUnit, 1, ptGame->nFrame + 4, 0, 0, 0);
                return 0;
            }
            D2GAME_SKILLS_RewindSkillEx(ptGame, hUnit, 16);
        }
        return 1;
    }
    if (nFlags & 0x80)
        return sub_0000000140E44220(ptGame, hUnit, hSkill);
    if (SKILLS_GetFlags(hSkill) & 0x200)
        return SKILLS_ApplyLeapAttackDamage(ptGame, hUnit, nSkillId, nSkillLevel);
    SKILLS_SetFlags(hSkill, 0x1000);
    return 1;
}

// 0x0000000140E42770
int SKILLS_RollFrenzyDamage(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in42770* ptSkillsTxt = (const D2SkillsTxt_in42770*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    if (!hTarget)
        return 0;
    UNITS_SetTargetUnitForDynamicUnit(hUnit, hTarget);
    D2DamageStrc tDamage = {};
    tDamage.wResultFlags = SUNITDMG_GetResultFlags(ptGame, hUnit, hTarget, SKILLS_GetToHitFactor(hUnit, nSkillId, nSkillLevel), (bool)(ptSkillsTxt->anFlags[5] & gdwBitMasks[0] ? true : false), 0);
    if (tDamage.wResultFlags & 1)
    {
        tDamage.wResultFlags |= ptSkillsTxt->wResultFlags;
        tDamage.dwHitFlags |= ptSkillsTxt->dwHitFlags;
        if (ptSkillsTxt->dwHitClass)
            tDamage.nHitClass = ptSkillsTxt->dwHitClass;
        tDamage.nEnhancedDamagePct = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwCalc[0]), nSkillId, nSkillLevel);
        if (ptSkillsTxt->n284 > 0)
        {
            tDamage.nConversionPct = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwCalc[3]), nSkillId, nSkillLevel);
            if (tDamage.nConversionPct > 0)
                tDamage.nConversionType = ptSkillsTxt->n284;
        }
        D2GAME_RollElementalDamage(hUnit, &tDamage, nSkillId, nSkillLevel);
    }
    unsigned char nSrcDamage = ptSkillsTxt->nSrcDamage;
    if (!nSrcDamage)
        nSrcDamage = 128;
    SUNITDMG_AllocCombat(ptGame, hUnit, hTarget, (D2DamageStrc*)&tDamage, nSrcDamage);
    Drain(ptGame, hUnit, hTarget, 0, (bool)true);
    return tDamage.wResultFlags & 1;
}

// 0x0000000140E42AB0
int sub_0000000140E42AB0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    int nTargetType = 6;
    int nTargetId = -1;
    int bSecond = 0;
    int nTargetX = 0;
    int nTargetY = 0;
    int nX = UnitGetGameX(hUnit);
    int nY = UnitGetGameY(hUnit);
    if (!sub_0000000140E78860(ptGame, hUnit, nSkillId, nSkillLevel, nullptr, nX, nY, &nTargetType, &nTargetId, &nTargetX, &nTargetY, bSecond))
        return 0;
    if (nTargetX == 0)
    {
        nTargetX = nX;
        nTargetY = nY;
    }
    ((void(*)(void*, unsigned int, int, unsigned short, unsigned short, int))SUNITMSG_QueueItemSkillOnPosition)(hUnit, nSkillId, nSkillLevel, (unsigned short)nTargetX, (unsigned short)nTargetY, bSecond);
    return 1;
}

// 0x0000000140E42BF0
static int sub_0000000140E42BF0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    ROOM* hRoom = UnitGetRoom(hUnit);
#line 262 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
    D2_ASSERT(hRoom);
    if (!hRoom)
        return 0;
    int nLevelId = RoomGetLevelID(hRoom);
    int nAct = ((bool(*)(unsigned char, int))DrlgGetActNum)(((D2GameStrc_in42BF0*)ptGame)->gameVersion, nLevelId);
#line 269 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
    D2_ASSERT_TEXT(nAct >= 0 && nAct < DataTablesGetNumActs(((D2GameStrc_in42BF0*)ptGame)->gameVersion), "nAct >= 0 && nAct < DataTablesGetNumActs(ptGame->gameVersion)");
    if (nAct < 0 || nAct >= DataTablesGetNumActs(((D2GameStrc_in42BF0*)ptGame)->gameVersion))
        return 0;
    unsigned char nDifficulty = sub_0000000140C99B60((D2GameStrc*)((D2GameStrc_in42BF0*)ptGame), hUnit).nDifficulty;
    int idx = nAct + DataTablesGetNumActs(((D2GameStrc_in42BF0*)ptGame)->gameVersion) * nDifficulty;
    int nType = 0;
    int nRoll = sub_0000000140A3ED60(UNITS_GetSeed(hUnit), 100);
    int nChance = sub_00000001408AC0D0(((D2GameStrc_in42BF0*)ptGame)->gameVersion, nSkillId);
    if (nRoll < nChance)
        nType = 1;
    else if (nRoll < nChance + sub_00000001408A0F50(((D2GameStrc_in42BF0*)ptGame)->gameVersion, nSkillId))
        nType = 2;
#line 289 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
    D2_ASSERT(idx < sgnHealPotionTblSize);
    if (idx > sgnHealPotionTblSize)
        return 0;
    return gtHealPotionTbl[idx].anItemCode[nType];
}

// 0x0000000140E42E50
int sub_0000000140E42E50(D2GameStrc* ptGame, UNIT* hUnit)
{
    if (UnitGetType(hUnit) != 1)
        return 0;
    if (!sub_00000001409F6620(hUnit, true, true, true, true))
        return 0;
    if (UnitIsDead(hUnit))
        return 0;
    int nOwnerId;
    int nOwnerType;
    sub_0000000140CC4520(hUnit, &nOwnerId, &nOwnerType);
    if (nOwnerId != -1 && nOwnerType == 0)
        return 0;
    return 1;
}

// 0x0000000140E42EE0
int SKILLS_ApplyFrenzyStats(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel, D2EventStrc* ptEvent)
{
    const D2SkillsTxt_in42EE0* ptSkill = (const D2SkillsTxt_in42EE0*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
#line 892 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
    D2_ASSERT(ptSkill->wAuraState >= -1 && ptSkill->wAuraState < DataTablesGetNumStates(ptGame->gameVersion));
    if (ptSkill->wAuraState < 0 || ptSkill->wAuraState >= DataTablesGetNumStates(ptGame->gameVersion))
        return 1;
    int nExpireFrame = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwAuraLenCalc), nSkillId, nSkillLevel) + ptGame->nFrame;
    void* hStatList = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, ptSkill->wAuraState);
    if (!hStatList)
    {
#line 902 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
        int nOwnerId = UnitGetIdEx(hUnit, __FILE__, __LINE__);
        int nOwnerType = UnitGetType(hUnit);
        hStatList = sub_0000000140914660(2, nExpireFrame, nOwnerType, nOwnerId);
        if (!hStatList)
            return 0;
        sub_0000000140914A40((D2StatListStrc*)hStatList, ptSkill->wAuraState);
        sub_0000000140915950((Object_140915950*)hStatList, (void*)&SKILLS_RemoveStateAndRefreshPassives);
        ((int(*)(GameVersion, StatList*, int, int, unsigned short))StatListSetStat)((GameVersion)ptGame->gameVersion, (StatList*)hStatList, 169, 0, 0);
        sub_0000000140911120(hUnit, (D2StatListExStrc*)hStatList, 1);
        SKILLS_GetPassiveState(hUnit, ptSkill->wAuraState, 1);
    }
    sub_00000001409164B0(hStatList, nExpireFrame);
    EVENT_SetEvent((Game*)ptGame, (Unit*)hUnit, 12, nExpireFrame, 0, 0, 0);
    sub_00000001409D1D40(hUnit, ptSkill->wAuraState, 1);
    int nNextLevel = STATLIST_GetStatValue(ptGame->gameVersion, (D2StatListStrc*)hStatList, 169, 0) + 1;
    int nLevel = *(int*)sub_0000000140618580((Object_140618580*)(&nNextLevel), (Object_140618580_1*)(&nSkillLevel));
    ((int(*)(GameVersion, StatList*, int, int, unsigned short))StatListSetStat)((GameVersion)ptGame->gameVersion, (StatList*)hStatList, 169, nLevel, 0);
    SKILLS_ApplyAuraStatsToStatList(hUnit, hStatList, (D2SkillsTxt*)((D2SkillsTxt_in42EE0*)ptSkill), nSkillId, nLevel);
    int nState = ptSkill->wAuraState;
    int nCastId = GetUnitCastId(hUnit);
    sub_0000000140BF4AA0(ptGame, hUnit, nSkillId, nLevel, nCastId, 1, nState, ptSkill->awAuraEvent, ptSkill->awAuraEventFunc, 4);
    sub_0000000140C9C9D0(ptGame, hUnit, ptEvent->n24, ptEvent->n28);
    return 1;
}

// 0x0000000140E43310
void SKILLS_CurseStateCallback_Whirlwind(unsigned char nVersion, UNIT* hUnit, int nState, D2StatListStrc* ptStatList)
{
    SUNITEVENT_Unregister(SUNIT_GetGameFromUnit(hUnit), hUnit, 1, nState);
    if (UnitIsDead(hUnit) && sub_00000001409D2DB0(hUnit, nState))
        return;
    SKILLS_GetPassiveState(hUnit, nState, 0);
#line 1021 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
    UnitUpdateAnimRateAndVel(hUnit, (void*)__FILE__, __LINE__);
    SKILLS_RefreshPassivesAndPetLimits(hUnit);
}

// 0x0000000140E433B0
static int sub_0000000140E433B0(UNIT* hUnit, UNIT* hWeapon)
{
    int nFrames = 10;
    int nWeaponClass = hWeapon ? ITEMS_GetWeaponClassCode(hWeapon) : 0;
    int bNoWeapon = !hWeapon;
    unsigned char nVersion = UnitGetGameVersion(hUnit);
    char szPath[8];
#line 1194 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
    ((void(*)(UNIT*, int, int, int, D2InventoryStrc*, char*, int*, void*, int, int, unsigned char))D2Common_10884_COMPOSIT_unk)(hUnit,
#line 1195 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
        UnitGetClassEx(hUnit, __FILE__, __LINE__),
        7,
        UnitGetType(hUnit),
#line 1198 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
        (D2InventoryStrc*)UNITS_GetInventory(hUnit, __FILE__, __LINE__),
        szPath, (int*)(unsigned __int64)sub_0000000140A5F730(szPath), &nWeaponClass, 0, bNoWeapon, nVersion);
    unsigned int nUnused = 0;
    int nLength = 0;
    unsigned int nSpeed = 0;
    if (sub_0000000140B53100(UnitGetGameVersion(hUnit), szPath, &nUnused, &nLength, &nSpeed))
    {
        int nRate = StatsGetCurrentStat(hUnit, 68, 0) + sub_00000001409FA170(hUnit);
        int nMinimum = sub_0000000140A00130(hUnit);
        int nMaximum = sub_0000000140A00150(hUnit);
        nRate = *(int*)sub_0000000140502C70((int*)(&nRate), (int*)(&nMinimum), (int*)(&nMaximum));
        int nStep = nRate * nLength / 100;
        nFrames = ((int)nSpeed << 8) / nStep;
    }
    return nFrames;
}

// 0x0000000140E43650
static int sub_0000000140E43650(UNIT* pArg1)
{
    int nLocal1;
    if (((bool(*)(void*))sub_00000001409F8920)(pArg1))
    {
        D2InventoryStrc* pLocal2 = UNITS_GetInventory(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp", 0x4CF);
        void* pLocal3 = INVENTORY_GetCompositItem(pLocal2, 5);
        void* pLocal4 = INVENTORY_GetCompositItem(pLocal2, 6);
        UNITS_MergeDualWieldWeaponStatLists(pArg1, pLocal3);
        int nLocal5 = sub_0000000140E433B0(pArg1, (UNIT*)pLocal3);
        UNITS_MergeDualWieldWeaponStatLists(pArg1, pLocal4);
        int nLocal6 = sub_0000000140E433B0(pArg1, (UNIT*)pLocal4);
        nLocal1 = (nLocal5 + nLocal6 + 1) / 2;
        sub_0000000140A00380(pArg1);
    }
    else
    {
        UNIT* pLocal7 = sub_0000000140BE2AC0(pArg1);
        nLocal1 = sub_0000000140E433B0(pArg1, pLocal7);
    }
    return nLocal1;
}

// 0x0000000140E43750
static int sub_0000000140E43750(D2GameStrc* ptGame, UNIT* hUnit, D2SkillStrc* hSkill)
{
    D2SkillStrc* pSkill = hSkill;
#line 1264 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
    D2_ASSERT(pSkill);
    if (UnitGetType(hUnit) == 1)
    {
        if (sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(hUnit)), 2) == 0)
            return 1;
        return 0;
    }
    const D2UnitLevelSettingsStrc& tLevelSettings = sub_0000000140C99B60((D2GameStrc*)((D2GameStrc_in43750*)ptGame), hUnit);
    if (tLevelSettings.nDataSet == DataSet::Expansion)
        return 1;
    if (((D2GameStrc_in43750*)ptGame)->dwGameFrame < pSkill->n2C)
        return 0;
    int nDelay = sub_0000000140E43650(hUnit);
    pSkill->n2C = ((D2GameStrc_in43750*)ptGame)->dwGameFrame + nDelay;
    int nResult = sub_00000001409F8920(hUnit) ? 2 : 1;
    return nResult;
}

// 0x0000000140E438D0
int SKILLS_RemoveWhirlwindStats(D2GameStrc* pArg1, UNIT* pArg2, D2SkillStrc* pArg3, int nArg4, int nArg5, int nArg6)
{
    SKILLS_SetFlags(pArg3, 0);
    SUNIT_EndStun(pArg2, 0);
    SUNITMSG_QueueSkillStop(pArg2, nArg4);
    D2DynamicPathStrc* pLocal1 = UnitGetPath(pArg2);
    if (!pLocal1)
        return 0;
    int nLocal2 = !UnitGetType(pArg2) ? 1 : 0;
    int nLocal3 = nLocal2 != 0 ? 128 : 256;
    int nLocal4 = nLocal2 != 0 ? 0x1C09 : 0x3C01;
    if (nArg5 != 0 && nArg6 != 0)
    {
        int nLocal5 = PATH_GetUnitCollisionPattern(pArg2);
        ROOM* pLocal6 = UnitGetRoom(pArg2);
        COLLISION_ResetMaskWithPattern(pLocal6, nArg5, nArg6, nLocal5, (unsigned int)nLocal3);
    }
    PATH_SetFootprintCollisionMask(pLocal1, nLocal3);
    PATH_SetMoveTestCollisionMask(pLocal1, nLocal4);
    D2SkillsTxt_in438D0* pLocal7 = (D2SkillsTxt_in438D0*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg4);
    if (!pLocal7)
        return 1;
#line 1330 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
    D2_ASSERT_TEXT(pLocal7->wAuraState >= -1 && pLocal7->wAuraState < DataTablesGetNumStates(pArg1->gameVersion), "ptSkill->wAuraState >= -1 && ptSkill->wAuraState < DataTablesGetNumStates(ptGame->gameVersion)");
    if (pLocal7->wAuraState < 0 || pLocal7->wAuraState >= DataTablesGetNumStates(pArg1->gameVersion))
        return 1;
    SKILLS_GetPassiveState(pArg2, pLocal7->wAuraState, 0);
    D2StatListStrc* pLocal8 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg2, pLocal7->wAuraState);
    if (pLocal8)
    {
        sub_00000001409160B0(pArg2, pLocal8);
        sub_00000001409147C0(pArg1->gameVersion, pLocal8);
    }
    return 1;
}

// 0x0000000140E43B90
static int SKILLS_FindLeapTargetPosition(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel, int* pnX, int* pnY)
{
    const D2SkillsTxt_in43B90* ptSkillsTxt = (const D2SkillsTxt_in43B90*)SKILLS_GetSkillsTxtRecord(UnitGetGameVersion(hUnit), nSkillId);
    if (!ptSkillsTxt)
        return 0;
    int nUnitX = UnitGetGameX(hUnit);
    int nUnitY = UnitGetGameY(hUnit);
    int nRange = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwAuraRangeCalc), nSkillId, nSkillLevel);
    int nDistance = sub_00000001409A27E0(hUnit, *pnX, *pnY);
    nDistance = D2_MAX(nDistance, 1);
    int nDX;
    int nDY;
    if (nDistance > nRange)
    {
        nDX = *pnX - nUnitX;
        nDY = *pnY - nUnitY;
        *pnX = nUnitX + nDX * nRange / nDistance;
        *pnY = nUnitY + nDY * nRange / nDistance;
    }
    nDX = *pnY - nUnitY;
    nDX = D2_MIN(D2_MAX(nDX, -2), 2);
    nDY = nUnitX - *pnX;
    nDY = D2_MIN(D2_MAX(nDY, -2), 2);
    D2CoordStrc tCoord;
    tCoord.nX = *pnX;
    tCoord.nY = *pnY;
    int nTries = 3;
    while (nTries)
    {
        ROOM* hRoom = COLLISION_GetRoomBySubTileCoordinates(UnitGetRoom(hUnit), tCoord.nX, tCoord.nY);
        hRoom = COLLISION_FindFreeSpotWithStep(hRoom, &tCoord, GetCachedSizeX(hUnit), 0x1C09, 1);
        int nX = tCoord.nX;
        int nY = tCoord.nY;
        if (hRoom && !sub_0000000140A35850((Room_140263330*)hRoom, nX, nY, PATH_GetUnitCollisionPattern(hUnit), 0x1C09) && SKILLS_TestLine(nUnitX, nUnitY, nX, nY, hRoom, 0x804))
        {
            nDistance = sub_00000001409A27E0(hUnit, nX, nY);
            if (nDistance <= nRange)
            {
                D2DynamicPathStrc* hPath = UnitGetPath(hUnit);
                unsigned short nPathX = (unsigned short)nX;
                unsigned short nPathY = (unsigned short)nY;
                if (sub_0000000140A35960(sub_00000001409E8D60(hPath), (unsigned short)nUnitX, (unsigned short)nUnitY, &nPathX, &nPathY, PATH_GetUnitCollisionPattern(hUnit), 0))
                {
                    *pnX = nX;
                    *pnY = nY;
                    return 1;
                }
            }
        }
        --nTries;
        if (nTries == 2)
        {
            tCoord.nX = *pnX + nDX;
            tCoord.nY = *pnY + nDY;
        }
        else if (nTries == 1)
        {
            tCoord.nX = *pnX - nDX;
            tCoord.nY = *pnY - nDY;
        }
    }
    return 0;
}

// 0x0000000140E44060
static int SKILLS_StartMonsterLeapAttack(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, Object_140E44060* pArg4)
{
    if (!pArg3 || !pArg4)
        return 0;
    Object_140E44060* pLocal1 = pArg4;
    MONSTERMODE_UpdateModeAttackStats(pArg2, 4);
    MONSTERMODE_AllocateTargetCombat(pArg2, pArg1);
    Drain(pArg1, pArg2, pArg3, 0, true);
    if (!UNITS_GetUsedSkill(pArg2))
    {
        DebugTrace((char const*)"WARNING: Lost handle to hSkill in sMonsterAttackInLeap (%s:%d)", "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp", 0x700);
        return 1;
    }
    pLocal1->n2C = UnitGetType(pArg3);
    pLocal1->n30 = UnitGetIdEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp", 0x705);
    return 1;
}

// 0x0000000140E44150
static int SKILLS_CanLeapToPosition(UNIT* pArg1, int nArg2, int nArg3, int nArg4)
{
    D2SkillsTxt_in44150* pLocal1 = (D2SkillsTxt_in44150*)SKILLS_GetSkillsTxtRecord(UnitGetGameVersion((UNIT const*)pArg1), nArg2);
    if (!pLocal1)
        return 0;
    ROOM* pLocal2 = UnitGetRoom(pArg1);
    if (!pLocal2)
        return 0;
    pLocal2 = COLLISION_GetRoomBySubTileCoordinates(pLocal2, nArg3, nArg4);
    if (!pLocal2)
        return 0;
    if (!(((unsigned char*)&pLocal1->anFlags)[1] & gdwBitMasks[0]) && DungeonTestRoomTown((Room*)pLocal2))
        return 0;
    return 1;
}

// 0x0000000140E44220
static int sub_0000000140E44220(D2GameStrc* ptGame, UNIT* hUnit, D2SkillStrc* hSkill)
{
    if (sub_00000001409D98F0(hUnit, hSkill))
    {
        PATH_CalculatePath(UnitGetPath(hUnit), hUnit, 0, 1);
        return 1;
    }
    return 0;
}

// 0x0000000140E44280
static int SKILLS_ApplySandLeaperKnockback(void* pArg1, UNIT* pArg2, D2SkillStrc* hSkill, int nArg4, int nArg5)
{
#line 1984 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
    D2_ASSERT(hSkill);
    if (!hSkill)
        return 0;
    D2SkillStrc* pLocal1 = hSkill;
    D2DynamicPathStrc* pLocal2 = UnitGetPath(pArg2);
    if (!pLocal2)
        return 0;
    if (pLocal1->n18 != 0 && pLocal1->n1C != 0)
    {
        nArg4 += nArg4 - pLocal1->n18;
        nArg5 += nArg5 - pLocal1->n1C;
    }
    else
        return 0;
    SKILLS_SetFlags(hSkill, 1);
    UNITS_SetAnimationFrame(pArg2, 12);
    UNITS_SetFrameCount(pArg2, UNITS_GetFrameCount((UNIT const*)pArg2) + 1);
    sub_0000000140A658C0(pLocal2);
    PATH_SetNewDistance(pLocal2, 5);
    PATH_SetStepNum(pLocal2, (unsigned char)true);
    PATH_SetPathTarget(pLocal2, nullptr);
    ROOM* pLocal3 = COLLISION_GetRoomBySubTileCoordinates(UnitGetRoom(pArg2), nArg4, nArg5);
    if (pLocal3 && DungeonTestRoomTown((Room*)pLocal3))
        return 0;
    PATH_SetTargetPos(pLocal2, nArg4, nArg5);
    PATH_SetType(pLocal2, 8);
    PATH_SetDist((Object_1409E97E0*)pLocal2, 5);
    PATH_CalculatePath(pLocal2, pArg2, 0, 1);
    return 1;
}

// 0x0000000140E44450
static int SKILLS_Leap(D2GameStrc* pArg1, UNIT* pArg2, D2SkillStrc* pArg3)
{
    D2DynamicPathStrc* hPath = UnitGetPath(pArg2);
#line 2037 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
    D2_ASSERT(hPath);
    if (!hPath)
        return 0;
    ROOM* hRoom = UnitGetRoom(pArg2);
#line 2043 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
    D2_ASSERT(hRoom);
    if (!hRoom)
        return 0;
    D2SkillStrc* pSkill = pArg3;
#line 2049 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
    D2_ASSERT(pSkill);
    int nLocal1 = pSkill->nParam1;
    int nLocal2 = pSkill->n28;
    int nLocal3 = UnitGetType(pArg2) == 1 ? 1 : 0;
    short nLocal4;
    if (nLocal3 != 0)
    {
        int nLocal5 = sub_00000001403A8EA0(pArg2);
        unsigned char nLocal6 = pArg1->gameVersion;
        nLocal4 = sub_00000001403A8E10(nLocal6, (int)nLocal5);
    }
    else
        nLocal4 = -1;
    short nLocal7 = nLocal4;
    unsigned char nLocal8 = SKILLS_GetFlags(pArg3) & 2 ? true : false;
    if (nLocal8)
    {
        if (nLocal3 != 0)
        {
            COLLISION_ResetMaskWithPattern(hRoom, nLocal1, nLocal2, PATH_GetUnitCollisionPattern(pArg2), (unsigned int)256);
            PATH_SetFootprintCollisionMask(hPath, 256);
            PATH_SetMoveTestCollisionMask((D2DynamicPathStrc*)((Object_1409E9450*)hPath), 0x3C01);
            PATH_SetType((D2DynamicPathStrc*)((Object_1409E9480*)hPath), 2);
            if (nLocal7 == 78)
                SKILLS_ApplySandLeaperKnockback(pArg1, pArg2, pArg3, nLocal1, nLocal2);
            else
            {
                SKILLS_SetFlags(pArg3, 512);
                UNITS_SetFrameCount(pArg2, UNITS_GetFrameCount((UNIT const*)pArg2) - 1);
            }
        }
        else
        {
            COLLISION_ResetMaskWithPattern(hRoom, nLocal1, nLocal2, PATH_GetUnitCollisionPattern(pArg2), (unsigned int)128);
            PATH_SetFootprintCollisionMask(hPath, 128);
            PATH_SetMoveTestCollisionMask((D2DynamicPathStrc*)((Object_1409E9450*)hPath), 0x1C09);
            PATH_SetType((D2DynamicPathStrc*)((Object_1409E9480*)hPath), sub_00000001409EAE00());
            SKILLS_SetFlags(pArg3, 512);
            EVENT_DeleteEvent(pArg1, pArg2, 1, 0);
            EVENT_SetEvent((Game*)pArg1, (Unit*)pArg2, 1, pArg1->nFrame + 1, 0, 0, 0);
        }
        SUNIT_EndStun(pArg2, 0);
        SUNITMSG_QueueSkillStop(pArg2, sub_00000001409D54B0(pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp", 0x82A));
        return 1;
    }
    else
    {
        if (nLocal3 != 0)
        {
            int nLocal9 = 0;
            if (nLocal7 == 78)
                nLocal9 = 8;
            else if (nLocal7 == 540)
            {
                if ((unsigned int)sub_00000001409A27E0(pArg2, nLocal1, nLocal2) < 2)
                    nLocal9 = 12;
                else
                    nLocal9 = 10;
            }
            UNITS_SetAnimationFrame(pArg2, nLocal9);
            UNITS_SetFrameCount(pArg2, UNITS_GetFrameCount((UNIT const*)pArg2) + 1);
        }
        else
            D2GAME_SKILLS_RewindSkillEx(pArg1, pArg2, 10);
        return 0;
    }
}

// 0x0000000140E448C0
static void* SKILLS_FindLeapAttackTarget(D2GameStrc* pArg1, UNIT* pArg2, D2SkillStrc* pArg3)
{
    if (!pArg3)
        return nullptr;
    D2SkillStrc* pLocal1 = pArg3;
    UNIT* pLocal2 = SUNIT_GetTargetUnit(pArg1, pArg2);
    int nLocal3 = sub_00000001409F6B20(pArg2);
    if (pLocal2 && !UNITS_IsInMeleeRange(pArg2, pLocal2, nLocal3, nullptr))
        pLocal2 = nullptr;
    if (!pLocal2)
    {
        int nLocal4 = pLocal1->n2C;
        int nLocal5 = pLocal1->n30;
        if (nLocal4 != 6)
            pLocal2 = (UNIT*)SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)pArg1), nLocal4, nLocal5);
    }
    if (!pLocal2)
    {
        int nLocal6 = SKILLS_GetMeleeSearchRange(pArg2);
        pLocal2 = (UNIT*)SKILLS_FindNextAuraTarget(pArg1, pArg2, 0, 0, nLocal6, 0x100583, -1, nullptr);
    }
    if (pLocal2)
    {
        pLocal1->n2C = UnitGetType(pLocal2);
        pLocal1->n30 = UnitGetIdEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp", 0x8AC);
    }
    else
        pLocal1->n2C = 6;
    return pLocal2;
}

// 0x0000000140E44A30
bool sub_0000000140E44A30(Game* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5)
{
    D2SkillsTxt_in44A30* skillData = (D2SkillsTxt_in44A30*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg4);
#line 2338 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
    D2_ASSERT(skillData);
    if (!skillData)
        return false;
    int nLocal1 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, (unsigned int)(skillData->dwAuraLenCalc), nArg4, nArg5);
    int nLocal2 = 1;
    int nLocal3 = pArg1->n170 + *(int*)bcMax((int*)(&nLocal2), (int*)(&nLocal1));
    D2StatListStrc* pLocal4 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg2, nArg3);
    if (!pLocal4)
    {
        int nLocal5 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp", 0x92D);
        int nLocal6 = UnitGetType(pArg2);
        pLocal4 = (D2StatListStrc*)sub_0000000140914660(2, nLocal3, nLocal6, nLocal5);
        if (!pLocal4)
            return false;
        sub_0000000140914A40(pLocal4, nArg3);
        sub_0000000140915950((Object_140915950*)pLocal4, (void*)SKILLS_RemoveStateAndRefreshPassives);
        sub_0000000140911120(pArg2, (D2StatListExStrc*)pLocal4, 1);
        SKILLS_GetPassiveState(pArg2, nArg3, 1);
    }
    sub_00000001409D1D40(pArg2, nArg3, 1);
    sub_00000001409164B0(pLocal4, nLocal3);
    EVENT_SetEvent(pArg1, (Unit*)pArg2, 12, nLocal3, 0, 0, 0);
    SKILLS_ApplyAuraStatsToStatList(pArg2, pLocal4, (D2SkillsTxt*)skillData, nArg4, nArg5);
    SKILLS_RefreshPassivesAndPetLimits(pArg2);
    return true;
}

// 0x0000000140E44C90
bool sub_0000000140E44C90(D2GameStrc* ptGame, UNIT* unit, UNIT* target, int nSkillId, int nSkillLevel, D2DamageStrc* ptDamage)
{
    const D2SkillsTxt_in44C90* skillData = (const D2SkillsTxt_in44C90*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
#line 2379 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
    D2_ASSERT(skillData);
    if (!skillData)
        return false;
    if (skillData->wAuraTargetState >= 0 && skillData->wAuraTargetState < DataTablesGetNumStates(ptGame->gameVersion) && (ptDamage->wResultFlags & 1))
    {
#line 2389 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
        D2_ASSERT(target);
        if (!target)
            return false;
        if (sub_0000000140E44A30((Game*)ptGame, target, skillData->wAuraTargetState, nSkillId, nSkillLevel))
            return true;
    }
    if (skillData->wAuraState > 0 && skillData->wAuraState < DataTablesGetNumStates(ptGame->gameVersion))
    {
#line 2404 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
        D2_ASSERT(unit);
        if (!unit)
            return false;
        if (sub_0000000140E44A30((Game*)ptGame, unit, skillData->wAuraState, nSkillId, nSkillLevel))
            return true;
    }
    return false;
}

// 0x0000000140E44E90
static int SKILLS_ApplyLeapAttackDamage(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in44E90* ptSkillsTxt = (const D2SkillsTxt_in44E90*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    void* hSkill = SKILLS_GetHighestLevelSkillFromUnitAndId(hUnit, nSkillId, 0);
#line 2434 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
    D2_ASSERT(hSkill);
    if (!hSkill)
        return 0;
    UNIT* hTarget = (UNIT*)SKILLS_FindLeapAttackTarget(ptGame, hUnit, (D2SkillStrc*)hSkill);
    if (!hTarget)
        return 0;
    D2DamageStrc tDamage = {};
    tDamage.wResultFlags = SUNITDMG_GetResultFlags(ptGame, hUnit, hTarget, SKILLS_GetToHitFactor(hUnit, nSkillId, nSkillLevel), (bool)(ptSkillsTxt->anFlags[5] & gdwBitMasks[0] ? true : false), 0);
    if (tDamage.wResultFlags & 1)
    {
        tDamage.wResultFlags |= 8;
        tDamage.nHitClass = UNITS_GetHitClass(hUnit);
        tDamage.dwHitFlags |= 32;
        tDamage.nEnhancedDamagePct = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwCalc[0]), nSkillId, nSkillLevel);
        if (ptSkillsTxt->n284 > 0)
        {
            tDamage.nConversionPct = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwCalc[3]), nSkillId, nSkillLevel);
            if (tDamage.nConversionPct > 0)
                tDamage.nConversionType = ptSkillsTxt->n284;
        }
        D2GAME_RollElementalDamage(hUnit, &tDamage, nSkillId, nSkillLevel);
        unsigned char nSrcDamage = ptSkillsTxt->nSrcDamage;
        if (!nSrcDamage)
            nSrcDamage = 128;
        SUNITDMG_AllocCombat(ptGame, hUnit, hTarget, (D2DamageStrc*)&tDamage, nSrcDamage);
        sub_0000000140E44C90(ptGame, hUnit, hTarget, nSkillId, nSkillLevel, &tDamage);
        Drain(ptGame, hUnit, hTarget, 0, (bool)true);
        if (ptSkillsTxt->wTargetOverlay > 0 && ptSkillsTxt->wTargetOverlay <= DataTablesGetNumOverlays(ptGame->gameVersion))
            UNITS_SetOverlay(hTarget, (int)(ptSkillsTxt->wTargetOverlay), 0);
        void* hStatList = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hTarget, 21);
        if (hStatList)
        {
            sub_00000001409160B0(hTarget, hStatList);
            sub_00000001409147C0(ptGame->gameVersion, (D2StatListStrc*)hStatList);
        }
    }
    return 1;
}

