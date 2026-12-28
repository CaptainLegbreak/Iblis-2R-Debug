// Source/D2Game/Skills/Skills.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 162 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include <new>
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

struct D2ActList;
struct D2AiControlStrc;
struct D2AnimDataRecordStrc;
struct D2AnimSeqTxt;
struct D2Area;
struct D2AreaCollectStrc;
struct D2AreaDamageStrc;
struct D2AreaEffectStrc;
struct D2AreaEffectStrc_inF44B0;
struct D2AreaPlaceStrc;
struct D2AreaSearchStrc;
struct D2ArenaStrc;
struct D2AuraCallbackStrc;
struct D2CharStatsTxt;
struct D2ClientInfoStrc;
struct D2CltUnitEventStrc;
struct D2CombatStrc;
struct D2CoordStrc;
struct D2CriticalSectionStrc;
struct D2CurseStrc;
struct D2DrlgActStrc;
struct D2DynamicPathStrc;
struct D2EventTargetStrc;
struct D2EventTimerQueueStrc;
struct D2EventTimerStrc;
struct D2GameLinkStrc_inFA8E0;
struct D2GameStrc_inEFEA0;
struct D2GameStrc_inFA8E0;
struct D2GfxLightStrc;
struct D2HeapPredicate;
struct D2HoverTextStrc;
struct D2InactiveUnitListStrc;
struct D2InventoryStrc;
struct D2ItemDataStrc;
struct D2MissileDataStrc;
struct D2MissileStrc;
struct D2MonStats2Txt;
struct D2MonStatsTxt;
struct D2MonsterDataStrc;
struct D2MonsterRegionStrc;
struct D2NextTargetStrc;
struct D2NpcControlStrc;
struct D2ObjectControlStrc;
struct D2ObjectDataStrc;
struct D2Object_140C00920;
struct D2ObjectsTxt;
struct D2OptionalAreaStrc;
struct D2PacketListStrc;
struct D2PartyControlStrc;
struct D2PetTypeTxt;
struct D2PlayerDataStrc;
struct D2QuestChainStrc;
struct D2QuestInfoStrc;
struct D2RoomPositionStrc;
struct D2RoomSearchAllStrc;
struct D2RoomSearchArgsStrc;
struct D2RoomSearchStrc;
struct D2SkillLevelStrc;
struct D2SkillListStrc;
struct D2SkillStrc;
struct D2SkillStrc_inF25D0;
struct D2SkillStrc_inF6530;
struct D2SkillsTxt_in03BA0;
struct D2SkillsTxt_inEEEF0;
struct D2SkillsTxt_inEEFC0;
struct D2SkillsTxt_inEF0B0;
struct D2SkillsTxt_inEF420;
struct D2SkillsTxt_inEF530;
struct D2SkillsTxt_inEF6F0;
struct D2SkillsTxt_inEFB90;
struct D2SkillsTxt_inF0D40;
struct D2SkillsTxt_inF1500;
struct D2SkillsTxt_inF1680;
struct D2SkillsTxt_inF1C20;
struct D2SkillsTxt_inF1EA0;
struct D2SkillsTxt_inF1F90;
struct D2SkillsTxt_inF2100;
struct D2SkillsTxt_inF25D0;
struct D2SkillsTxt_inF28F0;
struct D2SkillsTxt_inF4C70;
struct D2SkillsTxt_inF4EE0;
struct D2SkillsTxt_inF5540;
struct D2SkillsTxt_inF58D0;
struct D2SkillsTxt_inF59E0;
struct D2SkillsTxt_inF6530;
struct D2SkillsTxt_inF6CC0;
struct D2SkillsTxt_inF8050;
struct D2SkillsTxt_inF8210;
struct D2SkillsTxt_inF8520;
struct D2SkillsTxt_inF85C0;
struct D2SkillsTxt_inF8960;
struct D2SkillsTxt_inFA940;
struct D2SkillsTxt_inFAA20;
struct D2SkillsTxt_inFACE0;
struct D2SkillsTxt_inFB160;
struct D2SkillsTxt_inFBBD0;
struct D2SkillsTxt_inFBD50;
struct D2SkillsTxt_inFBE70;
struct D2StatListExStrc;
struct D2StatListStrc;
struct D2StatesTxt;
struct D2SummonStrc;
struct D2TargetNodeStrc;
struct D2TimerArgStrc;
struct D2UnitEventStrc;
struct D2UnitFilterStrc;
struct D2UnitGfxDataStrc;
struct D2UnitIdStrc;
struct D2UnitPacketListStrc;
struct D2UnitStrc;
struct D2UnitVector;
struct Element_140C04B90;
struct Game;
struct IAllocator;
struct MissileParams;
struct NullOptStrc;
struct Object_14057F5D0_inF0E50;
struct Object_14057F5D0_inF10E0;
struct Object_14057F5D0_inF1240;
struct Object_14057F5D0_inF3390;
struct Object_14057F5D0_inF34E0;
struct Object_140914970;
struct Object_140914A80;
struct Object_140915950;
struct Object_1409176B0;
struct Object_1409D5080;
struct Object_1409D5AE0;
struct Object_1409F65C0;
struct Object_1409F7650_1;
struct Object_140ADBD30;
struct Object_140AE6180;
struct Object_140AE6460;
struct Object_140BC19B0;
struct Object_140BEE9F0;
struct Object_140BEE9F0_1;
struct Object_140BEEB80;
struct Object_140BEEDA0;
struct Object_140BEEDA0_1;
struct Object_140BF1500;
struct Object_140BF1500_1;
struct Object_140BF2BC0;
struct Object_140BF3980_1;
struct Object_140BF45A0;
struct Object_140BF45A0_1;
struct Object_140BF45A0_2;
struct Object_140BF58D0;
struct Object_140BF63B0;
struct Object_140BF6720;
struct Object_140BF6CC0;
struct Object_140BF7980;
struct Object_140BF7F70_1;
struct Object_140BF8960;
struct Object_140BF8960_1;
struct Object_140BF8DB0;
struct Object_140BF8DB0_2;
struct Object_140BF8DB0_3;
struct Object_140BF96A0_Arg3;
struct Object_140BF9AC0;
struct Object_140BF9AC0_1;
struct Object_140BF9AC0_2;
struct Object_140BF9AC0_3;
struct Object_140BF9C20;
struct Object_140BF9C20_1;
struct Object_140BF9CF0;
struct Object_140BF9CF0_1;
struct Object_140BF9CF0_2;
struct Object_140BF9CF0_3;
struct Object_140BF9CF0_4;
struct Object_140BF9F80;
struct Object_140BF9FC0;
struct Object_140BF9FC0_1;
struct Object_140BFA540;
struct Object_140BFA6E0;
struct Object_140BFC330;
struct Object_140BFC420;
struct Object_140C00160;
struct Object_140C00F00;
struct Object_140C00F00_1;
struct Object_140C01150;
struct Object_140C01300;
struct Object_140C019D0;
struct Object_140C019D0_1;
struct Object_140C01BA0;
struct Object_140C01BA0_1;
struct Object_140C01DC0;
struct Object_140C01DC0_1;
struct Object_140C01F20;
struct Object_140C01F20_1;
struct Object_140C02040;
struct Object_140C02100;
struct Object_140C026A0;
struct Object_140C026E0;
struct Object_140C026E0_inF9AC0;
struct Object_140C02730;
struct Object_140C02770;
struct Object_140C027E0;
struct Object_140C02C80;
struct Object_140C02C80_1;
struct Object_140C02C80_2;
struct Object_140C03BA0_1;
struct Object_140C04050;
struct Object_140C04050_1;
struct Object_140C04E50;
struct Object_140C25E40;
struct Object_140C868E0;
struct Object_140C9DA60;
struct Object_140C9ED20;
struct Record_1400C5F30;
struct Record_1400C5F30_inF8DB0;
struct Room;
struct StatList;
struct State_140363700;
struct UNIT_inFA8E0;
struct Unit;
struct UnitDistance;
struct UnitDistanceList;
struct UnitDistanceSpan;
struct Vector_140C04B90;

enum class Byte : unsigned char {};
enum
{
    MISSILEARRAY_TABLE_LENGTH = 7,
    UNIT_STATE_UNINTERRUPTABLE = 54,
    NUM_ELEMENTAL_TYPES = 13,
};

typedef int (*AreaCallback)(D2AuraCallbackStrc* pAuraCallback, UNIT* hUnit);
typedef void (*AreaFunction)(D2GameStrc*, UNIT*, UNIT*, int, void*);
typedef int (*AuraCallback)(D2AuraCallbackStrc*, UNIT*);
typedef void (*CurseFunction)(D2GameStrc*, UNIT*, UNIT*, int);
typedef int (*EventFunction)(D2GameStrc*, int, UNIT*, UNIT*, void*, int, int, int, D2EventTargetStrc*);
typedef void (*Fn_140BF1500)(void*, void*, int, int);
typedef void (*Fn_140BF25D0)(void*, void*, int, int);
typedef int (*Fn_140BF58D0)(void*, void*, int, int);
typedef void (*Fn_140BF6D90)(void*, void*);
typedef int (*Fn_140BF9C20)(void*, void*);
typedef void (*SkillFunction)(void*, void*, int, int);
typedef int (*SkillFunction_inF59E0)(void*, void*, int, int);
typedef void (*SrvDoFunction)(void*, void*, int, int);
typedef int (*SrvStartFunc)(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);
struct D2ActList
{
    DRLG* apDrlg[5];                  // 0x00

    DRLG*& operator[](unsigned long long nAct);   // 0x0000000140BA3D00
};
struct D2Area
{
    void* p00;                              // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};
struct D2AreaCollectStrc
{
    D2AreaSearchStrc* ptSearch;             // 0x00
    UnitDistanceList* ptUnits;              // 0x08
    bool b10;                               // 0x10

    D2AreaCollectStrc();   // 0x0000000140C02770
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
struct D2AreaDamageStrc
{
    D2DamageStrc* ptDamage;                 // 0x00
    D2OptionalAreaStrc tArea;               // 0x08
    D2AreaDamageStrc();   // 0x0000000140C02730
    ~D2AreaDamageStrc();   // 0x0000000140C02910
};
struct D2AreaEffectStrc
{
    int dwFlags;                            // 0x00
    UNIT* hUnit;                            // 0x08
    int nSkillId;                           // 0x10
    int nX;                                 // 0x14
    int nY;                                 // 0x18
    int nRange;                             // 0x1C
    int nSkillLevel;                        // 0x20
    void* pArgs;                            // 0x28
    AreaFunction pfnAreaAffect;             // 0x30
};
struct D2AreaEffectStrc_inF44B0
{
    int dwFlags;                            // 0x00
    UNIT* hUnit;                            // 0x08
    int nSkillId;                           // 0x10
    int nX;                                 // 0x14
    int nY;                                 // 0x18
    int nRange;                             // 0x1C
    int nSkillLevel;                        // 0x20
    void* pArgs;                            // 0x28
    void* pfnAreaAffect;                    // 0x30
};
struct D2AreaPlaceStrc
{
    ROOM* hRoom;                            // 0x00
    int nX;                                 // 0x08
    int nY;                                 // 0x0C
};
struct D2AreaSearchStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
    int nRange;                             // 0x08
    int dwFilter;                           // 0x0C
};
struct D2AuraCallbackStrc
{
    D2GameStrc* pGame;                      // 0x00
    UNIT* pOwner;                           // 0x08
    int nCount;                             // 0x10
    void* pArgs;                            // 0x18
};
struct D2CharStatsTxt
{
    char _unk0x00[0x3C];
    unsigned char n3C;                      // 0x3C
    unsigned char nRunSpeed;                // 0x3D
};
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
struct D2UnitIdStrc
{
    int nType;                              // 0x00
    int nId;                                // 0x04
};
struct D2EventTargetStrc
{
    union
    {
        void* pData;                        // 0x00
        D2UnitIdStrc tUnit;                 // 0x00
    };
    D2EventTargetStrc();   // 0x0000000140C027B0
};
struct D2GameLinkStrc_inFA8E0
{
    D2GameLinkStrc_inFA8E0* pPrevLink;              // 0x00
    D2GameStrc_inFA8E0* pNext;                      // 0x08
};
struct D2GameStrc_inEFEA0
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x89];
    D2ActList tActs;                        // 0x190
};
struct D2GameStrc_inFA8E0
{
    unsigned int dwHashValue;
    D2GameLinkStrc_inFA8E0 tLinkToSlot;
    D2GameLinkStrc_inFA8E0 tLinkToFull;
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
    UNIT_inFA8E0* pUnitList[5][128];
    UNIT_inFA8E0* pTileList;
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
struct D2HeapPredicate
{
    unsigned char b00;                      // 0x00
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
struct D2NextTargetStrc
{
    void* hTarget;                          // 0x00
    int nTargetId;                          // 0x08
    void* hFirst;                           // 0x10
    int nLastId;                            // 0x18
    int nFirstId;                           // 0x1C
    int nCount;                             // 0x20
};
struct D2UnitVector
{
    void* apUnits[3];                       // 0x00
    D2UnitVector();   // 0x000000014048CC30
};
struct D2Object_140C00920
{
    D2UnitVector tFound;                    // 0x00
    __int64 an18[5];                        // 0x18
};
struct D2ObjectsTxt
{
    char _unk0x00[0x98];
    unsigned int anFrameCount[2];           // 0x98
};
struct D2PetTypeTxt
{
    int _unk0x00;
    unsigned char an04[1];                  // 0x04
};
struct D2PlayerDataStrc
{
    char _unk0x00[0x204];
    unsigned int n204;                      // 0x204
    int n208;                               // 0x208
    int n20C;                               // 0x20C
};
struct D2RoomPositionStrc
{
    ROOM* hRoom;                            // 0x00
    int nX;                                 // 0x08
    int nY;                                 // 0x0C
    D2RoomPositionStrc();   // 0x0000000140C026A0
};
struct D2RoomSearchStrc
{
    void* apUnits[3];                       // 0x00
    D2RoomSearchStrc();   // 0x000000014048CC30
    ~D2RoomSearchStrc();   // 0x000000014048CCE0
    UNIT** begin();   // 0x000000014048D3C0
    UNIT** end();   // 0x000000014048D490
};
struct D2RoomSearchArgsStrc
{
    ROOM* hRoom;                            // 0x00
    void* p08;                              // 0x08
    D2UnitFilterStrc* ptFilter;             // 0x10
    int n18;                                // 0x18
    int nX;                                 // 0x1C
    int nY;                                 // 0x20
    int nRange;                             // 0x24
};
struct D2RoomSearchAllStrc
{
    D2RoomSearchStrc tFound;                // 0x00
    D2RoomSearchArgsStrc tArgs;             // 0x18
};
struct D2SkillLevelStrc
{
    char _unk0x00[0x40];
    int n40;                                // 0x40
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
struct D2SkillStrc_inF25D0
{
    D2SkillsTxt_inF25D0* pSkillsTxt;                // 0x00
    D2SkillStrc_inF25D0* pNextSkill;                // 0x08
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
struct D2SkillStrc_inF6530
{
    D2SkillsTxt_inF6530* pSkillsTxt;                // 0x00
    D2SkillStrc_inF6530* pNextSkill;                // 0x08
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
struct D2SkillsTxt_in03BA0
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
struct D2SkillsTxt_inEEEF0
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
struct D2SkillsTxt_inEEFC0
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
struct D2SkillsTxt_inEF0B0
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
struct D2SkillsTxt_inEF420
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
struct D2SkillsTxt_inEF530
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
struct D2SkillsTxt_inEF6F0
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
struct D2SkillsTxt_inEFB90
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
struct D2SkillsTxt_inF0D40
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
struct D2SkillsTxt_inF1500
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
struct D2SkillsTxt_inF1680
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
struct D2SkillsTxt_inF1C20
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
struct D2SkillsTxt_inF1EA0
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
struct D2SkillsTxt_inF1F90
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
struct D2SkillsTxt_inF2100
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
struct D2SkillsTxt_inF25D0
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
struct D2SkillsTxt_inF28F0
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
struct D2SkillsTxt_inF4C70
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
struct D2SkillsTxt_inF4EE0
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
struct D2SkillsTxt_inF5540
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
struct D2SkillsTxt_inF58D0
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
struct D2SkillsTxt_inF59E0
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
struct D2SkillsTxt_inF6530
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
struct D2SkillsTxt_inF6CC0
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
struct D2SkillsTxt_inF8050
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
struct D2SkillsTxt_inF8210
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
struct D2SkillsTxt_inF8520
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
struct D2SkillsTxt_inF85C0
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
struct D2SkillsTxt_inF8960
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
struct D2SkillsTxt_inFA940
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
struct D2SkillsTxt_inFAA20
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
struct D2SkillsTxt_inFACE0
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
struct D2SkillsTxt_inFB160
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
struct D2SkillsTxt_inFBBD0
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
struct D2SkillsTxt_inFBD50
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
struct D2SkillsTxt_inFBE70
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
struct D2StatesTxt
{
    char _unk0x00[0x10];
    unsigned char anFlags[1];               // 0x10
    char _unk0x11[0xD];
    short wGroup;                           // 0x1E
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
struct D2UnitFilterStrc
{
    int dwFlags;                            // 0x00
    void* p08;                              // 0x08
    UNIT* hUnit;                            // 0x10
    void* p18;                              // 0x18
    int nX;                                 // 0x20
    int nY;                                 // 0x24
    int nRange;                             // 0x28
    void* ap30[5];                          // 0x30
};
struct Element_140C04B90
{
    char aData[0x10];
};
struct Game
{
    char _unk0x00[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int n170;                               // 0x170
};
struct IAllocator
{
    virtual void sub_00();
    virtual void* Allocate(unsigned __int64 nSize, unsigned __int64 nAlignment);
};
struct MissileParams
{
    unsigned int nFlags;                    // 0x00
    UNIT* hSource;                          // 0x08
    UNIT* hSpawnLocation;                   // 0x10
    UNIT* hTarget;                          // 0x18
    int eClass;                             // 0x20
    int nX;                                 // 0x24
    int nY;                                 // 0x28
    int nTargetX;                           // 0x2C
    int nTargetY;                           // 0x30
    int gfx;                                // 0x34
    int nVelocity;                          // 0x38
    int nSkillId;                           // 0x3C
    int nLevel;                             // 0x40
    int n44;                                // 0x44
    char _unk0x48[0x20];
    int nCastId;                            // 0x68
    int _unk0x6C;
    unsigned int n70;                       // 0x70
    unsigned int initArg;                   // 0x74
    char _unk0x78[0x20];
};
struct NullOptStrc
{
    char _unk0x00[0x1];
};
struct Object_14057F5D0_inF0E50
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
    char _unk0x34[0x8];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x14];
    int n58;                                // 0x58
    char _unk0x5C[0xC];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};
struct Object_14057F5D0_inF10E0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    char _unk0x10[0x10];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    char _unk0x2C[0x10];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x24];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};
struct Object_14057F5D0_inF1240
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x4];
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x24];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};
struct Object_14057F5D0_inF3390
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x4];
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x24];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};
struct Object_14057F5D0_inF34E0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    char _unk0x10[0x10];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x4];
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x24];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};
struct Object_140BEE9F0
{
    UNIT* p00;                              // 0x00
    unsigned int n08;                       // 0x08
};
struct Object_140BEE9F0_1
{
    UNIT* p00;                              // 0x00
    unsigned int n08;                       // 0x08
};
struct Object_140BEEB80
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int _unk0x14;
    void* p18;                              // 0x18
    void* _unk0x20[1];
};
struct Object_140BEEDA0
{
    int n00;                                // 0x00
    int _unk0x04;
    void* _unk0x08[1];
    UNIT* p10;                              // 0x10
    void* _unk0x18[1];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int _unk0x2C;
    void* _unk0x30[5];
};
struct Object_140BEEDA0_1
{
    char _unk0x00[0x18];
    ROOM* p18;                              // 0x18
    void* p20;                              // 0x20
    Object_140BEEDA0* p28;                  // 0x28
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
};
struct Object_140BF1500
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140BF1500_1
{
    char _unk0x00[0x36];
    short n36;                              // 0x36
};
struct Object_140BF2BC0
{
    char _unk0x00[0xFA];
    short nFA;                              // 0xFA
};
struct Object_140BF3980_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    UNIT* p08;                              // 0x08
    int n10;                                // 0x10
};
struct Object_140BF45A0
{
    int n00;                                // 0x00
    int _unk0x04;
    void* _unk0x08[3];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int _unk0x2C;
    void* _unk0x30[5];
};
struct Object_140BF45A0_1
{
    void* _unk0x00[3];
};
struct Object_140BF45A0_2
{
    ROOM* p00;                              // 0x00
    void* p08;                              // 0x08
    Object_140BF45A0* p10;                  // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
};
struct Object_140BF58D0
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140BF6720
{
    UNIT* p00;                          // 0x00
    void* p08;                              // 0x08
    D2GameStrc* p10;                        // 0x10
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    UNIT* p30;                              // 0x30
    short n38;                              // 0x38
    short n3A;                              // 0x3A
    char _unk0x3C[0x4];
    int n40;                                // 0x40
    char _unk0x44[0x8C];
};
struct Object_140BF6CC0
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
    char _unk0x2C[0x10];
    int n3C;                                // 0x3C
    char _unk0x40[0xD8];
    int n118;                               // 0x118
    int n11C;                               // 0x11C
    char _unk0x120[0xC];
    int n12C;                               // 0x12C
};
struct Object_140BF7980
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    char _unk0x40[0xD8];
    int n118;                               // 0x118
    int n11C;                               // 0x11C
    int n120;                               // 0x120
    int n124;                               // 0x124
    int n128;                               // 0x128
    int n12C;                               // 0x12C
    char _unk0x130[0x14];
    int n144;                               // 0x144
};
struct Object_140BF7F70_1
{
    char _unk0x00[0x68];
    short n68;                              // 0x68
};
struct Object_140BF8960
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140BF8960_1
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
};
struct Object_140BF8DB0
{
    char _unk0x00[0x3C];
    unsigned char an3C[1];                  // 0x3C
};
struct Object_140BF8DB0_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140BF8DB0_3
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140BF96A0_Arg3
{
    char _unk0x00[0x10];
};
struct Object_140BF9AC0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_140BF9AC0_1
{
    D2GameStrc* p00;                        // 0x00
    UNIT* p08;                              // 0x08
    char _unk0x10[0x8];
    Object_140BF9AC0* p18;                  // 0x18
};
struct Object_140BF9AC0_2
{
    char _unk0x00[0x210];
};
struct Object_140BF9AC0_3
{
    char _unk0x00[0x18];
};
struct Object_140BF9C20
{
    UNIT* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x4];
    Fn_140BF9C20 p18;                       // 0x18
};
struct Object_140BF9C20_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    Object_140BF9C20* p18;                  // 0x18
};
struct Object_140BF9CF0
{
    Object_140BF9CF0_2* p00;                // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
};
struct Object_140BF9CF0_1
{
    char _unk0x00[0x18];
    Object_140BF9CF0* p18;                  // 0x18
};
struct Object_140BF9CF0_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x8];
    unsigned int n10;                       // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                      // 0x18
};
struct Object_140BF9CF0_3
{
    char _unk0x00[0x8];
    unsigned int n08;                       // 0x08
};
struct Object_140BF9CF0_4
{
    UNIT* p00;                              // 0x00
    unsigned int n08;                       // 0x08
    int _unk0x0C;
    void* _unk0x10[1];
};
struct Object_140BF9F80
{
    char _unk0x00[0x18];
    int* p18;                               // 0x18
};
struct Object_140BF9FC0
{
    UNIT* p00;                              // 0x00
    unsigned int n08;                       // 0x08
    char _unk0x0C[0x4];
    UNIT* p10;                              // 0x10
    unsigned int n18;                       // 0x18
    unsigned int n1C;                       // 0x1C
    int n20;                                // 0x20
};
struct Object_140BF9FC0_1
{
    char _unk0x00[0x18];
    Object_140BF9FC0* p18;                  // 0x18
};
struct Object_140BFA540
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};
struct Object_140BFA6E0
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};
struct Object_140BFC420
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_140C00160
{
    char _unk0x00[0x18];
};
struct Object_140C00F00
{
    char _unk0x00[0x10];
};
struct Object_140C00F00_1
{
    void* _unk0x00[2];
};
struct Object_140C01150
{
    long long n00;                          // 0x00
    long long n08;                          // 0x08
};
struct Object_140C01300
{
    long long n00;                          // 0x00
    long long n08;                          // 0x08
};
struct Object_140C019D0
{
    char _unk0x00[0x10];
};
struct Object_140C019D0_1
{
    void* _unk0x00[2];
};
struct Object_140C01BA0
{
    char _unk0x00[0x10];
};
struct Object_140C01BA0_1
{
    void* _unk0x00[2];
};
struct Object_140C01DC0
{
    char _unk0x00[0x10];
};
struct Object_140C01DC0_1
{
    void* _unk0x00[2];
};
struct Object_140C01F20
{
    char _unk0x00[0x10];
};
struct Object_140C01F20_1
{
    void* _unk0x00[2];
};
struct Object_140C02040
{
    void* p00;                              // 0x00
    __int64 n08;                            // 0x08
};
struct Object_140C02100
{
    long long n00;                          // 0x00
    long long n08;                          // 0x08
};
struct Object_140C026A0
{
    ROOM* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140C026E0
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x117];
    unsigned char n158;                     // 0x158
};
struct Object_140C026E0_inF9AC0
{
    char _unk0x00[0x180];
};
struct Object_140C02730
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_140C02770
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
};
struct Object_140C027E0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140C02C80_2
{
    char _unk0x00[0x8];
};
#pragma pack(push, 1)
struct Object_140C02C80
{
    int n00;                                // 0x00
    short n04;                              // 0x04
    char _unk0x06[0x2];
    int n08;                                // 0x08
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x3];
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
    char _unk0x15[0x3];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    unsigned char n40;                      // 0x40
    char _unk0x41[0xD7];
    int n118;                               // 0x118
    int n11C;                               // 0x11C
    int n120;                               // 0x120
    int n124;                               // 0x124
    int n128;                               // 0x128
    int n12C;                               // 0x12C
    int n130;                               // 0x130
    int n134;                               // 0x134
    int n138;                               // 0x138
    Object_140C02C80_2 t13C;                // 0x13C
    int n144;                               // 0x144
    unsigned char n148;                     // 0x148
    unsigned char n149;                     // 0x149
    char _unk0x14A[0x2];
    int n14C;                               // 0x14C
    int n150;                               // 0x150
    char _unk0x154[0x4];
    unsigned char n158;                     // 0x158
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140C02C80_1
{
    int n00;                                // 0x00
    short n04;                              // 0x04
    char _unk0x06[0x2];
    int n08;                                // 0x08
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x3];
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
    char _unk0x15[0x3];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    unsigned char n40;                      // 0x40
    char _unk0x41[0xD7];
    int n118;                               // 0x118
    int n11C;                               // 0x11C
    int n120;                               // 0x120
    int n124;                               // 0x124
    int n128;                               // 0x128
    int n12C;                               // 0x12C
    int n130;                               // 0x130
    int n134;                               // 0x134
    int n138;                               // 0x138
    Object_140C02C80_2 t13C;                // 0x13C
    int n144;                               // 0x144
    unsigned char n148;                     // 0x148
    unsigned char n149;                     // 0x149
    char _unk0x14A[0x2];
    int n14C;                               // 0x14C
    int n150;                               // 0x150
    char _unk0x154[0x4];
    unsigned char n158;                     // 0x158
};
#pragma pack(pop)
struct Object_140C03BA0_1
{
    D2GameStrc* p00;                        // 0x00
    D2UnitStrc* p08;                        // 0x08
};
struct Object_140C04050
{
    Object_140C04050_1** p00;               // 0x00
    UNIT** p08;                             // 0x08
    D2DamageStrc* p10;                      // 0x10
};
struct Object_140C04050_1
{
    D2GameStrc* p00;                        // 0x00
    UNIT* p08;                              // 0x08
};
struct Object_140C04E50
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_140C9ED20
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Record_1400C5F30
{
    char _unk0x00[0x1B2];
    unsigned char n1B2;                     // 0x1B2
};
struct Record_1400C5F30_inF8DB0
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
};
struct State_140363700
{
    unsigned int nFlags;     // 0x00
    char pad4[0x64 - 4];
    int nMarked;             // 0x64
};
struct UNIT_inFA8E0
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
            UNIT_inFA8E0* pUpdateUnit;
            D2QuestChainStrc* pQuestEventList;
            unsigned char bSparkChest;
            D2TimerArgStrc* pTimerArg;
            D2GameStrc_inFA8E0* pGame;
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
    UNIT_inFA8E0* pChangeNextUnit;
    UNIT_inFA8E0* pListNext;
    UNIT_inFA8E0* ptRoomNext;
    D2UnitPacketListStrc* pMsgFirst;
    D2UnitPacketListStrc* pMsgLast;
};
struct UnitDistanceSpan
{
    UnitDistance* ptFirst;                  // 0x00
    unsigned long long nCount;              // 0x08

    UnitDistance* begin();   // 0x0000000140C04AC0
    UnitDistance* end();   // 0x0000000140C04B30
};
struct UnitDistanceList
{
    UnitDistanceSpan tSpan;                 // 0x00
};
struct Vector_140C04B90
{
    Element_140C04B90* m_data;              // 0x00
    unsigned long long m_size;              // 0x08
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern SkillFunction g_00000001499C46A0[];   // 0x00000001499C46A0
// iblis: differs this file reads it as another type
extern int g_0000000145D18DE8[];   // 0x0000000145D18DE8
extern int g_0000000145D18E00[];   // 0x0000000145D18E00
extern int g_0000000145D18E18[];   // 0x0000000145D18E18
extern int g_0000000145D18E40[];   // 0x0000000145D18E40
extern int g_0000000145D18E68[];   // 0x0000000145D18E68
extern int g_0000000145D18E90[];   // 0x0000000145D18E90
extern SrvDoFunction g_00000001499C4DF0[];   // 0x00000001499C4DF0
// iblis: differs this file reads it as another type
extern const int g_0000000145D188F0[];   // 0x0000000145D188F0
extern const int g_0000000145D18A30[];   // 0x0000000145D18A30
extern int g_0000000145D18B70[];   // 0x0000000145D18B70
extern int g_0000000145D18CB0[];   // 0x0000000145D18CB0
extern EventFunction g_00000001499C4CA0[];   // 0x00000001499C4CA0
// iblis: differs this file reads it as another type
extern Fn_140BF58D0 g_00000001499C50C8[];   // 0x00000001499C50C8
// iblis: differs this file reads it as another type
extern unsigned char g_0000000149E9FCD1;   // 0x0000000149E9FCD1
extern int g_0000000145D18808[];   // 0x0000000145D18808
extern const NullOptStrc g_0000000145D1685D;   // 0x0000000145D1685D


void sub_0000000140BF2CC0(D2GameStrc* ptGame, int dwFlags, UNIT* hUnit, int nArg4, int nRange, CurseFunction pfnCurse);   // 0x0000000140BF2CC0
// iblis: differs the caller's types
void sub_0000000140BF3D20(D2GameStrc* ptGame, UNIT* hUnit, AuraCallback pfnCallback, void* pArgs);   // 0x0000000140BF3D20
// iblis: differs the caller's types
void SKILLS_ApplyAreaEffectAtCoordinates(D2GameStrc* ptGame, int dwFlags, int nX, int nY, UNIT* hUnit, int nSkillId, int nSkillLevel, AreaFunction pfnAreaAffect);   // 0x0000000140BF44B0
// iblis: differs the caller's types
int sub_0000000140BF6D90(D2GameStrc* pArg1, int nArg2, UNIT* pArg3, int nArg4, Fn_140BF6D90 pfnCurse, void* pArg6);   // 0x0000000140BF6D90
// iblis: differs the caller's types

static int SKILLS_CheckAuraTarget(UNIT* pArg1, UNIT* pArg2, D2AreaPlaceStrc* pArg3, int nArg4);
static void SKILLS_IterateTargetsAroundTarget(D2GameStrc* ptGame, UNIT* hUnit, D2AreaPlaceStrc* ptPlace, int nRadius, int dwFilter, AreaCallback pfnCallback, void* pArgs, int bSkipImmune, const char* szFile, int nLine);
static int sub_0000000140BF9C20(Object_140BF9C20_1* pArg1, UNIT* pArg2);
static int sub_0000000140BF9CF0(Object_140BF9CF0_1* pArg1, UNIT* hFind);
static int sub_0000000140BF9F80(Object_140BF9F80* pArg1, void* pArg2);
static int sub_0000000140BF9FC0(Object_140BF9FC0_1* pArg1, UNIT* pArg2);
static int sub_0000000140BFA080(Object_140C9ED20* pArg1, UNIT* pArg2, Object_1409D5AE0* pArg3, int nArg4);
static void sub_0000000140BFA2F0(UNIT* pArg1);
static void sub_0000000140BFA460(void* pContext, void* pObject, State_140363700* pState);
static void sub_0000000140BFA540(Game* pArg1, Unit* pArg2, int nArg3);
static bool sub_0000000140BFA630(UNIT* pArg1, int nArg2, void* pArg3);
static void sub_0000000140BFA6E0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);
int sub_0000000140BFA830(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);
int SKILLS_SrvSt65_Throw_LeftHandThrow(D2GameStrc* pGame, UNIT* pUnit, int nSkillId, int nSkillLevel);
int sub_0000000140BFA940(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);
int sub_0000000140BFAA20(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);
int sub_0000000140BFAB80(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);
int SKILLS_SrvDo001_Attack_LeftHandSwing(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);
int SKILLS_SrvDo002_Kick_PowerStrike_MonIceSpear_Impale_Bash_Stun_Concentrate_BearSmite_Vengeance_Berserk_FireClaws(D2GameStrc* pArg1, D2UnitStrc* pArg2, int nArg3, int nArg4);
int sub_0000000140BFB640(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);
int SKILLS_SrvDo003_Throw(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);
int SKILLS_SrvDo005_LeftHandThrow(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);
static int sub_0000000140BFBBD0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5, int nArg6);
static int sub_0000000140BFBD50(D2GameStrc* ptGame, UNIT* hUnit, int nParam1, int nSkillId, int nSkillLevel, int nParam3);
static void SKILLS_StartAssignedAura(D2GameStrc* pArg1, UNIT* pArg2, int nArg3);
static void sub_0000000140BFC250(D2GameStrc* pArg1, UNIT* hUnit);
static void sub_0000000140BFC330(D2GameStrc* pArg1, D2SummonStrc* pArg2, UNIT* pArg3);
static void sub_0000000140BFC420(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, Object_140BFC420* pArg5);
static int sub_0000000140BFC4D0(unsigned char nVersion, UNIT* hUnit, Object_140AE6460* pArg3);
static int sub_0000000140BFC5B0(UNIT* hUnit, UNIT* hOther, int nStat);
static void sub_0000000140BFC620(D2GameStrc* ptGame, UNIT* hAttacker, UNIT* hUnit, D2DamageStrc* ptDamage, int nArg5);
static UNIT* sub_0000000140BFC7C0(D2GameStrc* ptGame, UNIT* hUnit);
static void sub_0000000140BFC840(unsigned char nArg1, UNIT* pArg2, int nArg3, D2StatListStrc* pArg4);
void* sub_0000000140C00160(Object_140C00160* pArg1, void* pArg2);
static void sub_0000000140C03BA0(Object_140C03BA0_1* pArg1, int nArg2, D2SkillsTxt* pArg3);
void sub_0000000140C04050(Object_140C04050* pArg1);


// 0x0000000140BEE9F0
bool sub_0000000140BEE9F0(Object_140BEE9F0* pArg1, Object_140BEE9F0_1* pArg2)
{
    Object_140BEE9F0* pLocal1 = pArg1;
    Object_140BEE9F0_1* pLocal2 = pArg2;
#line 875 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    D2_ASSERT_TEXT(pLocal1->p00, "lhs.hUnit != nullptr");
#line 876 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    D2_ASSERT_TEXT(pLocal2->p00, "rhs.hUnit != nullptr");
#line 877 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    D2_ASSERT_TEXT(pLocal1->p00 != pLocal2->p00, "lhs.hUnit != rhs.hUnit");
    if (pLocal1->n08 < pLocal2->n08)
        return true;
    else if (pLocal1->n08 > pLocal2->n08)
        return false;
    unsigned int lhsUnitId = UnitGetIdEx(pLocal1->p00, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 889);
    unsigned int rhsUnitId = UnitGetIdEx(pLocal2->p00, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 890);
#line 891 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    D2_ASSERT(lhsUnitId != rhsUnitId);
    return lhsUnitId < rhsUnitId;
}

// 0x0000000140BEEB80
void* SKILLS_FindAuraTarget(void* pArg1, UNIT* pArg2, int nArg3, void* pArg4)
{
    Object_140BEEB80 tLocal1;
    tLocal1.p00 = nullptr;
    tLocal1.n08 = 0x7FFFFFFF;
    tLocal1.n0C = UnitGetGameX(pArg2);
    tLocal1.n10 = UnitGetGameY(pArg2);
    tLocal1.p18 = pArg4;
    int nLocal2 = 0x8783;
    ((int(*)(void*, void*, int, int, int, int, void*, void*, int, void*, int))sub_0000000140BF3D90)(pArg1, pArg2, 0, 0, nArg3, nLocal2, (void*)((int(*)(void*, void*))sub_0000000140BF9C20), &tLocal1, 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 863);
    return tLocal1.p00;
}

// 0x0000000140BEEC60
void sub_0000000140BEEC60(D2GameStrc* ptGame, UNIT* hUnit, D2AreaSearchStrc* ptSearch, UnitDistanceList* ptUnits)
{
    if (!ptGame || !hUnit)
        return;
    int nX = sub_00000001403A66D0((unsigned int)(ptSearch->nX));
    int nY = sub_00000001403A66D0((unsigned int)(ptSearch->nY));
    D2AreaCollectStrc tCollect;
    tCollect.ptSearch = ptSearch;
    tCollect.ptUnits = ptUnits;
#line 980 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    sub_0000000140BF3D90(ptGame, hUnit, nX, nY, ptSearch->nRange, ptSearch->dwFilter, (void*)&sub_0000000140BF9CF0, &tCollect, 0, (void*)__FILE__, __LINE__);
    sub_0000000140C02230(ptUnits->tSpan.begin(), ptUnits->tSpan.end());
}

// 0x0000000140BEEDA0
void* SKILLS_AllocUnitSearch(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5)
{
    Object_140BEEDA0 tLocal1 = {};
    tLocal1.n00 = 0x583;
    tLocal1.p10 = pArg2;
    tLocal1.n20 = nArg4;
    tLocal1.n24 = nArg5;
    tLocal1.n28 = nArg3;
    Object_140BEEDA0_1* pLocal2 = (Object_140BEEDA0_1*)sub_0000000140C00920(sub_0000000141A00380());
    pLocal2->p18 = UnitGetRoom(pArg2);
    pLocal2->p20 = nullptr;
    pLocal2->p28 = &tLocal1;
    pLocal2->n30 = 0;
    pLocal2->n34 = nArg4;
    pLocal2->n38 = nArg5;
    pLocal2->n3C = nArg3;
    UNITFINDS_InitializeUnitFindData(pArg1->gameVersion, pLocal2);
    return pLocal2;
}

// 0x0000000140BEEEB0
void SKILLS_FreeUnitSearch(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000141A00380();
    sub_0000000140C007E0(pLocal1, pArg2);
}

// 0x0000000140BEEEF0
int D2GAME_CheckSkillIfUnitsClassSkill(UNIT* hUnit, int nArg2)
{
#line 1959 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    D2_ASSERT(hUnit && UnitGetType(hUnit) == UNIT_PLAYER);
    if (!hUnit || UnitGetType(hUnit))
        return 0;
    D2SkillsTxt_inEEEF0* pLocal1 = (D2SkillsTxt_inEEEF0*)SKILLS_GetSkillsTxtRecord(UnitGetGameVersion((UNIT const*)hUnit), nArg2);
    if (!pLocal1)
        return 0;
    if (pLocal1->nCharClass != UnitGetClassEx(hUnit, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"), 0x7B2))
        return 0;
    return 1;
}

// 0x0000000140BEEFC0
void sub_0000000140BEEFC0(Game* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt_inEEFC0* pLocal1 = (D2SkillsTxt_inEEFC0*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return;
    int nLocal2 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, (unsigned int)(pLocal1->dwCost1Calc), nArg3, nArg4);
    if (nLocal2 > 0)
        sub_0000000140BFA540(pArg1, (Unit*)pArg2, nLocal2);
    int nLocal3 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, (unsigned int)(pLocal1->dwCost2Calc), nArg3, nArg4);
    if (nLocal3 > 0)
        sub_0000000140BFA6E0((D2GameStrc*)pArg1, pArg2, nLocal3, nArg3);
}

// 0x0000000140BEF0B0
void D2GAME_AssignSkill(UNIT* hUnit, int bOn, unsigned int nSkillId, int nOwnerId)
{
    if (nSkillId == 5)
        return;
    if (!bOn && StatsGetState(hUnit, 85))
        SKILLS_GetPassiveState(hUnit, 85, 0);
    void* hSkill = sub_00000001409D4A50(hUnit, nSkillId, nOwnerId);
    if (!hSkill)
        return;
    void* hOldSkill = nullptr;
    if (bOn)
    {
        SKILLS_SetLeftActiveSkill(hUnit, nSkillId, nOwnerId);
    }
    else
    {
        hOldSkill = UNITS_GetRightSkill(hUnit);
        SKILLS_SetRightActiveSkill(hUnit, nSkillId, nOwnerId);
    }
    nOwnerId = -1;
    SKILLS_GetSkillInfo((D2SkillStrc*)hSkill, &nOwnerId, nullptr, nullptr, nullptr);
    if (UnitGetType(hUnit) == 0)
    {
#line 3989 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
        D2GAME_PACKETS_SendPacket0x23(UnitGetClient(hUnit), UnitGetType(hUnit), UnitGetIdEx(hUnit, __FILE__, __LINE__), bOn, (unsigned short)nSkillId, nOwnerId);
    }
    unsigned char ver = UnitGetGameVersion(hUnit);
    if (!bOn)
    {
        if (hOldSkill)
        {
#line 3999 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
            int nOldSkillId = sub_00000001409D54B0(hOldSkill, (void*)__FILE__, __LINE__);
            const D2SkillsTxt_inEF0B0* ptOldSkillsTxt = (const D2SkillsTxt_inEF0B0*)SKILLS_GetSkillsTxtRecord(ver, nOldSkillId);
            if (ptOldSkillsTxt && (ptOldSkillsTxt->anFlags[0] & gdwBitMasks[5]))
            {
                if (ptOldSkillsTxt->wAuraState >= 0 || ptOldSkillsTxt->wAuraState < DataTablesGetNumStates(ver))
                {
                    void* hStatList = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, ptOldSkillsTxt->wAuraState);
                    if (hStatList)
                    {
                        sub_00000001409160B0(hUnit, hStatList);
                        sub_00000001409147C0(ver, (D2StatListStrc*)hStatList);
                    }
                    SKILLS_GetPassiveState(hUnit, ptOldSkillsTxt->wAuraState, 0);
                }
                EVENT_DeleteEvent(SUNIT_GetGameFromUnit(hUnit), hUnit, 8, -1);
            }
        }
        const D2SkillsTxt_inEF0B0* ptSkillsTxt = (const D2SkillsTxt_inEF0B0*)SKILLS_GetSkillsTxtRecord(ver, nSkillId);
        if (ptSkillsTxt->anFlags[0] & gdwBitMasks[5])
            SKILLS_StartAssignedAura(SUNIT_GetGameFromUnit(hUnit), hUnit, (int)nSkillId);
    }
}

// 0x0000000140BEF420
int sub_0000000140BEF420(UNIT* pArg1, int nArg2, int nArg3)
{
    if (UnitGetType(pArg1))
        return 1;
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    if (nArg3 < 0 || nArg3 >= DataTablesGetNumSkills(nLocal1))
        return 0;
    D2SkillsTxt_inEF420* pLocal2 = (D2SkillsTxt_inEF420*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg3);
    if (!pLocal2)
        return 0;
    int nLocal3 = 0;
    if (nArg2 != 0 && ((unsigned char*)&pLocal2->anFlags)[3] & gdwBitMasks[6])
        nLocal3 = 1;
    else if (nArg2 == 0 && ((unsigned char*)&pLocal2->anFlags)[4] & gdwBitMasks[7])
        nLocal3 = 1;
    return nLocal3;
}

// 0x0000000140BEF530
bool SKILLS_CheckUsedSkillTarget(D2GameStrc* pArg1, UNIT* pArg2, int nArg3)
{
    UNIT* pLocal1 = SUNIT_GetTargetUnit(pArg1, pArg2);
    if (!pLocal1)
        return true;
    D2SkillsTxt_inEF530* pLocal2 = (D2SkillsTxt_inEF530*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal2)
        return false;
    if (((unsigned char*)&pLocal2->anFlags)[2] & gdwBitMasks[4] && !sub_0000000140C9D9E0(pArg1, pArg2, pLocal1) && !SUNIT_CanPetBeTargetedBySkill((Object_140C9DA60*)pArg1, pArg2, pLocal1, nArg3) && !SUNIT_CanAllyBeTargetedBySkill(pArg1, pArg2, pLocal1, nArg3))
        return false;
    if (!sub_00000001409F46F0(pLocal1))
    {
        UNITS_SetTargetUnitForDynamicUnit(pArg2, nullptr);
        return true;
    }
    if (UnitGetType(pLocal1) == 1 && UnitGetMode((UNIT const*)pLocal1) == 12)
    {
        if (((unsigned char*)&pLocal2->anFlags)[3] & gdwBitMasks[0])
            return true;
        UNITS_SetTargetUnitForDynamicUnit(pArg2, nullptr);
        pLocal1 = nullptr;
    }
    else if (((unsigned char*)&pLocal2->anFlags)[3] & gdwBitMasks[0])
    {
        UNITS_SetTargetUnitForDynamicUnit(pArg2, nullptr);
        pLocal1 = nullptr;
    }
    return true;
}

// 0x0000000140BEF6F0
int SKILLS_StartUsedSkill(D2GameStrc* ptGame, UNIT* hUnit)
{
    void* hSkill = UNITS_GetUsedSkill(hUnit);
    if (!hSkill)
        return 0;
#line 3399 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    int nSkillId = sub_00000001409D54B0(hSkill, (void*)__FILE__, __LINE__);
    if (!SKILLS_CheckUsedSkillTarget(ptGame, hUnit, nSkillId))
    {
        if (UnitGetType(hUnit) == 0)
            PLRMODE_ChangeModeToCoords(ptGame, hUnit, nullptr, 5, 0, 0, 1, 0);
        return 0;
    }
    int nSkillLevel = SkillsGetLevel(hUnit, (Object_1409D5AE0*)hSkill, 1, 0);
    int nOwnerId;
    int nItemLevel;
    int nCharges;
    if (SKILLS_GetSkillInfo((D2SkillStrc*)((Object_1409D5080*)hSkill), &nOwnerId, &nItemLevel, &nSkillLevel, &nCharges) && !nCharges)
        return 0;
    const D2SkillsTxt_inEF6F0* ptSkillsTxt = (const D2SkillsTxt_inEF6F0*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    if (ptSkillsTxt->n2D0 == 3)
        sub_00000001409DA2F0(hUnit);
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (hTarget && !(ptSkillsTxt->anFlags[3] & gdwBitMasks[2]) && SUNIT_CanAllyBeTargetedBySkill(ptGame, hUnit, hTarget, nSkillId))
        return 0;
    if (!(ptSkillsTxt->anFlags[1] & gdwBitMasks[0]))
    {
        ROOM* hRoom = UnitGetRoom(hUnit);
        if (DungeonTestRoomTown((Room*)hRoom))
        {
            UNITS_SetUsedSkill(hUnit, nullptr, -1);
            switch (UnitGetType(hUnit))
            {
            case 1:
                return 0;
            case 0:
                PLRMODE_ChangeModeToCoords(ptGame, hUnit, nullptr, 5, 0, 0, 1, 0);
                break;
            }
            return 0;
        }
    }
    int nResult = SKILLS_StartSkill(ptGame, hUnit, nSkillId, nSkillLevel, 0);
    if (UnitGetType(hUnit) == 0)
    {
        if (nResult)
        {
            D2PlayerDataStrc* ptPlayerData = UnitGetPlayerInfo(hUnit);
            D2ClientStrc* hClient = UnitGetClient(hUnit);
            ptPlayerData->n204 = hClient ? ClientGetCLoopValue((Object_140C868E0*)hClient) : 0;
            ptPlayerData->n20C = ptGame->nFrame;
        }
        else
        {
            PLRMODE_ChangeModeToCoords(ptGame, hUnit, nullptr, 5, 0, 0, 1, 0);
        }
    }
    return nResult;
}

// 0x0000000140BEFAC0
void SKILLS_ExecuteUsedSkill(void* pArg1, UNIT* pArg2)
{
    D2SkillStrc* pLocal1 = UNITS_GetUsedSkill(pArg2);
    if (!pLocal1)
        return;
    int nLocal2 = sub_00000001409D54B0(pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 0xDEF);
    int nLocal3 = SkillsGetLevel(pArg2, pLocal1, 1, 0);
    SKILLS_ExecuteSkill((D2GameStrc*)pArg1, pArg2, nLocal2, nLocal3, 1, 0, 0);
    sub_0000000140BFBBD0((D2GameStrc*)pArg1, pArg2, nLocal2, nLocal3, GetUnitCastId(pArg2), 0);
}

// 0x0000000140BEFB90
int sub_0000000140BEFB90(unsigned char nVersion, UNIT* hUnit, int nSkillId)
{
    const D2SkillsTxt_inEFB90* ptSkillsTxt = (const D2SkillsTxt_inEFB90*)SKILLS_GetSkillsTxtRecord(nVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    int nCost = 1;
    if (ptSkillsTxt->dwSkillPoints != -1)
    {
        int nLevel = 0;
        void* hOldSkill = sub_00000001409D4A50(hUnit, nSkillId, -1);
        if (hOldSkill)
            nLevel = SkillsGetLevel(hUnit, (Object_1409D5AE0*)hOldSkill, 1, 0);
        nCost = sub_0000000140AE7590(nVersion, hUnit, (unsigned int)(ptSkillsTxt->dwSkillPoints), nSkillId, nLevel);
    }
    int nPoints = STATLIST_GetUnitBaseStat(hUnit, 5, 0);
    if (nPoints < nCost)
        return 0;
    sub_0000000140912830(hUnit, 5, -nCost, 0);
    void* hSkill = sub_0000000140BF25D0(hUnit, nSkillId);
    if (!hSkill)
    {
        sub_0000000140912830(hUnit, 5, nCost, 0);
        return 0;
    }
    int nNewLevel = SkillsGetLevel(hUnit, (Object_1409D5AE0*)hSkill, 0, 0);
    ((void(*)(D2ClientStrc*, UNIT*, unsigned short, unsigned char, int))D2GAME_PACKETS_SendPacket0x21_UpdateSkills)(UnitGetClient(hUnit), hUnit, nSkillId, nNewLevel, 0);
    int nState = sub_00000001409D40C0(nVersion, nSkillId);
    if (nState)
        SKILLS_GetPassiveState(hUnit, nState, 1);
    SKILLS_RefreshSkill(hUnit, nSkillId, 0);
    return 1;
}

// 0x0000000140BEFD70
int sub_0000000140BEFD70(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId)
{
    const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    sub_0000000140BF2740(ptGame, hUnit, nSkillId);
    int nState = sub_00000001409D40C0(ptGame->gameVersion, nSkillId);
    if (nState)
        SKILLS_GetPassiveState(hUnit, nState, 0);
    SKILLS_RefreshSkill(hUnit, nSkillId, 0);
    return 1;
}

// 0x0000000140BEFE10
int sub_0000000140BEFE10(D2GameStrc* ptGame, UNIT* hUnit, int nSkillLevel, unsigned char* pbResult)
{
    *pbResult = 0;
    UNITS_SetUnitFlag40(hUnit, 1);
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget)
        return 0;
    *pbResult = ((unsigned char(*)(D2GameStrc*, UNIT*, UNIT*, int, bool))Drain)(ptGame, hUnit, hTarget, 0, true);
    return 1;
}

// 0x0000000140BEFEA0
UNIT* D2GAME_CreateLinkPortal(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hPortal, int nLevelId, int nArg5)
{
    unsigned char nAct = ((bool(*)(unsigned char, int))DrlgGetActNum)(((D2GameStrc_inEFEA0*)ptGame)->gameVersion, nLevelId);
    int nX;
    int nY;
    ROOM* hRoomDest = sub_000000014090BF60(((D2GameStrc_inEFEA0*)ptGame)->gameVersion, ((D2GameStrc_inEFEA0*)ptGame)->tActs[nAct], nLevelId, 11, &nX, &nY, 3);
    ROOM* hFirstRoom = hRoomDest;
    GAME_ActivateRoom(((D2GameStrc_inEFEA0*)ptGame), hRoomDest);
    if (!hRoomDest)
    {
#line 4050 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
        DUNGEON_AllocDrlgDelete(UnitGetRoom(hPortal), 2, UnitGetIdEx(hPortal, __FILE__, __LINE__));
        GameFreeUnit((D2GameStrc*)((D2GameStrc_inEFEA0*)((D2GameStrc_inEFEA0*)ptGame)), (D2UnitStrc*)hPortal);
        return nullptr;
    }
    D2CoordStrc tCoord;
    tCoord.nX = nX;
    tCoord.nY = nY;
    if (sub_0000000140D9D540((D2GameStrc*)((D2GameStrc_inEFEA0*)ptGame), &tCoord, nArg5, &hRoomDest))
        hRoomDest = COLLISION_GetRoomBySubTileCoordinates(hRoomDest, tCoord.nX, tCoord.nY);
    if (!hRoomDest)
    {
        hRoomDest = hFirstRoom;
        tCoord.nX = nX;
        tCoord.nY = nY;
    }
    hRoomDest = COLLISION_FindFreeSpot(hRoomDest, &tCoord, 3, 0xBE11, 5);
    if (!hRoomDest)
    {
        hRoomDest = sub_000000014090BF60(((D2GameStrc_inEFEA0*)ptGame)->gameVersion, ((D2GameStrc_inEFEA0*)ptGame)->tActs[nAct], nLevelId, 11, &nX, &nY, 3);
        if (!hRoomDest)
            hRoomDest = hFirstRoom;
#line 4085 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
        D2_ASSERT(hRoomDest);
    }
    nX = tCoord.nX;
    nY = tCoord.nY;
    DungeonTestRoomGame(hRoomDest, nX, nY);
#line 4103 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    UNIT* hOther = (UNIT*)sub_0000000140C98E50(2, UnitGetClassEx(hPortal, __FILE__, __LINE__), nX, nY, (D2GameStrc*)((D2GameStrc_inEFEA0*)ptGame), (UNIT*)hRoomDest, 1, 2, 0, nullptr);
    if (!hOther)
    {
#line 4113 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
        DUNGEON_AllocDrlgDelete(UnitGetRoom(hPortal), 2, UnitGetIdEx(hPortal, __FILE__, __LINE__));
        GameFreeUnit((D2GameStrc*)((D2GameStrc_inEFEA0*)((D2GameStrc_inEFEA0*)ptGame)), (D2UnitStrc*)hPortal);
        return nullptr;
    }
    int eLevelIdLocal = RoomGetLevelID(UnitGetRoom(hPortal));
#line 4120 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    D2_ASSERT(eLevelIdLocal <= 255);
    UnitSetObjectInteractType(hOther, eLevelIdLocal);
    unsigned char nFlags = ObjectGetFlag(hOther);
    nFlags |= 3;
    ObjectSetFlag(hOther, nFlags);
    UNITS_ChangeAnimMode(hOther, 2);
    SUNIT_LinkPortalCoordinates(hPortal, hOther);
    UNITS_StoreOwner((D2UnitStrc*)hPortal, hOther);
    UNITS_StoreOwner((D2UnitStrc*)hOther, hPortal);
    return hOther;
}

// 0x0000000140BF0390
int D2GAME_CreatePortalObject(D2GameStrc* ptGame, UNIT* hUnit, ROOM* hRoom, int nX, int nY, int nLevelId, UNIT** phPortal, int nObjectId, int bExactSpot, int bAllowTown)
{
#line 4142 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    D2_ASSERT(ptGame);
#line 4143 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    D2_ASSERT(hRoom);
    if (phPortal)
        *phPortal = nullptr;
    if (!bAllowTown && hUnit && DungeonTestRoomTown((Room*)hRoom))
    {
        if (!((nLevelId == 39 || nLevelId == 136 || nLevelId == 133 || nLevelId == 134 || nLevelId == 135 || nLevelId == 137) && nObjectId == 60))
        {
            SUNIT_AttachSound(hUnit, 25, hUnit);
            return 0;
        }
    }
    unsigned char nAct = ((bool(*)(unsigned char, int))DrlgGetActNum)(ptGame->gameVersion, nLevelId);
    int nRoomLevelId = RoomGetLevelID(hRoom);
    if (nAct != ((bool(*)(unsigned char, int))DrlgGetActNum)(ptGame->gameVersion, nRoomLevelId))
        return 0;
    D2CoordStrc tCoord;
    tCoord.nX = nX;
    tCoord.nY = nY;
    if (!bExactSpot)
    {
        if (!sub_0000000140A36A30(hRoom, &tCoord, &tCoord, 3, 0x3E01, 0xC01, 0))
            return 0;
    }
    int nPortalX = tCoord.nX;
    int nPortalY = tCoord.nY;
    ROOM* hPortalRoom = COLLISION_GetRoomBySubTileCoordinates(hRoom, nPortalX, nPortalY);
    if (!hPortalRoom)
        return 0;
    UNIT* hPortal = (UNIT*)sub_0000000140C98E50(2, nObjectId, nPortalX, nPortalY, ptGame, (UNIT*)hPortalRoom, 1, 1, 0, nullptr);
    if (phPortal)
        *phPortal = hPortal;
    UNITS_ChangeAnimMode(hPortal, 1);
#line 4206 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    int nClassId = UnitGetClassEx(hPortal, __FILE__, __LINE__);
    unsigned char nDataSet = ptGame->gameVersion;
    D2ObjectsTxt* ptObjectsTxt = (D2ObjectsTxt*)sub_0000000140A82780(nDataSet, (unsigned int)nClassId);
    EVENT_SetEvent((Game*)ptGame, (Unit*)hPortal, 1, ptGame->nFrame + 1 + (ptObjectsTxt->anFrameCount[1] >> 8), 0, 0, 0);
    UNIT* hOtherPortal = (UNIT*)D2GAME_CreateLinkPortal(ptGame, hUnit, hPortal, nLevelId, nRoomLevelId);
    if (!hOtherPortal)
    {
        return 0;
    }
    else
    {
        unsigned char nFlags = ObjectGetFlag(hOtherPortal);
        nFlags |= 3;
        ObjectSetFlag(hOtherPortal, nFlags);
    }
    DUNGEON_ToggleHasPortalFlag(hPortalRoom, 0);
    DUNGEON_ToggleHasPortalFlag(UnitGetRoom(hOtherPortal), 0);
    return 1;
}

// 0x0000000140BF07A0
void* SKILLS_ApplyStateEffect(D2CurseStrc* ptCurse)
{
    UNIT* hUnit = ptCurse->hUnit;
    D2GameStrc* ptGame = SUNIT_GetGameFromUnit(hUnit);
    int nState = ptCurse->nState;
    unsigned char nVersion = UnitGetGameVersion(ptCurse->hOwner);
    D2StatesTxt* ptStatesTxt = (D2StatesTxt*)sub_000000014070C680(nVersion, nState);
    if (!ptStatesTxt)
        return nullptr;
    if (UnitGetType(hUnit) == 1)
    {
#line 1431 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
        D2MonStatsTxt* ptMonStatsTxt = (D2MonStatsTxt*)DATATBLS_GetMonStatsTxtRecord(nVersion, UnitGetClassEx(hUnit, __FILE__, __LINE__));
        if (!ptMonStatsTxt || (ptMonStatsTxt->anFlags[1] & gdwBitMasks[0]))
            return nullptr;
#line 1436 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
        D2MonStats2Txt* ptMonStats2Txt = (D2MonStats2Txt*)sub_00000001403A83B0(nVersion, UnitGetClassEx(hUnit, __FILE__, __LINE__));
        if (!ptMonStats2Txt)
            return nullptr;
        if (!(((unsigned char*)&ptMonStats2Txt->anFlags)[1] & gdwBitMasks[1]))
            return nullptr;
    }
    int bCurse = sub_00000001409D2420(nVersion, nState);
    if (bCurse)
    {
        int nCurseResistance = StatsGetCurrentStat(hUnit, 109, 0);
        if (nCurseResistance >= 100)
            return nullptr;
        if (nCurseResistance)
        {
#line 1457 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
            int nReduction = ((int(*)(int, int, int, const char*, int))sub_000000014040F460)(ptCurse->nLength, nCurseResistance, 100, __FILE__, __LINE__);
            int nLength = ptCurse->nLength;
            ptCurse->nLength = nLength - nReduction;
        }
    }
    if (bCurse && StatsGetState(hUnit, 57))
        return nullptr;
    int nFlags = 0;
    void* hStatList;
    if (bCurse)
    {
        nFlags |= 0x20;
        hStatList = sub_0000000140912C50(hUnit, 0x20);
    }
    else
    {
        hStatList = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, nState);
    }
    if (hStatList)
    {
        if (sub_0000000140914A80((Object_140914A80*)hStatList) == ptCurse->nState && ptCurse->nSkillId == sub_0000000140916610(hStatList))
        {
            int nSkillLevel = sub_00000001409166D0(hStatList);
            if (ptCurse->nSkillLevel == nSkillLevel)
            {
                if (ptCurse->nLength)
                {
                    int nExpireFrame = ptGame->nFrame + ptCurse->nLength;
                    sub_00000001409149A0(hStatList, nExpireFrame);
                    EVENT_SetEvent((Game*)ptGame, (Unit*)hUnit, 12, nExpireFrame, 0, 0, 0);
                }
                return hStatList;
            }
            else if (ptCurse->nSkillLevel < nSkillLevel)
            {
                return nullptr;
            }
        }
        sub_00000001409160B0(hUnit, hStatList);
        sub_00000001409147C0(nVersion, (D2StatListStrc*)hStatList);
        hStatList = nullptr;
    }
    sub_0000000140A81DE0(hUnit);
    SKILLS_GetPassiveState(hUnit, nState, 1);
    int nExpireFrame = 0;
    if (ptCurse->nLength)
    {
        nExpireFrame = ptGame->nFrame + ptCurse->nLength;
        nFlags |= 2;
        EVENT_SetEvent((Game*)ptGame, (Unit*)ptCurse->hUnit, 12, nExpireFrame, 0, 0, 0);
    }
    if (sub_00000001409D2CF0(nVersion, nState))
        nFlags |= 0x800;
    if (ptStatesTxt->anFlags[0] & gdwBitMasks[1])
        nFlags |= 8;
#line 1528 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    int nOwnerId = UnitGetIdEx(ptCurse->hOwner, __FILE__, __LINE__);
    int nOwnerType = UnitGetType(ptCurse->hOwner);
    hStatList = sub_0000000140914660(nFlags, nExpireFrame, nOwnerType, nOwnerId);
    sub_0000000140914A40((D2StatListStrc*)hStatList, nState);
    sub_00000001409165B0(hStatList, ptCurse->nSkillId);
    sub_0000000140916670(hStatList, ptCurse->nSkillLevel);
    if (ptCurse->nStat != -1)
        ((int(*)(GameVersion, StatList*, int, int, unsigned short))StatListSetStat)((GameVersion)nVersion, (StatList*)hStatList, ptCurse->nStat, ptCurse->nValue, 0);
    sub_0000000140911120(hUnit, (D2StatListExStrc*)hStatList, 1);
    if (!ptCurse->pfnRemove)
        sub_0000000140915950((Object_140915950*)hStatList, (void*)&SKILLS_RemoveStateAndRefreshPassives);
    else
        sub_0000000140915950((Object_140915950*)hStatList, ptCurse->pfnRemove);
    return hStatList;
}

// 0x0000000140BF0D40
void sub_0000000140BF0D40(UNIT* hOwner, UNIT* hUnit, int nSkillId, int nSkillLevel, int nStat, int nState, void* pfnRemove)
{
    const D2SkillsTxt_inF0D40* ptSkillsTxt = (const D2SkillsTxt_inF0D40*)SKILLS_GetSkillsTxtRecord(UnitGetGameVersion(hOwner), nSkillId);
    D2CurseStrc tCurse;
    memset(&tCurse, 0, sizeof(tCurse));
    tCurse.hOwner = hOwner;
    tCurse.hUnit = hUnit;
    tCurse.nSkillId = nSkillId;
    tCurse.nSkillLevel = nSkillLevel;
    tCurse.nLength = nSkillLevel * ptSkillsTxt->dwParam[1];
    tCurse.nStat = nStat;
    tCurse.nValue = ptSkillsTxt->dwParam[0] + (nSkillLevel - 1) * ptSkillsTxt->dwParam[2];
    tCurse.nState = nState;
    tCurse.pfnRemove = pfnRemove;
    SKILLS_ApplyStateEffect(&tCurse);
}

// 0x0000000140BF0E50
UNIT* SKILLS_CreateMissileAtOffset(D2GameStrc* ptGame, int nMissileId, UNIT* hUnit, int nSkillId, int nSkillLevel, int nArg6, int nOffsetX, int nOffsetY, int nTargetX, int nTargetY, int bUseAmmo)
{
    Object_14057F5D0_inF0E50 tMissile;
    sub_000000014057F5D0((Object_14057F5D0*)(&tMissile));
    memset(&tMissile, 0, 152);
    tMissile.nFlags = 0x21;
    tMissile.p08 = hUnit;
    tMissile.n24 = UnitGetGameX(hUnit) + nOffsetX;
    tMissile.n28 = UnitGetGameY(hUnit) + nOffsetY;
    tMissile.n3C = nSkillId;
    tMissile.n40 = nSkillLevel;
    tMissile.n68 = nArg6;
    tMissile.n20 = nMissileId;
    if (nTargetX && nTargetY)
    {
        tMissile.nDX = nTargetX;
        tMissile.nDY = nTargetY;
    }
    else if (!sub_0000000140A003D0(hUnit) || !sub_0000000140BF4130(ptGame, hUnit, (D2MissileStrc*)(&tMissile)))
    {
        if (!D2GAME_GetXAndYFromTargetUnit(ptGame, hUnit, &tMissile.nDX, &tMissile.nDY))
            return nullptr;
    }
#line 1699 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    D2_ASSERT(tMissile.nDX && tMissile.nDY);
    if (!tMissile.nDX || !tMissile.nDY)
        return nullptr;
    if (UnitGetType(hUnit) == 1)
    {
        int nToHit = StatsGetCurrentStat(hUnit, 19, 0);
        if (nToHit)
        {
            tMissile.n58 = nToHit;
            tMissile.nFlags |= 0x1000;
        }
    }
    if (UnitGetType(hUnit) == 0)
    {
        if (bUseAmmo && ((int(*)(void*, void*, State_140363700*))sub_0000000140BFA460)(ptGame, hUnit, (State_140363700*)&tMissile) <= 0)
            return nullptr;
        int nToHit = SKILLS_GetToHitFactor(hUnit, nSkillId, nSkillLevel);
        if (nToHit)
        {
            tMissile.nFlags |= 0x1000;
            tMissile.n58 = nToHit;
        }
    }
    return MISSILES_CreateMissileFromParams(ptGame, (MissileParams*)&tMissile);
}

// 0x0000000140BF10E0
void* D2GAME_CreateMissile(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8)
{
    Object_14057F5D0_inF10E0 tLocal1;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal1));
    if (!pArg2)
        return nullptr;
    if (nArg7 == 0 && nArg8 == 0)
        D2GAME_GetXAndYFromTargetUnit(pArg1, pArg2, &nArg7, &nArg8);
    if (nArg7 == 0 && nArg8 == 0)
        return nullptr;
    if ((unsigned int)sub_00000001409A27E0(pArg2, nArg7, nArg8) > 100)
        return nullptr;
    memset(&tLocal1, 0, 152);
    tLocal1.n00 = 1;
    tLocal1.p08 = pArg2;
    tLocal1.n24 = nArg7;
    tLocal1.n28 = nArg8;
    tLocal1.n3C = nArg3;
    tLocal1.n40 = nArg4;
    tLocal1.n68 = nArg5;
    tLocal1.n20 = nArg6;
    return MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal1));
}

// 0x0000000140BF1240
UNIT* SKILLS_CreateMissileFromOrigin(D2GameStrc* ptGame, int nMissileId, UNIT* hUnit, int nSkillId, int nSkillLevel, int nArg6, int nOffsetX, int nOffsetY, int nTargetX, int nTargetY, int bUseAmmo)
{
    Object_14057F5D0_inF1240 tParams;
    sub_000000014057F5D0((Object_14057F5D0*)(&tParams));
    memset(&tParams, 0, 152);
    tParams.n00 = 0x420;
    tParams.p08 = hUnit;
    tParams.p10 = hUnit;
    tParams.n3C = nSkillId;
    tParams.n40 = nSkillLevel;
    tParams.n68 = nArg6;
    tParams.n24 = UnitGetGameX(hUnit) + nOffsetX;
    tParams.n28 = UnitGetGameY(hUnit) + nOffsetY;
    tParams.n20 = nMissileId;
    if (nTargetX && nTargetY)
    {
        tParams.n2C = nTargetX;
        tParams.n30 = nTargetY;
    }
    else if (!D2GAME_GetXAndYFromTargetUnit(ptGame, hUnit, &tParams.n2C, &tParams.n30))
    {
        return nullptr;
    }
    if (hUnit && bUseAmmo && UnitGetType(hUnit) == 0 && ((int(*)(void*, void*, State_140363700*))sub_0000000140BFA460)(ptGame, hUnit, (State_140363700*)&tParams) <= 0)
        return nullptr;
    return MISSILES_CreateMissileFromParams(ptGame, (MissileParams*)&tParams);
}

// 0x0000000140BF13E0
void sub_0000000140BF13E0(unsigned char nVersion, UNIT* hUnit, int nState, D2StatListStrc* ptStatList)
{
    SUNITEVENT_Unregister(SUNIT_GetGameFromUnit(hUnit), hUnit, 1, nState);
    if (UnitIsDead(hUnit) && sub_00000001409D2DB0(hUnit, nState))
        return;
    SKILLS_GetPassiveState(hUnit, nState, 0);
}

// 0x0000000140BF1460
void SKILLS_RemoveStateAndRefreshPassives(unsigned char nVersion, UNIT* hUnit, int nState, D2StatListStrc* ptStatList)
{
    SUNITEVENT_Unregister(SUNIT_GetGameFromUnit(hUnit), hUnit, 1, nState);
    if (UnitIsDead(hUnit) && sub_00000001409D2DB0(hUnit, nState))
        return;
    SKILLS_GetPassiveState(hUnit, nState, 0);
#line 1407 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    UnitUpdateAnimRateAndVel(hUnit, (void*)__FILE__, __LINE__);
    SKILLS_RefreshPassivesAndPetLimits(hUnit);
}

// 0x0000000140BF1500
void sub_0000000140BF1500(Object_140BF1500* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5)
{
    int nLocal1 = nArg3;
    int nLocal2 = nArg4;
    int nLocal3 = nArg5;
    if (nLocal1 <= 0)
        return;
    D2SkillsTxt_inF1500* pLocal4 = (D2SkillsTxt_inF1500*)SKILLS_GetSkillsTxtRecord(pArg1->n106, nLocal1);
    if (!pLocal4)
        return;
    if (pLocal4->wAuraState < 0 || pLocal4->wAuraState >= DataTablesGetNumStates(pArg1->n106))
        return;
    Object_140BF1500_1* pLocal5 = (Object_140BF1500_1*)((void*)sub_000000014070C680(pArg1->n106, pLocal4->wAuraState));
    if (!pLocal5)
        return;
    if (pLocal5->n36 < 0 || pLocal5->n36 >= 191)
        return;
    if (((Fn_140BF1500*)g_00000001499C46A0)[pLocal5->n36])
    {
        int nLocal6 = GetUnitCastId(pArg2);
        UnitSetCastId(pArg2, nLocal3);
        ((Fn_140BF1500*)g_00000001499C46A0)[pLocal5->n36](pArg1, pArg2, nLocal1, nLocal2);
        UnitSetCastId(pArg2, nLocal6);
    }
}

// 0x0000000140BF1680
void sub_0000000140BF1680(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5)
{
    Object_140C03BA0_1 tLocal1;
    sub_0000000140C02450(&tLocal1, &pArg1, &pArg2);
    if (nArg3 == -1)
    {
        int nLocal2 = 0;
        D2SkillsTxt_inF1680* pLocal3 = nullptr;
        Object_1409D5AE0* pLocal4 = (Object_1409D5AE0*)UNITS_GetRightSkill(pArg2);
        if (pLocal4)
        {
            int nLocal5 = sub_00000001409D54B0(pLocal4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 0xE1B);
            int nLocal6 = SkillsGetLevel(pArg2, pLocal4, 1, 0);
            pLocal3 = (D2SkillsTxt_inF1680*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nLocal5);
            if (pLocal3 && ((unsigned char*)&pLocal3->anFlags)[0] & gdwBitMasks[5] && !UnitIsDead(pArg2))
            {
                int nLocal7 = nArg4;
#line 3619 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
                D2_ASSERT_TEXT(nLocal7 != 0 && nLocal7 != -1, "nSkillCastId && nSkillCastId != 0xFFFFFFFFU");
                int nLocal8 = GetUnitCastId(pArg2);
                UnitSetCastId((UNIT*)((Object_1409F65C0*)pArg2), nLocal7);
                UNITS_SetFlag(pArg2, 0x20000000, 1);
                SKILLS_ExecuteSkill(pArg1, pArg2, nLocal5, nLocal6, 1, 0, 0);
                UNITS_SetFlag(pArg2, 0x20000000, 0);
                sub_0000000140BFBBD0(pArg1, pArg2, nLocal5, nLocal6, nLocal7, 1);
                UnitSetCastId((UNIT*)((Object_1409F65C0*)pArg2), nLocal8);
                nLocal2 = 1;
            }
        }
        if (nLocal2 == 0)
            sub_0000000140C03BA0(&tLocal1, -1, (D2SkillsTxt*)(pLocal3));
        return;
    }
    if (nArg3 > 0)
    {
        int nLocal9 = nArg3;
        int nLocal10 = nArg4;
        int nLocal11 = nArg5;
        D2SkillsTxt_inF1680* pLocal12 = (D2SkillsTxt_inF1680*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nLocal9);
        if (!pLocal12 || pLocal12->wAuraState < 0 || pLocal12->wAuraState >= DataTablesGetNumStates(pArg1->gameVersion))
        {
            sub_0000000140C03BA0(&tLocal1, nLocal9, (D2SkillsTxt*)(pLocal12));
            return;
        }
        if (!StatsGetState(pArg2, pLocal12->wAuraState))
        {
            sub_0000000140C03BA0(&tLocal1, nLocal9, (D2SkillsTxt*)(pLocal12));
            return;
        }
        D2StatListStrc* pLocal13 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg2, pLocal12->wAuraState);
        if (!pLocal13)
        {
            sub_0000000140C03BA0(&tLocal1, nLocal9, (D2SkillsTxt*)(pLocal12));
            return;
        }
        nLocal10 = STATLIST_GetStatValue(pArg1->gameVersion, pLocal13, 351, 0);
        void* pLocal14 = SKILLS_GetHighestLevelSkillFromUnitAndId(pArg2, nLocal9, 0);
        if (!pLocal14 || nLocal9 != STATLIST_GetStatValue(pArg1->gameVersion, pLocal13, 350, 0))
        {
            sub_0000000140C03BA0(&tLocal1, nLocal9, (D2SkillsTxt*)(pLocal12));
            return;
        }
        if (!(((unsigned char*)&pLocal12->anFlags)[1] & gdwBitMasks[0]) && UnitIsInTown(pArg2))
        {
            sub_0000000140BFBBD0(pArg1, pArg2, nLocal9, nLocal10, nLocal11, 0);
            return;
        }
#line 3685 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
        D2_ASSERT_TEXT(nLocal11 != 0 && nLocal11 != -1, "nSkillCastId && nSkillCastId != 0xFFFFFFFFU");
        int nLocal15 = GetUnitCastId(pArg2);
        UnitSetCastId((UNIT*)((Object_1409F65C0*)pArg2), nLocal11);
        UNITS_SetFlag(pArg2, 0x20000000, 1);
        SKILLS_ExecuteSkill(pArg1, pArg2, nLocal9, nLocal10, 1, 0, 0);
        UNITS_SetFlag(pArg2, 0x20000000, 0);
        sub_0000000140BFBBD0(pArg1, pArg2, nLocal9, nLocal10, nLocal11, 0);
        UnitSetCastId((UNIT*)((Object_1409F65C0*)pArg2), nLocal15);
    }
}

// 0x0000000140BF1C20
void sub_0000000140BF1C20(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5)
{
    int nLocal1 = nArg3;
    int nLocal2 = nArg4;
    int nSkillCastId = nArg5;
    D2SkillsTxt_inF1C20* pLocal3 = (D2SkillsTxt_inF1C20*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nLocal2);
    if (!pLocal3 || pLocal3->wAuraState < 0 || pLocal3->wAuraState >= DataTablesGetNumStates(pArg1->gameVersion))
    {
        EVENT_DeleteEvent(pArg1, pArg2, 9, nLocal1);
        return;
    }
    if (UnitIsDead(pArg2))
    {
        EVENT_DeleteEvent(pArg1, pArg2, 9, nLocal1);
        return;
    }
    int nLocal4 = StatsGetCurrentStat(pArg2, 151, (unsigned short)nLocal2);
    if (nLocal4 <= 0)
    {
        EVENT_DeleteEvent(pArg1, pArg2, 9, nLocal1);
        return;
    }
#line 3734 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    D2_ASSERT(nSkillCastId && nSkillCastId != 0xFFFFFFFFU);
    int nLocal5 = GetUnitCastId(pArg2);
    UnitSetCastId((UNIT*)((Object_1409F65C0*)pArg2), nSkillCastId);
    UNITS_SetFlag(pArg2, 0x20000000, 1);
    SKILLS_ExecuteSkill(pArg1, pArg2, nLocal2, nLocal4, 1, 1, 0);
    UNITS_SetFlag(pArg2, 0x20000000, 0);
    sub_0000000140BFBD50(pArg1, pArg2, nLocal1, nLocal2, nLocal4, nSkillCastId);
    UnitSetCastId((UNIT*)((Object_1409F65C0*)pArg2), nLocal5);
}

// 0x0000000140BF1E70
bool sub_0000000140BF1E70(int nArg1)
{
    return nArg1 == -1;
}

// 0x0000000140BF1EA0
void D2GAME_RollPhysicalDamage(UNIT* hUnit, D2DamageStrc* ptDamage, int nSkillId, int nSkillLevel)
{
    unsigned char ver = UnitGetGameVersion(hUnit);
    const D2SkillsTxt_inF1EA0* ptSkillsTxt = (const D2SkillsTxt_inF1EA0*)SKILLS_GetSkillsTxtRecord(ver, nSkillId);
    if (!ptSkillsTxt)
        return;
    int nMinimum = SKILLS_GetMinPhysDamage(ver, hUnit, nSkillId, nSkillLevel, 0);
    int nMaximum = SKILLS_GetMaxPhysDamage(ver, hUnit, nSkillId, nSkillLevel, 0);
    int nDamage = nMinimum + sub_0000000140491100(UNITS_GetSeed(hUnit), nMaximum - nMinimum);
    ptDamage->nPhysicalDamage += nDamage;
}

// 0x0000000140BF1F90
int D2GAME_RollElementalDamage(UNIT* hUnit, D2DamageStrc* ptDamage, int nSkillId, int nSkillLevel)
{
    unsigned char ver = UnitGetGameVersion(hUnit);
    const D2SkillsTxt_inF1F90* ptSkillsTxt = (const D2SkillsTxt_inF1F90*)SKILLS_GetSkillsTxtRecord(ver, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    ptDamage->nSkillId = nSkillId;
    ptDamage->b0C = true;
    int nLength = SKILLS_GetElementalLength(ver, hUnit, nSkillId, nSkillLevel, 1);
    int nMinimum = SKILLS_GetMinElemDamage(ver, hUnit, nSkillId, nSkillLevel, 1);
    int nMaximum = SKILLS_GetMaxElemDamage(ver, hUnit, nSkillId, nSkillLevel, 1);
    int nDamage = nMinimum + sub_0000000140491100(UNITS_GetSeed(hUnit), nMaximum - nMinimum);
    SKILLS_AddElementalDamage(hUnit, (Object_140BF7980*)ptDamage, ptSkillsTxt->n284, nDamage, nLength, nullptr, nullptr);
    return nDamage;
}

// 0x0000000140BF2100
void sub_0000000140BF2100(D2GameStrc* pArg1, UNIT* pArg2)
{
    if (!pArg2 || UnitGetType(pArg2))
        return;
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 0x126E);
    int nLocal2 = SKILLS_GetPlayerSkillCount(pArg1->gameVersion, nLocal1);
    for (int nLocal3 = 0; nLocal3 < nLocal2; ++nLocal3)
    {
        int nLocal4 = SKILLS_GetClassSkillId(pArg1->gameVersion, nLocal1, nLocal3);
        D2SkillsTxt_inF2100* pLocal5 = (D2SkillsTxt_inF2100*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nLocal4);
        if (pLocal5 && ((unsigned char*)&pLocal5->anFlags)[1] & gdwBitMasks[2])
        {
            sub_0000000140912830(pArg2, 5, 1, 0);
            sub_0000000140BEFB90(pArg1->gameVersion, pArg2, (int)nLocal4);
        }
    }
}

// 0x0000000140BF2230
void sub_0000000140BF2230(D2GameStrc* ptGame, UNIT* hUnit)
{
    if (!hUnit || UnitGetType(hUnit) != 0)
        return;
#line 4742 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    int nClassId = UnitGetClassEx(hUnit, __FILE__, __LINE__);
    int nSkills = SKILLS_GetPlayerSkillCount(ptGame->gameVersion, nClassId);
    int nPoints = 0;
    for (int i = 0; i < nSkills; ++i)
    {
        int nSkillId = SKILLS_GetClassSkillId(ptGame->gameVersion, nClassId, i);
        void* hSkill = sub_00000001409D4A50(hUnit, nSkillId, -1);
        if (!hSkill)
            continue;
        nPoints += SkillsGetLevel(hUnit, (Object_1409D5AE0*)hSkill, 0, 0);
        sub_0000000140BF28F0(hUnit, nSkillId, 0, 1);
        ((void(*)(D2ClientStrc*, UNIT*, unsigned short, int, int))D2GAME_PACKETS_SendPacket0x21_UpdateSkills)(UnitGetClient(hUnit), hUnit, (unsigned short)nSkillId, 0, 1);
    }
    sub_0000000140912830(hUnit, 5, nPoints, 0);
    D2GAME_UpdatePlayerVitals(ptGame, hUnit);
    D2GAME_UpdatePlayerItems(ptGame, hUnit, 1);
}

// 0x0000000140BF23B0
void SKILLS_CreateMissilePattern(D2GameStrc* pArg1, int nMissiles, MissileParams* pArg3)
{
#line 4400 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    D2_ASSERT((nMissiles - 1) / 5 <= MISSILEARRAY_TABLE_LENGTH);
    pArg3->nTargetX = g_0000000145D18E68[7];
    pArg3->nTargetY = g_0000000145D18E90[7];
    MISSILES_CreateMissileFromParams(pArg1, pArg3);
    --nMissiles;
    for (int nLocal1 = 0; nLocal1 < 7 && nMissiles != 0; ++nLocal1)
    {
        for (int nLocal2 = 0; nLocal2 < 4 && nMissiles > 0; ++nLocal2)
        {
            pArg3->nTargetX = g_0000000145D18E18[nLocal1] * g_0000000145D18DE8[nLocal2];
            pArg3->nTargetY = g_0000000145D18E40[nLocal1] * g_0000000145D18E00[nLocal2];
            MISSILES_CreateMissileFromParams(pArg1, pArg3);
            --nMissiles;
            pArg3->nTargetX = g_0000000145D18E40[nLocal1] * g_0000000145D18DE8[nLocal2];
            pArg3->nTargetY = g_0000000145D18E18[nLocal1] * g_0000000145D18E00[nLocal2];
            MISSILES_CreateMissileFromParams(pArg1, pArg3);
            --nMissiles;
        }
        pArg3->nTargetX = g_0000000145D18E68[nLocal1];
        pArg3->nTargetY = g_0000000145D18E90[nLocal1];
        MISSILES_CreateMissileFromParams(pArg1, pArg3);
        --nMissiles;
    }
}

// 0x0000000140BF25D0
void* sub_0000000140BF25D0(UNIT* pArg1, int nArg2)
{
    D2SkillStrc_inF25D0* pLocal1 = (D2SkillStrc_inF25D0*)SKILLS_AddSkill(pArg1, nArg2);
    SKILLS_RefreshPassivesAndPetLimits(pArg1);
    D2SkillsTxt_inF25D0* pLocal2 = (D2SkillsTxt_inF25D0*)((const D2SkillsTxt_inF25D0*)SKILLS_GetSkillsTxtRecord(UnitGetGameVersion((UNIT const*)pArg1), nArg2));
    if (pLocal1 && pLocal2 && ((unsigned char*)&pLocal2->anFlags)[0] & gdwBitMasks[4])
    {
        short nLocal3 = pLocal2->wSrvStFunc;
        if (nLocal3 >= 0 && nLocal3 < 91 && ((Fn_140BF25D0*)g_00000001499C4DF0)[nLocal3])
        {
            int nLocal4 = GameGetNextCastId(SUNIT_GetGameFromUnit(pArg1));
            int nLocal5 = GetUnitCastId(pArg1);
            UnitSetCastId(pArg1, nLocal4);
            D2SkillStrc_inF25D0* pLocal6 = pLocal1;
            ((Fn_140BF25D0*)g_00000001499C4DF0)[nLocal3](SUNIT_GetGameFromUnit(pArg1), pArg1, nArg2, pLocal6->n40);
            UnitSetCastId(pArg1, nLocal5);
        }
    }
    return pLocal1;
}

// 0x0000000140BF2740
void sub_0000000140BF2740(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId)
{
    const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return;
    int nState = sub_00000001409D40C0(ptGame->gameVersion, nSkillId);
    if (nState)
        SKILLS_GetPassiveState(hUnit, nState, 0);
    D2SkillStrc* ptSkill = UNITS_GetStartSkill(hUnit);
    int bFound = 0;
    while (ptSkill)
    {
        if (ptSkill->pSkillsTxt == ptSkillsTxt && ptSkill->nOwnerGUID == -1)
        {
            bFound = 1;
            break;
        }
        ptSkill = ptSkill->pNextSkill;
    }
    if (!bFound)
        return;
    void* hSkill = sub_00000001409D4A50(hUnit, nSkillId, -1);
    if (!hSkill)
        return;
    int nPoints = SkillsGetLevel(hUnit, (Object_1409D5AE0*)hSkill, 0, 0);
    sub_0000000140BF28F0(hUnit, nSkillId, 0, 1);
    ((void(*)(D2ClientStrc*, UNIT*, unsigned short, int, int))D2GAME_PACKETS_SendPacket0x21_UpdateSkills)(UnitGetClient(hUnit), hUnit, (unsigned short)nSkillId, 0, 1);
    sub_0000000140912830(hUnit, 5, nPoints, 0);
    D2GAME_UpdatePlayerVitals(ptGame, hUnit);
    D2GAME_UpdatePlayerItems(ptGame, hUnit, 1);
    SKILLS_RefreshPassivesAndPetLimits(hUnit);
}

// 0x0000000140BF28F0
void sub_0000000140BF28F0(UNIT* hUnit, int nSkillId, int nLevel, int bRemove)
{
    unsigned char ver = UnitGetGameVersion(hUnit);
#line 4946 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    D2_ASSERT(nSkillId >= 0 && nSkillId < DataTablesGetNumSkills(ver));
    if (nSkillId < 0 || nSkillId >= DataTablesGetNumSkills(ver))
        return;
#line 4953 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    D2_ASSERT(UnitGetType(hUnit) == UNIT_MONSTER || nLevel <= DataTablesGetSkillMax(ver, nSkillId));
#line 4955 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    SKILLS_AssignSkill(hUnit, nSkillId, nLevel, bRemove, (void*)__FILE__, __LINE__);
    SKILLS_RefreshPassivesAndPetLimits(hUnit);
    const D2SkillsTxt_inF28F0* ptSkillsTxt = (const D2SkillsTxt_inF28F0*)SKILLS_GetSkillsTxtRecord(ver, nSkillId);
    D2SkillLevelStrc* ptSkill = (D2SkillLevelStrc*)sub_00000001409D4A50(hUnit, nSkillId, -1);
    if (ptSkill && ptSkillsTxt && (ptSkillsTxt->anFlags[0] & gdwBitMasks[4]))
    {
        short nFunction = ptSkillsTxt->wSrvStFunc;
        if (nFunction >= 0 && nFunction < 91 && g_00000001499C4DF0[nFunction])
        {
            int nCastId = GameGetNextCastId(SUNIT_GetGameFromUnit(hUnit));
            int nOldCastId = GetUnitCastId(hUnit);
            UnitSetCastId(hUnit, nCastId);
            g_00000001499C4DF0[nFunction](SUNIT_GetGameFromUnit(hUnit), hUnit, nSkillId, ptSkill->n40);
            UnitSetCastId(hUnit, nOldCastId);
        }
    }
}

// 0x0000000140BF2B80
void sub_0000000140BF2B80(UNIT* pArg1, int nArg2)
{
    sub_00000001409D4AC0(pArg1, nArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 0x1376);
    SKILLS_RefreshPassivesAndPetLimits(pArg1);
}

// 0x0000000140BF2BC0
void sub_0000000140BF2BC0(UNIT* pArg1, int nArg2, void* pArg3)
{
    if (!pArg1 || UnitGetType(pArg1) != 1)
        return;
    void* pLocal1 = AIGENERAL_GetMinionOwner(pArg1);
    if (!pLocal1)
        return;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140BF2BC0* pLocal3 = (Object_140BF2BC0*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal2, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 0x13C1)));
    if (!pLocal3 || pLocal3->nFA <= 0 || pLocal3->nFA > DataTablesGetNumSkills(nLocal2))
        return;
    sub_0000000140BFC420(nLocal2, pLocal1, pArg1, pLocal3->nFA, (Object_140BFC420*)pArg3);
}

// 0x0000000140BF2CC0
void sub_0000000140BF2CC0(D2GameStrc* ptGame, int dwFlags, UNIT* hUnit, int nArg4, int nRange, CurseFunction pfnCurse)
{
#line 4668 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    D2_ASSERT(pfnCurse);
    int nX;
    int nY;
    if (!D2GAME_GetXAndYFromTargetUnit(ptGame, hUnit, &nX, &nY))
        return;
    D2UnitFilterStrc tFilter = {};
    tFilter.dwFlags = dwFlags;
    tFilter.hUnit = hUnit;
    tFilter.nX = nX;
    tFilter.nY = nY;
    tFilter.nRange = nRange;
    ROOM* hRoom = COLLISION_GetRoomBySubTileCoordinates(UnitGetRoom(hUnit), nX, nY);
    if (!hRoom)
        return;
    D2RoomSearchAllStrc tSearch = {};
    tSearch.tArgs.hRoom = hRoom;
    tSearch.tArgs.p08 = nullptr;
    tSearch.tArgs.ptFilter = &tFilter;
    tSearch.tArgs.n18 = 0;
    tSearch.tArgs.nX = nX;
    tSearch.tArgs.nY = nY;
    tSearch.tArgs.nRange = nRange;
    UNITFINDS_InitializeUnitFindData(ptGame->gameVersion, (Object_140AE6180*)&tSearch);
    for (UNIT* hFound : tSearch.tFound)
        pfnCurse(ptGame, hUnit, hFound, nArg4);
}

// 0x0000000140BF2F00
int sub_0000000140BF2F00(UNIT* hUnit, int nSkillId)
{
    void* hSkill = UNITS_GetRightSkill(hUnit);
#line 4992 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    if (hSkill && sub_00000001409D54B0(hSkill, (void*)__FILE__, __LINE__) == nSkillId)
        return 1;
    hSkill = UNITS_GetLeftSkill(hUnit);
#line 4995 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    if (hSkill && sub_00000001409D54B0(hSkill, (void*)__FILE__, __LINE__) == nSkillId)
        return 1;
    return 0;
}

// 0x0000000140BF2F90
UNIT* D2GAME_SummonPet(D2GameStrc* ptGame, D2SummonStrc* ptSummon)
{
    ROOM* hRoom = nullptr;
    UNIT* hPet = nullptr;
    int nX;
    int nY;
    if (ptSummon->nFlags & 1)
    {
        nX = ptSummon->nX;
        nY = ptSummon->nY;
    }
    else
    {
        D2GAME_GetXAndYFromTargetUnit(ptGame, ptSummon->hOwner, &nX, &nY);
    }
    hRoom = UnitGetRoom(ptSummon->hOwner);
    hRoom = COLLISION_GetRoomBySubTileCoordinates(hRoom, nX, nY);
    if (!hRoom)
        return nullptr;
    hPet = (UNIT*)D2GAME_SpawnMonster(ptGame, hRoom, nX, nY, (*(short*)&ptSummon->wMonster), ptSummon->nMonMode, -1, 0x42);
    if (!hPet && !(ptSummon->nFlags & 4))
        hPet = (UNIT*)D2GAME_SpawnMonster(ptGame, hRoom, nX, nY, (*(short*)&ptSummon->wMonster), ptSummon->nMonMode, 4, 0x42);
    if (!hPet)
        return nullptr;
    sub_0000000140BFC330(ptGame, (D2SummonStrc*)((Object_140BFC330*)ptSummon), hPet);
    sub_00000001409F4550(hPet, 1);
    int nOwnerType = UnitGetType(ptSummon->hOwner);
#line 4608 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    int nOwnerId = UnitGetIdEx(ptSummon->hOwner, __FILE__, __LINE__);
    sub_0000000140CC45A0(ptGame, hPet, nOwnerId, nOwnerType, 0, 0);
#line 4612 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    D2_ASSERT(!StatsGetState(hPet, UNIT_STATE_UNINTERRUPTABLE));
    int nMonAI = ptSummon->nMonAI;
    D2AiControlStrc* ptAiControl = CMNACCESS_GetMonsterUnk30(hPet);
    sub_0000000140CC00A0(ptGame, hPet, ptAiControl, nMonAI);
    MONSTER_UpdateAiCallbackEvent(ptGame, hPet, 0);
    EVENT_DeleteEvent(ptGame, hPet, 2, 0);
    EVENT_SetEvent((Game*)ptGame, (Unit*)hPet, 2, ptGame->nFrame + 25, 0, 0, 0);
    return hPet;
}

// 0x0000000140BF32A0
void sub_0000000140BF32A0(UNIT* pArg1)
{
    D2SkillListStrc* hSkillInfo = UNITS_GetSkillList(pArg1);
#line 5005 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    D2_ASSERT(hSkillInfo);
    if (!hSkillInfo)
        return;
    void* pLocal1 = SKILLS_GetLeftSkillFromSkillList(hSkillInfo);
    while (pLocal1)
    {
        int nLocal2 = sub_00000001409D54B0(pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 0x1395);
        int nLocal3 = sub_00000001409D40C0(UnitGetGameVersion((UNIT const*)pArg1), nLocal2);
        if (nLocal3 > 0)
        {
            SKILLS_GetPassiveState(pArg1, nLocal3, 1);
            SKILLS_RefreshSkill(pArg1, nLocal2, 0);
        }
        pLocal1 = SKILLS_GetNextSkill(pLocal1);
    }
}

// 0x0000000140BF3390
void sub_0000000140BF3390(D2GameStrc* ptGame, UNIT* hOwner, UNIT* hOrigin, int nMissileId, int nSkillId, int nSkillLevel, int nArg7, int nRange)
{
    Object_14057F5D0_inF3390 tParams;
    sub_000000014057F5D0((Object_14057F5D0*)(&tParams));
    memset(&tParams, 0, 152);
    tParams.n00 = 3;
    tParams.n24 = UnitGetGameX(hOrigin);
    tParams.n28 = UnitGetGameY(hOrigin);
    tParams.p08 = hOwner;
    tParams.n20 = nMissileId;
    tParams.n3C = nSkillId;
    tParams.n40 = nSkillLevel;
    tParams.n68 = nArg7;
    if (nRange)
    {
        tParams.n00 |= 4;
        tParams.n38 = nRange;
    }
    for (int i = 0; i < 64; ++i)
    {
        tParams.n2C = g_0000000145D188F0[i];
        tParams.n30 = g_0000000145D18A30[i];
        MISSILES_CreateMissileFromParams(ptGame, (MissileParams*)&tParams);
    }
}

// 0x0000000140BF34E0
void sub_0000000140BF34E0(D2GameStrc* pArg1, void* pArg2, UNIT* pArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8, int nArg9)
{
    Object_14057F5D0_inF34E0 tLocal1;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal1));
    sub_00000001403361E0(&tLocal1, (void*)152);
    tLocal1.n00 = 3;
    tLocal1.n24 = UnitGetGameX(pArg3);
    tLocal1.n28 = UnitGetGameY(pArg3);
    tLocal1.p08 = pArg2;
    tLocal1.n20 = nArg5;
    tLocal1.n3C = nArg6;
    tLocal1.n40 = nArg7;
    tLocal1.n68 = nArg8;
    if (nArg9 != 0)
    {
        tLocal1.n00 |= 4;
        tLocal1.n38 = nArg9;
    }
    if (!sub_000000014070BF50(nArg4))
        nArg4 = sub_0000000140BEE990(nArg4);
    nArg4 = (nArg4 > 1 ? nArg4 : 1) < 64 ? nArg4 > 1 ? nArg4 : 1 : 64;
    int nLocal2 = 64 / nArg4;
    for (int nLocal3 = 0; nLocal3 < 64; nLocal3 += nLocal2)
    {
        tLocal1.n2C = g_0000000145D18B70[nLocal3];
        tLocal1.n30 = g_0000000145D18CB0[nLocal3];
        MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal1));
    }
}

// 0x0000000140BF36D0
int sub_0000000140BF36D0(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    int nLocal1 = 0;
    int nLocal2 = 0xA783;
    nLocal2 |= nArg6;
    ((int(*)(void*, void*, int, int, int, int, void*, void*, int, void*, int))sub_0000000140BF3D90)(pArg1, pArg2, nArg3, nArg4, nArg5, nLocal2, (void*)sub_0000000140BF9F80, &nLocal1, 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 1023);
    return nLocal1;
}

// 0x0000000140BF3790
void* SKILLS_FindNextAuraTarget(void* pGame, void* pUnit, int nX, int nY, int nRange, int nFlags, int nLastId, void* pnCount)
{
    D2NextTargetStrc tSearch;
    tSearch.hTarget = nullptr;
    tSearch.nTargetId = -1;
    tSearch.hFirst = nullptr;
    tSearch.nLastId = nLastId;
    tSearch.nFirstId = nLastId;
    tSearch.nCount = 0;
    int dwFilter = 0xA783;
    dwFilter |= nFlags;
#line 1091 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    sub_0000000140BF3D90((D2GameStrc*)pGame, (UNIT*)pUnit, nX, nY, nRange, dwFilter, (void*)&sub_0000000140BF9FC0, &tSearch, 0, (void*)__FILE__, __LINE__);
    if (!tSearch.hTarget)
        tSearch.hTarget = tSearch.hFirst;
    if (pnCount)
        *(int*)pnCount = tSearch.nCount;
    return tSearch.hTarget;
}

// 0x0000000140BF38C0
int sub_0000000140BF38C0(UNIT* pArg1, int nArg2, int nArg3, int nArg4, void* pArg5, void* pArg6, void* pArg7)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    int nLocal2 = sub_0000000140ADC0E0(pArg1, nArg2, nArg3, nArg4, pArg5, pArg6, pArg7);
    if (nLocal2 < 0 || nLocal2 >= DataTablesGetMonsterCount(nLocal1))
    {
        nLocal2 = sub_0000000140CC5410(pArg1);
        if (nLocal2 <= 0 || nLocal2 >= DataTablesGetMonsterCount(nLocal1))
            return -1;
    }
    return nLocal2;
}

// 0x0000000140BF3980
void sub_0000000140BF3980(D2GameStrc* pArg1, Object_140BF3980_1* pArg2, UNIT* pArg3, void* pArg4)
{
    int nLocal1 = pArg1->nFrame;
    int nLocal2 = UnitGetType(pArg3);
    int nLocal3 = UnitGetIdEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 638);
    int nLocal4 = pArg2->n00;
    if (sub_00000001409A1EA0(&pArg1->tListB, nLocal4, nLocal3, nLocal2, nLocal1))
    {
        sub_0000000140C040C0(pArg4);
        int nLocal5 = pArg2->n10;
        int nLocal6;
        if (pArg2->p08)
            nLocal6 = UnitGetIdEx(pArg2->p08, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 645);
        else
            nLocal6 = -1;
        int nLocal7;
        if (pArg2->p08)
            nLocal7 = UnitGetType(pArg2->p08);
        else
            nLocal7 = 6;
        int nLocal8 = pArg2->n04;
        int nLocal9 = pArg1->nFrame;
        int nLocal10 = UnitGetType(pArg3);
        int nLocal11 = UnitGetIdEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 643);
        int nLocal12 = pArg2->n00;
        sub_00000001409A20F0(&pArg1->tListB, nLocal12, nLocal11, nLocal10, nLocal9, nLocal8, nLocal7, nLocal6, nLocal5);
    }
}

// 0x0000000140BF3B60
int sub_0000000140BF3B60(D2GameStrc* ptGame, UNIT* hUnit, int nX, int nY, int nRange, D2DamageStrc* ptDamage, unsigned int dwFilter, D2OptionalAreaStrc tArea)
{
    if (dwFilter == 0)
        dwFilter = 0x8583;
    if (!hUnit)
        return 1;
    D2AreaDamageStrc tArgs;
    tArgs.ptDamage = ptDamage;
    tArgs.tArea = tArea;
#line 710 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    sub_0000000140BF3D90(ptGame, hUnit, nX, nY, nRange, dwFilter, (void*)&sub_0000000140BF9AC0, &tArgs, 0, (void*)__FILE__, __LINE__);
    return 1;
}

// 0x0000000140BF3CB0
int sub_0000000140BF3CB0(UNIT* hUnit, UNIT* hTarget, int nRange)
{
    D2RoomPositionStrc tPosition;
    tPosition.hRoom = UnitGetRoom(hUnit);
    tPosition.nX = UnitGetGameX(hUnit);
    tPosition.nY = UnitGetGameY(hUnit);
    return SKILLS_CheckAuraTarget(hUnit, hTarget, (D2AreaPlaceStrc*)&tPosition, nRange);
}

// 0x0000000140BF3D20
void sub_0000000140BF3D20(D2GameStrc* ptGame, UNIT* hUnit, AuraCallback pfnCallback, void* pArgs)
{
    D2AuraCallbackStrc tCallback;
    tCallback.pGame = ptGame;
    tCallback.pOwner = hUnit;
    tCallback.pArgs = pArgs;
    tCallback.nCount = 0;
    pfnCallback(&tCallback, hUnit);
}

// 0x0000000140BF3D90
void sub_0000000140BF3D90(void* ptGame, UNIT* hUnit, int nArg3, int nArg4, int nArg5, int nArg6, void* pArg7, void* pArg8, int nArg9, void* pArg10, int nArg11)
{
    if (!ptGame || !hUnit)
    {
        DebugTrace((char const*)"error in DoToAllUnitsInArea from file:%s  line:%d", pArg10, nArg11);
#line 519 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
        D2_ASSERT(ptGame && hUnit);
        return;
    }
    Object_140C026A0 tLocal1;
    sub_0000000140C026A0(&tLocal1);
    tLocal1.p00 = UnitGetRoom(hUnit);
    tLocal1.n08 = nArg3;
    tLocal1.n0C = nArg4;
    ((void(*)(void*, void*, Object_140BF96A0_Arg3, int, int, void*, void*, int, void*, int))SKILLS_IterateTargetsAroundTarget)(ptGame, hUnit, *(Object_140BF96A0_Arg3*)(&tLocal1), nArg5, nArg6, pArg7, pArg8, nArg9, pArg10, nArg11);
}

// 0x0000000140BF3EF0
void sub_0000000140BF3EF0(void* ptGame, UNIT* hTarget, void* hUnit, int nArg4, int nArg5, void* pArg6, void* pArg7, int nArg8, void* pArg9, int nArg10)
{
    if (!ptGame || !hUnit || !hTarget)
    {
        DebugTrace((char const*)"error in DoToAllUnitsInTargetAreaFN from file:%s  line:%d", pArg9, nArg10);
#line 548 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
        D2_ASSERT(ptGame && hUnit && hTarget);
        return;
    }
    Object_140C026A0 tLocal1;
    sub_0000000140C026A0(&tLocal1);
    tLocal1.p00 = UnitGetRoom(hTarget);
    tLocal1.n08 = UnitGetGameX(hTarget);
    tLocal1.n0C = UnitGetGameY(hTarget);
    ((void(*)(void*, void*, Object_140BF96A0_Arg3, int, int, void*, void*, int, void*, int))SKILLS_IterateTargetsAroundTarget)(ptGame, hUnit, *(Object_140BF96A0_Arg3*)(&tLocal1), nArg4, nArg5, pArg6, pArg7, nArg8, pArg9, nArg10);
}

// 0x0000000140BF4070
int D2GAME_GetXAndYFromTargetUnit(D2GameStrc* pArg1, UNIT* pArg2, int* pArg3, int* pArg4)
{
    UNIT* pLocal1 = SUNIT_GetTargetUnit(pArg1, pArg2);
    if (pLocal1)
    {
        *pArg3 = UnitGetGameX(pLocal1);
        *pArg4 = UnitGetGameY(pLocal1);
    }
    else
    {
        D2DynamicPathStrc* pLocal2 = UnitGetPath(pArg2);
        *pArg3 = sub_00000001409E9060(pLocal2);
        *pArg4 = sub_00000001409E9090(pLocal2);
    }
    if (*pArg3 == 0 || *pArg4 == 0)
        return 0;
    return 1;
}

// 0x0000000140BF4130
bool sub_0000000140BF4130(D2GameStrc* ptGame, UNIT* hUnit, D2MissileStrc* ptMissile)
{
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (hTarget)
        return sub_0000000140AF4BF0(hUnit, hTarget, ptMissile->n20, ptMissile->n40, &ptMissile->nDX, &ptMissile->nDY);
    return false;
}

// 0x0000000140BF41B0
void SKILLS_ApplyAreaEffect(D2GameStrc* ptGame, D2AreaEffectStrc* ptEffect)
{
#line 4771 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    D2_ASSERT(ptEffect);
#line 4772 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    D2_ASSERT(ptEffect->pfnAreaAffect);
    int nRange;
    if (ptEffect->nRange)
        nRange = ptEffect->nRange;
    else
        nRange = sub_0000000140860C00(ptGame->gameVersion, ptEffect->nSkillId, ptEffect->nSkillLevel);
    D2UnitFilterStrc tFilter = {};
    tFilter.dwFlags = ptEffect->dwFlags;
    tFilter.hUnit = ptEffect->hUnit;
    tFilter.nX = ptEffect->nX;
    tFilter.nY = ptEffect->nY;
    tFilter.nRange = nRange;
    ROOM* hRoom = COLLISION_GetRoomBySubTileCoordinates(UnitGetRoom(ptEffect->hUnit), ptEffect->nX, ptEffect->nY);
    if (!hRoom)
        return;
    D2RoomSearchAllStrc tSearch = {};
    tSearch.tArgs.hRoom = hRoom;
    tSearch.tArgs.p08 = nullptr;
    tSearch.tArgs.ptFilter = &tFilter;
    tSearch.tArgs.n18 = 0;
    tSearch.tArgs.nX = ptEffect->nX;
    tSearch.tArgs.nY = ptEffect->nY;
    tSearch.tArgs.nRange = nRange;
    tSearch.tArgs.n18 = ptEffect->dwFlags;
    UNITFINDS_InitializeUnitFindData(ptGame->gameVersion, (Object_140AE6180*)&tSearch);
    for (UNIT* hFound : tSearch.tFound)
        ptEffect->pfnAreaAffect(ptGame, ptEffect->hUnit, hFound, ptEffect->nSkillLevel, ptEffect->pArgs);
}

// 0x0000000140BF44B0
void SKILLS_ApplyAreaEffectAtCoordinates(D2GameStrc* ptGame, int dwFlags, int nX, int nY, UNIT* hUnit, int nSkillId, int nSkillLevel, AreaFunction pfnAreaAffect)
{
    D2AreaEffectStrc_inF44B0 tEffect;
    memset(&tEffect, 0, sizeof(tEffect));
    tEffect.dwFlags = dwFlags;
    tEffect.nX = nX;
    tEffect.nY = nY;
    tEffect.hUnit = hUnit;
    tEffect.nSkillId = nSkillId;
    tEffect.nSkillLevel = nSkillLevel;
    (*(AreaFunction*)&tEffect.pfnAreaAffect) = pfnAreaAffect;
    SKILLS_ApplyAreaEffect(ptGame, (D2AreaEffectStrc*)(&tEffect));
}

// 0x0000000140BF4550
void SKILLS_RefreshPassivesAndPetLimits(UNIT* hUnit)
{
    const unsigned char bRefresh = 1;
    sub_00000001409D4510(hUnit, bRefresh);
    if (UnitGetType(hUnit) == 0)
        sub_0000000140D77830(SUNIT_GetGameFromUnit(hUnit), hUnit);
}

// 0x0000000140BF45A0
void* SKILLS_FindCorpseNearTarget(D2GameStrc* pArg1, void* hUnit, UNIT* hTarget, int nArg4, int nSkillLevel)
{
#line 5252 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    D2_ASSERT(hUnit && nSkillLevel > 0);
    if (!hUnit || nSkillLevel <= 0)
        return nullptr;
#line 5257 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    D2_ASSERT(hTarget);
    if (!hTarget)
        return nullptr;
    int nLocal1 = 10;
    int nLocal2 = UnitGetGameX(hTarget);
    int nLocal3 = UnitGetGameY(hTarget);
    Object_140BF45A0 tLocal4 = {};
    tLocal4.n00 = 0x1002;
    tLocal4.n20 = nLocal2;
    tLocal4.n24 = nLocal3;
    tLocal4.n28 = nLocal1;
    Object_140BF45A0_1 tLocal5;
    sub_000000014048CC30(&tLocal5);
    Object_140BF45A0_2 tLocal6 = {};
    tLocal6.p00 = UnitGetRoom(hTarget);
    tLocal6.p08 = (void*)((int(*)(unsigned char, void*, void*))sub_0000000140BFC4D0);
    tLocal6.p10 = &tLocal4;
    tLocal6.n18 = 0;
    tLocal6.n1C = nLocal2;
    tLocal6.n20 = nLocal3;
    tLocal6.n24 = nLocal1;
    UNITFINDS_InitializeUnitFindData(pArg1->gameVersion, &tLocal5);
    void* pLocal7 = nullptr;
    if (!sub_000000014068AC30(&tLocal5))
        pLocal7 = *(void**)sub_000000014059BAA0(&tLocal5, nullptr);
    void* pLocal8 = pLocal7;
    sub_000000014048CD00(&tLocal5);
    return pLocal8;
}

// 0x0000000140BF47A0
void* sub_0000000140BF47A0(D2GameStrc* ptGame, UNIT* hUnit, int nEvent, int nParam1, int nParam2, int nParam3, int nFunction, int nArg8, int nArg9, UNIT* hOther)
{
    if (nFunction < 0 || nFunction >= 41)
        return nullptr;
    if (!g_00000001499C4CA0[nFunction])
        return nullptr;
    if (nEvent == 14)
    {
        D2EventTargetStrc tTarget;
#line 5644 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
        tTarget.tUnit = { UnitGetType(hOther), UnitGetIdEx(hOther, __FILE__, __LINE__) };
        return (void*)(__int64)g_00000001499C4CA0[nFunction](ptGame, nEvent, hUnit, hOther, nullptr, nParam1, nParam2, nParam3, &tTarget);
    }
    else
    {
        return sub_0000000140E75F30(ptGame, hUnit, nEvent, nParam1, nParam2, nParam3, (void*)g_00000001499C4CA0[nFunction], nArg8, nArg9, hOther);
    }
}

// 0x0000000140BF4940
void sub_0000000140BF4940(D2GameStrc* ptGame, UNIT* hUnit, int nParam1, int nParam2, int nParam3, int nArg6, int nArg7, UNIT* hOther, const short* pnEvents, const short* pnFunctions, int nCount)
{
    if (nCount <= 0)
        return;
    if (pnEvents[0] >= 0 && pnFunctions[0] > 0)
    {
        SUNITEVENT_Unregister(ptGame, hUnit, nArg6, nArg7);
        for (int i = 0; i < nCount; ++i)
        {
            if (pnEvents[i] < 0 && pnFunctions[i] <= 0)
                break;
            sub_0000000140BF47A0(ptGame, hUnit, pnEvents[i], nParam1, nParam2, nParam3, pnFunctions[i], nArg6, nArg7, hOther);
        }
    }
}

// 0x0000000140BF4AA0
void sub_0000000140BF4AA0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel, int nOwnerGUID, int nUnused, int nState, const short* pEvents, const short* pFunctions, int nArg)
{
    sub_0000000140BF4940(ptGame, hUnit, nSkillId, nSkillLevel, nOwnerGUID, nUnused, nState, nullptr, pEvents, pFunctions, nArg);
}

// 0x0000000140BF4B40
void sub_0000000140BF4B40(D2GameStrc* ptGame, UNIT* hUnit, int nParam1, int nArg4, int nArg5, const short* pnEvents, const short* pnFunctions, int nCount)
{
    if (nCount <= 0)
        return;
    if (!sub_0000000140E764E0(ptGame, hUnit, nArg4, nArg5, nParam1))
    {
        for (int i = 0; i < nCount; ++i)
        {
            if (pnEvents[i] >= 0 && pnFunctions[i] > 0)
                sub_0000000140BF47A0(ptGame, hUnit, pnEvents[i], nParam1, 0, 0, pnFunctions[i], nArg4, nArg5, nullptr);
        }
    }
}

// 0x0000000140BF4C70
bool sub_0000000140BF4C70(D2GameStrc* ptGame, UNIT* hUnit, D2SkillsTxt* ptSkillsTxt, int nSkillId, int nSkillLevel)
{
    if (!sub_0000000140B99C50(ptGame))
        return false;
    if (!(((unsigned char*)&((D2SkillsTxt_inF4C70*)ptSkillsTxt)->anFlags)[1] & gdwBitMasks[7]) || !(((unsigned char*)&((D2SkillsTxt_inF4C70*)ptSkillsTxt)->anFlags)[0] & gdwBitMasks[5]))
        return false;
    if (sub_00000001409F5310(hUnit, ptGame->nFrame))
    {
        int nDelay = sub_0000000140BF8520(ptGame, hUnit, (const D2SkillsTxt*)((D2SkillsTxt_inF4C70*)ptSkillsTxt), nSkillId, nSkillLevel);
        sub_00000001409F52A0(hUnit, ptGame->nFrame, nDelay);
        return false;
    }
    int nFrames = UnitGetField188(hUnit) - ptGame->nFrame;
    int nNextFrame = UnitGetField188(hUnit);
    DebugTrace("DEBUG IsAreaUnitSuppressed: suppressing range check due to client processing, next tick for client immediate at frame %d, in %d", nNextFrame, nFrames);
    return true;
}

// 0x0000000140BF4DB0
int sub_0000000140BF4DB0(unsigned char nVersion, void* hStatList, int nCastId)
{
    if (!hStatList)
        return nCastId;
    int nListSkillCastId = STATLIST_GetStatValue(nVersion, (D2StatListStrc*)hStatList, 202, 0);
    if (nListSkillCastId)
    {
#line 5910 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
        D2_ASSERT(nListSkillCastId != 0xFFFFFFFFU);
        return nListSkillCastId;
    }
    return nCastId;
}

// 0x0000000140BF4E40
int sub_0000000140BF4E40(void* pArg0, void* pArg1, void* pArg2, void* pArg3)
{
    return ((int(*)(void*, void*, void*, void*, int))sub_0000000140BFC620)(pArg0, pArg1, pArg2, pArg3, 0x83);
}

// 0x0000000140BF4E90
int sub_0000000140BF4E90(void* pArg0, void* pArg1, void* pArg2, void* pArg3)
{
    return ((int(*)(void*, void*, void*, void*, int))sub_0000000140BFC620)(pArg0, pArg1, pArg2, pArg3, 0xD0);
}

// 0x0000000140BF4EE0
int sub_0000000140BF4EE0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    if (UnitGetType(hUnit) != 0)
        return 0;
    const D2SkillsTxt_inF4EE0* ptSkill = (const D2SkillsTxt_inF4EE0*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget)
        return 0;
    const int nHitFrame = 6;
    const int nRewindFrame = 9;
    void* hStatList = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, 216);
    if (!hStatList)
    {
        int nExpire = ptGame->nFrame + 20;
#line 5997 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
        hStatList = sub_0000000140914660(2, nExpire, UnitGetType(hUnit), UnitGetIdEx(hUnit, __FILE__, __LINE__));
        if (!hStatList)
            return 0;
        EVENT_SetEvent((Game*)ptGame, (Unit*)hUnit, 12, nExpire, 0, 0, 0);
        sub_0000000140911120(hUnit, (D2StatListExStrc*)((Object_1409176B0*)hStatList), 1);
        StatListSetStat(ptGame->gameVersion, hStatList, 350, nSkillId, 0);
        sub_0000000140916530(ptGame->gameVersion, hStatList, 1);
        sub_0000000140915950((Object_140915950*)hStatList, (void*)&sub_0000000140BFC840);
        sub_0000000140914A40((D2StatListStrc*)hStatList, 216);
        SKILLS_GetPassiveState(hUnit, 216, 1);
#line 6012 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
        StatListSetStat(ptGame->gameVersion, hStatList, 84, UnitGetIdEx(hTarget, __FILE__, __LINE__), 0);
    }
    else
    {
#line 6018 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
        if (sub_0000000140914AB0(ptGame->gameVersion, (D2StatListExStrc*)hStatList, 84, 0) != UnitGetIdEx(hTarget, __FILE__, __LINE__))
        {
            SKILLS_GetPassiveState(hUnit, 216, 0);
            return 0;
        }
        int nExpire = ptGame->nFrame + (nHitFrame + 1);
        sub_00000001409164B0(hStatList, nExpire);
        EVENT_SetEvent((Game*)ptGame, (Unit*)hUnit, 12, nExpire, 0, 0, 0);
        D2GAME_SKILLS_RewindSkillEx(ptGame, hUnit, nRewindFrame - 1);
        sub_0000000140916530(ptGame->gameVersion, hStatList, sub_00000001409164E0(ptGame->gameVersion, hStatList) + 1);
    }
    int nMissile = ptSkill->awSrvMissile[0];
    if (nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion))
    {
        UNIT* hMissile = sub_0000000140BFC7C0(ptGame, (UNIT*)hStatList);
        if (hMissile)
        {
            int nFramesLeft = MISSILE_GetFramesLeft(hMissile);
            const int nMoreFrames = 7;
            if (MISSILE_GetRemainingFrames(hMissile) + nMoreFrames > nFramesLeft)
                MISSILE_SetCurrentFrame(hMissile, MISSILE_GetFramesLeft(hMissile) + nMoreFrames);
        }
        else
        {
            D2MissileStrc tMissile;
            sub_000000014057F5D0((Object_14057F5D0*)&tMissile);
            memset(&tMissile, 0, 152);
            tMissile.nFlags = 1;
            tMissile.n20 = nMissile;
            tMissile.p08 = hUnit;
            tMissile.p10 = hTarget;
            tMissile.n3C = nSkillId;
            tMissile.n40 = nSkillLevel;
            tMissile.n24 = UnitGetGameX(hTarget);
            tMissile.n28 = UnitGetGameY(hTarget);
            UNIT* hNewMissile = MISSILES_CreateMissileFromParams(ptGame, (MissileParams*)&tMissile);
            if (hNewMissile)
            {
                sub_0000000140AF6300(hStatList, hNewMissile);
                if (hTarget)
                    MISSILE_SetHomeType(hNewMissile, hTarget);
            }
        }
    }
    return 1;
}

// 0x0000000140BF5440
bool sub_0000000140BF5440(int nIndex, void* pfnFunction)
{
    if (sub_0000000140C030B0(nIndex) < 41)
        return pfnFunction == ((void**)g_00000001499C4CA0)[sub_0000000140C030B0(nIndex)];
    return false;
}

// 0x0000000140BF54A0
void sub_0000000140BF54A0(D2GameStrc* ptGame, UNIT* hUnit, int nFunction, int nSkillId, int nSkillLevel, int nCastId)
{
    if (nFunction < 0 || nFunction >= 191)
        return;
    if (g_00000001499C46A0[nFunction])
    {
        int nOldCastId = GetUnitCastId(hUnit);
        UnitSetCastId(hUnit, nCastId);
        g_00000001499C46A0[nFunction](ptGame, hUnit, nSkillId, nSkillLevel);
        UnitSetCastId(hUnit, nOldCastId);
    }
}

// 0x0000000140BF5540
int SKILLS_StartSkill(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel, int bFree)
{
    if (!ptGame || !hUnit || !UnitGetRoom(hUnit))
        return 0;
    int nResult = 0;
    const D2SkillsTxt_inF5540* ptSkillsTxt = ((const D2SkillsTxt_inF5540*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId));
    if (!ptSkillsTxt)
        return 0;
    if (!bFree && !SKILLS_HasManaOrChargesForUsedSkill(hUnit))
        return 0;
    if (!(((unsigned char*)&ptSkillsTxt->anFlags)[1] & gdwBitMasks[0]))
    {
        ROOM* hRoom = UnitGetRoom(hUnit);
        if (!hRoom || DungeonTestRoomTown((Room*)hRoom))
        {
            UNITS_SetUsedSkill(hUnit, nullptr, -1);
            switch (UnitGetType(hUnit))
            {
            case 0:
                PLRMODE_ChangeModeToCoords(ptGame, hUnit, nullptr, 5, 0, 0, 1, 0);
                break;
            }
            return 0;
        }
    }
    int nX;
    int nY;
    if (ptSkillsTxt->nSelectProc && D2GAME_GetXAndYFromTargetUnit(ptGame, hUnit, &nX, &nY))
    {
        int nMask;
        switch (ptSkillsTxt->nSelectProc)
        {
        case 1:
            nMask = 4;
            break;
        case 2:
            nMask = 0x1C09;
            break;
        case 3:
            nMask = 0x180;
            break;
        case 4:
            nMask = 0x804;
            break;
        case 5:
            nMask = 0x805;
            break;
        default:
            return 0;
        }
        if (!SKILLS_TestLineToUnit(nX, nY, hUnit, nMask))
            return 0;
    }
    if (ptSkillsTxt->wSrvStFunc < 0 || ptSkillsTxt->wSrvStFunc >= 91)
        return 0;
    if (!((SrvStartFunc*)g_00000001499C4DF0)[ptSkillsTxt->wSrvStFunc])
    {
        nResult = 1;
    }
    else
    {
        nResult = ((SrvStartFunc*)g_00000001499C4DF0)[ptSkillsTxt->wSrvStFunc](ptGame, hUnit, nSkillId, nSkillLevel);
        if (nResult && !(((unsigned char*)&ptSkillsTxt->anFlags)[4] & gdwBitMasks[5]) && !bFree)
            SKILLS_IsActiveSkill((D2GameStrc*)((Object_140BF63B0*)ptGame), hUnit, nSkillId, nSkillLevel);
    }
    if (nResult && (((unsigned char*)&ptSkillsTxt->anFlags)[0] & gdwBitMasks[6]))
        EVENT_DeleteEvent(ptGame, hUnit, 8, nSkillId);
    return nResult;
}

// 0x0000000140BF58D0
int sub_0000000140BF58D0(Object_140BF58D0* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    if (!pArg1 || !pArg2 || !UnitGetRoom(pArg2))
        return 0;
    int nLocal1 = 0;
    D2SkillsTxt_inF58D0* pLocal2 = (D2SkillsTxt_inF58D0*)SKILLS_GetSkillsTxtRecord(pArg1->n106, nArg3);
    if (!pLocal2)
        return 0;
    if (pLocal2->n2E6 < 0 || pLocal2->n2E6 >= 2)
        return 0;
    if (!g_00000001499C50C8[pLocal2->n2E6])
        nLocal1 = 1;
    else
        nLocal1 = g_00000001499C50C8[pLocal2->n2E6](pArg1, pArg2, nArg3, nArg4);
    return nLocal1;
}

// 0x0000000140BF59E0
int SKILLS_ExecuteSkill(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel, int bPay, int bItemSkill, int bSecond)
{
    if (!ptGame || !hUnit)
        return 0;
    int nResult = 0;
    const D2SkillsTxt_inF59E0* ptSkillsTxt = (const D2SkillsTxt_inF59E0*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    bool bPlayer = UnitGetType(hUnit) == 0;
    int bPlayerOrMonster = bPlayer || UnitGetType(hUnit) == 1;
    if (UnitGetType(hUnit) == 0)
    {
        D2PlayerDataStrc* ptPlayerData = UnitGetPlayerInfo(hUnit);
        if (ptPlayerData && ptPlayerData->n204 > 0)
        {
            int nFrames = ptGame->nFrame - ptPlayerData->n20C;
            ptPlayerData->n208 = nFrames * 40 + ptPlayerData->n204;
        }
    }
    if (bPlayerOrMonster)
    {
        D2SkillStrc* hSkill = UNITS_GetUsedSkill(hUnit);
        if (hSkill && !(SKILLS_GetFlags(hSkill) & 1) && !(ptSkillsTxt->anFlags[1] & gdwBitMasks[0]))
        {
            ROOM* hRoom = UnitGetRoom(hUnit);
            if (!hRoom || DungeonTestRoomTown((Room*)hRoom))
            {
                UNITS_SetUsedSkill(hUnit, nullptr, -1);
                switch (UnitGetType(hUnit))
                {
                case 0:
                    PLRMODE_ChangeModeToCoords(ptGame, hUnit, nullptr, 5, 0, 0, 1, 0);
                    break;
                }
                return 0;
            }
        }
        if (!bItemSkill)
        {
            int bCheck = 0;
#line 3212 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
            if (!hSkill)
                bCheck = 1;
#line 3214 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
            else if (sub_00000001409D54B0(hSkill, (void*)__FILE__, __LINE__) != nSkillId)
                bCheck = 1;
            else if (SkillsGetLevel(hUnit, (Object_1409D5AE0*)hSkill, 1, 0) <= 0)
                bCheck = 1;
            if (bCheck)
            {
                void* hUsedSkill = SKILLS_GetHighestLevelSkillFromUnitAndId(hUnit, nSkillId, 0);
                if (!hUsedSkill || SkillsGetLevel(hUnit, (Object_1409D5AE0*)hUsedSkill, 1, 0) <= 0)
                    return 0;
            }
        }
    }
    if (ptSkillsTxt->wSrvDoFunc < 0 || ptSkillsTxt->wSrvDoFunc >= 191)
        return 0;
    if (bPlayerOrMonster && (ptSkillsTxt->anFlags[4] & gdwBitMasks[5]) && !SKILLS_HasManaOrChargesForUsedSkill(hUnit))
        return 0;
    int nFunction = ptSkillsTxt->wSrvDoFunc;
    if (bSecond && bItemSkill && ptSkillsTxt->wSrvDoFunc2 > 1)
        nFunction = ptSkillsTxt->wSrvDoFunc2;
    if (((SkillFunction_inF59E0*)g_00000001499C46A0)[nFunction])
        nResult = ((SkillFunction_inF59E0*)g_00000001499C46A0)[nFunction](ptGame, hUnit, nSkillId, nSkillLevel);
    bool bFlag = ptSkillsTxt->anFlags[0] & gdwBitMasks[0] ? true : false;
    bool bShot = false;
    if (ptSkillsTxt->wSrvMissile >= 0)
    {
        void* ptMissilesTxt = ((Record_1400C5F30*)DataTables_GetMissileTxt(ptGame->gameVersion, ptSkillsTxt->wSrvMissile));
        if (ptMissilesTxt)
        {
            UNITS_SetUnitFlag40(hUnit, 1);
            int nX = 0;
            int nY = 0;
            int nTargetX = 0;
            int nTargetY = 0;
            if (bItemSkill && bSecond)
            {
                D2GAME_GetXAndYFromTargetUnit(ptGame, hUnit, &nX, &nY);
                if (nX && nY)
                {
                    nTargetX = nX;
                    nTargetY = nY;
                    nX -= UnitGetGameX(hUnit);
                    nY -= UnitGetGameY(hUnit);
                    nTargetX += nX;
                    nTargetY += nY;
                }
            }
            if (ptSkillsTxt->anFlags[0] & gdwBitMasks[1])
                SKILLS_CreateMissileFromOrigin(ptGame, ptSkillsTxt->wSrvMissile, hUnit, nSkillId, nSkillLevel, GetUnitCastId(hUnit), nX, nY, nTargetX, nTargetY, bFlag);
            else
                SKILLS_CreateMissileAtOffset(ptGame, ptSkillsTxt->wSrvMissile, hUnit, nSkillId, nSkillLevel, GetUnitCastId(hUnit), nX, nY, nTargetX, nTargetY, bFlag);
            bShot = UnitGetType(hUnit) == 0;
            nResult = 1;
        }
    }
    if (!nResult)
        return 0;
    if (!bPay)
        return nResult;
    if (bPlayerOrMonster && (!g_00000001499C4DF0[ptSkillsTxt->wSrvStFunc] || (ptSkillsTxt->anFlags[4] & gdwBitMasks[5])))
        SKILLS_IsActiveSkill((D2GameStrc*)((Object_140BF63B0*)ptGame), hUnit, nSkillId, nSkillLevel);
    if (bPlayerOrMonster && !bShot && bFlag)
        sub_0000000140BF6B00(ptGame, hUnit, (unsigned char)false);
    if (bPlayer)
    {
        int nCost1 = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwCost1Calc), nSkillId, nSkillLevel);
        if (nCost1 > 0)
            sub_0000000140BFA540((Game*)ptGame, (Unit*)hUnit, nCost1);
        int nCost2 = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwCost2Calc), nSkillId, nSkillLevel);
        if (nCost2 > 0)
            sub_0000000140BFA6E0(ptGame, hUnit, nCost2, nSkillId);
    }
    sub_0000000140BFA2F0(hUnit);
    return nResult;
}

// 0x0000000140BF63B0
int SKILLS_IsActiveSkill(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    if (UnitGetType(pArg2))
        return 1;
    D2SkillStrc* pLocal1 = UNITS_GetUsedSkill(pArg2);
    if (pLocal1 && sub_00000001409D54B0(pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 0x4C9) == nArg3)
    {
        int nLocal2 = SkillsGetItemId(pLocal1);
        if (nLocal2 != -1)
            return sub_0000000140BFA080((Object_140C9ED20*)pArg1, pArg2, (Object_1409D5AE0*)pLocal1, nLocal2);
    }
    int nLocal3 = sub_00000001409DC8E0(pArg1->gameVersion, nArg3, nArg4);
    if (nLocal3 <= 0)
        return 0;
    return sub_0000000140BF6490(pArg2, nLocal3);
}

// 0x0000000140BF6490
int sub_0000000140BF6490(UNIT* hUnit, int nMana)
{
    if (UnitGetType(hUnit) != 0)
        return 1;
    if (StatsGetState(hUnit, 114))
        return sub_0000000140E712D0((D2UnitStrc*)hUnit, nMana);
    if (StatsGetCurrentStat(hUnit, 8, 0) < nMana)
        return 0;
    if (g_0000000149E9FCD1)
        return 1;
    sub_0000000140912830(hUnit, 8, -nMana, 0);
    return 1;
}

// 0x0000000140BF6530
int SKILLS_HasManaOrChargesForUsedSkill(UNIT* hUnit)
{
    if (UnitGetType(hUnit) != 0)
        return 1;
    void* hSkill = ((D2SkillStrc_inF6530*)UNITS_GetUsedSkill(hUnit));
    if (!hSkill)
        return 0;
    int nItemId = SkillsGetItemId(hSkill);
    if (nItemId != -1)
    {
        D2SkillStrc_inF6530* ptSkill = (D2SkillStrc_inF6530*)hSkill;
        if (ptSkill->nCharges <= 0)
            return 0;
        return 1;
    }
    D2SkillsTxt_inF6530* ptData = (D2SkillsTxt_inF6530*)SKILLS_GetSkillsTxtRecordFromSkill(hSkill);
    if (!ptData)
        return 0;
    int nLevel = SkillsGetLevel(hUnit, (Object_1409D5AE0*)hSkill, 1, 0) - 1;
#line 1310 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    D2_ASSERT(ptData);
    if (nLevel < 0)
        nLevel = 0;
    int nMana = ptData->nMana + ptData->nLevelMana * nLevel;
    nMana <<= ptData->nManaShift;
    if (ptData->wSrvDoFunc == 116 && StatsUnitIsDisguised(hUnit))
        return 1;
    if (StatsGetCurrentStat(hUnit, 8, 0) >= nMana)
        return 1;
    return 0;
}

// 0x0000000140BF66B0
bool sub_0000000140BF66B0(D2GameStrc* ptGame, UNIT* hUnit, int nArg3, int nArg4, void* pArg5)
{
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (hTarget)
        return sub_0000000140AF4BF0(hUnit, hTarget, nArg3, nArg4, pArg5, pArg5);
    return false;
}

// 0x0000000140BF6720
void* sub_0000000140BF6720(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    int nLocal1 = DATATBLS_GetItemIdFromItemCode(pArg1->gameVersion, nArg3);
    if (nLocal1 != -1)
    {
        void* pLocal2;
        UNITS_GetCoords(pArg2, (Object_1409F7650_1*)(&pLocal2));
        D2CoordStrc tLocal3;
        UNIT* pLocal4 = GameGetActiveRoom(pArg1, UnitGetRoom(pArg2), (D2CoordStrc*)(&pLocal2), &tLocal3, 1);
        if (pLocal4)
        {
            Object_140BF6720 tLocal5;
            memset(&tLocal5, 0, 200);
            tLocal5.p00 = pArg2;
            tLocal5.p08 = nullptr;
            tLocal5.p10 = pArg1;
            tLocal5.n3A = (*(short*)&pArg1->wVersion);
            tLocal5.n20 = nLocal1;
            tLocal5.n24 = 3;
            tLocal5.n28 = tLocal3.nX;
            tLocal5.n2C = tLocal3.nY;
            tLocal5.p30 = pLocal4;
            tLocal5.n38 = 1;
            tLocal5.n40 = nArg4;
            tLocal5.n18 = ITEMS_GetItemLevelForNewItem(pArg2, 0);
            return GAME_CreateItemEx(pArg1, &tLocal5, 0);
        }
    }
    return nullptr;
}

// 0x0000000140BF68B0
int sub_0000000140BF68B0(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, unsigned char nArg4)
{
    if (pArg3)
    {
        int nLocal1 = SKILLS_GetWeaponMasteryBonus(pArg2, pArg3, nullptr, 5);
        int nLocal2 = StatsGetCurrentStat(pArg3, 205, 0);
        nLocal2 += SKILLS_GetWeaponMasteryBonus(pArg2, pArg3, nullptr, 4);
        bool bLocal3 = false;
        bool bLocal4 = nLocal1 != 0 && nArg4;
        if (nLocal2 != 0)
            bLocal3 = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2)), 100) < nLocal2;
        int nLocal5 = 0;
        int nLocal6 = StatsGetCurrentStat(pArg3, 70, 0);
        if (!bLocal3 && !bLocal4)
        {
            --nLocal6;
            if (nLocal6 < 0)
            {
                nLocal5 = 1;
                nLocal6 = 0;
            }
            STATLIST_SetUnitStat(pArg3, 70, nLocal6, 0);
            sub_0000000140C7CFC0(UnitGetClient(pArg2), pArg3, 1, 70, (unsigned int)nLocal6, 0);
            int nLocal7 = StatsGetCurrentMaxDurability(pArg3);
            if (StatsGetCurrentStat(pArg3, 72, 0) != nLocal7)
                sub_0000000140C0A390(pArg3, UnitGetClient(pArg2), 1, 72, nLocal7, 0);
            sub_0000000140BE7A20(pArg1, pArg2);
        }
        if (bLocal4)
            sub_0000000140C65520((Object_140C9ED20*)pArg1, pArg3, 70, ITEMSGetMaxStack(pArg3));
        sub_0000000140C0B090(pArg1, pArg3);
        if (nLocal5 == 0)
            return nLocal6 + 1;
    }
    return 0;
}

// 0x0000000140BF6B00
int sub_0000000140BF6B00(void* pArg1, UNIT* pArg2, unsigned char nArg3)
{
    if (!UnitGetType(pArg2))
    {
        UNIT* pLocal1 = sub_0000000140BE2AC0(pArg2);
        int nLocal2 = 1;
        if (ITEMSIsA(pLocal1, 27) || ITEMSIsA(pLocal1, 35))
            nLocal2 = 0;
        D2InventoryStrc* pLocal3 = UNITS_GetInventory(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 0x734);
        UNIT* pLocal4 = (UNIT*)sub_0000000140A6C8B0(pLocal3, 4);
        if (pLocal4)
        {
            int nLocal5 = 1;
            if (nLocal2 != 0 && pLocal4 != pLocal1)
                nLocal5 = 0;
            if (nLocal5 != 0 && (ITEMS_CheckIfStackable(pLocal4) || ITEMS_CheckIfThrowable(pLocal4) || sub_0000000140912590(pLocal4, 125, 0)))
                return sub_0000000140BF68B0((D2GameStrc*)pArg1, pArg2, pLocal4, nArg3);
        }
        UNIT* pLocal6 = (UNIT*)sub_0000000140A6C8B0(pLocal3, 5);
        if (pLocal6)
        {
            int nLocal7 = 1;
            if (nLocal2 != 0 && pLocal6 != pLocal1)
                nLocal7 = 0;
            if (nLocal7 != 0 && (ITEMS_CheckIfStackable(pLocal6) || ITEMS_CheckIfThrowable(pLocal6) || sub_0000000140912590(pLocal6, 125, 0)))
                return sub_0000000140BF68B0((D2GameStrc*)pArg1, pArg2, pLocal6, nArg3);
        }
    }
    return 0;
}

// 0x0000000140BF6CC0
void sub_0000000140BF6CC0(UNIT* pArg1, Object_140BF6CC0* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt_inF6CC0* pLocal1 = (D2SkillsTxt_inF6CC0*)SKILLS_GetSkillsTxtRecord(UnitGetGameVersion((UNIT const*)pArg1), nArg4);
    if (!pLocal1)
        return;
    switch (Byte(pLocal1->n284))
    {
    case Byte(4):
        pArg2->n118 = nArg3;
        break;
    case Byte(5):
        pArg2->n3C = nArg3;
        break;
    case Byte(9):
        pArg2->n12C = nArg3;
        break;
    case Byte(11):
        pArg2->n28 = nArg3;
        break;
    case Byte(12):
        pArg2->n11C = nArg3;
    }
}

// 0x0000000140BF6D90
int sub_0000000140BF6D90(D2GameStrc* pArg1, int nArg2, UNIT* pArg3, int nArg4, Fn_140BF6D90 pfnCurse, void* pArg6)
{
#line 758 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    D2_ASSERT(pfnCurse);
    if (!pfnCurse)
        return 0;
    int nLocal1;
    int nLocal2;
    if (!D2GAME_GetXAndYFromTargetUnit(pArg1, pArg3, &nLocal1, &nLocal2))
        return 0;
    int nLocal3 = nLocal2;
    int nLocal4 = nLocal1;
    ROOM* pLocal5 = UnitGetRoom(pArg3);
    ROOM* pLocal6 = COLLISION_GetRoomBySubTileCoordinates(pLocal5, nLocal4, nLocal3);
    if (!pLocal6)
        return 0;
    int nLocal7 = nArg4 * nArg4;
    Room** pLocal8;
    int nLocal9;
    RoomGetClientRooms(pLocal6, (ROOM***)(&pLocal8), &nLocal9);
    for (int nLocal10 = 0; nLocal10 < nLocal9; ++nLocal10)
    {
        if (nArg2 & 0x2000 && DungeonTestRoomTown(pLocal8[nLocal10]))
            continue;
        if (!SKILLS_IsRoomInRange(pLocal8[nLocal10], nLocal1, nLocal2, nArg4))
            continue;
        UNIT* pLocal11 = (UNIT*)sub_000000014090E170(pLocal8[nLocal10]);
        while (pLocal11)
        {
            int nLocal12;
            int nLocal13;
            int nLocal14;
            int nLocal15;
            if (nLocal7 >= (nLocal15 = UnitGetGameY(pLocal11), (nLocal14 = UnitGetGameX(pLocal11), (nLocal13 = nLocal2, (nLocal12 = nLocal1, PATH_ComputeSquaredDistance(nLocal12, nLocal13, nLocal14, nLocal15))))) && sub_0000000140BF3CB0(pArg3, pLocal11, nArg2))
                pfnCurse(pLocal11, pArg6);
            pLocal11 = sub_00000001409F4150(pLocal11);
        }
    }
    return 1;
}

// 0x0000000140BF6FE0
void sub_0000000140BF6FE0(Game* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4)
{
    if (StatsGetState(pArg3, 54))
        return;
    if (UnitGetType(pArg3) != 1)
        return;
    if (MonsterUniqueTestFlag(pArg3, 8))
        return;
    if (MONSTERS_IsBoss(nullptr, pArg3))
        return;
    D2StatListStrc* pLocal1 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg3, nArg4);
    if (!pLocal1)
    {
        int nLocal2 = pArg1->n170 + 100;
        int nLocal3 = UnitGetIdEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 0x141B);
        int nLocal4 = UnitGetType(pArg3);
        pLocal1 = (D2StatListStrc*)sub_0000000140914660(2, nLocal2, nLocal4, nLocal3);
        if (pLocal1)
        {
            EVENT_SetEvent(pArg1, (Unit*)pArg3, 12, nLocal2, 0, 0, 0);
            sub_0000000140914A40(pLocal1, 21);
            sub_0000000140915950((Object_140915950*)pLocal1, (void*)SKILLS_RemoveStateAndRefreshPassives);
            sub_0000000140911120(pArg3, (D2StatListExStrc*)pLocal1, 1);
            SKILLS_GetPassiveState(pArg3, 21, 1);
        }
    }
    else
    {
        int nLocal5 = pArg1->n170 + nArg4;
        sub_00000001409164B0(pLocal1, nLocal5);
        EVENT_SetEvent(pArg1, (Unit*)pArg3, 12, nLocal5, 0, 0, 0);
    }
    D2MonsterModeEvent tLocal6;
    MONSTERMODE_GetModeChangeInfo(pArg3, 1, &tLocal6);
    D2GAME_ModeChange((D2GameStrc*)pArg1, &tLocal6, 1);
    sub_00000001409F46B0(pArg3, 0);
}

// 0x0000000140BF7230
int SKILLS_GetCrossbowClassFlag(UNIT* hUnit)
{
    int nWeaponClass = 0;
#line 5178 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    COMPOSIT_GetWeaponClassId(hUnit, UNITS_GetInventory(hUnit, __FILE__, __LINE__), &nWeaponClass, -1, 1);
    if (nWeaponClass == 7)
        return 31;
    return 0;
}

// 0x0000000140BF72A0
void SKILLS_RewindUnitAnimation(UNIT* pArg1, int nArg2)
{
    SUNIT_RewindAnimationByPercentage(SUNIT_GetGameFromUnit(pArg1), pArg1, nArg2);
}

// 0x0000000140BF72E0
int SKILLS_StartBasicAttack(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget)
{
#line 5200 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    D2_ASSERT(hUnit);
#line 5201 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    D2_ASSERT(hTarget);
#line 5202 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    D2_ASSERT(ptGame);
    switch (UnitGetType(hUnit))
    {
    case 0:
    {
        if (UnitIsDead(hUnit))
            break;
        PLRMODE_ChangeModeToCoords(ptGame, hUnit, nullptr, 1, 0, 0, 1, 0);
        void* hSkill = sub_00000001409D4A50(hUnit, 0, -1);
#line 5216 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
        int nTargetId = UnitGetIdEx(hTarget, __FILE__, __LINE__);
        int nTargetType = UnitGetType(hTarget);
        sub_0000000140BE5800(ptGame, hUnit, hSkill, 7, nTargetType, nTargetId, 0, 0);
        break;
    }
    case 1:
    {
        SUNIT_SetCombatMode(ptGame, hUnit, 1);
        UNITS_SetUsedSkill(hUnit, nullptr, -1);
        D2MonsterModeEvent tEvent;
        MONSTERMODE_GetModeChangeInfo(hUnit, 4, &tEvent);
        tEvent.pOwner = hTarget;
        D2GAME_ModeChange(ptGame, &tEvent, 1);
        break;
    }
    }
    return 1;
}

// 0x0000000140BF7510
int sub_0000000140BF7510(UNIT* pArg1)
{
    if (!pArg1)
        return 0;
    if (UnitGetType(pArg1))
        return 1;
    UNIT* pLocal1 = sub_0000000140BE2AC0(pArg1);
    if (!pLocal1)
        return 0;
    D2SkillStrc* pLocal2 = UNITS_GetUsedSkill(pArg1);
    if (!pLocal2)
        return 0;
    int nLocal3 = 1;
    if (ITEMS_GetAmmoType(pLocal1))
    {
        nLocal3 = 0;
        if (!sub_00000001409D54B0(pLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 0x76B) && sub_0000000140912590(pLocal1, 157, 0))
            return 1;
    }
    D2InventoryStrc* pLocal4 = UNITS_GetInventory(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 0x771);
    if (!pLocal4)
        return 0;
    UNIT* pLocal5 = (UNIT*)sub_0000000140A6C8B0(pLocal4, 4);
    if (pLocal5 && (nLocal3 == 0 || pLocal5 == pLocal1) && (ITEMS_CheckIfStackable(pLocal5) || ITEMS_CheckIfThrowable(pLocal5) || sub_0000000140912590(pLocal5, 125, 0)))
        return ITEMS_CanItemBeUsedForThrowSkill(pLocal5);
    UNIT* pLocal6 = (UNIT*)sub_0000000140A6C8B0(pLocal4, 5);
    if (pLocal6 && (nLocal3 == 0 || pLocal6 == pLocal1) && (ITEMS_CheckIfStackable(pLocal6) || ITEMS_CheckIfThrowable(pLocal6) || sub_0000000140912590(pLocal6, 125, 0)))
        return ITEMS_CanItemBeUsedForThrowSkill(pLocal6);
    return 0;
}

// 0x0000000140BF76F0
int SKILLS_IsMissileTargetPositionClear(D2GameStrc* pArg1, UNIT* pArg2, int nArg3)
{
    int nLocal1 = 5;
    Record_1400C5F30* ptStats = ((Record_1400C5F30*)DataTables_GetMissileTxt(pArg1->gameVersion, nArg3));
    ROOM* pLocal2 = UnitGetRoom(pArg2);
    int nLocal3 = 0;
    int nLocal4 = 0;
    int nLocal5 = 0;
#line 5309 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    D2_ASSERT(ptStats);
    if (!pLocal2)
        return 0;
    D2GAME_GetXAndYFromTargetUnit(pArg1, pArg2, &nLocal4, &nLocal5);
    if (nLocal4 == 0 || nLocal5 == 0)
        return 0;
    nLocal3 = ptStats->n1B2;
    return !COLLISION_CheckMaskWithSizeXY(pLocal2, nLocal4, nLocal5, nLocal3, nLocal3, nLocal1) ? 1 : 0;
}

// 0x0000000140BF7850
void SKILLS_ApplyAttackRateModifier(UNIT* hUnit, int nAnimRate, int nSkillId)
{
#line 5347 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    void* hStatList = sub_0000000140911CF0(hUnit, 0, UnitGetIdEx(hUnit, __FILE__, __LINE__), nSkillId, -1, -1);
    if (hStatList)
        return;
#line 5351 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    int nUnitId = UnitGetIdEx(hUnit, __FILE__, __LINE__);
    int nUnitType = UnitGetType(hUnit);
    hStatList = sub_0000000140914660(4, 0, nUnitType, nUnitId);
    if (!hStatList)
        return;
    sub_0000000140914A40((D2StatListStrc*)hStatList, 0);
    sub_0000000140914C00(hStatList, nSkillId);
    sub_0000000140911120(hUnit, (D2StatListExStrc*)hStatList, 1);
    ((int(*)(GameVersion, StatList*, int, int, unsigned short))StatListSetStat)((GameVersion)UnitGetGameVersion(hUnit), (StatList*)hStatList, 68, nAnimRate, 0);
#line 5359 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    UnitUpdateAnimRateAndVel(hUnit, (void*)__FILE__, __LINE__);
}

// 0x0000000140BF7980
void SKILLS_AddElementalDamage(UNIT* pArg1, Object_140BF7980* pArg2, int nEType, int nArg4, int nArg5, int* pArg6, int* pArg7)
{
#line 2166 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    D2_ASSERT(nEType >= 0 && nEType < NUM_ELEMENTAL_TYPES);
    if (nEType == 10)
    {
        nEType = g_0000000145D18808[sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg1)), 4)];
        if (nArg5 <= 0)
            nArg5 = 50;
        if (pArg7)
            *pArg7 = nEType;
    }
    int nLocal1 = -1;
    switch (nEType)
    {
    case 1:
        pArg2->n20 += nArg4;
        pArg2->n144 = 32;
        nLocal1 = 39;
        break;
    case 2:
        pArg2->n2C += nArg4;
        pArg2->n144 = 64;
        nLocal1 = 41;
        break;
    case 3:
        pArg2->n30 += nArg4;
        nLocal1 = 37;
        break;
    case 4:
        pArg2->n34 += nArg4;
        pArg2->n118 = nArg5;
        pArg2->n144 = 48;
        nLocal1 = 43;
        break;
    case 5:
        pArg2->n38 += nArg4;
        pArg2->n3C = nArg5;
        pArg2->n144 = 80;
        nLocal1 = 45;
        break;
    case 6:
        pArg2->n120 += nArg4;
        break;
    case 7:
        pArg2->n124 += nArg4;
        break;
    case 8:
        pArg2->n128 += nArg4;
        break;
    case 9:
        pArg2->n12C += nArg5;
        pArg2->n12C += nArg4;
        pArg2->n144 = 96;
        break;
    case 11:
        pArg2->n24 += nArg4;
        pArg2->n28 = nArg5;
        break;
    case 12:
        pArg2->n34 += nArg4;
        pArg2->n11C = nArg5;
        pArg2->n144 = 48;
        nLocal1 = 43;
        break;
    default:
        pArg2->n18 += nArg4;
    }
    if (pArg6)
        *pArg6 = nLocal1;
}

// 0x0000000140BF7CC0
void sub_0000000140BF7CC0(UNIT* pArg1)
{
    int nLocal1 = StatsGetCurrentMaxHP(pArg1);
    int nLocal2 = StatsGetCurrentStat(pArg1, 6, 0);
    if (nLocal2 > nLocal1)
        STATLIST_SetUnitStat(pArg1, 6, nLocal1, 0);
    nLocal1 = sub_0000000140916110(pArg1);
    nLocal2 = StatsGetCurrentStat(pArg1, 8, 0);
    if (nLocal2 > nLocal1)
        STATLIST_SetUnitStat(pArg1, 8, nLocal1, 0);
    nLocal1 = STATLIST_GetMaxStaminaFromUnit(pArg1);
    nLocal2 = StatsGetCurrentStat(pArg1, 10, 0);
    if (nLocal2 > nLocal1)
        STATLIST_SetUnitStat(pArg1, 10, nLocal1, 0);
    UnitUpdateAnimRateAndVel(pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 308);
}

// 0x0000000140BF7DC0
int sub_0000000140BF7DC0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2StatesTxt* pLocal2 = (D2StatesTxt*)((void*)sub_000000014070C680(nLocal1, nArg2));
    if (!pLocal2 || !pLocal2->wGroup)
        return 0;
    int nLocal3 = 0;
    int nLocal4 = pLocal2->wGroup;
    int nLocal5 = DataTablesGetNumStates(nLocal1);
    for (int nLocal6 = 0; nLocal6 < nLocal5; ++nLocal6)
    {
        if (nLocal6 == nArg2 && nArg3 == 0)
            continue;
        pLocal2 = (D2StatesTxt*)((void*)sub_000000014070C680(nLocal1, nLocal6));
        if (pLocal2->wGroup != nLocal4)
            continue;
        if (!StatsGetState(pArg1, nLocal6))
            continue;
        nLocal3 = 1;
        SKILLS_GetPassiveState(pArg1, nLocal6, 0);
        D2StatListStrc* pLocal7 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg1, nLocal6);
        if (!pLocal7)
            continue;
        sub_00000001409160B0(pArg1, pLocal7);
        sub_00000001409147C0(nLocal1, pLocal7);
    }
    return nLocal3;
}

// 0x0000000140BF7F10
void SKILLS_ClearMonsterMinionOwnership(UNIT* hUnit)
{
    UNIT* hOwner = (UNIT*)AIGENERAL_GetMinionOwner(hUnit);
    if (hOwner && UnitGetType(hOwner) == 1)
    {
        if (hOwner == hUnit)
            sub_0000000140CC48E0(hUnit);
        else
            AIGENERAL_FreeMinionList(hUnit);
    }
}

// 0x0000000140BF7F70
int SKILLS_GetBaseWalkVelocity(UNIT* pArg1)
{
    if (!UnitGetType(pArg1))
    {
        int nLocal1 = UnitGetClassEx(pArg1, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"), 0x1537);
        unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
        D2CharStatsTxt* pLocal3 = (D2CharStatsTxt*)((void*)sub_000000014038E4C0(nLocal2, nLocal1));
        if (pLocal3)
            return pLocal3->n3C << 8;
    }
    else if (UnitGetType(pArg1) == 1)
    {
        int nLocal4 = UnitGetClassEx(pArg1, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"), 0x153F);
        unsigned char nLocal5 = UnitGetGameVersion((UNIT const*)pArg1);
        Object_140BF7F70_1* pLocal6 = (Object_140BF7F70_1*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal5, nLocal4));
        if (pLocal6)
            return pLocal6->n68 << 8;
    }
    return 0x600;
}

// 0x0000000140BF8050
void* sub_0000000140BF8050(Game* pArg1, UNIT* pArg2, Unit* pArg3, int nArg4, int nArg5, int nArg6)
{
    D2SkillsTxt_inF8050* pLocal1 = (D2SkillsTxt_inF8050*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg5);
    if (!pLocal1)
        return nullptr;
    int nLocal2 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, (unsigned int)(pLocal1->dwAuraLenCalc), nArg5, nArg6);
    int nLocal3 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 732);
    int nLocal4 = UnitGetType(pArg2);
    int nLocal5 = pArg1->n170 + nLocal2;
    D2StatListStrc* pLocal6 = (D2StatListStrc*)sub_0000000140914660(2, nLocal5, nLocal4, nLocal3);
    if (!pLocal6)
        return nullptr;
    sub_0000000140914A40(pLocal6, nArg4);
    sub_0000000140915950((Object_140915950*)pLocal6, (void*)SKILLS_RemoveStateAndRefreshPassives);
    sub_0000000140911120((UNIT*)pArg3, (D2StatListExStrc*)pLocal6, 1);
    SKILLS_GetPassiveState(pArg3, nArg4, 1);
    EVENT_SetEvent(pArg1, pArg3, 12, pArg1->n170 + nLocal2, 0, 0, 0);
    SKILLS_ApplyAuraStatsToStatList(pArg2, pLocal6, (D2SkillsTxt*)pLocal1, nArg5, nArg6);
    return pLocal6;
}

// 0x0000000140BF8210
unsigned short SKILLS_SetDamageResultFlagsFromSkill(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, const D2SkillsTxt* ptSkillsTxt, int nSkillId, int nSkillLevel, D2DamageStrc* ptDamage, int nArg8)
{
    if (!(((const D2SkillsTxt_inF8210*)ptSkillsTxt)->wResultFlags & 1))
    {
        ptDamage->wResultFlags = SUNITDMG_GetResultFlags(ptGame, hUnit, hTarget, SKILLS_GetToHitFactor(hUnit, nSkillId, nSkillLevel), (bool)(((const D2SkillsTxt_inF8210*)ptSkillsTxt)->anFlags[5] & gdwBitMasks[0] ? true : false), nArg8);
        if (ptDamage->wResultFlags & 1)
            ptDamage->wResultFlags |= ((const D2SkillsTxt_inF8210*)ptSkillsTxt)->wResultFlags;
    }
    else
    {
        ptDamage->wResultFlags = ((const D2SkillsTxt_inF8210*)ptSkillsTxt)->wResultFlags;
    }
    return ptDamage->wResultFlags;
}

// 0x0000000140BF8340
void SKILLS_ApplyDamageToTarget(D2GameStrc* pGame, UNIT* pAttacker, UNIT* pDefender, D2DamageStrc* pDamage, int nFlags)
{
    if (!pAttacker || !pDefender)
    {
        return;
    }

    if (UnitGetType(pAttacker) == 3)
    {
        UNIT* pOwner = SUNIT_GetOwner(pGame, pAttacker);
        if (pOwner)
        {
            pAttacker = pOwner;
        }
    }

    if (!(pDamage->wResultFlags & 1))
    {
        return;
    }

    const int nBlockFlags = SUNITDMG_ApplyBlockOrDodge(pGame, pAttacker, pDefender, 1, 0);
    if (nBlockFlags & 2)
    {
        pDamage->wResultFlags |= 0x100;
    }

    if (nBlockFlags & 4)
    {
        pDamage->wResultFlags |= 0x80;
    }

    if (nBlockFlags & 0x10)
    {
        pDamage->wResultFlags |= 0x8000;
    }

    if (nBlockFlags & 1)
    {
        pDamage->wResultFlags |= 0x10;
    }

    if (nBlockFlags)
    {
        pDamage->wResultFlags &= ~1;
    }

    if (pDamage->wResultFlags & 1 && !StatsGetState(pDefender, 54))
    {
        pDamage->wResultFlags |= 4;
    }

    D2GAME_MONSTER_ApplyCriticalDamage(pAttacker, pDefender, pDamage);

    if (pDamage->wResultFlags & 1)
    {
        SUNITDMG_ExecuteEvents(pGame, pAttacker, pDefender, 1, pDamage);
    }

    SUNITDMG_ExecuteMissileDamage(pGame, pAttacker, pDefender, pDamage);
}

// 0x0000000140BF8520
int sub_0000000140BF8520(D2GameStrc* ptGame, UNIT* hUnit, const D2SkillsTxt* ptSkillsTxt, int nSkillId, int nSkillLevel)
{
    int nDelay = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(((const D2SkillsTxt_inF8520*)ptSkillsTxt)->dwPeriodicDelayCalc), nSkillId, nSkillLevel);
    nDelay = nDelay > 5 ? nDelay : 5;
    return (ptGame->nFrame + nDelay - 1) / nDelay * nDelay + 1;
}

// 0x0000000140BF85C0
int sub_0000000140BF85C0(D2GameStrc* ptGame, int nEvent, UNIT* hUnit, UNIT* hTarget, D2DamageStrc* ptEventDamage, int nEventSkill, int nEventLevel)
{
    if (!hUnit || !hTarget)
        return 0;
    if (UnitGetType(hTarget) != 0 && UnitGetType(hTarget) != 1)
        return 0;
    if (ptEventDamage)
    {
        D2DamageStrc* ptDamage = ptEventDamage;
        if (ptDamage->nPhysicalDamage <= 0)
            return 0;
    }
    int nSkillId = nEventSkill;
    int nLevel = nEventLevel;
    const D2SkillsTxt_inF85C0* ptSkill = (const D2SkillsTxt_inF85C0*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
#line 5766 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    D2_ASSERT(nLevel > 0);
    if (nLevel < 0)
        nLevel = 1;
    D2DamageStrc tDamage = {};
    tDamage.dwHitFlags |= ptSkill->dwHitFlags;
    tDamage.wResultFlags |= ptSkill->wResultFlags | 1;
    if (ptSkill->dwHitClass)
        tDamage.nHitClass = ptSkill->dwHitClass;
    if (nEvent == 5)
    {
        UNIT* hAttacked = SUNIT_GetTargetUnit(ptGame, hUnit);
        sub_0000000140E4CD60(ptGame, hUnit, (D2DamageStrc*)&tDamage);
        SUNITDMG_FillDamageValues(ptGame, hUnit, hAttacked, (Object_140C25E40*)&tDamage, 0, ptSkill->nSrcDamage);
        SKILLS_ApplyProgressiveLeechAndElementalDamage(ptGame, hUnit, &tDamage);
    }
    else
    {
        tDamage.dwHitFlags |= 1;
        D2GAME_RollPhysicalDamage(hUnit, &tDamage, nSkillId, nLevel);
        D2GAME_RollElementalDamage(hUnit, &tDamage, nSkillId, nLevel);
    }
    int nX = UnitGetGameX(hUnit);
    int nY = UnitGetGameY(hUnit);
    int nRange = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwAuraRangeCalc), nSkillId, nLevel);
    sub_0000000140BF3B60(ptGame, hUnit, nX, nY, nRange, &tDamage, 0, g_0000000145D1685D);
    return 1;
}

// 0x0000000140BF8960
int sub_0000000140BF8960(Object_140C9ED20* pArg1, int nArg2, UNIT* pArg3, UNIT* pArg4, void* pArg5, int nArg6, int nArg7, void* pArg8, Object_140BF8960* pArg9)
{
    if (!pArg3 || !pArg4)
        return 0;
    int nLocal1 = nArg6;
    int sourceSkillLevel = nArg7;
    D2SkillsTxt_inF8960* pLocal2 = (D2SkillsTxt_inF8960*)SKILLS_GetSkillsTxtRecord(pArg1->n106, nLocal1);
    if (!pLocal2)
        return 0;
    unsigned char nLocal3 = sub_0000000140AE7590(pArg1->n106, pArg3, (unsigned int)(((int*)&pLocal2->dwAuraStatCalc)[2]), nLocal1, sourceSkillLevel) ? true : false;
    if (nLocal3)
    {
        UNIT* pLocal4 = pArg3;
        pArg3 = pArg4;
        pArg4 = pLocal4;
    }
    if (UnitGetType(pArg4) && UnitGetType(pArg4) != 1)
        return 0;
    if (((int*)&pLocal2->dwAuraStatCalc)[3] != 0)
    {
        pArg3 = (UNIT*)SUNIT_GetServerUnit((D2GameStrc*)pArg1, pArg9->n00, pArg9->n04);
        if (!pArg3 || UnitIsDead(pArg3))
            return 0;
    }
    Object_140BF8960_1* pLocal5 = (Object_140BF8960_1*)sub_00000001409D4A50(pArg3, nLocal1, -1);
    if (!pLocal5)
        return 0;
    if (pLocal5->n14 & 0x4000)
        return 0;
    short nLocal6 = ((short*)&pLocal2->awPassiveState)[0];
    if (nLocal6 < 0 || nLocal6 >= DataTablesGetNumSkills(pArg1->n106))
        return 0;
#line 5860 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    D2_ASSERT(sourceSkillLevel > 0);
    if (sourceSkillLevel < 0)
        sourceSkillLevel = 1;
    int nLocal7 = sub_0000000140AE7590(pArg1->n106, pArg3, (unsigned int)(((int*)&pLocal2->dwAuraStatCalc)[0]), nLocal1, sourceSkillLevel);
    if (nLocal7 < sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg3)), 100))
        return 0;
    int nLocal8 = sub_0000000140AE7590(pArg1->n106, pArg3, (unsigned int)(((int*)&pLocal2->dwAuraStatCalc)[1]), nLocal1, sourceSkillLevel);
    int nLocal9;
    short nLocal10;
    if (nLocal8 > 0 && !(nLocal9 = pLocal2->nB6, (nLocal10 = (short)pLocal2->nB8, sub_00000001409FCED0(pArg3, nLocal10, nLocal9))))
        return 0;
    pLocal5->n14 |= 0x4000;
    int nLocal11 = sub_0000000140AE7590(pArg1->n106, pArg3, (unsigned int)(((int*)&pLocal2->adwSumSkillCalc)[0]), nLocal1, sourceSkillLevel);
    sub_0000000140E78560(pArg3, nLocal6, nLocal11, pArg4, 0);
    pLocal5->n14 &= -16385;
    return 1;
}

// 0x0000000140BF8D70
void sub_0000000140BF8D70(int nArg1, int nArg2, int* pArg3)
{
    while (*pArg3 < nArg1 << 8)
    {
        *pArg3 += nArg2;
    }
}

// 0x0000000140BF8DB0
static int SKILLS_CheckAuraTarget(UNIT* pArg1, UNIT* pArg2, D2AreaPlaceStrc* pArg3, int nArg4)
{
    Record_1400C5F30_inF8DB0* ptMissile;
    int nLocal1;
    unsigned int nLocal2;
    unsigned int nLocal3;
    unsigned char nLocal4;
    switch (UnitGetType(pArg2))
    {
    case 0:
        if (!(nArg4 & 1))
            return 0;
        nLocal3 = UnitGetMode((UNIT const*)pArg2);
        if (nArg4 & 0x1000)
        {
            if (nLocal3 != 17)
                return 0;
        }
        else if (nLocal3 == 17 || nLocal3 == 0)
            return 0;
        break;
    case 1:
        if (!(nArg4 & 2))
            return 0;
        nLocal2 = UnitGetMode((UNIT const*)pArg2);
        if (nArg4 & 0x1000)
        {
            if (nLocal2 != 12)
                return 0;
        }
        else if (nLocal2 == 12 || nLocal2 == 0)
            return 0;
        if (nArg4 & 4 && !MONSTERS_IsUndead(pArg2))
            return 0;
        if (nArg4 & 0x4000 && MONSTERS_IsBoss(nullptr, pArg2))
            return 0;
        if (nArg4 & 0x40000 && MONSTERS_IsPrimeEvil(pArg2))
            return 0;
        break;
    case 2:
        if (!(nArg4 & 0x10))
            return 0;
        break;
    case 3:
        if (!(nArg4 & 8))
            return 0;
        nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 129);
        nLocal4 = UnitGetGameVersion((UNIT const*)pArg2);
        ptMissile = ((Record_1400C5F30_inF8DB0*)DataTables_GetMissileTxt(nLocal4, nLocal1));
#line 130 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
        D2_ASSERT(ptMissile);
        if (!ptMissile || ptMissile->an24[0] & gdwBitMasks[1])
            return 0;
        break;
    case 4:
        if (!(nArg4 & 0x20))
            return 0;
        break;
    default:
        return 0;
    }
    if (nArg4 & 0x80 && !sub_00000001409F4750(pArg2))
        return 0;
    if (nArg4 & 0x400 && !sub_00000001409F47B0(pArg2))
        return 0;
    if (nArg4 & 0x100 && DungeonTestRoomTown((Room*)UnitGetRoom(pArg2)))
        return 0;
    if (nArg4 & 0x10000)
    {
        if (UnitGetType(pArg1) == 3)
        {
            UNIT* pLocal5 = SUNIT_GetOwner(SUNIT_GetGameFromUnit(pArg1), pArg1);
            if (!pLocal5)
                return 0;
            pArg1 = pLocal5;
        }
        if (!SUNIT_AreUnitsAligned(SUNIT_GetGameFromUnit(pArg1), pArg1, pArg2))
            return 0;
        if (UnitGetType(pArg2) == 1)
        {
            int nLocal6 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 177);
            unsigned char nLocal7 = UnitGetGameVersion((UNIT const*)pArg2);
            Object_140BF8DB0* pLocal8 = (Object_140BF8DB0*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal7, nLocal6));
            if (!pLocal8 || pLocal8->an3C[1] & gdwBitMasks[0])
                return 0;
        }
    }
    if (nArg4 & 0x8000)
    {
        if (UnitGetType(pArg1) == 3)
        {
            UNIT* pLocal9 = SUNIT_GetOwner(SUNIT_GetGameFromUnit(pArg1), pArg1);
            if (!pLocal9)
                return 0;
            pArg1 = pLocal9;
        }
        if (!sub_0000000140C9D9E0(SUNIT_GetGameFromUnit(pArg1), pArg1, pArg2))
            return 0;
    }
    if (nArg4 & 0x20000)
    {
        if (UnitGetType(pArg1) == 3)
        {
            UNIT* pLocal10 = SUNIT_GetOwner(SUNIT_GetGameFromUnit(pArg1), pArg1);
            if (!pLocal10)
                return 0;
            pArg1 = pLocal10;
        }
        int nLocal11 = sub_00000001409F6A00(pArg1, pArg2);
        if (!UNITS_IsInMeleeRange(pArg1, pArg2, nLocal11, nullptr))
            return 0;
    }
    if (nArg4 & 0x100000)
    {
        if (UnitGetType(pArg1) == 3)
        {
            UNIT* pLocal12 = SUNIT_GetOwner(SUNIT_GetGameFromUnit(pArg1), pArg1);
            if (!pLocal12)
                return 0;
            pArg1 = pLocal12;
        }
        int nLocal13 = sub_00000001409F6B20(pArg1);
        if (!UNITS_IsInMeleeRange(pArg1, pArg2, nLocal13, nullptr))
            return 0;
    }
    if (nArg4 & 0x80000)
    {
        D2GameStrc* ptGame = SUNIT_GetGameFromUnit(pArg1);
#line 239 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
        D2_ASSERT(ptGame);
        int nLocal14 = ptGame->nFrame;
        int nLocal15 = UnitGetType(pArg2);
        int nLocal16 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 240);
        int nLocal17 = GetUnitCastId(pArg1);
        if (!sub_00000001409A1EA0(&ptGame->tListB, nLocal17, nLocal16, nLocal15, nLocal14))
            return 0;
    }
    if (nArg4 & 0x200)
    {
        void* pLocal18 = (*(void**)&pArg3->hRoom);
        if (!pLocal18)
            return 0;
        if (!UnitGetRoom(pArg2))
            return 0;
        Object_140BF8DB0_2 tLocal19;
        tLocal19.n00 = pArg3->nX;
        tLocal19.n04 = pArg3->nY;
        Object_140BF8DB0_3 tLocal20;
        tLocal20.n00 = UnitGetGameX(pArg2);
        tLocal20.n04 = UnitGetGameY(pArg2);
        if (sub_0000000140A36AA0(pLocal18, &tLocal19, &tLocal20, 4))
            return 0;
    }
    return 1;
}

// 0x0000000140BF96A0
static void SKILLS_IterateTargetsAroundTarget(D2GameStrc* ptGame, UNIT* hUnit, D2AreaPlaceStrc* ptPlace, int nRadius, int dwFilter, AreaCallback pfnCallback, void* pArgs, int bSkipImmune, const char* szFile, int nLine)
{
    if (!ptGame || !hUnit)
    {
        DebugTrace("error in DoToAllUnitsInArea from file:%s  line:%d", szFile, nLine);
#line 407 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
        D2_ASSERT(ptGame && hUnit);
        return;
    }
    if (!pfnCallback)
    {
#line 412 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
        D2_ASSERT(pfnCallback);
        return;
    }
    if (nRadius <= 0)
    {
        DebugTrace("error in DoToAllUnitsInArea from file:%s  line:%d", szFile, nLine);
#line 420 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
        D2_ASSERT(nRadius > 0);
        return;
    }
    if (!ptPlace->hRoom)
        return;
    if (!ptPlace->nX || !ptPlace->nY)
    {
        int nX = UnitGetGameX(hUnit);
        ptPlace->nX = nX;
        int nY = UnitGetGameY(hUnit);
        ptPlace->nY = nY;
    }
    if (!dwFilter)
        dwFilter = 0x583;
    D2AuraCallbackStrc tCallback;
    tCallback.pGame = ptGame;
    tCallback.pOwner = hUnit;
    tCallback.pArgs = pArgs;
    tCallback.nCount = 0;
    int nSquare = nRadius * nRadius;
    ROOM** ppRooms;
    int nRooms;
    RoomGetClientRooms(ptPlace->hRoom, &ppRooms, &nRooms);
    for (unsigned int i = 0; i < nRooms; ++i)
    {
        if (dwFilter & 0x2000 && DungeonTestRoomTown((Room*)ppRooms[i]))
            continue;
        if (!SKILLS_IsRoomInRange(ppRooms[i], ptPlace->nX, ptPlace->nY, nRadius))
            continue;
        UNIT* hTarget = (UNIT*)sub_000000014090E170(ppRooms[i]);
        while (hTarget)
        {
            UNIT* hNext = sub_00000001409F4150(hTarget);
            if (hTarget == hUnit)
            {
                goto Next;
            }
            if (nSquare < PATH_ComputeSquaredDistance(ptPlace->nX, ptPlace->nY, UnitGetGameX(hTarget), UnitGetGameY(hTarget)))
            {
                goto Next;
            }
            if (!SKILLS_CheckAuraTarget(hUnit, hTarget, ptPlace, dwFilter))
            {
                goto Next;
            }
#line 484 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
            if (bSkipImmune && UnitGetType(hTarget) == 1 && MonsterClassTestFlag(UnitGetGameVersion(hTarget), UnitGetClassEx(hTarget, __FILE__, __LINE__), 27))
            {
                goto Next;
            }
            if (pfnCallback(&tCallback, hTarget))
                ++tCallback.nCount;
Next:
            hTarget = hNext;
        }
    }
}

// 0x0000000140BF9AC0
int sub_0000000140BF9AC0(Object_140BF9AC0_1* pArg1, UNIT* pArg2)
{
    Object_140BF9AC0* pLocal1 = pArg1->p18;
    Object_140C026E0_inF9AC0 tLocal2;
    sub_0000000140C026E0((Object_140C026E0*)(&tLocal2));
    sub_0000000140C02C80((Object_140C02C80*)(&tLocal2), (Object_140C02C80_1*)(pLocal1->p00));
    if (sub_0000000140C04B50(&pLocal1->n08))
    {
        Object_140BF9AC0_2 tLocal3;
        Object_140BF9AC0_3 tLocal4;
        sub_0000000140C002C0(&tLocal3, sub_0000000140C024A0(&tLocal4, &pArg1, &pArg2, &tLocal2));
        UNIT* pLocal5 = pArg2;
        void* pLocal6 = sub_0000000140C03040(&pLocal1->n08);
        D2GameStrc* pLocal7 = pArg1->p00;
        sub_0000000140BF3980(pLocal7, (Object_140BF3980_1*)pLocal6, pLocal5, &tLocal3);
        sub_0000000140C02850(&tLocal3);
    }
    else
        SKILLS_ApplyDamageToTarget(pArg1->p00, pArg1->p08, pArg2, (D2DamageStrc*)(&tLocal2), 0);
    int nLocal8 = 1;
    sub_0000000140BC19B0((Object_140BC19B0*)(&tLocal2));
    return nLocal8;
}

// 0x0000000140BF9C20
static int sub_0000000140BF9C20(Object_140BF9C20_1* pArg1, UNIT* pArg2)
{
    Object_140BF9C20* pLocal1 = pArg1->p18;
    if (pLocal1->p18 && !pLocal1->p18(pArg1->p00, pArg2))
        return 0;
    int nLocal2 = UnitGetGameX(pArg2) - pLocal1->n0C;
    int nLocal3 = UnitGetGameY(pArg2) - pLocal1->n10;
    int nLocal4 = nLocal2 * nLocal2 + nLocal3 * nLocal3;
    if (nLocal4 < pLocal1->n08)
    {
        pLocal1->n08 = nLocal4;
        pLocal1->p00 = pArg2;
    }
    return 1;
}

// 0x0000000140BF9CF0
static int sub_0000000140BF9CF0(Object_140BF9CF0_1* pArg1, UNIT* hFind)
{
    Object_140BF9CF0* ptData = pArg1->p18;
#line 907 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    D2_ASSERT(ptData != nullptr);
#line 908 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    D2_ASSERT(hFind != nullptr);
    if (!ptData->p00 || !ptData->p08)
        return 0;
    Object_140BF9CF0_2* pLocal1 = ptData->p00;
    void* pLocal2 = ptData->p08;
    void* pLocal3;
    if (sub_0000000140AFD7B0(&pLocal1->n18) && !(pLocal3 = &pLocal1->n18, sub_0000000140AFF790(pLocal3, hFind)))
        return 0;
    int nLocal4 = UnitGetGameX(hFind) - pLocal1->n00;
    int nLocal5 = UnitGetGameY(hFind) - pLocal1->n04;
    unsigned int nLocal6 = sub_0000000140571070(nLocal4 * nLocal4 + nLocal5 * nLocal5);
    if (pLocal1->n10 > 0 && (unsigned long long)sub_0000000140C04E90(pLocal2) >= (unsigned long long)pLocal1->n10)
    {
        if (!ptData->n10)
        {
            void* pLocal7 = sub_0000000140C04B30(pLocal2);
            void* pLocal8 = sub_0000000140C04AC0(pLocal2);
            sub_0000000140C01D80(pLocal8, pLocal7);
            ptData->n10 = 1;
        }
        if (((Object_140BF9CF0_3*)sub_0000000140C02FD0(pLocal2, nullptr))->n08 < nLocal6)
            return 0;
        void* pLocal9 = sub_0000000140C04B30(pLocal2);
        void* pLocal10 = sub_0000000140C04AC0(pLocal2);
        sub_0000000140C01EE0(pLocal10, pLocal9);
        sub_0000000140C04B90((Vector_140C04B90*)pLocal2);
    }
    Object_140BF9CF0_4 tLocal11;
    tLocal11.p00 = hFind;
    tLocal11.n08 = nLocal6;
    sub_0000000140C04C30(pLocal2, &tLocal11);
    if (ptData->n10)
    {
        void* pLocal12 = sub_0000000140C04B30(pLocal2);
        void* pLocal13 = sub_0000000140C04AC0(pLocal2);
        sub_0000000140C02000(pLocal13, pLocal12);
    }
    return 1;
}

// 0x0000000140BF9F80
static int sub_0000000140BF9F80(Object_140BF9F80* pArg1, void* pArg2)
{
    int* pLocal1 = pArg1->p18;
    ++*pLocal1;
    return 1;
}

// 0x0000000140BF9FC0
static int sub_0000000140BF9FC0(Object_140BF9FC0_1* pArg1, UNIT* pArg2)
{
    Object_140BF9FC0* pLocal1 = pArg1->p18;
    unsigned int nLocal2 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 0x41A);
    if (nLocal2 > pLocal1->n1C && nLocal2 < pLocal1->n08)
    {
        pLocal1->n08 = nLocal2;
        pLocal1->p00 = pArg2;
    }
    else if (nLocal2 <= pLocal1->n18)
    {
        pLocal1->n18 = nLocal2;
        pLocal1->p10 = pArg2;
    }
    ++pLocal1->n20;
    return 1;
}

// 0x0000000140BFA080
static int sub_0000000140BFA080(Object_140C9ED20* pArg1, UNIT* pArg2, Object_1409D5AE0* pArg3, int nArg4)
{
    void* pLocal1 = SUNIT_GetServerUnit((D2GameStrc*)pArg1, 4, nArg4);
    if (!pLocal1)
        return 0;
    int nLocal2 = sub_00000001409D54B0(pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 0x461);
    int nLocal3 = SkillsGetLevel(pArg2, pArg3, 0, 0);
    int nLocal4 = 0;
    D2StatListStrc* pLocal5 = nullptr;
    if (!sub_0000000140B1A600(pLocal1, nLocal2, nLocal3, &nLocal4, &pLocal5))
        return 0;
    if (nLocal4 <= 0)
        return 0;
    D2DataTablesStrc* pLocal6 = (D2DataTablesStrc*)DataTablesGetInstance(pArg1->n106);
    int nLocal7 = (nLocal2 << pLocal6->nShiftedStuff) + (nLocal3 & pLocal6->nStuff);
    int nLocal8 = STATLIST_GetStatValue(pArg1->n106, pLocal5, 204, (unsigned short)nLocal7);
    if (nLocal8 == 0)
        return 0;
    --nLocal4;
    int nLocal9 = nLocal8 >> 8;
    if (nLocal9 <= 0 || nLocal9 > 255)
        return 0;
    nLocal4 = (nLocal4 > 0 ? nLocal4 : 0) < nLocal9 ? nLocal4 > 0 ? nLocal4 : 0 : nLocal9;
    int nLocal10 = (nLocal9 << 8) + (nLocal4 & 0xFF);
    sub_0000000140914FB0(pArg1->n106, pLocal5, 204, nLocal10, (unsigned short)nLocal7, pLocal1);
    sub_0000000140C7CFC0(UnitGetClient(pArg2), pLocal1, 1, 204, (unsigned int)nLocal10, (unsigned short)nLocal7);
    return 1;
}

// 0x0000000140BFA2F0
static void sub_0000000140BFA2F0(UNIT* pArg1)
{
    if (!pArg1)
        return;
    D2SkillStrc* pLocal1 = UNITS_GetUsedSkill(pArg1);
    if (!pLocal1)
        return;
    D2SkillStrc* pLocal2 = pLocal1;
    if (!(pLocal2->dwFlags & 0x10))
        return;
    int nLocal3 = SkillsGetItemId(pLocal1);
    if (nLocal3 == -1)
    {
        SKILLS_SetFlags(pLocal1, pLocal2->dwFlags & 0xFFFFFFEF);
        return;
    }
    int nLocal4 = sub_00000001409D54B0(pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 0x4A8);
    int nLocal5 = SkillsGetLevel(pArg1, (Object_1409D5AE0*)pLocal1, 0, 0);
    int nLocal6 = 0;
    void* pLocal7 = nullptr;
    void* pLocal8 = SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)SUNIT_GetGameFromUnit(pArg1)), 4, nLocal3);
    if (pLocal8 && sub_0000000140B1A600(pLocal8, nLocal4, nLocal5, &nLocal6, &pLocal7) && nLocal6 <= 0)
        sub_00000001409D4E60(pArg1, nLocal3, nLocal4, nLocal5, 0, 1);
    SKILLS_SetFlags(pLocal1, pLocal2->dwFlags & 0xFFFFFFEF);
}

// 0x0000000140BFA460
static void sub_0000000140BFA460(void* pContext, void* pObject, State_140363700* pState)
{
    bool bMatched = false;
    void* pOwner = Weapon(pObject);
    pState->nFlags |= 0x10000;
    if (sub_0000000140AF4FB0((UNIT*)pObject, (UNIT*)pOwner))
    {
        pState->nMarked = 1;
        bMatched = true;
    }
    sub_0000000140BF6B00(pContext, (UNIT*)pObject, (unsigned char)bMatched);
}

// 0x0000000140BFA540
static void sub_0000000140BFA540(Game* pArg1, Unit* pArg2, int nArg3)
{
    int nLocal1 = UnitGetClassEx((UNIT*)pArg2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"), 0x7BE);
    unsigned char nLocal2 = pArg1->gameVersion;
    Object_140BFA540* pLocal3 = (Object_140BFA540*)((void*)sub_000000014038E4C0(nLocal2, nLocal1));
    if (pLocal3)
        nArg3 = *(int*)bcMax((int*)(&pLocal3->n50), (int*)(&nArg3));
    int nLocal4 = pArg1->n170 + nArg3;
    if (((bool(*)(void*, int))sub_00000001409D8BF0)(pArg2, nLocal4))
        EVENT_SetEvent(pArg1, pArg2, 12, nLocal4, 0, 0, 0);
}

// 0x0000000140BFA630
static bool sub_0000000140BFA630(UNIT* pArg1, int nArg2, void* pArg3)
{
    D2GameStrc* pLocal1 = SUNIT_GetGameFromUnit(pArg1);
    int nLocal2 = sub_00000001409D8CF0(pArg1, pArg3, pLocal1->nFrame);
    if (nLocal2 >= 0)
    {
        EVENT_SetEvent((Game*)pLocal1, (Unit*)pArg1, 12, nLocal2, 185, 0, 0);
        sub_00000001409164B0(pArg3, nLocal2);
    }
    return nLocal2 == -1;
}

// 0x0000000140BFA6E0
static void sub_0000000140BFA6E0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 0x7DF);
    unsigned char nLocal2 = pArg1->gameVersion;
    Object_140BFA6E0* pLocal3 = (Object_140BFA6E0*)((void*)sub_000000014038E4C0(nLocal2, nLocal1));
    if (pLocal3)
        nArg3 = *(int*)bcMax((int*)(&pLocal3->n50), (int*)(&nArg3));
    int nLocal4 = pArg1->nFrame + nArg3;
    int nLocal5 = sub_00000001409D8F40(pArg2, nLocal4, nArg4, (void*)sub_0000000140BFA630);
    if (nLocal5 != 0)
    {
        if (nLocal5 == 1)
            EVENT_DeleteEvent(pArg1, pArg2, 12, 185);
        EVENT_SetEvent((Game*)pArg1, (Unit*)pArg2, 12, nLocal4, 185, 0, 0);
        D2StatListStrc* pLocal6 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg2, 185);
        if (pLocal6)
            sub_00000001409164B0(pLocal6, nLocal4);
    }
}

// 0x0000000140BFA830
int sub_0000000140BFA830(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    sub_00000001409F5610(hUnit, sub_00000001409FDB20(hUnit));
    if (sub_00000001409D3170(hUnit, 39))
        return SKILLS_AllocTransformSkillCombat(ptGame, hUnit, nSkillLevel);
    if (COMPOSITIsRangedAttack(hUnit))
    {
        if (!sub_0000000140BF7510(hUnit))
        {
            sub_0000000140BE7A20(ptGame, hUnit);
            sub_0000000140BE7B20(ptGame, hUnit);
            return 0;
        }
        return 1;
    }
    return 1;
}

// 0x0000000140BFA8E0
int SKILLS_SrvSt65_Throw_LeftHandThrow(D2GameStrc* pGame, UNIT* pUnit, int nSkillId, int nSkillLevel)
{
    if (!sub_0000000140BF7510((UNIT*)((UNIT_inFA8E0*)pUnit)))
    {
        sub_0000000140BE7A20((D2GameStrc*)((D2GameStrc_inFA8E0*)pGame), (UNIT*)((UNIT_inFA8E0*)pUnit));
        sub_0000000140BE7B20((D2GameStrc*)((D2GameStrc_inFA8E0*)pGame), (UNIT*)((UNIT_inFA8E0*)pUnit));
        return 0;
    }

    return 1;
}

// 0x0000000140BFA940
int sub_0000000140BFA940(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt_inFA940* pLocal1 = (D2SkillsTxt_inFA940*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    sub_0000000140BF4AA0(pArg1, pArg2, nArg3, nArg4, GetUnitCastId(pArg2), 1, nArg3, (const short*)((unsigned char*)&pLocal1->awAuraEvent), (const short*)((unsigned char*)&pLocal1->awAuraEventFunc), 4);
    return 1;
}

// 0x0000000140BFAA20
int sub_0000000140BFAA20(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget)
        return 0;
    const D2SkillsTxt_inFAA20* ptSkillsTxt = (const D2SkillsTxt_inFAA20*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    D2DamageStrc tDamage = {};
    tDamage.wResultFlags = 9;
    tDamage.dwHitFlags = 2;
    tDamage.nPhysicalDamage = ptSkillsTxt->nMinDamage << ptSkillsTxt->nHitShift;
    tDamage.nHitClass = 1;
    SUNITDMG_AllocCombat(ptGame, hUnit, hTarget, (D2DamageStrc*)&tDamage, 128);
    return 1;
}

// 0x0000000140BFAB80
int sub_0000000140BFAB80(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget)
        return 0;
    if (UnitGetType(hTarget) != 1)
        return 0;
    if (UnitGetType(hUnit) != 0)
        return 0;
    UNIT* hOwner = (UNIT*)AIGENERAL_GetMinionOwner(hTarget);
    if (hOwner != hUnit)
        return 0;
#line 2376 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    int nPetType = sub_0000000140D771C0(hUnit, UnitGetIdEx(hTarget, __FILE__, __LINE__));
    D2PetTypeTxt* ptPetTypeTxt = (D2PetTypeTxt*)((void*)sub_0000000140512730(ptGame->gameVersion, nPetType));
    if (!ptPetTypeTxt)
        return 0;
    if (!(ptPetTypeTxt->an04[0] & gdwBitMasks[3]))
        return 0;
    D2SkillStrc* hSkill = UNITS_GetUsedSkill(hUnit);
    if (!hSkill)
        return 0;
    D2SkillStrc* ptSkill = hSkill;
#line 2395 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    ptSkill->n30 = UnitGetIdEx(hTarget, __FILE__, __LINE__);
    return 1;
}

// 0x0000000140BFACE0
int SKILLS_SrvDo001_Attack_LeftHandSwing(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    UNITS_SetUnitFlag40(hUnit, 1);
    UNIT* hWeapon = sub_0000000140BE2AC0(hUnit);
    if (hWeapon && ITEMSGetType(hWeapon) == 38)
        return 0;
    if (COMPOSITIsRangedAttack(hUnit))
    {
        int nMissile = sub_00000001409D9CC0(hUnit, &nSkillLevel);
        bool bArg11 = sub_00000001409D9EC0(nMissile) ? true : false;
        SKILLS_CreateMissileAtOffset(ptGame, nMissile, hUnit, nSkillId, nSkillLevel, GetUnitCastId(hUnit), 0, 0, 0, 0, bArg11);
        return 1;
    }
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget)
    {
        sub_0000000140BC5F60(ptGame, hUnit);
        return 0;
    }
    bool bFlag = false;
    const D2SkillsTxt_inFACE0* ptSkillsTxt = (const D2SkillsTxt_inFACE0*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (ptSkillsTxt)
        bFlag = ptSkillsTxt->anFlags[5] & gdwBitMasks[0] ? true : false;
    D2DamageStrc tDamage = {};
    tDamage.wResultFlags = ((short(*)(D2GameStrc*, UNIT*, UNIT*, int, bool, int))SUNITDMG_GetResultFlags)(ptGame, hUnit, hTarget, StatsGetCurrentStat(hUnit, 325, 0), bFlag, 0);
    tDamage.dwHitFlags |= 2;
    sub_0000000140E4CD60(ptGame, hUnit, (D2DamageStrc*)&tDamage);
    SUNITDMG_FillDamageValues(ptGame, hUnit, hTarget, &tDamage, 0, 128);
    SKILLS_ApplyProgressiveLeechAndElementalDamage(ptGame, hUnit, &tDamage);
    SUNITDMG_AllocCombat(ptGame, hUnit, hTarget, (D2DamageStrc*)&tDamage, 128);
    if (sub_00000001409D3170(hUnit, 39))
    {
        unsigned char bResult = 0;
        if (!sub_0000000140BEFE10(ptGame, hUnit, nSkillLevel, &bResult))
            return 0;
        return 1;
    }
    D2DamageStrc* ptExtra = SUNITDMG_GetDamageFromUnits(hUnit, hTarget);
    if (ptExtra)
        SKILLS_ReleaseProgressiveCharges(ptGame, hUnit, nSkillId, ptExtra);
    Drain(ptGame, hUnit, hTarget, 0, true);
    if (UnitGetType(hUnit) == 0)
        sub_0000000140BE7B20(ptGame, hUnit);
    return 1;
}

// 0x0000000140BFB160
int SKILLS_SrvDo002_Kick_PowerStrike_MonIceSpear_Impale_Bash_Stun_Concentrate_BearSmite_Vengeance_Berserk_FireClaws(D2GameStrc* pArg1, D2UnitStrc* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt_inFB160* pLocal1 = (D2SkillsTxt_inFB160*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
#line 2496 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    D2_ASSERT_TEXT(pLocal1->wAuraState >= -1 && pLocal1->wAuraState < DataTablesGetNumStates(pArg1->gameVersion), "ptSkill->wAuraState >= -1 && ptSkill->wAuraState < DataTablesGetNumStates(ptGame->gameVersion)");
    if (pLocal1->wAuraState > 0 && pLocal1->wAuraState < DataTablesGetNumStates(pArg1->gameVersion))
    {
        D2StatListStrc* pLocal2 = STATLIST_GetStatListFromUnitAndState(pArg2, pLocal1->wAuraState);
        if (!pLocal2)
        {
            int nLocal3 = UnitGetIdEx((UNIT*)pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 0x9C6);
            int nLocal4 = UnitGetType((UNIT*)pArg2);
            pLocal2 = (D2StatListStrc*)sub_0000000140914660(4, 0, nLocal4, nLocal3);
            if (!pLocal2)
                return 1;
            sub_0000000140914A40(pLocal2, pLocal1->wAuraState);
            sub_0000000140911120((UNIT*)pArg2, (D2StatListExStrc*)pLocal2, 1);
            sub_0000000140915950((Object_140915950*)pLocal2, (void*)SKILLS_RemoveStateAndRefreshPassives);
        }
        SKILLS_GetPassiveState(pArg2, pLocal1->wAuraState, 1);
        SKILLS_ApplyAuraStatsToStatList((UNIT*)pArg2, pLocal2, (D2SkillsTxt*)pLocal1, nArg3, nArg4);
    }
    unsigned char nLocal5 = 0;
    if (!sub_0000000140BEFE10(pArg1, (UNIT*)pArg2, nArg4, (unsigned char*)(&nLocal5)))
        return 0;
    UNIT* pLocal6 = SUNIT_GetTargetUnit(pArg1, (UNIT*)pArg2);
    if (nLocal5 && pLocal6)
    {
        if (pLocal1->wTargetOverlay > 0 && pLocal1->wTargetOverlay <= DataTablesGetNumOverlays(pArg1->gameVersion))
            UNITS_SetOverlay(pLocal6, (int)(pLocal1->wTargetOverlay), 0);
        if (pLocal1->wAuraTargetState >= 0 && pLocal1->wAuraTargetState < DataTablesGetNumStates(pArg1->gameVersion))
        {
            int nLocal7 = sub_0000000140AE7590(pArg1->gameVersion, (UNIT*)pArg2, (unsigned int)(pLocal1->dwAuraLenCalc), nArg3, nArg4);
            int nLocal8 = pArg1->nFrame + (nLocal7 < 1 ? 1 : nLocal7);
            D2StatListStrc* pLocal9 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pLocal6, pLocal1->wAuraTargetState);
            if (!pLocal9)
            {
                int nLocal10 = UnitGetIdEx(pLocal6, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 0x9EA);
                int nLocal11 = UnitGetType(pLocal6);
                pLocal9 = (D2StatListStrc*)sub_0000000140914660(2, nLocal8, nLocal11, nLocal10);
                if (!pLocal9)
                    return 1;
            }
            EVENT_SetEvent((Game*)pArg1, (Unit*)pLocal6, 12, nLocal8, 0, 0, 0);
            SKILLS_GetPassiveState(pLocal6, pLocal1->wAuraTargetState, 1);
            sub_0000000140914A40(pLocal9, pLocal1->wAuraTargetState);
            sub_0000000140911120(pLocal6, (D2StatListExStrc*)pLocal9, 1);
            sub_0000000140915950((Object_140915950*)pLocal9, (void*)SKILLS_RemoveStateAndRefreshPassives);
            SKILLS_ApplyAuraStatsToStatList(pLocal6, pLocal9, (D2SkillsTxt*)pLocal1, nArg3, nArg4);
        }
    }
    return 1;
}

// 0x0000000140BFB640
int sub_0000000140BFB640(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    D2SkillStrc* hSkill = UNITS_GetUsedSkill(hUnit);
    if (!hSkill)
        return 0;
    D2SkillStrc* ptSkill = hSkill;
    sub_0000000140D76B60(ptGame, hUnit, ptSkill->n30, 1);
    return 1;
}

// 0x0000000140BFB6B0
int SKILLS_SrvDo003_Throw(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2InventoryStrc* pLocal1 = UNITS_GetInventory(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 0xA1C);
    if (!pLocal1)
        return 0;
    UNIT* pLocal2 = nullptr;
    int nLocal3;
    int nLocal4;
    if (INVENTORY_GetEquippedWeapon(pLocal1, &pLocal2, &nLocal3, &nLocal4))
    {
        if (nLocal4 == 0)
            pLocal2 = (UNIT*)sub_0000000140BFA4E0(pLocal1, nLocal3);
        if (!ITEMS_CheckIfThrowable(pLocal2) && !sub_0000000140912590(pLocal2, 125, 0))
            return 0;
    }
    if (!pLocal2)
        return 0;
    int nLocal5 = sub_00000001409D8060(pArg2, pLocal2, nullptr, 0, nullptr);
    int nLocal6 = sub_00000001409D8060(pArg2, pLocal2, nullptr, 1, nullptr);
    UNITS_SetUnitFlag40(pArg2, 1);
    int nLocal7 = ITEMS_GetMissileType(pLocal2);
    UNIT* pLocal8 = nullptr;
    if (ITEMSIsA(pLocal2, 38))
        pLocal8 = SKILLS_CreateMissileFromOrigin(pArg1, nLocal7, pArg2, nArg3, nArg4, GetUnitCastId(pArg2), 0, 0, 0, 0, 1);
    else
        pLocal8 = SKILLS_CreateMissileAtOffset(pArg1, nLocal7, pArg2, nArg3, nArg4, GetUnitCastId(pArg2), 0, 0, 0, 0, 1);
    if (pLocal8)
    {
        sub_0000000140912830(pLocal8, 19, nLocal5, 0);
        sub_0000000140912830(pLocal8, 25, nLocal6, 0);
    }
    return 1;
}

// 0x0000000140BFB940
int SKILLS_SrvDo005_LeftHandThrow(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2InventoryStrc* pLocal1 = UNITS_GetInventory(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 0xA58);
    if (!pLocal1)
        return 0;
    UNIT* pLocal2 = nullptr;
    int nLocal3;
    int nLocal4;
    if (INVENTORY_GetEquippedWeapon(pLocal1, &pLocal2, &nLocal3, &nLocal4))
    {
        if (nLocal4 != 0)
            pLocal2 = (UNIT*)sub_0000000140BFA4E0(pLocal1, nLocal3);
        if (!ITEMS_CheckIfThrowable(pLocal2) && !sub_0000000140912590(pLocal2, 125, 0))
            return 0;
    }
    if (!pLocal2)
        return 0;
    int nLocal5 = sub_00000001409D8060(pArg2, pLocal2, nullptr, 0, nullptr);
    int nLocal6 = sub_00000001409D8060(pArg2, pLocal2, nullptr, 1, nullptr);
    UNITS_SetUnitFlag40(pArg2, 1);
    int nLocal7 = ITEMS_GetMissileType(pLocal2);
    UNIT* pLocal8 = nullptr;
    if (ITEMSIsA(pLocal2, 38))
        pLocal8 = SKILLS_CreateMissileFromOrigin(pArg1, nLocal7, pArg2, nArg3, nArg4, GetUnitCastId(pArg2), 0, 0, 0, 0, 1);
    else
        pLocal8 = SKILLS_CreateMissileAtOffset(pArg1, nLocal7, pArg2, nArg3, nArg4, GetUnitCastId(pArg2), 0, 0, 0, 0, 1);
    if (pLocal8)
    {
        sub_0000000140912830(pLocal8, 19, nLocal5, 0);
        sub_0000000140912830(pLocal8, 25, nLocal6, 0);
    }
    return 1;
}

// 0x0000000140BFBBD0
static int sub_0000000140BFBBD0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    D2SkillsTxt_inFBBD0* pLocal1 = (D2SkillsTxt_inFBBD0*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    if (!(((unsigned char*)&pLocal1->anFlags)[0] & gdwBitMasks[6]) && !(((unsigned char*)&pLocal1->anFlags)[0] & gdwBitMasks[5]))
        return 0;
    int nLocal2 = sub_0000000140BF8520(pArg1, pArg2, (const D2SkillsTxt*)pLocal1, nArg3, nArg4);
    if (nArg6 != 0)
    {
        EVENT_DeleteEvent(pArg1, pArg2, 8, -1);
        EVENT_SetEvent((Game*)pArg1, (Unit*)pArg2, 8, nLocal2, -1, nArg5, 0);
    }
    else
    {
        EVENT_DeleteEvent(pArg1, pArg2, 8, nArg3);
        EVENT_SetEvent((Game*)pArg1, (Unit*)pArg2, 8, nLocal2, nArg3, nArg4, nArg5);
    }
    return 1;
}

// 0x0000000140BFBD50
static int sub_0000000140BFBD50(D2GameStrc* ptGame, UNIT* hUnit, int nParam1, int nSkillId, int nSkillLevel, int nParam3)
{
    const D2SkillsTxt_inFBD50* ptSkillsTxt = (const D2SkillsTxt_inFBD50*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    if (!(ptSkillsTxt->anFlags[0] & gdwBitMasks[6]) && !(ptSkillsTxt->anFlags[0] & gdwBitMasks[5]))
        return 0;
    int nExpireFrame = sub_0000000140BF8520(ptGame, hUnit, (const D2SkillsTxt*)ptSkillsTxt, nSkillId, nSkillLevel);
    EVENT_DeleteEvent(ptGame, hUnit, 9, nParam1);
    EVENT_SetEvent((Game*)ptGame, (Unit*)hUnit, 9, nExpireFrame, nParam1, nSkillId, nParam3);
    return 1;
}

// 0x0000000140BFBE70
static void SKILLS_StartAssignedAura(D2GameStrc* pArg1, UNIT* pArg2, int nArg3)
{
    D2SkillsTxt_inFBE70* pLocal1 = (D2SkillsTxt_inFBE70*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return;
    if (!(((unsigned char*)&pLocal1->anFlags)[0] & gdwBitMasks[5]))
        return;
    if (pLocal1->wAuraState < 0 || pLocal1->wAuraState >= DataTablesGetNumStates(pArg1->gameVersion))
        return;
    Object_1409D5AE0* pLocal2 = (Object_1409D5AE0*)SKILLS_GetHighestLevelSkillFromUnitAndId(pArg2, nArg3, 0);
    if (!pLocal2)
        return;
    int nLocal3 = SkillsGetLevel(pArg2, pLocal2, 1, 0);
    if (nLocal3 <= 0)
        return;
    int nLocal4 = GameGetNextCastId(pArg1);
    if (((unsigned char*)&pLocal1->anFlags)[1] & gdwBitMasks[7])
    {
        int nLocal5 = GetUnitCastId(pArg2);
        UnitSetCastId((UNIT*)((Object_1409F65C0*)pArg2), nLocal4);
        UNITS_SetFlag(pArg2, 0x20000000, 1);
        SKILLS_ExecuteSkill(pArg1, pArg2, nArg3, nLocal3, 1, 1, 0);
        UNITS_SetFlag(pArg2, 0x20000000, 0);
        UnitSetCastId((UNIT*)((Object_1409F65C0*)pArg2), nLocal5);
    }
    else
    {
        D2StatListStrc* pLocal6 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg2, pLocal1->wAuraState);
        if (!pLocal6)
        {
            int nLocal7 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 0xEDC);
            int nLocal8 = UnitGetType(pArg2);
            pLocal6 = (D2StatListStrc*)sub_0000000140914660(0, 0, nLocal8, nLocal7);
        }
        if (pLocal6)
        {
            int nLocal9 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 0xEE4);
            int nLocal10 = UnitGetType(pArg2);
            sub_0000000140914970((Object_140914970*)pLocal6, nLocal10, nLocal9);
            sub_00000001409148A0(pLocal6);
            sub_0000000140914A40(pLocal6, pLocal1->wAuraState);
            sub_00000001409165B0(pLocal6, nArg3);
            sub_0000000140916670(pLocal6, nLocal3);
            sub_0000000140911120(pArg2, (D2StatListExStrc*)pLocal6, 1);
            SKILLS_GetPassiveState(pArg2, pLocal1->wAuraState, 1);
            StatListSetStat(pArg1->gameVersion, pLocal6, 350, nArg3, 0);
            StatListSetStat(pArg1->gameVersion, pLocal6, 351, nLocal3, 0);
            StatListSetStat(pArg1->gameVersion, pLocal6, 202, nLocal4, 0);
        }
    }
    sub_0000000140BFBBD0(pArg1, pArg2, nArg3, nLocal3, nLocal4, 1);
}

// 0x0000000140BFC250
static void sub_0000000140BFC250(D2GameStrc* pArg1, UNIT* hUnit)
{
#line 4509 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    D2_ASSERT(hUnit);
    int nLocal1 = SUNIT_GetTrackedSummonGUID(hUnit);
    UNIT* pLocal2 = SUNIT_GetServerUnit(pArg1, 1, nLocal1);
    if (pLocal2)
    {
        if (UnitTestFlagEx(pLocal2, 256))
            GameFreeUnit(pArg1, (D2UnitStrc*)pLocal2);
        else
        {
            sub_00000001409F45B0(pLocal2, 1);
            SUNITDMG_KillMonster(pArg1, pLocal2, hUnit, 1);
        }
    }
    SUNIT_SetTrackedSummonGUID(hUnit, -1);
}

// 0x0000000140BFC330
static void sub_0000000140BFC330(D2GameStrc* pArg1, D2SummonStrc* pArg2, UNIT* pArg3)
{
    if (!(pArg2->nFlags & 8))
        sub_00000001409F3A00(pArg3, 0x80000000, 1);
    if (pArg2->nFlags & 2)
    {
        sub_0000000140BFC250(pArg1, pArg2->hOwner);
        int nLocal1 = UnitGetIdEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 0x11C1);
        UNIT* pLocal2 = pArg2->hOwner;
        SUNIT_SetTrackedSummonGUID(pLocal2, nLocal1);
    }
    int nLocal3 = pArg2->nPetMax < 1 ? 1 : pArg2->nPetMax;
    sub_0000000140D770D0(pArg1, pArg2->hOwner, pArg3, pArg2->nPetType, nLocal3);
}

// 0x0000000140BFC420
static void sub_0000000140BFC420(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, Object_140BFC420* pArg5)
{
    int nLocal1 = sub_00000001409D6960(pArg2, nArg4);
    pArg5->n00 = SKILLS_GetMinPhysDamage(nArg1, pArg2, nArg4, nLocal1, 1) >> 8;
    pArg5->n04 = SKILLS_GetMaxPhysDamage(nArg1, pArg2, nArg4, nLocal1, 1) >> 8;
    pArg5->n08 = SKILLS_GetToHitFactor((UNIT*)pArg2, nArg4, nLocal1);
}

// 0x0000000140BFC4D0
static int sub_0000000140BFC4D0(unsigned char nVersion, UNIT* hUnit, Object_140AE6460* pArg3)
{
    if (sub_00000001409D7D60(hUnit, 0))
    {
        return UNITFINDS_TestUnit(hUnit, pArg3);
    }
    else
    {
        return 0;
    }
}

// 0x0000000140BFC520
void SKILLS_StatRemoveCallback_ResetAiAndRefresh(unsigned char nVersion, UNIT* hUnit, int nState, D2StatListStrc* ptStatList)
{
    D2GameStrc* ptGame = SUNIT_GetGameFromUnit(hUnit);
    if (StatsGetState(hUnit, 54))
        return;
    if (UnitGetType(hUnit) == 1)
        sub_0000000140CC00A0(ptGame, hUnit, CMNACCESS_GetMonsterUnk30(hUnit), 0);
    SKILLS_RemoveStateAndRefreshPassives(nVersion, hUnit, nState, ptStatList);
}

// 0x0000000140BFC5B0
static int sub_0000000140BFC5B0(UNIT* hUnit, UNIT* hOther, int nStat)
{
    int nValue = StatsGetCurrentStat(hOther, nStat, 0);
    if (nValue <= 0)
        return 0;
    if (UnitGetType(hUnit) == 0 || MonsterIsHireable(hUnit))
        return (nValue + 4) / 8;
    return nValue;
}

// 0x0000000140BFC620
static void sub_0000000140BFC620(D2GameStrc* ptGame, UNIT* hAttacker, UNIT* hUnit, D2DamageStrc* ptDamage, int nArg5)
{
    int nPercent = sub_0000000140BFC5B0(hAttacker, hUnit, nArg5);
    if (nPercent <= 0)
        return;
    D2DamageStrc tDamage = {};
#line 5537 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    tDamage.nPhysicalDamage = ((int(*)(int, int, int, const char*, int))sub_000000014040F460)(ptDamage->nPhysicalDamage, nPercent, 100, __FILE__, __LINE__);
    tDamage.nHitClass = 141;
    tDamage.wResultFlags = 0x4021;
    int nCastId = GetUnitCastId(hUnit);
    UnitSetCastId(hUnit, GameGetNextCastId(ptGame));
    SUNITDMG_ExecuteEvents(ptGame, hUnit, hAttacker, 1, &tDamage);
    SUNITDMG_ExecuteMissileDamage(ptGame, hUnit, hAttacker, &tDamage);
    UnitSetCastId(hUnit, nCastId);
}

// 0x0000000140BFC7C0
static UNIT* sub_0000000140BFC7C0(D2GameStrc* ptGame, UNIT* hUnit)
{
    UNIT* hTarget = nullptr;
    int nTargetId = -1;
    int nTargetType = 6;
    if (sub_0000000140AF63E0(ptGame->gameVersion, (D2StatListStrc*)hUnit, &nTargetType, &nTargetId))
        hTarget = (UNIT*)SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)ptGame), nTargetType, nTargetId);
    return hTarget;
}

// 0x0000000140BFC840
static void sub_0000000140BFC840(unsigned char nArg1, UNIT* pArg2, int nArg3, D2StatListStrc* pArg4)
{
    SKILLS_GetPassiveState(pArg2, nArg3, 0);
    int nLocal1 = STATLIST_GetStatValue(nArg1, pArg4, 350, 0);
    D2SkillStrc* pLocal2 = UNITS_GetUsedSkill(pArg2);
    if (pLocal2 && sub_00000001409D54B0(pLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 0x1739) == nLocal1)
        UNITS_SetUnitFlag40(pArg2, 1);
    D2GameStrc* pLocal3 = SUNIT_GetGameFromUnit(pArg2);
    UNIT* pLocal4 = (UNIT*)sub_0000000140BFC7C0(pLocal3, (UNIT*)pArg4);
    if (pLocal4)
        MISSILE_SetCurrentFrame(pLocal4, 1);
}

// 0x0000000140C00160
void* sub_0000000140C00160(Object_140C00160* pArg1, void* pArg2)
{
    *pArg1 = *(Object_140C00160*)sub_0000000140C01930(pArg2);
    return pArg1;
}

// 0x0000000140C00920
D2Object_140C00920* sub_0000000140C00920(void* pUnused)
{
    IAllocator* pAllocator = sub_0000000141A00430();
    D2Object_140C00920* pObject = ::new (pAllocator->Allocate(64, 16)) D2Object_140C00920();
    return pObject;
}

// 0x0000000140C00A50
void sub_0000000140C00A50(Object_140C01150* pArg1, Object_140C01150* pArg2, long long nArg3, unsigned char nArg4)
{
    int nLocal1 = 32;
    while (pArg2 - pArg1 > 32 && nArg3 > 0)
    {
        Object_140C01150* pLocal2 = pArg1;
        Object_140C01150* pLocal3 = (Object_140C01150*)((char*)pArg2 - 16);
        Object_140C01150* pLocal4 = pLocal2;
        Object_140C01150* pLocal5 = pLocal3;
        Object_140C01150* pLocal6 = pLocal2;
        Object_140C01150* pLocal7 = pLocal3;
        void* pLocal8 = sub_0000000140C01150(pArg1, pArg2, nArg4);
        sub_0000000140C02270(pLocal8, pLocal3);
        for (;;)
        {
            if (sub_0000000140C009B0(nArg4, pLocal4, pLocal3))
            {
                ++pLocal4;
                continue;
            }
            do
            {
                --pLocal5;
            } while (sub_0000000140C009B0(nArg4, pLocal3, pLocal5) && pLocal5 != pLocal2);
            if (pLocal4 >= pLocal5)
                break;
            sub_0000000140C02270(pLocal4, pLocal5);
            if (!sub_0000000140C009B0(nArg4, pLocal4, pLocal3) && !sub_0000000140C009B0(nArg4, pLocal3, pLocal4))
            {
                Object_140C01150* pLocal9 = pLocal6;
                ++pLocal6;
                sub_0000000140C02270(pLocal9, pLocal4);
            }
            if (!sub_0000000140C009B0(nArg4, pLocal3, pLocal5) && !sub_0000000140C009B0(nArg4, pLocal5, pLocal3))
            {
                --pLocal7;
                sub_0000000140C02270(pLocal5, pLocal7);
            }
            ++pLocal4;
        }
        sub_0000000140C02270(pLocal4, pLocal3);
        pLocal5 = (Object_140C01150*)((char*)pLocal4 - 16);
        ++pLocal4;
        for (Object_140C01150* pLocal10 = pLocal2; pLocal10 + 1 < pLocal6; ++pLocal10, --pLocal5)
        {
            sub_0000000140C02270(pLocal10, pLocal5);
        }
        for (Object_140C01150* pLocal11 = (Object_140C01150*)((char*)pLocal3 - 16); pLocal11 > pLocal7; --pLocal11, ++pLocal4)
        {
            sub_0000000140C02270(pLocal4, pLocal11);
        }
        nArg3 >>= 1;
        sub_0000000140C00A50(pLocal2, pLocal5 + 1, nArg3, nArg4);
        pArg1 = pLocal4;
        pArg2 = pLocal3 + 1;
    }
    if (pArg2 - pArg1 > 32)
    {
        sub_0000000140C01970(pArg1, pArg2, nArg4);
        return;
    }
    if (pArg2 > pArg1)
        sub_0000000140C00F00((Object_140C00F00*)pArg1, (Object_140C00F00*)pArg2, nArg4);
}

// 0x0000000140C00F00
void sub_0000000140C00F00(Object_140C00F00* pArg1, Object_140C00F00* pArg2, unsigned char nArg3)
{
    Object_140C00F00* pLocal1 = pArg1;
    ++pLocal1;
    for (; pLocal1 != pArg2; ++pLocal1)
    {
        Object_140C00F00* pLocal2 = pLocal1;
        Object_140C00F00_1 tLocal3;
        tLocal3 = *(Object_140C00F00_1*)sub_0000000140C01B50(pLocal1);
        while (pLocal2 != pArg1 && sub_0000000140C009B0(nArg3, &tLocal3, (char*)pLocal2 - 16))
        {
            *pLocal2 = *(Object_140C00F00*)sub_0000000140C01B50((char*)pLocal2 - 16);
            --pLocal2;
        }
        *pLocal2 = *(Object_140C00F00*)sub_0000000140C01B50(&tLocal3);
    }
}

// 0x0000000140C01150
void* sub_0000000140C01150(Object_140C01150* pArg1, Object_140C01150* pArg2, unsigned char nArg3)
{
    Object_140C01150* pLocal1 = &pArg1[(pArg2 - pArg1) / 2];
    --pArg2;
    long long nLocal2 = (pArg2 - pArg1 + 1) / 8;
    void* pLocal3 = sub_0000000140C01040(pArg1, &pArg1[nLocal2], &pArg1[nLocal2 << 1], nArg3);
    void* pLocal4 = sub_0000000140C01040((void*)((long long)pLocal1 - nLocal2 * 16), pLocal1, &pLocal1[nLocal2], nArg3);
    void* pLocal5 = sub_0000000140C01040((void*)((long long)pArg2 - (nLocal2 << 1) * 16), (void*)((long long)pArg2 - nLocal2 * 16), pArg2, nArg3);
    return sub_0000000140C01040(pLocal3, pLocal4, pLocal5, nArg3);
}

// 0x0000000140C01300
void sub_0000000140C01300(Object_140C01300* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    while (nArg3 > nArg2)
    {
        long long nLocal1 = nArg3 - 1 >> 1;
        if (!sub_0000000140C003E0(&pArg5, &pArg1[nLocal1], pArg4))
            break;
        pArg1[nArg3] = *(Object_140C01300*)sub_0000000140C01B50(&pArg1[nLocal1]);
        nArg3 = nLocal1;
    }
    pArg1[nArg3] = *(Object_140C01300*)sub_0000000140C01B50(pArg4);
}

// 0x0000000140C01570
void sub_0000000140C01570(Object_140C02100* pFirst, __int64 nHole, __int64 nBottom, Object_140C02100* pValue, D2HeapPredicate tPredicate)
{
    __int64 nTop = nHole;
    __int64 nIndex = 2 * nHole + 2;
    while (nIndex < nBottom)
    {
        if (sub_0000000140C003E0(&tPredicate, pFirst + nIndex, pFirst + (nIndex - 1)))
            --nIndex;
        pFirst[nHole] = *(Object_140C02100*)sub_0000000140C01EC0(pFirst + nIndex);
        nHole = nIndex;
        nIndex = 2 * nHole + 2;
    }
    if (nIndex == nBottom)
    {
        pFirst[nHole] = *(Object_140C02100*)sub_0000000140C01EC0(pFirst + (nIndex - 1));
        nHole = nIndex - 1;
    }
    ((void(*)(Object_140C02100*, long long, long long, void*, D2HeapPredicate))sub_0000000140C02100)(pFirst, nHole, nTop, sub_0000000140C01EC0(pValue), tPredicate);
}

// 0x0000000140C01750
void sub_0000000140C01750(Object_140C01300* pFirst, __int64 nHole, __int64 nBottom, Object_140C01300* pValue, D2HeapPredicate tPredicate)
{
    __int64 nTop = nHole;
    __int64 nIndex = 2 * nHole + 2;
    while (nIndex < nBottom)
    {
        if (sub_0000000140C003E0(&tPredicate, pFirst + nIndex, pFirst + (nIndex - 1)))
            --nIndex;
        pFirst[nHole] = *(Object_140C01300*)sub_0000000140C01B50(pFirst + nIndex);
        nHole = nIndex;
        nIndex = 2 * nHole + 2;
    }
    if (nIndex == nBottom)
    {
        pFirst[nHole] = *(Object_140C01300*)sub_0000000140C01B50(pFirst + (nIndex - 1));
        nHole = nIndex - 1;
    }
    ((void(*)(Object_140C01300*, long long, long long, void*, D2HeapPredicate))sub_0000000140C01300)(pFirst, nTop, nHole, sub_0000000140C01B50(pValue), tPredicate);
}

// 0x0000000140C019D0
void sub_0000000140C019D0(Object_140C019D0* pArg1, Object_140C019D0* pArg2, unsigned char nArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    if (nLocal1 < 2)
        return;
    long long nLocal2 = (nLocal1 >> 1) - 1;
    for (;;)
    {
        Object_140C019D0_1 tLocal3;
        tLocal3 = *(Object_140C019D0_1*)sub_0000000140C01B50(&pArg1[nLocal2]);
        ((void(*)(void*, void*, void*, void*, unsigned char))sub_0000000140C01750)(pArg1, (void*)nLocal2, (void*)nLocal1, sub_0000000140C01B50(&tLocal3), nArg3);
        if (nLocal2 == 0)
            break;
        --nLocal2;
    }
}

// 0x0000000140C01BA0
void sub_0000000140C01BA0(Object_140C01BA0* pArg1, Object_140C01BA0* pArg2, unsigned char nArg3)
{
    while (pArg2 - pArg1 > 1)
    {
        --pArg2;
        Object_140C01BA0_1 tLocal1;
        tLocal1 = *(Object_140C01BA0_1*)sub_0000000140C01B50(pArg2);
        *pArg2 = *(Object_140C01BA0*)sub_0000000140C01B50(pArg1);
        ((void(*)(void*, void*, void*, void*, unsigned char))sub_0000000140C01750)(pArg1, nullptr, (void*)(pArg2 - pArg1), sub_0000000140C01B50(&tLocal1), nArg3);
    }
}

// 0x0000000140C01C90
void sub_0000000140C01C90(Object_140C01150* pFirst, Object_140C01150* pLast, unsigned char nPredicate)
{
    sub_0000000140C00A50(pFirst, pLast, pLast - pFirst, nPredicate);
}

// 0x0000000140C01DC0
void sub_0000000140C01DC0(Object_140C01DC0* pArg1, Object_140C01DC0* pArg2, unsigned char nArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    if (nLocal1 < 2)
        return;
    long long nLocal2 = (nLocal1 - 2) / 2;
    for (;;)
    {
        Object_140C01DC0_1 tLocal3;
        tLocal3 = *(Object_140C01DC0_1*)sub_0000000140C01EC0(&pArg1[nLocal2]);
        ((void(*)(void*, void*, void*, void*, unsigned char))sub_0000000140C01570)(pArg1, (void*)nLocal2, (void*)nLocal1, sub_0000000140C01EC0(&tLocal3), nArg3);
        if (nLocal2 == 0)
            break;
        --nLocal2;
    }
}

// 0x0000000140C01F20
void sub_0000000140C01F20(Object_140C01F20* pArg1, Object_140C01F20* pArg2, unsigned char nArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    if (nLocal1 < 2)
        return;
    --pArg2;
    Object_140C01F20_1 tLocal2;
    tLocal2 = *(Object_140C01F20_1*)sub_0000000140C01EC0(pArg2);
    *pArg2 = *(Object_140C01F20*)sub_0000000140C01EC0(pArg1);
    ((void(*)(void*, void*, void*, void*, unsigned char))sub_0000000140C01570)(pArg1, nullptr, (void*)(nLocal1 - 1), sub_0000000140C01EC0(&tLocal2), nArg3);
}

// 0x0000000140C02040
void sub_0000000140C02040(Object_140C02040* pFirst, Object_140C02040* pLast, D2HeapPredicate tPredicate)
{
    __int64 nCount = pLast - pFirst;
    if (nCount < 2)
        return;
    --pLast;
    Object_140C02040 tValue = *(Object_140C02040*)sub_0000000140C01EC0(pLast);
    ((void(*)(Object_140C02040*, long long, long long, void*, D2HeapPredicate))sub_0000000140C02100)(pFirst, nCount - 1, 0, sub_0000000140C01EC0(&tValue), tPredicate);
}

// 0x0000000140C02100
void sub_0000000140C02100(Object_140C02100* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    long long nLocal1 = (nArg2 - 1) / 2;
    while (nArg2 > nArg3 && sub_0000000140C003E0(&pArg5, &pArg1[nLocal1], pArg4))
    {
        pArg1[nArg2] = *(Object_140C02100*)sub_0000000140C01EC0(&pArg1[nLocal1]);
        nArg2 = nLocal1;
        nLocal1 = (nArg2 - 1) / 2;
    }
    pArg1[nArg2] = *(Object_140C02100*)sub_0000000140C01EC0(pArg4);
}

// 0x0000000140C022F0
void sub_0000000140C022F0(D2Area& tLeft, D2Area& tRight)
{
    D2Area tTemporary = sub_0000000140C01B60(tLeft);
    tLeft = sub_0000000140C01B60(tRight);
    tRight = sub_0000000140C01B60(tTemporary);
}

// 0x0000000140C026A0
void* sub_0000000140C026A0(Object_140C026A0* pArg1)
{
    (*(void**)&pArg1->p00) = nullptr;
    pArg1->n08 = 0;
    pArg1->n0C = 0;
    return pArg1;
}

// 0x0000000140C026E0
void* sub_0000000140C026E0(Object_140C026E0* pArg1)
{
    sub_0000000140BC1330(&pArg1->n40);
    sub_0000000140BC1400(&pArg1->n158);
    return pArg1;
}

// 0x0000000140C02730
void* sub_0000000140C02730(Object_140C02730* pArg1)
{
    pArg1->p00 = nullptr;
    sub_0000000140C02680(&pArg1->n08);
    return pArg1;
}

// 0x0000000140C02770
void* sub_0000000140C02770(Object_140C02770* pArg1)
{
    pArg1->p00 = nullptr;
    pArg1->p08 = nullptr;
    pArg1->n10 = 0;
    return pArg1;
}

// 0x0000000140C027E0
void* sub_0000000140C027E0(Object_140C027E0* pArg1)
{
    pArg1->n00 = 6;
    pArg1->n04 = -1;
    return pArg1;
}

// 0x0000000140C02C80
void* sub_0000000140C02C80(Object_140C02C80* pArg1, Object_140C02C80_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n04 = pArg2->n04;
    pArg1->n08 = pArg2->n08;
    pArg1->n0C = pArg2->n0C;
    pArg1->n10 = pArg2->n10;
    pArg1->n14 = pArg2->n14;
    pArg1->n18 = pArg2->n18;
    pArg1->n1C = pArg2->n1C;
    pArg1->n20 = pArg2->n20;
    pArg1->n24 = pArg2->n24;
    pArg1->n28 = pArg2->n28;
    pArg1->n2C = pArg2->n2C;
    pArg1->n30 = pArg2->n30;
    pArg1->n34 = pArg2->n34;
    pArg1->n38 = pArg2->n38;
    pArg1->n3C = pArg2->n3C;
    sub_0000000140C02970(&pArg1->n40, &pArg2->n40);
    pArg1->n118 = pArg2->n118;
    pArg1->n11C = pArg2->n11C;
    pArg1->n120 = pArg2->n120;
    pArg1->n124 = pArg2->n124;
    pArg1->n128 = pArg2->n128;
    pArg1->n12C = pArg2->n12C;
    pArg1->n130 = pArg2->n130;
    pArg1->n134 = pArg2->n134;
    pArg1->n138 = pArg2->n138;
    pArg1->t13C = pArg2->t13C;
    pArg1->n144 = pArg2->n144;
    pArg1->n148 = pArg2->n148;
    pArg1->n149 = pArg2->n149;
    pArg1->n14C = pArg2->n14C;
    pArg1->n150 = pArg2->n150;
    sub_0000000140C029A0(&pArg1->n158, &pArg2->n158);
    return pArg1;
}

// 0x0000000140C03BA0
static void sub_0000000140C03BA0(Object_140C03BA0_1* pArg1, int nArg2, D2SkillsTxt* pArg3)
{
    if (((D2SkillsTxt_in03BA0*)pArg3) && ((unsigned char*)&((D2SkillsTxt_in03BA0*)pArg3)->anFlags)[5] & gdwBitMasks[6] && ((D2SkillsTxt_in03BA0*)pArg3)->wAuraState >= 0 && ((D2SkillsTxt_in03BA0*)pArg3)->wAuraState < DataTablesGetNumStates(pArg1->p00->gameVersion))
    {
        SKILLS_GetPassiveState(pArg1->p08, ((D2SkillsTxt_in03BA0*)pArg3)->wAuraState, 0);
        D2StatListStrc* pLocal1 = STATLIST_GetStatListFromUnitAndState(pArg1->p08, ((D2SkillsTxt_in03BA0*)pArg3)->wAuraState);
        if (pLocal1)
        {
            sub_00000001409160B0((UNIT*)pArg1->p08, pLocal1);
            sub_00000001409147C0(pArg1->p00->gameVersion, pLocal1);
        }
    }
    EVENT_DeleteEvent(pArg1->p00, (UNIT*)pArg1->p08, 8, nArg2);
}

// 0x0000000140C04050
void sub_0000000140C04050(Object_140C04050* pArg1)
{
    SKILLS_ApplyDamageToTarget((*pArg1->p00)->p00, (*pArg1->p00)->p08, *pArg1->p08, pArg1->p10, 0);
}

// 0x0000000140C04B90
void sub_0000000140C04B90(Vector_140C04B90* pThis)
{
    unsigned char uTag;
#line 578 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\vector.h"
    D2_ASSERT_TEXT(pThis->m_size > 0, "m_size > 0");
    pThis->m_size--;
    sub_0000000140C01420(&pThis->m_data[pThis->m_size], uTag);
}

// 0x0000000140C04E50
void sub_0000000140C04E50(Object_140C04E50* pArg1)
{
    if (pArg1->n18 != 0 && 0 != 0)
        Object_140C04E50* pLocal1 = pArg1;
    pArg1->n18 = 0;
}

// Also in this file's object, from templates and the compiler; each has its own source in queue/matched: 0x0000000140C025D0, 0x0000000140C029E0
