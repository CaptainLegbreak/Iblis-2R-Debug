// Source/D2Game/Missiles/MissMode.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 215 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include <new>
#include "D2R/Game.h"
#include "D2Common/CmnAccess.h"
#include "D2Assert.h"
#include "D2Common/CmnRand.h"
#include "D2Game/Damage.h"
#include "intrin.h"
#include "D2Game/MissilesPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140C4D880(&site, message); }() && (__debugbreak(), 0))))

struct D2AddToListStrc;
struct D2AnimDataRecordStrc;
struct D2AnimSeqTxt;
struct D2AreaHitStrc;
struct D2ArenaStrc;
struct D2AuraCallbackStrc;
struct D2ClientInfoStrc;
struct D2CltUnitEventStrc;
struct D2CombatStrc;
struct D2CoordStrc;
struct D2CriticalSectionStrc;
struct D2DrlgActStrc;
struct D2DrlgCoordsStrc;
struct D2DrlgDeleteStrc;
struct D2DrlgRoomStrc;
struct D2DrlgRoomTilesStrc;
struct D2DynamicPathStrc;
struct D2EventTimerQueueStrc;
struct D2EventTimerStrc;
struct D2FiredNextStrc;
struct D2FiredStrc;
struct D2FiredStrc_in451B0;
struct D2FirstFiredStrc;
struct D2GameLinkStrc_in3ECB0;
struct D2GameLinkStrc_in434E0;
struct D2GameStrc_in3ECB0;
struct D2GameStrc_in434E0;
struct D2GfxLightStrc;
struct D2HoverTextStrc;
struct D2InactiveUnitListStrc;
struct D2InventoryStrc;
struct D2ItemCreateStrc;
struct D2ItemDataStrc;
struct D2LayerStatStrc;
struct D2LevelsTxt;
struct D2LinkCollideStrc;
struct D2LinkCollideStrc_in46430;
struct D2LinkFiredStrc;
struct D2LinkHitStrc;
struct D2LinkUnitStrc;
struct D2MissileCollisionStrc;
struct D2MissileDataStrc;
struct D2MissileGroupStrc;
struct D2MissileGroupStrc_in451B0;
struct D2MissileHitArgsStrc;
struct D2MissileLinkStrc;
struct D2MissileLinkedStrc;
struct D2MissileStrc;
struct D2MissileStrc_in33640;
struct D2MissileStrc_in33BE0;
struct D2MissileStrc_in38120;
struct D2MissileStrc_in384C0;
struct D2MissileStrc_in3F450;
struct D2MissileStrc_in41380;
struct D2MissilesTxt;
struct D2MissilesTxt_in451B0;
struct D2MonStatsTxt;
struct D2MonsterDataStrc;
struct D2MonsterRegionStrc;
struct D2NextFiredStrc;
struct D2NpcControlStrc;
struct D2ObjectControlStrc;
struct D2ObjectDataStrc;
struct D2ObjectOperateStrc;
struct D2OptionalAreaStrc;
struct D2OptionalAreaStrc_in39580;
struct D2OptionalAreaStrc_in399D0;
struct D2OptionalAreaStrc_in39E40;
struct D2OptionalAreaStrc_in3A8C0;
struct D2OptionalAreaStrc_in3B730;
struct D2OptionalAreaStrc_in3C120;
struct D2OptionalAreaStrc_in400D0;
struct D2OptionalAreaStrc_in41000;
struct D2PacketListStrc;
struct D2PairStrc;
struct D2PartyControlStrc;
struct D2PierceStrc;
struct D2PlayerDataStrc;
struct D2PulseStrc;
struct D2QuestChainStrc;
struct D2QuestInfoStrc;
struct D2RoomCollisionGridStrc;
struct D2SkillListStrc;
struct D2SkillStrc;
struct D2SkillsTxt_in34C00;
struct D2SkillsTxt_in352D0;
struct D2SkillsTxt_in36D80;
struct D2SkillsTxt_in37150;
struct D2SkillsTxt_in37720;
struct D2SkillsTxt_in37910;
struct D2SkillsTxt_in37D30;
struct D2SkillsTxt_in38120;
struct D2SkillsTxt_in384C0;
struct D2SkillsTxt_in39180;
struct D2SkillsTxt_in39580;
struct D2SkillsTxt_in398A0;
struct D2SkillsTxt_in39E40;
struct D2SkillsTxt_in3A1C0;
struct D2SkillsTxt_in3A8C0;
struct D2SkillsTxt_in3B2A0;
struct D2SkillsTxt_in3B730;
struct D2SkillsTxt_in3C120;
struct D2SkillsTxt_in3C6B0;
struct D2SkillsTxt_in3C9C0;
struct D2SkillsTxt_in3CC90;
struct D2SkillsTxt_in3D0A0;
struct D2SkillsTxt_in3D470;
struct D2SkillsTxt_in3D840;
struct D2SkillsTxt_in3E040;
struct D2SkillsTxt_in3E2D0;
struct D2SkillsTxt_in3F450;
struct D2SkillsTxt_in3F820;
struct D2SkillsTxt_in400D0;
struct D2SkillsTxt_in41000;
struct D2SkillsTxt_in42290;
struct D2SkillsTxt_in42520;
struct D2StatEx;
struct D2StatListExStrc;
struct D2StatListStrc;
struct D2SummonStrc;
struct D2TargetNodeStrc;
struct D2TimerArgStrc;
struct D2UnitCallStrc;
struct D2UnitCallStrc_in53790;
struct D2UnitEventStrc;
struct D2UnitFoundStrc;
struct D2UnitGfxDataStrc;
struct D2UnitListStrc;
struct D2UnitListStrc_in451B0;
struct D2UnitPacketListStrc;
struct D2UnitStrc;
struct D2UnknownStrc;
struct DamageCallbackStorage;
struct Game;
struct MissileParams;
struct NullOptStrc;
struct Object_14057F5D0_in30AF0;
struct Object_14057F5D0_in34180;
struct Object_14057F5D0_in345A0;
struct Object_14057F5D0_in34A40;
struct Object_14057F5D0_in350E0;
struct Object_14057F5D0_in35840;
struct Object_14057F5D0_in368F0;
struct Object_14057F5D0_in36BA0;
struct Object_14057F5D0_in37910;
struct Object_14057F5D0_in38870;
struct Object_14057F5D0_in38A90;
struct Object_14057F5D0_in38C20;
struct Object_14057F5D0_in3B2A0;
struct Object_14057F5D0_in3BB80;
struct Object_14057F5D0_in3BD80;
struct Object_14057F5D0_in3BF40;
struct Object_14057F5D0_in3C510;
struct Object_14057F5D0_in3CF80;
struct Object_14057F5D0_in3D670;
struct Object_14057F5D0_in3DD10;
struct Object_14057F5D0_in3E040;
struct Object_14057F5D0_in3E4F0;
struct Object_14057F5D0_in3E780;
struct Object_14057F5D0_in3FF00;
struct Object_14057F5D0_in40540;
struct Object_14057F5D0_in407B0;
struct Object_14057F5D0_in40990;
struct Object_14057F5D0_in43EA0;
struct Object_14057F5D0_in44F70;
struct Object_14063B800_1;
struct Object_140915950;
struct Object_1409E85E0;
struct Object_1409F65C0;
struct Object_1409F7650_1;
struct Object_140B99640;
struct Object_140BC19B0;
struct Object_140C026E0;
struct Object_140C026E0_in3D840;
struct Object_140C241D0_1;
struct Object_140C2FB30_1;
struct Object_140C2FB30_2;
struct Object_140C2FB30_3;
struct Object_140C2FB30_4;
struct Object_140C2FB30_5;
struct Object_140C2FB30_6;
struct Object_140C2FB30_7;
struct Object_140C2FB30_8;
struct Object_140C30350;
struct Object_140C30350_1;
struct Object_140C30D70;
struct Object_140C30D70_1;
struct Object_140C30D70_2;
struct Object_140C30D70_3;
struct Object_140C30D70_4;
struct Object_140C31230;
struct Object_140C312C0;
struct Object_140C31730;
struct Object_140C31730_1;
struct Object_140C317D0;
struct Object_140C31900;
struct Object_140C319D0;
struct Object_140C31AD0;
struct Object_140C328E0_1;
struct Object_140C32D60_1;
struct Object_140C32E40_1;
struct Object_140C33020;
struct Object_140C33020_1;
struct Object_140C33180;
struct Object_140C33380_1;
struct Object_140C339E0;
struct Object_140C339E0_1;
struct Object_140C34C00_1;
struct Object_140C36D80_1;
struct Object_140C3CF80;
struct Object_140C3CF80_1;
struct Object_140C3D0A0;
struct Object_140C3D470;
struct Object_140C3D670;
struct Object_140C3D670_1;
struct Object_140C3D840;
struct Object_140C3F140_1;
struct Object_140C406F0;
struct Object_140C406F0_1;
struct Object_140C40DF0;
struct Object_140C41900;
struct Object_140C41AF0;
struct Object_140C41D00;
struct Object_140C41D00_1;
struct Object_140C41E50;
struct Object_140C41E50_1;
struct Object_140C41F90;
struct Object_140C41F90_1;
struct Object_140C42290;
struct Object_140C42440;
struct Object_140C42520;
struct Object_140C426B0;
struct Object_140C427B0;
struct Object_140C42870;
struct Object_140C42870_1;
struct Object_140C44550;
struct Object_140C44550_1;
struct Object_140C44550_2;
struct Object_140C44550_3;
struct Object_140C44720;
struct Object_140C44720_1;
struct Object_140C44F70;
struct Object_140C44F70_1;
struct Object_140C44F70_2;
struct Object_140C45F70;
struct Object_140C45F70_1;
struct Object_140C45F70_2;
struct Object_140C4CCA0;
struct Object_140C4D310_Arg2;
struct Object_140C4FC50;
struct Object_140C4FC50_1;
struct Object_140C4FC50_2;
struct Object_140C4FD10;
struct Object_140C4FD10_1;
struct Object_140C4FD10_2;
struct Object_140C4FD10_3;
struct Object_140C4FDF0;
struct Object_140C4FDF0_1;
struct Object_140C4FDF0_2;
struct Object_140C4FDF0_3;
struct Object_140C4FE80;
struct Object_140C4FE80_1;
struct Object_140C4FE80_2;
struct Object_140C4FE80_3;
struct Object_140C4FEE0;
struct Object_140C4FEE0_1;
struct Object_140C4FEE0_2;
struct Object_140C4FEE0_3;
struct Object_140C4FFD0;
struct Object_140C4FFD0_1;
struct Object_140C4FFD0_2;
struct Object_140C4FFD0_3;
struct Object_140C50350;
struct Object_140C50350_1;
struct Object_140C505E0;
struct Object_140C505E0_1;
struct Object_140C50670;
struct Object_140C50750;
struct Object_140C507A0;
struct Object_140C507E0;
struct Object_140C50830;
struct Object_140C508D0;
struct Object_140C50950;
struct Object_140C50C20;
struct Object_140C51060;
struct Object_140C51060_1;
struct Object_140C51550;
struct Object_140C51700;
struct Object_140C51E50;
struct Object_140C52320;
struct Object_140C52450;
struct Object_140C52450_1;
struct Object_140C52450_2;
struct Object_140C52450_3;
struct Object_140C52510;
struct Object_140C52A80;
struct Object_140C52A80_1;
struct Object_140C52FC0;
struct Object_140C52FC0_1;
struct Object_140C53940;
struct Object_140C54270;
struct Object_140C9ED20;
struct Object_140CAB2E0;
struct Object_140D8A3C0;
struct Object_140E770C0_1;
struct Object_140E7F720;
struct ROOM_in3ECB0;
struct Record_1400C5F30;
struct Record_1400C5F30_in305C0;
struct Record_1400C5F30_in30AF0;
struct Record_1400C5F30_in315D0;
struct Record_1400C5F30_in31BB0;
struct Record_1400C5F30_in31FB0;
struct Record_1400C5F30_in33D70;
struct Record_1400C5F30_in33F70;
struct Record_1400C5F30_in34180;
struct Record_1400C5F30_in343E0;
struct Record_1400C5F30_in34A40;
struct Record_1400C5F30_in34E00;
struct Record_1400C5F30_in350E0;
struct Record_1400C5F30_in356E0;
struct Record_1400C5F30_in35840;
struct Record_1400C5F30_in35B00;
struct Record_1400C5F30_in35E20;
struct Record_1400C5F30_in36770;
struct Record_1400C5F30_in368F0;
struct Record_1400C5F30_in36BA0;
struct Record_1400C5F30_in36F80;
struct Record_1400C5F30_in37150;
struct Record_1400C5F30_in37720;
struct Record_1400C5F30_in37910;
struct Record_1400C5F30_in38870;
struct Record_1400C5F30_in38A90;
struct Record_1400C5F30_in38C20;
struct Record_1400C5F30_in38EC0;
struct Record_1400C5F30_in398A0;
struct Record_1400C5F30_in39C90;
struct Record_1400C5F30_in3A720;
struct Record_1400C5F30_in3AD70;
struct Record_1400C5F30_in3B000;
struct Record_1400C5F30_in3B2A0;
struct Record_1400C5F30_in3BB80;
struct Record_1400C5F30_in3BD80;
struct Record_1400C5F30_in3C510;
struct Record_1400C5F30_in3D0A0;
struct Record_1400C5F30_in3D840;
struct Record_1400C5F30_in3DD10;
struct Record_1400C5F30_in3DEA0;
struct Record_1400C5F30_in3E040;
struct Record_1400C5F30_in3E4F0;
struct Record_1400C5F30_in3E780;
struct Record_1400C5F30_in3EC00;
struct Record_1400C5F30_in3F290;
struct Record_1400C5F30_in3FF00;
struct Record_1400C5F30_in40540;
struct Record_1400C5F30_in407B0;
struct Record_1400C5F30_in40990;
struct Record_1400C5F30_in40DF0;
struct Record_1400C5F30_in41620;
struct Record_1400C5F30_in417C0;
struct Record_1400C5F30_in41900;
struct Record_1400C5F30_in41AF0;
struct Record_1400C5F30_in41D00;
struct Record_1400C5F30_in41E50;
struct Record_1400C5F30_in42050;
struct Record_1400C5F30_in42290;
struct Record_1400C5F30_in42440;
struct Record_1400C5F30_in42520;
struct Record_1400C5F30_in42870;
struct Record_1400C5F30_in42C20;
struct Record_1400C5F30_in430D0;
struct Record_1400C5F30_in43530;
struct Record_1400C5F30_in43930;
struct Record_1400C5F30_in43BD0;
struct Record_1400C5F30_in43EA0;
struct Record_1400C5F30_in44100;
struct Record_1400C5F30_in44220;
struct Record_1400C5F30_in44360;
struct Record_1400C5F30_in44F70;
struct Record_1400C5F30_in45E20;
struct Record_1400C5F30_in46160;
struct Record_1400C5F30_in46240;
struct Record_1400C5F30_in46740;
struct Room;
struct UNIT_in3ECB0;
struct UNIT_in434E0;
struct Unit;
struct sub_0000000140C02660_Arg;

enum class Byte : unsigned char {};
enum class D2DataSet : unsigned char
{
    Classic = 1
};
enum
{
    nDirections = 64,
};

typedef void (*Fn_140C2FA70)(void*, void*, int);
typedef void (*Fn_140C315D0)(void*, void*, void*, void*);
typedef int (*Fn_140C46740)(void*, void*);
typedef void(*Fn_g_00000001499C84B0)(void*,void*,void*,void*);
typedef void(*Fn_gpfnMissileHit)(void*,void*,int);
typedef int (*MissileHitFunction)(D2GameStrc*, UNIT*, UNIT*);
struct D2AddToListStrc
{
    D2UnitListStrc& tUnits;                 // 0x00

    D2AddToListStrc(D2UnitListStrc& tList);   // 0x0000000140C4FB40
};
struct D2AreaHitStrc
{
    int nCastId;                            // 0x00
    int nFrames;                            // 0x04
    UNIT* hOwner;                           // 0x08
    int nSkillId;                           // 0x10

    D2AreaHitStrc();   // 0x0000000140C50750
};
struct D2AuraCallbackStrc
{
    D2GameStrc* pGame;                      // 0x00
    UNIT* pOwner;                           // 0x08
    void* nCount;                           // 0x10
    void* pArgs;                            // 0x18
};
struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};
struct D2DrlgCoordsStrc
{
    int nSubtileX;
    int nSubtileY;
    int nSubtileWidth;
    int nSubtileHeight;
    int nTileXPos;
    int nTileYPos;
    int nTileWidth;
    int nTileHeight;
};
struct D2FiredNextStrc
{
    void* _unk0x000[0x81];

    D2FiredNextStrc(D2NextFiredStrc&& tCall);   // 0x0000000140C4D5C0
    D2FiredNextStrc(const D2FiredNextStrc& tOther);
};
struct D2FiredStrc
{
    void* _unk0x000[0x81];

    D2FiredStrc(D2LinkFiredStrc&& tCall);   // 0x0000000140C4D220
    D2FiredStrc(const D2FiredStrc& tOther);
};
struct D2FiredStrc_in451B0
{
    void* _unk0x000[0x81];

    D2FiredStrc_in451B0(D2FirstFiredStrc&& tCall);   // 0x0000000140C4D480
    D2FiredStrc_in451B0(const D2FiredStrc_in451B0& tOther);
};
struct D2FirstFiredStrc
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10

    D2FirstFiredStrc(UNIT*& hTarget, bool& bFlag, UNIT*& hFrom);   // 0x0000000140C4FEE0
};
struct D2GameLinkStrc_in3ECB0
{
    D2GameLinkStrc_in3ECB0* pPrevLink;              // 0x00
    D2GameStrc_in3ECB0* pNext;                      // 0x08
};
struct D2GameLinkStrc_in434E0
{
    D2GameLinkStrc_in434E0* pPrevLink;              // 0x00
    D2GameStrc_in434E0* pNext;                      // 0x08
};
struct D2GameStrc_in3ECB0
{
    unsigned int dwHashValue;
    D2GameLinkStrc_in3ECB0 tLinkToSlot;
    D2GameLinkStrc_in3ECB0 tLinkToFull;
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
    UNIT_in3ECB0* pUnitList[5][128];
    UNIT_in3ECB0* pTileList;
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
struct D2GameStrc_in434E0
{
    unsigned int dwHashValue;
    D2GameLinkStrc_in434E0 tLinkToSlot;
    D2GameLinkStrc_in434E0 tLinkToFull;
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
    UNIT_in434E0* pUnitList[5][128];
    UNIT_in434E0* pTileList;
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
struct D2ItemCreateStrc
{
    UNIT* hSource;                          // 0x00
    void* pSeed;                            // 0x08
    D2GameStrc* ptGame;                     // 0x10
    int nItemLevel;                         // 0x18
    int n1C;                                // 0x1C
    int nItemId;                            // 0x20
    int nMode;                              // 0x24
    D2CoordStrc tCoord;                     // 0x28
    ROOM* hRoom;                            // 0x30
    short nInitFlags;                       // 0x38
    unsigned short wItemFormat;             // 0x3A
    int _unk0x3C;
    int nQuality;                           // 0x40
    char _unk0x44[0x84];
};
struct D2LayerStatStrc
{
    int nLayerStat;                         // 0x00
    int nValue;                             // 0x04
};
struct D2LevelsTxt
{
    char _unk0x00[0xE];
    unsigned char nTeleport;                // 0x0E
};
struct D2LinkCollideStrc
{
    int nSize;                              // 0x00
    int nCollision;                         // 0x04
    int n08;                                // 0x08

    D2LinkCollideStrc();   // 0x0000000140C507A0
};
struct D2LinkCollideStrc_in46430
{
    int nMask;                              // 0x00
    int nCollision;                         // 0x04
    int n08;                                // 0x08

    D2LinkCollideStrc_in46430();   // 0x0000000140C507A0
};
struct D2LinkFiredStrc
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10

    D2LinkFiredStrc(UNIT*& hMissile, UNIT*& hTarget, UNIT*& hOwner);   // 0x0000000140C4FDF0
};
struct D2LinkHitStrc
{
    D2GameStrc* ptGame;                     // 0x00
    UNIT* hMissile;                         // 0x08
    D2DamageStrc& tDamage;                  // 0x10

    D2LinkHitStrc(D2GameStrc*& ptGame, UNIT*& hMissile, D2DamageStrc& tDamage);   // 0x0000000140C4FC50
};
struct D2LinkUnitStrc
{
    int nId;                                // 0x00
    int nType;                              // 0x04
};
struct D2MissileCollisionStrc
{
    int (*pfFilter)(bool, void*, void*);    // 0x00
    unsigned short wMask;                   // 0x08
};
struct D2MissileGroupStrc
{
    UNIT* hOwner;                           // 0x00
    UNIT* hTarget;                          // 0x08
    UNIT* hSource;                          // 0x10
    short w18;                              // 0x18
    void* ap20[8];                          // 0x20
    int nMissiles;                          // 0x60
    void* p68;                              // 0x68

    D2MissileGroupStrc(UNIT* hOwner, UNIT* hTarget, UNIT* hSource, short w18);   // 0x0000000140C50830
    ~D2MissileGroupStrc();   // 0x0000000140C50E90
    void Fire(D2GameStrc* ptGame, D2MissileStrc* ptMissile, D2FiredStrc tFired);   // 0x0000000140C53790
    void Send();   // 0x0000000140C53940
};
struct D2MissileGroupStrc_in451B0
{
    UNIT* hOwner;                           // 0x00
    UNIT* hTarget;                          // 0x08
    UNIT* hSource;                          // 0x10
    short w18;                              // 0x18
    void* ap20[8];                          // 0x20
    int nMissiles;                          // 0x60
    void* p68;                              // 0x68

    D2MissileGroupStrc_in451B0(UNIT* hOwner);   // 0x0000000140C508D0
    ~D2MissileGroupStrc_in451B0();   // 0x0000000140C50E90
    void Fire(D2GameStrc* ptGame, D2MissileStrc* ptMissile, D2FiredStrc_in451B0 tFired);   // 0x0000000140C53790
    void Fire(D2GameStrc* ptGame, D2MissileStrc* ptMissile, D2FiredNextStrc tFired);   // 0x0000000140C53790
    void Send();   // 0x0000000140C53940
};
struct D2MissileHitArgsStrc
{
    D2GameStrc* pGame;                      // 0x00
    UNIT* pAttacker;                        // 0x08
    D2DamageStrc tDamage;                   // 0x10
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
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int nDX;                                // 0x2C
    int nDY;                                // 0x30
    char _unk0x34[0x4];
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    int n44;                                // 0x44
    char _unk0x48[0x14];
    int n5C;                                // 0x5C
    char _unk0x60[0x8];
    int n68;                                // 0x68
    char _unk0x6C[0x4];
    int n70;                                // 0x70
    int n74;                                // 0x74
    char _unk0x78[0xC];
    D2MissileLinkedStrc tLink;              // 0x84
    char _unk0x94[0xC];

    D2MissileStrc();   // 0x000000014057F5D0
};
struct D2MissileStrc_in33640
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
    int n44;                                // 0x44
    char _unk0x48[0x14];
    int n5C;                                // 0x5C
    char _unk0x60[0x8];
    int n68;                                // 0x68
    int _unk0x6C;
    int n70;                                // 0x70
    char _unk0x74[0x2C];
};
struct D2MissileStrc_in33BE0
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
    int n44;                                // 0x44
    char _unk0x48[0x14];
    int n5C;                                // 0x5C
    char _unk0x60[0x8];
    int n68;                                // 0x68
    int _unk0x6C;
    int n70;                                // 0x70
    char _unk0x74[0x2C];
};
struct D2MissileStrc_in38120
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
    int n44;                                // 0x44
    char _unk0x48[0x14];
    int n5C;                                // 0x5C
    char _unk0x60[0x8];
    int n68;                                // 0x68
    int _unk0x6C;
    int n70;                                // 0x70
    char _unk0x74[0x2C];
};
struct D2MissileStrc_in384C0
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
    int n44;                                // 0x44
    char _unk0x48[0x14];
    int n5C;                                // 0x5C
    char _unk0x60[0x8];
    int n68;                                // 0x68
    int _unk0x6C;
    int n70;                                // 0x70
    char _unk0x74[0x2C];
};
struct D2MissileStrc_in3F450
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
    int n44;                                // 0x44
    char _unk0x48[0x14];
    int n5C;                                // 0x5C
    char _unk0x60[0x8];
    int n68;                                // 0x68
    int _unk0x6C;
    int n70;                                // 0x70
    char _unk0x74[0x2C];
};
struct D2MissileStrc_in41380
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
    int n44;                                // 0x44
    char _unk0x48[0x14];
    int n5C;                                // 0x5C
    char _unk0x60[0x8];
    int n68;                                // 0x68
    int _unk0x6C;
    int n70;                                // 0x70
    char _unk0x74[0x2C];
};
struct D2MissilesTxt
{
    char _unk0x00[0x24];
    unsigned char an24[4];                  // 0x24
    char _unk0x28[0x6];
    short wSrvHitFunc;                      // 0x2E
    char _unk0x30[0xA];
    short awSubMissile[3];                  // 0x3A
    char _unk0x40[0x6];
    short awHitSubMissile[1];               // 0x46
    char _unk0x48[0x10];
    short wHitOverlay;                      // 0x58
    int dwPar[5];                           // 0x5C
    int dwHitPar[2];                        // 0x70
    char _unk0x78[0x24];
    int n9C[1];                             // 0x9C
    int _unk0xA0;
    int dwCalc[1];                          // 0xA4
    int _unk0xA8;
    int dwSubCalc[1];                       // 0xAC
    int _unk0xB0;
    int dwB4[1];                            // 0xB4
    int _unk0xB8;
    int dwRangeCalc;                        // 0xBC
    unsigned char nVelocity;                // 0xC0
    unsigned char nVelocityPerLevel;        // 0xC1
    unsigned char nMaxVelocity;             // 0xC2
    short wAcceleration;                    // 0xC4
    char _unk0xC6[0xA];
    int dwHitFlags;                         // 0xD0
    unsigned short wResultFlags;            // 0xD4
    char _unk0xD6[0x88];
    unsigned char nActivate;                // 0x15E
    char _unk0x15F[0x49];
    unsigned char b1A8;                     // 0x1A8
    unsigned char b1A9;                     // 0x1A9
    unsigned char b1AA;                     // 0x1AA
    unsigned char nCollideType;             // 0x1AB
    unsigned char bSize;                    // 0x1AC
    char _unk0x1AD[0x1];
    unsigned char bCollideKill;             // 0x1AE
    char _unk0x1AF[0x1];
    unsigned char bNextHit;                 // 0x1B0
    unsigned char nNextDelay;               // 0x1B1
    char _unk0x1B2[0xE];
    int n1C0;                               // 0x1C0
    int _unk0x1C4;
    int dwHoming;                           // 0x1C8
};
struct D2MissilesTxt_in451B0
{
    char _unk0x00[0x46];
    short nHitSubMissile[2];                // 0x46
    char _unk0x4A[0x12];
    int dwPar[5];                           // 0x5C
    char _unk0x70[0x34];
    int dwCalc[1];                          // 0xA4
    char _unk0xA8[0x120];
    int dwHoming;                           // 0x1C8
};
struct D2MonStatsTxt
{
    char _unk0x00[0x50];
    short wMonStatsEx;                      // 0x50
};
struct D2NextFiredStrc
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18

    D2NextFiredStrc(UNIT*& hTarget, bool& bFlag, UNIT*& hFrom, int& nCount);   // 0x0000000140C4FFD0
};
struct D2ObjectOperateStrc
{
    D2GameStrc* ptGame;                     // 0x00
    UNIT* hObject;                          // 0x08
    UNIT* hOperator;                        // 0x10
    void* ptSeed;                           // 0x18
    int nClassId;                           // 0x20
};
struct D2OptionalAreaStrc
{
    double anArea[3];                       // 0x00
    bool bHasValue;                         // 0x18
    D2OptionalAreaStrc();   // 0x0000000140C02680
    D2OptionalAreaStrc(const D2OptionalAreaStrc& tOther);   // 0x0000000140C025D0
    D2OptionalAreaStrc& operator=(const D2AreaHitStrc& tHit);   // 0x0000000140C4D730
    ~D2OptionalAreaStrc();   // 0x0000000140C028F0
};
struct D2OptionalAreaStrc_in39580
{
    double anArea[3];                       // 0x00
    bool bHasValue;                         // 0x18
    D2OptionalAreaStrc_in39580(NullOptStrc tNullOpt);   // 0x0000000140C02660
    D2OptionalAreaStrc_in39580(const D2OptionalAreaStrc_in39580& tOther);
    ~D2OptionalAreaStrc_in39580();   // 0x0000000140C028F0
};
struct D2OptionalAreaStrc_in399D0
{
    double anArea[3];                       // 0x00
    bool bHasValue;                         // 0x18
    D2OptionalAreaStrc_in399D0(NullOptStrc tNullOpt);   // 0x0000000140C02660
    D2OptionalAreaStrc_in399D0(const D2OptionalAreaStrc_in399D0& tOther);
    ~D2OptionalAreaStrc_in399D0();   // 0x0000000140C028F0
};
struct D2OptionalAreaStrc_in39E40
{
    double anArea[3];                       // 0x00
    bool bHasValue;                         // 0x18
    D2OptionalAreaStrc_in39E40(NullOptStrc tNullOpt);   // 0x0000000140C02660
    D2OptionalAreaStrc_in39E40(const D2OptionalAreaStrc_in39E40& tOther);
    ~D2OptionalAreaStrc_in39E40();   // 0x0000000140C028F0
};
struct D2OptionalAreaStrc_in3A8C0
{
    double anArea[3];                       // 0x00
    bool bHasValue;                         // 0x18
    D2OptionalAreaStrc_in3A8C0(NullOptStrc tNullOpt);   // 0x0000000140C02660
    D2OptionalAreaStrc_in3A8C0(const D2OptionalAreaStrc_in3A8C0& tOther);
    ~D2OptionalAreaStrc_in3A8C0();   // 0x0000000140C028F0
};
struct D2OptionalAreaStrc_in3B730
{
    double anArea[3];                       // 0x00
    bool bHasValue;                         // 0x18
    D2OptionalAreaStrc_in3B730(NullOptStrc tNullOpt);   // 0x0000000140C02660
    D2OptionalAreaStrc_in3B730(const D2OptionalAreaStrc_in3B730& tOther);
    ~D2OptionalAreaStrc_in3B730();   // 0x0000000140C028F0
};
struct D2OptionalAreaStrc_in3C120
{
    double anArea[3];                       // 0x00
    bool bHasValue;                         // 0x18
    D2OptionalAreaStrc_in3C120(NullOptStrc tNullOpt);   // 0x0000000140C02660
    D2OptionalAreaStrc_in3C120(const D2OptionalAreaStrc_in3C120& tOther);
    ~D2OptionalAreaStrc_in3C120();   // 0x0000000140C028F0
};
struct D2OptionalAreaStrc_in400D0
{
    double anArea[3];                       // 0x00
    bool bHasValue;                         // 0x18
    D2OptionalAreaStrc_in400D0(NullOptStrc tNullOpt);   // 0x0000000140C02660
    D2OptionalAreaStrc_in400D0(const D2OptionalAreaStrc_in400D0& tOther);
    ~D2OptionalAreaStrc_in400D0();   // 0x0000000140C028F0
};
struct D2OptionalAreaStrc_in41000
{
    double anArea[3];                       // 0x00
    bool bHasValue;                         // 0x18
    D2OptionalAreaStrc_in41000(NullOptStrc tNullOpt);   // 0x0000000140C02660
    D2OptionalAreaStrc_in41000(const D2OptionalAreaStrc_in41000& tOther);
    ~D2OptionalAreaStrc_in41000();   // 0x0000000140C028F0
};
struct D2PairStrc
{
    void* pFirst;                           // 0x00
    void* pSecond;                          // 0x08
};
struct D2PierceStrc
{
    unsigned char nCount = 0;               // 0x00
    unsigned char bFlag = 0;                // 0x01
};
struct D2PulseStrc
{
    D2GameStrc* ptGame;                     // 0x00
    UNIT* hOwner;                           // 0x08
    D2DamageStrc tDamage;                   // 0x10

    ~D2PulseStrc();   // 0x0000000140C50E00
};
struct D2SkillStrc
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
};
struct D2SkillsTxt_in34C00
{
    char _unk0x00[0x70];
    int dwAuraFilter;                       // 0x70
    char _unk0x74[0xC];
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    char _unk0x88[0x1A];
    short wAuraTargetState;                 // 0xA2
    char _unk0xA4[0x6E];
    char bPetType;                          // 0x112
    char _unk0x113[0x7D];
    int dwCalc[6];                          // 0x190
};
struct D2SkillsTxt_in352D0
{
    char _unk0x00[0x70];
    int dwAuraFilter;                       // 0x70
    char _unk0x74[0xC];
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    char _unk0x88[0x1A];
    short wAuraTargetState;                 // 0xA2
    char _unk0xA4[0x6E];
    char bPetType;                          // 0x112
    char _unk0x113[0x7D];
    int dwCalc[6];                          // 0x190
};
struct D2SkillsTxt_in36D80
{
    char _unk0x00[0x70];
    int dwAuraFilter;                       // 0x70
    char _unk0x74[0xC];
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    char _unk0x88[0x1A];
    short wAuraTargetState;                 // 0xA2
    char _unk0xA4[0x6E];
    char bPetType;                          // 0x112
    char _unk0x113[0x7D];
    int dwCalc[6];                          // 0x190
};
struct D2SkillsTxt_in37150
{
    char _unk0x00[0x70];
    int dwAuraFilter;                       // 0x70
    char _unk0x74[0xC];
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    char _unk0x88[0x1A];
    short wAuraTargetState;                 // 0xA2
    char _unk0xA4[0x6E];
    char bPetType;                          // 0x112
    char _unk0x113[0x7D];
    int dwCalc[6];                          // 0x190
};
struct D2SkillsTxt_in37720
{
    char _unk0x00[0x70];
    int dwAuraFilter;                       // 0x70
    char _unk0x74[0xC];
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    char _unk0x88[0x1A];
    short wAuraTargetState;                 // 0xA2
    char _unk0xA4[0x6E];
    char bPetType;                          // 0x112
    char _unk0x113[0x7D];
    int dwCalc[6];                          // 0x190
};
struct D2SkillsTxt_in37910
{
    char _unk0x00[0x70];
    int dwAuraFilter;                       // 0x70
    char _unk0x74[0xC];
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    char _unk0x88[0x1A];
    short wAuraTargetState;                 // 0xA2
    char _unk0xA4[0x6E];
    char bPetType;                          // 0x112
    char _unk0x113[0x7D];
    int dwCalc[6];                          // 0x190
};
struct D2SkillsTxt_in37D30
{
    char _unk0x00[0x70];
    int dwAuraFilter;                       // 0x70
    char _unk0x74[0xC];
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    char _unk0x88[0x1A];
    short wAuraTargetState;                 // 0xA2
    char _unk0xA4[0x6E];
    char bPetType;                          // 0x112
    char _unk0x113[0x7D];
    int dwCalc[6];                          // 0x190
};
struct D2SkillsTxt_in38120
{
    char _unk0x00[0x70];
    int dwAuraFilter;                       // 0x70
    char _unk0x74[0xC];
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    char _unk0x88[0x1A];
    short wAuraTargetState;                 // 0xA2
    char _unk0xA4[0x6E];
    char bPetType;                          // 0x112
    char _unk0x113[0x7D];
    int dwCalc[6];                          // 0x190
};
struct D2SkillsTxt_in384C0
{
    char _unk0x00[0x70];
    int dwAuraFilter;                       // 0x70
    char _unk0x74[0xC];
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    char _unk0x88[0x1A];
    short wAuraTargetState;                 // 0xA2
    char _unk0xA4[0x6E];
    char bPetType;                          // 0x112
    char _unk0x113[0x7D];
    int dwCalc[6];                          // 0x190
};
struct D2SkillsTxt_in39180
{
    char _unk0x00[0x70];
    int dwAuraFilter;                       // 0x70
    char _unk0x74[0xC];
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    char _unk0x88[0x1A];
    short wAuraTargetState;                 // 0xA2
    char _unk0xA4[0x6E];
    char bPetType;                          // 0x112
    char _unk0x113[0x7D];
    int dwCalc[6];                          // 0x190
};
struct D2SkillsTxt_in39580
{
    char _unk0x00[0x70];
    int dwAuraFilter;                       // 0x70
    char _unk0x74[0xC];
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    char _unk0x88[0x1A];
    short wAuraTargetState;                 // 0xA2
    char _unk0xA4[0x6E];
    char bPetType;                          // 0x112
    char _unk0x113[0x7D];
    int dwCalc[6];                          // 0x190
};
struct D2SkillsTxt_in398A0
{
    char _unk0x00[0x70];
    int dwAuraFilter;                       // 0x70
    char _unk0x74[0xC];
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    char _unk0x88[0x1A];
    short wAuraTargetState;                 // 0xA2
    char _unk0xA4[0x6E];
    char bPetType;                          // 0x112
    char _unk0x113[0x7D];
    int dwCalc[6];                          // 0x190
};
struct D2SkillsTxt_in39E40
{
    char _unk0x00[0x70];
    int dwAuraFilter;                       // 0x70
    char _unk0x74[0xC];
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    char _unk0x88[0x1A];
    short wAuraTargetState;                 // 0xA2
    char _unk0xA4[0x6E];
    char bPetType;                          // 0x112
    char _unk0x113[0x7D];
    int dwCalc[6];                          // 0x190
};
struct D2SkillsTxt_in3A1C0
{
    char _unk0x00[0x70];
    int dwAuraFilter;                       // 0x70
    char _unk0x74[0xC];
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    char _unk0x88[0x1A];
    short wAuraTargetState;                 // 0xA2
    char _unk0xA4[0x6E];
    char bPetType;                          // 0x112
    char _unk0x113[0x7D];
    int dwCalc[6];                          // 0x190
};
struct D2SkillsTxt_in3A8C0
{
    char _unk0x00[0x70];
    int dwAuraFilter;                       // 0x70
    char _unk0x74[0xC];
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    char _unk0x88[0x1A];
    short wAuraTargetState;                 // 0xA2
    char _unk0xA4[0x6E];
    char bPetType;                          // 0x112
    char _unk0x113[0x7D];
    int dwCalc[6];                          // 0x190
};
struct D2SkillsTxt_in3B2A0
{
    char _unk0x00[0x70];
    int dwAuraFilter;                       // 0x70
    char _unk0x74[0xC];
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    char _unk0x88[0x1A];
    short wAuraTargetState;                 // 0xA2
    char _unk0xA4[0x6E];
    char bPetType;                          // 0x112
    char _unk0x113[0x7D];
    int dwCalc[6];                          // 0x190
};
struct D2SkillsTxt_in3B730
{
    char _unk0x00[0x70];
    int dwAuraFilter;                       // 0x70
    char _unk0x74[0xC];
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    char _unk0x88[0x1A];
    short wAuraTargetState;                 // 0xA2
    char _unk0xA4[0x6E];
    char bPetType;                          // 0x112
    char _unk0x113[0x7D];
    int dwCalc[6];                          // 0x190
};
struct D2SkillsTxt_in3C120
{
    char _unk0x00[0x70];
    int dwAuraFilter;                       // 0x70
    char _unk0x74[0xC];
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    char _unk0x88[0x1A];
    short wAuraTargetState;                 // 0xA2
    char _unk0xA4[0x6E];
    char bPetType;                          // 0x112
    char _unk0x113[0x7D];
    int dwCalc[6];                          // 0x190
};
struct D2SkillsTxt_in3C6B0
{
    char _unk0x00[0x70];
    int dwAuraFilter;                       // 0x70
    char _unk0x74[0xC];
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    char _unk0x88[0x1A];
    short wAuraTargetState;                 // 0xA2
    char _unk0xA4[0x6E];
    char bPetType;                          // 0x112
    char _unk0x113[0x7D];
    int dwCalc[6];                          // 0x190
};
struct D2SkillsTxt_in3C9C0
{
    char _unk0x00[0x70];
    int dwAuraFilter;                       // 0x70
    char _unk0x74[0xC];
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    char _unk0x88[0x1A];
    short wAuraTargetState;                 // 0xA2
    char _unk0xA4[0x6E];
    char bPetType;                          // 0x112
    char _unk0x113[0x7D];
    int dwCalc[6];                          // 0x190
};
struct D2SkillsTxt_in3CC90
{
    char _unk0x00[0x70];
    int dwAuraFilter;                       // 0x70
    char _unk0x74[0xC];
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    char _unk0x88[0x1A];
    short wAuraTargetState;                 // 0xA2
    char _unk0xA4[0x6E];
    char bPetType;                          // 0x112
    char _unk0x113[0x7D];
    int dwCalc[6];                          // 0x190
};
struct D2SkillsTxt_in3D0A0
{
    char _unk0x00[0x70];
    int dwAuraFilter;                       // 0x70
    char _unk0x74[0xC];
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    char _unk0x88[0x1A];
    short wAuraTargetState;                 // 0xA2
    char _unk0xA4[0x6E];
    char bPetType;                          // 0x112
    char _unk0x113[0x7D];
    int dwCalc[6];                          // 0x190
};
struct D2SkillsTxt_in3D470
{
    char _unk0x00[0x70];
    int dwAuraFilter;                       // 0x70
    char _unk0x74[0xC];
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    char _unk0x88[0x1A];
    short wAuraTargetState;                 // 0xA2
    char _unk0xA4[0x6E];
    char bPetType;                          // 0x112
    char _unk0x113[0x7D];
    int dwCalc[6];                          // 0x190
};
struct D2SkillsTxt_in3D840
{
    char _unk0x00[0x70];
    int dwAuraFilter;                       // 0x70
    char _unk0x74[0xC];
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    char _unk0x88[0x1A];
    short wAuraTargetState;                 // 0xA2
    char _unk0xA4[0x6E];
    char bPetType;                          // 0x112
    char _unk0x113[0x7D];
    int dwCalc[6];                          // 0x190
};
struct D2SkillsTxt_in3E040
{
    char _unk0x00[0x70];
    int dwAuraFilter;                       // 0x70
    char _unk0x74[0xC];
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    char _unk0x88[0x1A];
    short wAuraTargetState;                 // 0xA2
    char _unk0xA4[0x6E];
    char bPetType;                          // 0x112
    char _unk0x113[0x7D];
    int dwCalc[6];                          // 0x190
};
struct D2SkillsTxt_in3E2D0
{
    char _unk0x00[0x70];
    int dwAuraFilter;                       // 0x70
    char _unk0x74[0xC];
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    char _unk0x88[0x1A];
    short wAuraTargetState;                 // 0xA2
    char _unk0xA4[0x6E];
    char bPetType;                          // 0x112
    char _unk0x113[0x7D];
    int dwCalc[6];                          // 0x190
};
struct D2SkillsTxt_in3F450
{
    char _unk0x00[0x70];
    int dwAuraFilter;                       // 0x70
    char _unk0x74[0xC];
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    char _unk0x88[0x1A];
    short wAuraTargetState;                 // 0xA2
    char _unk0xA4[0x6E];
    char bPetType;                          // 0x112
    char _unk0x113[0x7D];
    int dwCalc[6];                          // 0x190
};
struct D2SkillsTxt_in3F820
{
    char _unk0x00[0x70];
    int dwAuraFilter;                       // 0x70
    char _unk0x74[0xC];
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    char _unk0x88[0x1A];
    short wAuraTargetState;                 // 0xA2
    char _unk0xA4[0x6E];
    char bPetType;                          // 0x112
    char _unk0x113[0x7D];
    int dwCalc[6];                          // 0x190
};
struct D2SkillsTxt_in400D0
{
    char _unk0x00[0x70];
    int dwAuraFilter;                       // 0x70
    char _unk0x74[0xC];
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    char _unk0x88[0x1A];
    short wAuraTargetState;                 // 0xA2
    char _unk0xA4[0x6E];
    char bPetType;                          // 0x112
    char _unk0x113[0x7D];
    int dwCalc[6];                          // 0x190
};
struct D2SkillsTxt_in41000
{
    char _unk0x00[0x70];
    int dwAuraFilter;                       // 0x70
    char _unk0x74[0xC];
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    char _unk0x88[0x1A];
    short wAuraTargetState;                 // 0xA2
    char _unk0xA4[0x6E];
    char bPetType;                          // 0x112
    char _unk0x113[0x7D];
    int dwCalc[6];                          // 0x190
};
struct D2SkillsTxt_in42290
{
    char _unk0x00[0x70];
    int dwAuraFilter;                       // 0x70
    char _unk0x74[0xC];
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    char _unk0x88[0x1A];
    short wAuraTargetState;                 // 0xA2
    char _unk0xA4[0x6E];
    char bPetType;                          // 0x112
    char _unk0x113[0x7D];
    int dwCalc[6];                          // 0x190
};
struct D2SkillsTxt_in42520
{
    char _unk0x00[0x70];
    int dwAuraFilter;                       // 0x70
    char _unk0x74[0xC];
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    char _unk0x88[0x1A];
    short wAuraTargetState;                 // 0xA2
    char _unk0xA4[0x6E];
    char bPetType;                          // 0x112
    char _unk0x113[0x7D];
    int dwCalc[6];                          // 0x190
};
struct D2StatEx
{
    int nLayerStat;                         // 0x00
    int nValue;                             // 0x04
};
struct D2SummonStrc
{
    int nFlags;                             // 0x00
    UNIT* hOwner;                           // 0x08
    short nMonster;                         // 0x10
    int nMonAI;                             // 0x14
    int nMonMode;                           // 0x18
    int nX;                                 // 0x1C
    int nY;                                 // 0x20
    int nPetType;                           // 0x24
    void* _unk0x28[2];
};
struct D2UnitCallStrc
{
    char _unk0x000[0x410];

    D2UnitCallStrc(D2LinkHitStrc& tCall);   // 0x0000000140C4C9C0
    ~D2UnitCallStrc();   // 0x0000000140C50AC0
    void operator()(UNIT* hUnit) const;   // 0x0000000140C52B40
};
struct D2UnitCallStrc_in53790
{
    ~D2UnitCallStrc_in53790();   // 0x0000000140C50AC0
    void* _unk0x00[1];
};
struct D2UnitFoundStrc
{
    char _unk0x000[0x410];

    D2UnitFoundStrc(D2AddToListStrc& tCall);   // 0x0000000140C4C740
    ~D2UnitFoundStrc();   // 0x00000001409F25B0
};
struct D2UnitListStrc
{
    char _unk0x000[0x290];

    D2UnitListStrc();   // 0x0000000140C50530
    ~D2UnitListStrc();   // 0x0000000140C50DA0
    UNIT** begin();   // 0x000000014048D3C0
    UNIT** end();   // 0x000000014048D490
};
struct D2UnitListStrc_in451B0
{
    UNIT** begin();   // 0x000000014048D3C0
    UNIT** end();   // 0x000000014048D490
};
struct D2UnknownStrc
{
    char _unk0x00[0x118];
    int n118;                               // 0x118
    int n11C;                               // 0x11C
};
struct DamageCallbackStorage
{
    ~DamageCallbackStorage();   // 0x0000000140BC1940
    void* _unk0x00[1];
};
struct MissileParams
{
    int nFlags;                             // 0x00
    UNIT* hSource;                          // 0x08
    UNIT* hSpawnLocation;                   // 0x10
    UNIT* hTarget;                          // 0x18
    int eClass;                             // 0x20
    int nX;                                 // 0x24
    int nY;                                 // 0x28
    int nTargetX;                           // 0x2C
    int nTargetY;                           // 0x30
    int n34;                                // 0x34
    int nVelocity;                          // 0x38
    int nSkillId;                           // 0x3C
    int nLevel;                             // 0x40
    int n44;                                // 0x44
    char _unk0x48[0x8];
    int n50;                                // 0x50
    int n54;                                // 0x54
    int n58;                                // 0x58
    int nFrames;                            // 0x5C
    int n60;                                // 0x60
    int n64;                                // 0x64
    int nCastId;                            // 0x68
    int n6C;                                // 0x6C
    int n70;                                // 0x70
    char _unk0x74[0x10];
    char tLink[20];                         // 0x84
};
struct NullOptStrc
{
    char _unk0x00[0x1];
};
struct Object_14057F5D0_in30AF0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    UNIT* p10;                              // 0x10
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
    int n44;                                // 0x44
    char _unk0x48[0x20];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};
struct Object_14057F5D0_in34180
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
    char _unk0x44[0x24];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};
struct Object_14057F5D0_in345A0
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
struct Object_14057F5D0_in34A40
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
struct Object_14057F5D0_in350E0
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
    char _unk0x44[0x24];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};
struct Object_14057F5D0_in35840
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
    char _unk0x44[0x24];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};
struct Object_14057F5D0_in368F0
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
    int n44;                                // 0x44
    char _unk0x48[0x20];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};
struct Object_14057F5D0_in36BA0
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
    int n44;                                // 0x44
    char _unk0x48[0x20];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};
struct Object_14057F5D0_in37910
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
    int n34;                                // 0x34
    char _unk0x38[0x4];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x24];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};
struct Object_14057F5D0_in38870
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
    char _unk0x44[0x24];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};
struct Object_14057F5D0_in38A90
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x18];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x24];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};
struct Object_14057F5D0_in38C20
{
    char _unk0x00[0x8];
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x18];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x24];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};
struct Object_14057F5D0_in3B2A0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    char _unk0x10[0x8];
    UNIT* p18;                              // 0x18
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x8];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x24];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};
struct Object_14057F5D0_in3BB80
{
    char _unk0x00[0x8];
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x18];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x24];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};
struct Object_14057F5D0_in3BD80
{
    char _unk0x00[0x8];
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x18];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x24];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};
struct Object_14057F5D0_in3BF40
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
    char _unk0x44[0x18];
    int n5C;                                // 0x5C
    char _unk0x60[0x8];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};
struct Object_14057F5D0_in3C510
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
struct Object_14057F5D0_in3CF80
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x8];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x8];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x24];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};
struct Object_14057F5D0_in3D670
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    void* p10;                              // 0x10
    UNIT* p18;                              // 0x18
    int n20;                                // 0x20
    char _unk0x24[0x8];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x8];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x24];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};
struct Object_14057F5D0_in3DD10
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    UNIT* p10;                              // 0x10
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
    int n44;                                // 0x44
    char _unk0x48[0x20];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};
struct Object_14057F5D0_in3E040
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
    char _unk0x44[0x18];
    int n5C;                                // 0x5C
    char _unk0x60[0x8];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};
struct Object_14057F5D0_in3E4F0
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
    char _unk0x44[0x24];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};
struct Object_14057F5D0_in3E780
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
    char _unk0x44[0x24];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};
struct Object_14057F5D0_in3FF00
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
    char _unk0x6C[0x4];
    int n70;                                // 0x70
    char _unk0x74[0x2C];
};
struct Object_14057F5D0_in40540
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
    char _unk0x44[0x24];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};
struct Object_14057F5D0_in407B0
{
    char _unk0x00[0x8];
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x18];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x24];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};
struct Object_14057F5D0_in40990
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    char _unk0x18[0x14];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x8];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x24];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};
struct Object_14057F5D0_in43EA0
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
    int n44;                                // 0x44
    char _unk0x48[0x20];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};
struct Object_14057F5D0_in44F70
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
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
struct Object_14063B800_1
{
    char _unk0x00[0x9A0];
};
struct Object_140C026E0
{
    int n00;                                // 0x00
    unsigned short n04;                     // 0x04
    char _unk0x06[0x13E];
    int n144;                               // 0x144
    unsigned char n148;                     // 0x148
    char _unk0x149[0x37];
};
struct Object_140C026E0_in3D840
{
    char _unk0x00[0x180];
};
struct Object_140C2FB30_1
{
    char _unk0x00[0x24];
    unsigned char a24[10];
    short n2E;                          // 0x2E
    short n30;                          // 0x30
    char _unk0x32[0x17C];
    unsigned char n1AE;                 // 0x1AE
    unsigned char n1AF;                 // 0x1AF
    unsigned char n1B0;                 // 0x1B0
    char _unk0x1B1[0x2];
    unsigned char n1B3;                 // 0x1B3
    unsigned char n1B4;                 // 0x1B4
};
struct Object_140C2FB30_2
{
    void* _unk0x00[4];
};
struct Object_140C2FB30_3
{
    void* _unk0x00[3];
};
struct Object_140C2FB30_4
{
    long long _unk0x00[5];
};
struct Object_140C2FB30_5
{
    void* _unk0x00[4];
};
struct Object_140C2FB30_6
{
    void* _unk0x00[3];
};
struct Object_140C2FB30_7
{
    long long _unk0x00[5];
};
struct Object_140C2FB30_8
{
    long long _unk0x00[48];
};
#pragma pack(push, 1)
struct Object_140C30350
{
    unsigned char n00;                      // 0x00
    int n01;                                // 0x01
    int n05;                                // 0x05
    int n09;                                // 0x09
    unsigned short n0D;                     // 0x0D
    unsigned char n0F;                      // 0x0F
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
    char _unk0x15[0x15B];
};
#pragma pack(pop)
struct Object_140C30350_1
{
    char _unk0x00[0x30];
};
struct Object_140C30D70_1
{
    char _unk0x00[0x24];
    unsigned char a24[1];
};
struct Object_140C30D70_2
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
};
struct Object_140C30D70_4
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_140C30D70_3
{
    Object_140C30D70_4 a00[1];
};
struct Object_140C31230
{
    long long _unk0x00[66];
};
struct Object_140C312C0
{
    char _unk0x00[0x8];
    E8 n08;                             // 0x08
};
struct Object_140C31730
{
    long long _unk0x00[2];
};
struct Object_140C31730_1
{
    long long _unk0x00[130];
};
struct Object_140C317D0
{
    char _unk0x00[0x1AF];
    unsigned char n1AF;                     // 0x1AF
    unsigned char n1B0;                     // 0x1B0
};
struct Object_140C31900
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* ptStats;                          // 0x18
};
struct Object_140C319D0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* ptStats;                          // 0x18
};
struct Object_140C31AD0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_140C328E0_1
{
    char _unk0x00[0x4];
    unsigned short n04;                     // 0x04
    char _unk0x06[0x12];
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
};
struct Object_140C32D60_1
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
struct Object_140C32E40_1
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
};
struct Object_140C33020
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140C33020_1
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    int n20;                                // 0x20
    int n24;                                // 0x24
    char _unk0x28[0x4];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    char _unk0x3C[0xE4];
    int n120;                               // 0x120
    int n124;                               // 0x124
    int n128;                               // 0x128
    int n12C;                               // 0x12C
};
struct Object_140C33180
{
    int n00;                                // 0x00
    char _unk0x04[0x14];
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
};
struct Object_140C33380_1
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    int n20;                                // 0x20
    int n24;                                // 0x24
    char _unk0x28[0x4];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    char _unk0x3C[0xE4];
    int n120;                               // 0x120
    int n124;                               // 0x124
    int n128;                               // 0x128
    int n12C;                               // 0x12C
};
struct Object_140C339E0
{
    D2GameStrc* p00;                        // 0x00
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    Record_1400C5F30* p18;                  // 0x18
};
struct Object_140C339E0_1
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};
struct Object_140C34C00_1
{
    char _unk0x00[0x3A];
    unsigned short a3A[1];
};
struct Object_140C36D80_1
{
    char _unk0x00[0x3A];
    unsigned short a3A[1];
};
struct Object_140C3CF80
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
};
struct Object_140C3CF80_1
{
    D2GameStrc* p00;                        // 0x00
    char _unk0x08[0x8];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    Object_140C3CF80* p18;                  // 0x18
};
struct Object_140C3D0A0
{
    UNIT* p00;                              // 0x00
    UNIT* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int _unk0x24;
    void* _unk0x28[1];
};
struct Object_140C3D470
{
    UNIT* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int _unk0x1C;
    int _unk0x20;
    int n24;                                // 0x24
    void* p28;                              // 0x28
};
struct Object_140C3D670
{
    UNIT* p00;                              // 0x00
    void* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
};
struct Object_140C3D670_1
{
    D2GameStrc* p00;                        // 0x00
    char _unk0x08[0x8];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    Object_140C3D670* p18;                  // 0x18
};
struct Object_140C3D840
{
    UNIT* p00;                              // 0x00
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    char _unk0x2C[0xC];
};
struct Object_140C3F140_1
{
    char _unk0x00[0x98];
    int a98[1];
};
struct Object_140C406F0
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};
struct Object_140C406F0_1
{
    char _unk0x00[0x70];
    int a70[1];
};
struct Object_140C40DF0
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140C41900
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
};
struct Object_140C41AF0
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
};
struct Object_140C41D00
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140C41D00_1
{
    char _unk0x00[0x118];
    int n118;                               // 0x118
    int n11C;                               // 0x11C
};
struct Object_140C41E50
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140C41E50_1
{
    char _unk0x00[0x4];
    unsigned short n04;                     // 0x04
};
struct Object_140C41F90
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140C41F90_1
{
    char _unk0x00[0x118];
    int n118;                               // 0x118
    int n11C;                               // 0x11C
};
struct Object_140C42290
{
    char _unk0x00[0x12C];
    int n12C;                               // 0x12C
    char _unk0x130[0x14];
    int n144;                               // 0x144
};
struct Object_140C42440
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140C42520
{
    char _unk0x00[0x12C];
    int n12C;                               // 0x12C
    char _unk0x130[0x14];
    int n144;                               // 0x144
};
struct Object_140C426B0
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
    int n3C;                                // 0x3C
};
struct Object_140C427B0
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
};
struct Object_140C42870
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140C42870_1
{
    char _unk0x00[0x4];
    unsigned short n04;                     // 0x04
};
struct Object_140C44550
{
    long long n00;                          // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
    char _unk0x14[0x2C];
};
struct Object_140C44550_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140C44550_2
{
    char _unk0x00[0xA0];
};
struct Object_140C44550_3
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_140C44720
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140C44720_1
{
    void* _unk0x00[4];
};
struct Object_140C44F70
{
    void* _unk0x00[14];
};
struct Object_140C44F70_1
{
    void* _unk0x00[130];
};
struct Object_140C44F70_2
{
    void* _unk0x00[2];
};
struct Object_140C45F70
{
    void* _unk0x00[3];
};
struct Object_140C45F70_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};
struct Object_140C45F70_2
{
    void* _unk0x00[6];
};
struct Object_140C4CCA0
{
    char _unk0x00[0x20];
};
struct Object_140C4D310_Arg2
{
    char _unk0x00[0x18];
};
struct Object_140C4FC50
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_140C4FC50_1
{
    void* p00;                          // 0x00
};
struct Object_140C4FC50_2
{
    void* p00;                          // 0x00
};
struct Object_140C4FD10
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
};
struct Object_140C4FD10_1
{
    void* p00;                          // 0x00
};
struct Object_140C4FD10_2
{
    void* p00;                          // 0x00
};
struct Object_140C4FD10_3
{
    int n00;                            // 0x00
};
struct Object_140C4FDF0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_140C4FDF0_1
{
    void* p00;                          // 0x00
};
struct Object_140C4FDF0_2
{
    void* p00;                          // 0x00
};
struct Object_140C4FDF0_3
{
    void* p00;                          // 0x00
};
struct Object_140C4FE80
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
};
struct Object_140C4FE80_1
{
    void* p00;                          // 0x00
};
struct Object_140C4FE80_2
{
    int n00;                            // 0x00
};
struct Object_140C4FE80_3
{
    void* p00;                          // 0x00
};
struct Object_140C4FEE0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    void* p10;                          // 0x10
};
struct Object_140C4FEE0_1
{
    void* p00;                          // 0x00
};
struct Object_140C4FEE0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_140C4FEE0_3
{
    void* p00;                          // 0x00
};
struct Object_140C4FFD0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_140C4FFD0_1
{
    void* p00;                          // 0x00
};
struct Object_140C4FFD0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_140C4FFD0_3
{
    void* p00;                          // 0x00
};
struct Object_140C50350
{
    void* _unk0x00[3];
};
struct Object_140C50350_1
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_140C505E0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                  // 0x18
};
struct Object_140C505E0_1
{
    void* _unk0x00[3];
};
struct Object_140C50670
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                  // 0x18
};
struct Object_140C50750
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
    int n10;                            // 0x10
};
struct Object_140C507A0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_140C507E0
{
    char _unk0x00[0x15];
    unsigned char n15;                  // 0x15
};
struct Object_140C50830
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    unsigned short n18;                 // 0x18
    char _unk0x1A[0x6];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3F];
    int n60;                            // 0x60
};
struct Object_140C508D0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    unsigned short n18;                 // 0x18
    char _unk0x1A[0x6];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3F];
    int n60;                            // 0x60
};
struct Object_140C50950
{
    char _unk0x00[0x33];
    unsigned char n33;                      // 0x33
};
struct Object_140C50C20
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};
struct Object_140C51060
{
    void* p00;                          // 0x00
};
struct Object_140C51060_1
{
    void* p00;                          // 0x00
};
struct Object_140C51550
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Object_140C51700
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
};
struct Object_140C51E50
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_140C52320
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    void* p10;                          // 0x10
};
struct Object_140C52450
{
    void* p00;                          // 0x00
};
struct Object_140C52450_1
{
    Object_140C52450* p00;              // 0x00
    Object_140C52450_2* p08;            // 0x08
    Object_140C52450_3* p10;            // 0x10
};
struct Object_140C52450_2
{
    void* p00;                          // 0x00
};
struct Object_140C52450_3
{
    void* p00;                          // 0x00
};
struct Object_140C52510
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    UNIT* p10;                              // 0x10
    int* p18;                               // 0x18
};
struct Object_140C52A80
{
    char _unk0x00[0x5C];
    int a5C[1];
};
struct Object_140C52A80_1
{
    Object_140C52A80* p00;              // 0x00
    void* p08;                          // 0x08
};
struct Object_140C52FC0
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3F];
    unsigned int n60;                   // 0x60
};
struct Object_140C52FC0_1
{
    void* p00;                          // 0x00
};
struct Object_140C53940
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    unsigned short n18;                 // 0x18
    char _unk0x1A[0x6];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3F];
    unsigned int n60;                   // 0x60
};
struct Object_140C54270
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    long long n10;                          // 0x10
    unsigned char n18;                      // 0x18
};
struct Object_140E770C0_1
{
    int n00;                                // 0x00
    unsigned short n04;                     // 0x04
    char _unk0x06[0x12];
    int n18;                                // 0x18
    char _unk0x1C[0x11C];
    int n138;                               // 0x138
    char _unk0x13C[0x8];
    int n144;                               // 0x144
    unsigned char n148;                     // 0x148
};
struct ROOM_in3ECB0
{
    ROOM_in3ECB0** ppRoomList;
    unsigned int nMaxClients;
    D2DrlgRoomTilesStrc* pRoomTiles;
    int nTileCount;
    D2DrlgRoomStrc* pDrlgRoom;
    unsigned char nCurrentDeathIndex;
    unsigned char pad0x15[3];
    D2DrlgDeleteStrc* pDrlgDelete;
    UNIT_in3ECB0* pUnitUpdate;
    D2RoomCollisionGridStrc* pCollisionGrid;
    int nNumRooms;
    int nAllies;
    D2DrlgActStrc* pAct;
    int unused0x30;
    unsigned int dwFlags;
    int nLastDeadGUIDs[4];
    D2ClientStrc** ppClients;
    D2DrlgCoordsStrc tCoords;
    D2SeedStrc pSeed;
    UNIT_in3ECB0* pUnitFirst;
    unsigned int nNumClients;
    ROOM_in3ECB0* pRoomNext;
};
struct Record_1400C5F30
{
    char _unk0x00[0x2E];
    short n2E;                              // 0x2E
};
struct Record_1400C5F30_in305C0
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
    char _unk0x25[0xB1];
    unsigned char nD6;                      // 0xD6
};
struct Record_1400C5F30_in30AF0
{
    char _unk0x00[0x5C];
    int an5C[1];                            // 0x5C
};
struct Record_1400C5F30_in315D0
{
    char _unk0x00[0x30];
    short n30;                              // 0x30
};
struct Record_1400C5F30_in31BB0
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
};
struct Record_1400C5F30_in31FB0
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
    char _unk0x25[0x191];
    short n1B6;                             // 0x1B6
};
struct Record_1400C5F30_in33D70
{
    char _unk0x00[0x3A];
    short an3A[1];                          // 0x3A
    char _unk0x3C[0x68];
    int anA4[1];                            // 0xA4
};
struct Record_1400C5F30_in33F70
{
    char _unk0x00[0x1A9];
    unsigned char n1A9;                     // 0x1A9
    unsigned char n1AA;                     // 0x1AA
};
struct Record_1400C5F30_in34180
{
    char _unk0x00[0x3A];
    short an3A[1];                          // 0x3A
};
struct Record_1400C5F30_in343E0
{
    char _unk0x00[0x5C];
    int an5C[1];                            // 0x5C
};
struct Record_1400C5F30_in34A40
{
    char _unk0x00[0x3A];
    short an3A[1];                          // 0x3A
};
struct Record_1400C5F30_in34E00
{
    char _unk0x00[0x5C];
    int an5C[1];                            // 0x5C
};
struct Record_1400C5F30_in350E0
{
    char _unk0x00[0x3A];
    short an3A[1];                          // 0x3A
};
struct Record_1400C5F30_in356E0
{
    char _unk0x00[0x5C];
    int an5C[1];                            // 0x5C
};
struct Record_1400C5F30_in35840
{
    char _unk0x00[0x3A];
    short an3A[1];                          // 0x3A
    char _unk0x3C[0x20];
    int an5C[1];                            // 0x5C
};
struct Record_1400C5F30_in35B00
{
    char _unk0x00[0x5C];
    int an5C[1];                            // 0x5C
};
struct Record_1400C5F30_in35E20
{
    char _unk0x00[0x3A];
    short an3A[1];                          // 0x3A
    char _unk0x3C[0x20];
    int an5C[1];                            // 0x5C
    char _unk0x60[0x5C];
    int nBC;                                // 0xBC
};
struct Record_1400C5F30_in36770
{
    char _unk0x00[0x3A];
    short an3A[1];                          // 0x3A
};
struct Record_1400C5F30_in368F0
{
    char _unk0x00[0x3A];
    short an3A[1];                          // 0x3A
    char _unk0x3C[0x20];
    int an5C[1];                            // 0x5C
};
struct Record_1400C5F30_in36BA0
{
    char _unk0x00[0x3A];
    short an3A[1];                          // 0x3A
    char _unk0x3C[0x20];
    int an5C[1];                            // 0x5C
};
struct Record_1400C5F30_in36F80
{
    char _unk0x00[0x3A];
    short an3A[1];                          // 0x3A
    char _unk0x3C[0x20];
    int an5C[1];                            // 0x5C
};
struct Record_1400C5F30_in37150
{
    char _unk0x00[0xD0];
    int nD0;                                // 0xD0
    unsigned short nD4;                     // 0xD4
};
struct Record_1400C5F30_in37720
{
    char _unk0x00[0x5C];
    int an5C[1];                            // 0x5C
};
struct Record_1400C5F30_in37910
{
    char _unk0x00[0x3A];
    short an3A[1];                          // 0x3A
    char _unk0x3C[0x20];
    int an5C[1];                            // 0x5C
};
struct Record_1400C5F30_in38870
{
    char _unk0x00[0x3A];
    short an3A[1];                          // 0x3A
};
struct Record_1400C5F30_in38A90
{
    char _unk0x00[0x3A];
    short an3A[1];                          // 0x3A
};
struct Record_1400C5F30_in38C20
{
    char _unk0x00[0x3A];
    short an3A[1];                          // 0x3A
    char _unk0x3C[0x20];
    int an5C[1];                            // 0x5C
};
struct Record_1400C5F30_in38EC0
{
    char _unk0x00[0x5C];
    int an5C[1];                            // 0x5C
};
struct Record_1400C5F30_in398A0
{
    char _unk0x00[0x70];
    int an70[1];                            // 0x70
};
struct Record_1400C5F30_in39C90
{
    char _unk0x00[0x46];
    short an46[1];                          // 0x46
    char _unk0x48[0x28];
    int an70[1];                            // 0x70
};
struct Record_1400C5F30_in3A720
{
    char _unk0x00[0x70];
    int an70[1];                            // 0x70
};
struct Record_1400C5F30_in3AD70
{
    char _unk0x00[0xBC];
    int nBC;                                // 0xBC
};
struct Record_1400C5F30_in3B000
{
    char _unk0x00[0x5C];
    int an5C[1];                            // 0x5C
};
struct Record_1400C5F30_in3B2A0
{
    char _unk0x00[0x70];
    int an70[1];                            // 0x70
};
struct Record_1400C5F30_in3BB80
{
    char _unk0x00[0x46];
    short an46[1];                          // 0x46
    char _unk0x48[0x28];
    int an70[1];                            // 0x70
};
struct Record_1400C5F30_in3BD80
{
    char _unk0x00[0x46];
    short an46[1];                          // 0x46
    char _unk0x48[0x28];
    int an70[1];                            // 0x70
};
struct Record_1400C5F30_in3C510
{
    char _unk0x00[0x46];
    short an46[1];                          // 0x46
};
struct Record_1400C5F30_in3D0A0
{
    char _unk0x00[0x46];
    short an46[1];                          // 0x46
    char _unk0x48[0x28];
    int an70[1];                            // 0x70
};
struct Record_1400C5F30_in3D840
{
    char _unk0x00[0x46];
    short an46[1];                          // 0x46
    char _unk0x48[0x28];
    int an70[1];                            // 0x70
};
struct Record_1400C5F30_in3DD10
{
    char _unk0x00[0x5C];
    int an5C[1];                            // 0x5C
};
struct Record_1400C5F30_in3DEA0
{
    char _unk0x00[0x46];
    short an46[1];                          // 0x46
    char _unk0x48[0x28];
    int an70[1];                            // 0x70
};
struct Record_1400C5F30_in3E040
{
    char _unk0x00[0x46];
    short an46[1];                          // 0x46
    char _unk0x48[0x28];
    int an70[1];                            // 0x70
};
struct Record_1400C5F30_in3E4F0
{
    char _unk0x00[0x46];
    short an46[1];                          // 0x46
    char _unk0x48[0x28];
    int an70[1];                            // 0x70
};
struct Record_1400C5F30_in3E780
{
    char _unk0x00[0x46];
    short an46[1];                          // 0x46
    char _unk0x48[0x28];
    int an70[1];                            // 0x70
};
struct Record_1400C5F30_in3EC00
{
    char _unk0x00[0x5C];
    int an5C[1];                            // 0x5C
};
struct Record_1400C5F30_in3F290
{
    char _unk0x00[0x46];
    short an46[1];                          // 0x46
};
struct Record_1400C5F30_in3FF00
{
    char _unk0x00[0x46];
    short an46[1];                          // 0x46
    char _unk0x48[0x28];
    int an70[1];                            // 0x70
};
struct Record_1400C5F30_in40540
{
    char _unk0x00[0x46];
    short an46[1];                          // 0x46
};
struct Record_1400C5F30_in407B0
{
    char _unk0x00[0x46];
    short an46[1];                          // 0x46
};
struct Record_1400C5F30_in40990
{
    char _unk0x00[0x46];
    short an46[1];                          // 0x46
    char _unk0x48[0x28];
    int an70[1];                            // 0x70
};
struct Record_1400C5F30_in40DF0
{
    char _unk0x00[0x70];
    int an70[1];                            // 0x70
};
struct Record_1400C5F30_in41620
{
    char _unk0x00[0x46];
    short an46[1];                          // 0x46
    char _unk0x48[0x28];
    int an70[1];                            // 0x70
};
struct Record_1400C5F30_in417C0
{
    char _unk0x00[0x70];
    int an70[1];                            // 0x70
};
struct Record_1400C5F30_in41900
{
    char _unk0x00[0xB4];
    int anB4[1];                            // 0xB4
};
struct Record_1400C5F30_in41AF0
{
    char _unk0x00[0xB4];
    int anB4[1];                            // 0xB4
};
struct Record_1400C5F30_in41D00
{
    char _unk0x00[0x9C];
    int an9C[1];                            // 0x9C
};
struct Record_1400C5F30_in41E50
{
    char _unk0x00[0x9C];
    int an9C[1];                            // 0x9C
};
struct Record_1400C5F30_in42050
{
    char _unk0x00[0x9C];
    int an9C[1];                            // 0x9C
};
struct Record_1400C5F30_in42290
{
    char _unk0x00[0x9C];
    int an9C[1];                            // 0x9C
};
struct Record_1400C5F30_in42440
{
    char _unk0x00[0x58];
    short n58;                              // 0x58
};
struct Record_1400C5F30_in42520
{
    char _unk0x00[0x9C];
    int an9C[1];                            // 0x9C
};
struct Record_1400C5F30_in42870
{
    char _unk0x00[0x9C];
    int an9C[1];                            // 0x9C
};
struct Record_1400C5F30_in42C20
{
    char _unk0x00[0x70];
    int an70[1];                            // 0x70
    char _unk0x74[0x28];
    int an9C[1];                            // 0x9C
};
struct Record_1400C5F30_in430D0
{
    char _unk0x00[0xB4];
    int anB4[1];                            // 0xB4
};
struct Record_1400C5F30_in43530
{
    char _unk0x00[0x3A];
    short an3A[1];                          // 0x3A
    char _unk0x3C[0x20];
    int an5C[1];                            // 0x5C
};
struct Record_1400C5F30_in43930
{
    char _unk0x00[0x3A];
    short an3A[1];                          // 0x3A
};
struct Record_1400C5F30_in43BD0
{
    char _unk0x00[0x3A];
    short an3A[1];                          // 0x3A
};
struct Record_1400C5F30_in43EA0
{
    char _unk0x00[0x3A];
    short an3A[1];                          // 0x3A
    char _unk0x3C[0x16C];
    unsigned char n1A8;                     // 0x1A8
};
struct Record_1400C5F30_in44100
{
    char _unk0x00[0x5C];
    int an5C[1];                            // 0x5C
    char _unk0x60[0xFD];
    unsigned char n15D;                     // 0x15D
};
struct Record_1400C5F30_in44220
{
    char _unk0x00[0x5C];
    int an5C[1];                            // 0x5C
    char _unk0x60[0xFD];
    unsigned char n15D;                     // 0x15D
};
struct Record_1400C5F30_in44360
{
    char _unk0x00[0x5C];
    int an5C[1];                            // 0x5C
};
struct Record_1400C5F30_in44F70
{
    char _unk0x00[0x46];
    short an46[1];                          // 0x46
};
struct Record_1400C5F30_in45E20
{
    char _unk0x00[0x15D];
    unsigned char n15D;                     // 0x15D
};
struct Record_1400C5F30_in46160
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
};
struct Record_1400C5F30_in46240
{
    char _unk0x00[0x1B0];
    unsigned char n1B0;                     // 0x1B0
    unsigned char n1B1;                     // 0x1B1
};
struct Record_1400C5F30_in46740
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
    char _unk0x25[0x7];
    short n2C;                              // 0x2C
};
struct UNIT_in3ECB0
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
            UNIT_in3ECB0* pUpdateUnit;
            D2QuestChainStrc* pQuestEventList;
            unsigned char bSparkChest;
            D2TimerArgStrc* pTimerArg;
            D2GameStrc_in3ECB0* pGame;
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
    UNIT_in3ECB0* pChangeNextUnit;
    UNIT_in3ECB0* pListNext;
    UNIT_in3ECB0* ptRoomNext;
    D2UnitPacketListStrc* pMsgFirst;
    D2UnitPacketListStrc* pMsgLast;
};
struct UNIT_in434E0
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
            UNIT_in434E0* pUpdateUnit;
            D2QuestChainStrc* pQuestEventList;
            unsigned char bSparkChest;
            D2TimerArgStrc* pTimerArg;
            D2GameStrc_in434E0* pGame;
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
    UNIT_in434E0* pChangeNextUnit;
    UNIT_in434E0* pListNext;
    UNIT_in434E0* ptRoomNext;
    D2UnitPacketListStrc* pMsgFirst;
    D2UnitPacketListStrc* pMsgLast;
};
struct sub_0000000140C02660_Arg
{
    sub_0000000140C02660_Arg(unsigned char);   // 0x0000000140C02660
    sub_0000000140C02660_Arg(const sub_0000000140C02660_Arg&);
    char _unk0x00[0x20];
};
struct sub_0000000140C50720_Flags
{
    bool bFirst;
    bool bSecond;
};

extern Fn_140C2FA70 gpfnMissileHit[];   // 0x00000001499C8270
// iblis: differs this file reads it as another type
extern int gnMissileHitFuncs;   // 0x00000001499C8644
extern Fn_g_00000001499C84B0 g_00000001499C84B0[];   // 0x00000001499C84B0
// iblis: differs this file reads it as another type
extern int g_00000001499C8648;   // 0x00000001499C8648
extern int g_0000000145D21BE0[];   // 0x0000000145D21BE0
extern int g_0000000145D21C30[];   // 0x0000000145D21C30
extern Object_140C339E0_1 gtMissileCollision[];   // 0x00000001499C85B0
extern unsigned char gbMaximumDamage;   // 0x0000000149EA96B1
extern unsigned char gbMinimumDamage;   // 0x0000000149EA96B2
extern char g_00000001499C88E8[];   // 0x00000001499C88E8
extern int g_0000000145D21D40[];   // 0x0000000145D21D40
extern int g_0000000145D21E80[];   // 0x0000000145D21E80
extern const NullOptStrc g_0000000145D1DE1F;   // 0x0000000145D1DE1F
extern int g_0000000145D222D0[];   // 0x0000000145D222D0
extern int g_0000000145D22330[];   // 0x0000000145D22330
extern int g_0000000145D22388[];   // 0x0000000145D22388
extern int g_0000000145D223B0[];   // 0x0000000145D223B0
extern int g_0000000145D223E0[];   // 0x0000000145D223E0
extern int g_0000000145D22520[];   // 0x0000000145D22520
extern int g_0000000145D22660[];   // 0x0000000145D22660
extern int g_0000000145D227A0[];   // 0x0000000145D227A0
extern int g_0000000145D228D8[];   // 0x0000000145D228D8
extern int g_0000000145D22900[];   // 0x0000000145D22900
extern Fn_140C46740 g_00000001499C80C0[];   // 0x00000001499C80C0
// iblis: differs this file reads it as another type
extern int g_00000001499C8640;   // 0x00000001499C8640


void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
void* sub_00000001409A2E60(unsigned char, ROOM*, int, int, int (*)(bool, void*, void*), void*, int, int);   // 0x00000001409A2E60

static UNIT* sub_0000000140C31230(D2GameStrc* pArg1, void* pArg2);
static unsigned char sub_0000000140C312C0(Object_140C312C0* pArg1, UNIT* pArg2);
static void MISSMODE_ForEachUnitOnMissileLink(D2GameStrc* ptGame, UNIT* hMissile, UNIT* hExcept, const D2UnitCallStrc& tCall);
static void sub_0000000140C315D0(D2GameStrc* pArg1, void* pArg2, void* pArg3, void* pArg4);
static void sub_0000000140C31680(D2GameStrc* ptGame, UNIT* hMissile, UNIT* hTarget);
static void sub_0000000140C31730(void* pArg1, void* pArg2, void* pArg3);
static int sub_0000000140C317D0(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3, UNIT* pArg4, Object_140C317D0* pArg5);
int sub_0000000140C31900(unsigned char nArg1, UNIT* pArg2, Object_140C31900* pArg3);
int sub_0000000140C319D0(unsigned char nArg1, UNIT* pArg2, Object_140C319D0* pArg3);
int sub_0000000140C31AD0(unsigned char nArg1, void* pArg2, void* pArg3);
int sub_0000000140C31BB0(unsigned char nArg1, UNIT* pArg2, void* pArg3);
static void* sub_0000000140C31C80(void* pArg1, void* pArg2);
static int MISSMODE_RollMissileHit(void* pArg1, void* pArg2, void* pArg3);
static void MISSMODE_ApplyDamageFlagsAndTargetAc(void* pArg1, void* pArg2, UNIT* pArg3, void* pArg4);
static int MISSMODE_RollDamageValue(UNIT* hMissile, int nMinStat, int nMaxStat, int nPercentStat);
void MISSMODE_SetDamageList(UNIT* hMissile, D2DamageStrc* ptDamage);
static void sub_0000000140C321D0(void* pArg1, void* pArg2);
static void* sub_0000000140C339E0(D2GameStrc* pArg1, UNIT* pArg2);
static UNIT* MISSMODE_CreateMissileWithCollisionCheck(D2GameStrc* pArg1, UNIT* hMissile, int nArg3, int nDelay, int nArg5, int nArg6);
static void MISSMODE_SrvHit_MoveToTarget(D2GameStrc* ptGame, UNIT* hMissile, UNIT* hTarget);
static int sub_0000000140C36680(void* pArg1, void* pArg2);
static int sub_0000000140C398A0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3);
int MISSMODE_SrvHit08_Blaze(void* pArg1, void* pArg2, void* pArg3);
static void MISSMODE_SetGuidedMissileTarget(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3);
static int MISSMODE_FindGuidedMissileTarget(D2GameStrc* pArg1, UNIT* pArg2);
static void MISSMODE_CreateMeteor_MoltenBoulderSubmissiles(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5);
static int MISSMODE_LightningFury_AuraCallback(Object_140C3CF80_1* pArg1, UNIT* pArg2);
static int MISSMODE_FistOfTheHeavensDelay_AuraCallback(Object_140C3D670_1* pArg1, UNIT* pArg2);
static int MISSMODE_SrvHit38_CatapultChargedBall(D2GameStrc* ptGame, UNIT* hMissile, UNIT* hTarget, int nArg4);
int MISSMODE_SrvHit58_BaalTauntLightningControl(D2GameStrc* ptGame, UNIT* hMissile, UNIT* hTarget);
int MISSMODE_SrvHit59_BaalTauntPoisonControl(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);
int MISSMODE_SrvHit23_ExecuteSkillDo(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);
void MISSMODE_SrvDmg01_FireArrow_MagicArrow_ColdArrow(D2GameStrc* pArg1, UNIT* hMissile, void* pArg3, Object_140C41900* pArg4);
void MISSMODE_SrvDmg12_LightningJavelin(D2GameStrc* pArg1, UNIT* hMissile, void* pArg3, Object_140C41AF0* pArg4);
static int MISSMODE_RadamentDeathAreaEffectCallback(Game* game, UNIT* unit, UNIT* target, int value);
static int MISSMODE_RadamentDeathAreaEffectCallbackFirstFrame(Game* game, UNIT* unit, UNIT* target, int value);
int sub_0000000140C43300(D2GameStrc* pArg1, UNIT* pArg2);
static void MISSMODE_BaalFxOpenPortal(D2GameStrc* pGame, UNIT* pMissile);
int sub_0000000140C43480(D2GameStrc* pGame, UNIT* pMissile);
int MISSMODE_SrvHit57_BaalFxControl(D2GameStrc* pGame, UNIT* pMissile, UNIT* pUnit);
static D2PierceStrc sub_0000000140C444F0(int nCount, unsigned char bFlag);
static void* sub_0000000140C44550(void* pArg1, UNIT* pArg2, int nArg3, UNIT* pArg4, long long* pArg5);
static UNIT* sub_0000000140C44720(D2GameStrc* pArg1, UNIT* pArg2, unsigned char nArg3);
static int sub_0000000140C458D0(D2AuraCallbackStrc* pAuraCallback, UNIT* pUnit);
int MISSMODE_SrvDo_PulseDamage(D2GameStrc* ptGame, UNIT* hMissile);
static int MISSMODE_IsUnitTypeValidForMissileMode(void* pArg1, int nArg2);
static int MISSMODE_GetPierceFlags(UNIT* pArg1);
static void sub_0000000140C46240(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3);
static void sub_0000000140C46740(D2GameStrc* pArg1, UNIT* pArg2);
void* sub_0000000140C4CCA0(Object_140C4CCA0* pArg1, void* pArg2);
void* sub_0000000140C4FC50(Object_140C4FC50* pArg1, Object_140C4FC50_1* pArg2, Object_140C4FC50_2* pArg3, void* pArg4);
static void* sub_0000000140C4FD10(Object_140C4FD10* pArg1, Object_140C4FD10_1* pArg2, Object_140C4FD10_2* pArg3, Object_140C4FD10_3* pArg4);
void* sub_0000000140C4FDF0(Object_140C4FDF0* pArg1, Object_140C4FDF0_1* pArg2, Object_140C4FDF0_2* pArg3, Object_140C4FDF0_3* pArg4);
static void* sub_0000000140C4FE80(Object_140C4FE80* pArg1, Object_140C4FE80_1* pArg2, Object_140C4FE80_2* pArg3, Object_140C4FE80_3* pArg4);
void* sub_0000000140C4FEE0(Object_140C4FEE0* pArg1, Object_140C4FEE0_1* pArg2, Object_140C4FEE0_2* pArg3, Object_140C4FEE0_3* pArg4);
void* sub_0000000140C4FFD0(Object_140C4FFD0* pArg1, Object_140C4FFD0_1* pArg2, Object_140C4FFD0_2* pArg3, Object_140C4FFD0_3* pArg4, void* pArg5);
static void* sub_0000000140C50350(Object_140C50350_1* pArg1, void* pArg2);
void* sub_0000000140C50830(Object_140C50830* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned short nArg5);
static void* sub_0000000140C508D0(Object_140C508D0* pArg1, void* pArg2);
static void sub_0000000140C50C20(Object_140C50C20* pArg1);
int sub_0000000140C50FE0(D2GameStrc** pArg1, int nArg2, int nArg3);
bool sub_0000000140C51060(Object_140C51060* pArg1, void* pArg2);
void sub_0000000140C512D0(D2PairStrc* pPair, void* pArg);
void sub_0000000140C51550(Object_140C51550* pArg1, void* pArg2);
static void* sub_0000000140C51700(Object_140C51700* pArg1, void* pArg2, void* pArg3);
void sub_0000000140C51E50(Object_140C51E50* pArg1, void* pArg2);
void sub_0000000140C52320(Object_140C52320* pArg1, void* pArg2);
static void sub_0000000140C52450(Object_140C52450_1* pArg1);
void sub_0000000140C52510(Object_140C52510* pArg1, UNIT* pArg2);
void sub_0000000140C52A80(Object_140C52A80_1* pArg1, void* pArg2);
static void sub_0000000140C52FC0(Object_140C52FC0* pArg1, void* pArg2);
static void Fire(void* pArg1, void* pArg2, void* pArg3, void* pArg4);
static void sub_0000000140C53940(Object_140C53940* pArg1);

int PATH_GetXPosition(D2DynamicPathStrc* pPath);
int PATH_GetYPosition(D2DynamicPathStrc* pPath);

// 0x0000000140C2FA70
void sub_0000000140C2FA70(D2GameStrc* pArg1, void* pArg2, int nArg3)
{
    int nLocal1 = UnitGetClassEx((UNIT*)pArg2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"), 0x1EC6);
    if (nArg3 != 0)
    {
        Record_1400C5F30* pLocal2 = ((Record_1400C5F30*)DataTables_GetMissileTxt(pArg1->gameVersion, nLocal1));
        if (pLocal2 && pLocal2->n2E > 0 && pLocal2->n2E < gnMissileHitFuncs)
            gpfnMissileHit[pLocal2->n2E](pArg1, pArg2, 0);
    }
    GameFreeUnit(pArg1, pArg2);
}

// 0x0000000140C2FB30
int MISSMODE_SrvDmgHitHandler(D2GameStrc* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    int nLocal4 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x1F31);
    unsigned char nLocal5 = pArg1->gameVersion;
    Object_140C2FB30_1* pLocal6 = (Object_140C2FB30_1*)((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal5, nLocal4));
    void* pLocal7 = SUNIT_GetOwner(pArg1, (UNIT*)pArg2);
    int nLocal8 = 2;
    int nLocal9 = 3;
    int nLocal10 = 0;
    if (pLocal6->a24[0] & ((int*)gdwBitMasks)[1])
    {
        nLocal8 = 0;
    }
    if (pArg3)
    {
        if (pLocal6->n1B0)
        {
            int nLocal11 = pArg1->nFrame;
            int nLocal12 = UnitGetType((UNIT*)pArg3);
            int nLocal13 = UnitGetIdEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x1F42);
            int nLocal14 = GetUnitCastId((UNIT*)pArg2);
            void* pLocal15 = &pArg1->tListB;
            if (!((int(*)(void*, int, int, int, int))sub_00000001409A1EA0)(pLocal15, nLocal14, nLocal13, nLocal12, nLocal11))
            {
                return 1;
            }
        }
        if (sub_0000000140AF0F10((UNIT*)pArg2, (UNIT*)pArg3))
        {
            return 1;
        }
        sub_0000000140AF0BC0((UNIT*)pArg2, (UNIT*)pArg3);
        int nLocal16 = UnitGetMode((UNIT const*)pArg2);
        void* pLocal17 = pArg3;
        if (!MISSMODE_IsUnitTypeValidForMissileMode(pLocal17, nLocal16))
        {
            return 1;
        }
        if (pLocal7 && !sub_0000000140C9D9E0(pArg1, pLocal7, pArg3) && !pLocal6->n1AF)
        {
            return 1;
        }
    }
    if (pLocal7 && pArg3 && pLocal6->a24[0] & ((int*)gdwBitMasks)[2] && (StatsGetCurrentStat((UNIT*)pLocal7, 166, 0) || sub_0000000140912590((UNIT*)pLocal7, 156, 0) || StatsGetCurrentStat((UNIT*)pLocal7, 166, 48)))
    {
        nLocal9 = MISSMODE_GetPierceFlags((UNIT*)pArg2);
    }
    if (pLocal6->n1AE)
    {
        nLocal8 |= 1;
    }
    if (pArg3 && pLocal6->n1B3 && !MISSMODE_RollMissileHit(pLocal7, pArg3, pArg2))
    {
        Object_140C2FB30_2 tLocal18;
        Object_140C2FB30_3 tLocal19;
        sub_0000000140C50350((Object_140C50350_1*)(&tLocal18), sub_0000000140C4FF40(&tLocal19, &pArg1, &pArg2, &pArg3));
        Object_140C2FB30_4 tLocal20;
        sub_0000000140BC1400(&tLocal20);
        SUNITEVENT_Trigger(pArg1, 0, (UNIT*)pArg3, pArg2, 0, &tLocal20);
        ((DamageCallbackStorage*)(&tLocal20))->DamageCallbackStorage::~DamageCallbackStorage();
        if (pLocal7)
        {
            int nLocal21 = sub_0000000140AF2B00((UNIT*)pArg2);
            void* pLocal22 = pArg3;
            sub_0000000140DEEE70(pLocal7, (UNIT*)pLocal22, 0, 0, 0, nLocal21);
        }
        if (pLocal6->n1B4 && pLocal6->n2E > 0 && pLocal6->n2E < gnMissileHitFuncs)
        {
            nLocal8 = ((int (*)(void*, void*, void*))((void*)((long long*)((Fn_gpfnMissileHit*)gpfnMissileHit))[(long long)pLocal6->n2E]))(pArg1, pArg2, pArg3);
            if (nLocal8 & 12)
            {
                int nLocal1 = 1;
                sub_0000000140C50C20((Object_140C50C20*)(&tLocal18));
                return nLocal1;
            }
        }
        int nLocal2 = 2;
        sub_0000000140C50C20((Object_140C50C20*)(&tLocal18));
        return nLocal2;
    }
    if ((pArg3 || nArg4 || pLocal6->n1B4) && nLocal9 & 2 && !nLocal10)
    {
        Object_140C2FB30_5 tLocal23;
        Object_140C2FB30_6 tLocal24;
        sub_0000000140C503F0(&tLocal23, sub_0000000140C50040(&tLocal24, &pArg1, &pArg2, &pArg3));
        Object_140C2FB30_7 tLocal25;
        sub_0000000140BC1400(&tLocal25);
        SUNITEVENT_Trigger(pArg1, 0, (UNIT*)pArg3, pArg2, 0, &tLocal25);
        ((DamageCallbackStorage*)(&tLocal25))->DamageCallbackStorage::~DamageCallbackStorage();
        if (pLocal6->n2E > 0 && pLocal6->n2E < gnMissileHitFuncs)
        {
            nLocal8 = ((int (*)(void*, void*, void*))((void*)((long long*)((Fn_gpfnMissileHit*)gpfnMissileHit))[(long long)pLocal6->n2E]))(pArg1, pArg2, pArg3);
            if (nLocal8 & 4)
            {
                int nLocal3 = 1;
                sub_0000000140C50CA0(&tLocal23);
                return nLocal3;
            }
        }
        sub_0000000140DDCD50(pArg1, pArg2, pArg3);
        sub_0000000140C50CA0(&tLocal23);
    }
    if (pArg3 && nLocal8 & 2 && !nLocal10)
    {
        Object_140C2FB30_8 tLocal26;
        sub_0000000140C026E0((Object_140C026E0*)(&tLocal26));
        MISSMODE_FillDamageParams(pArg1, (UNIT*)pLocal7, (UNIT*)pArg2, (UNIT*)pArg3, (D2DamageStrc*)(&tLocal26));
        if (pLocal6->n30 > 0 && pLocal6->n30 < g_00000001499C8648)
        {
            ((void (*)(void*, void*, void*, void*))((void*)((long long*)g_00000001499C84B0)[(long long)pLocal6->n30]))(pArg1, pArg2, pArg3, &tLocal26);
        }
        MISSMODE_ApplyDamageFlagsAndTargetAc(pArg1, pArg2, (UNIT*)pArg3, &tLocal26);
        sub_0000000140BC19B0((Object_140BC19B0*)(&tLocal26));
    }
    if ((nLocal8 & 1 || nArg4 || nLocal10) && nLocal9 & 1)
    {
        void* pLocal27 = UnitGetRoom((UNIT*)pArg2);
        if (pLocal27)
        {
            int nLocal28 = GetCachedSizeX((UNIT*)pArg2);
            int nLocal29 = UnitGetGameY((UNIT*)pArg2);
            int nLocal30 = UnitGetGameX((UNIT*)pArg2);
            sub_0000000140A35FE0(pLocal27, nLocal30, nLocal29, nLocal28, 64);
        }
        return 2;
    }
    return 1;
}

// 0x0000000140C30350
void sub_0000000140C30350(UNIT* pArg1, UNIT** pArg2, unsigned char nArg3, void* pArg4, void* pArg5, unsigned short nArg6)
{
    while (nArg3 > 0)
    {
        unsigned char nLocal1 = 5;
        unsigned char nLocal2 = 1;
        unsigned char nLocal3 = *(unsigned char*)((void*(*)(void*, void*, void*))sub_0000000140C4F2E0)(&nArg3, &nLocal2, &nLocal1);
        nArg3 -= nLocal3;
        Object_140C30350 tLocal4;
        sub_0000000140C507E0((Object_140C507E0*)(&tLocal4));
        memset(&tLocal4, 0, 356);
        tLocal4.n00 = 115;
        tLocal4.n01 = 0;
        tLocal4.n05 = MISSILE_GetSkill(pArg2[0]);
        tLocal4.n09 = GetUnitCastId(pArg2[0]);
        tLocal4.n14 = nLocal3;
        tLocal4.n0F = UnitGetType(pArg1);
        tLocal4.n10 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0xED5);
        Object_140C30350_1 tLocal5;
        sub_0000000140C4FD70(&tLocal5, &tLocal4, &nLocal3, &pArg2, &pArg4, &pArg5);
        D2ClientStrc* pLocal6 = UnitGetClient(pArg1);
        D2GameStrc* pLocal7 = SUNIT_GetGameFromUnit(pArg1);
        for (D2ClientStrc* pLocal8 = (D2ClientStrc*)sub_0000000140C83BB0(pLocal7); pLocal8; pLocal8 = CLIENTS_GetNext(pLocal8))
        {
            if (!pLocal6 || pLocal6->n270 != pLocal8->n270)
                sub_0000000140C51820(&tLocal5, pLocal8);
        }
        if (pLocal6)
        {
            tLocal4.n0D = nArg6;
            sub_0000000140C51820(&tLocal5, pLocal6);
        }
    }
}

// 0x0000000140C30590
void sub_0000000140C30590(void* pArg1, void* pArg2, int nArg3)
{
    sub_0000000140C46740((D2GameStrc*)pArg1, (UNIT*)pArg2);
}

// 0x0000000140C305C0
void MISSMODE_SetDamageFlags(D2GameStrc* pArg1, UNIT* hMissile, UNIT* pArg3, Object_140E770C0_1* pArg4)
{
#line 6495 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
        return;
    UNIT* pLocal1 = SUNIT_GetOwner(pArg1, hMissile);
    if (!pLocal1)
        return;
    int nLocal2 = UnitGetClassEx(hMissile, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x1969);
    unsigned char nLocal3 = pArg1->gameVersion;
    Record_1400C5F30_in305C0* ptStats = ((Record_1400C5F30_in305C0*)DataTables_GetMissileTxt(nLocal3, nLocal2));
#line 6506 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2_ASSERT(ptStats);
    if (!ptStats)
        return;
    pArg4->n04 |= 1;
    if (!StatsGetState(pArg3, 54))
    {
        if (ptStats->an24[0] & gdwBitMasks[6])
            pArg4->n04 |= 4;
        else if (ptStats->an24[0] & gdwBitMasks[7])
            pArg4->n04 |= 0x4000;
        if (ptStats->nD6 > 0 && sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(hMissile)), 100) < ptStats->nD6)
            pArg4->n04 |= 8;
    }
    int nLocal4 = SUNITDMG_ApplyBlockOrDodge(pArg1, pLocal1, pArg3, 1, pArg4->n18 != 0 ? 1 : 0);
    if (nLocal4 & 0x1F && !(ptStats->an24[0] & gdwBitMasks[6]) && !ptStats->nD6)
    {
        pArg4->n04 &= -2;
        pArg4->n04 |= 0x4000;
        nLocal4 &= -32;
    }
    if (nLocal4 & 8)
        pArg4->n04 |= 512;
    if (nLocal4 & 2)
        pArg4->n04 |= 256;
    if (nLocal4 & 0x11)
        pArg4->n04 |= 16;
    if (nLocal4 != 0)
        pArg4->n04 &= -2;
    int nLocal5 = pArg4->n144 & 0xF0;
    pArg4->n144 = nLocal5 | sub_0000000140AF2B00(hMissile);
    if (pArg4->n144 & 0xF0)
        pArg4->n148 = 1;
    D2GAME_MONSTER_ApplyCriticalDamage(pLocal1, pArg3, pArg4);
    if (MISSILE_GetHitClass(hMissile) & 1)
        pArg4->n00 |= 32;
    if (MISSILE_GetHitClass(hMissile) & 2)
        pArg4->n00 |= 128;
    pArg4->n138 = StatsGetCurrentStat(hMissile, 327, 0);
    int nLocal6 = GetUnitCastId(pLocal1);
    UnitSetCastId((UNIT*)((Object_1409F65C0*)pLocal1), GetUnitCastId(hMissile));
    if (pArg4->n04 & 1)
    {
        SUNITDMG_ExecuteEvents(pArg1, pLocal1, pArg3, 1, (D2DamageStrc*)pArg4);
        sub_0000000140BF4E90(pArg1, pLocal1, pArg3, pArg4);
    }
    SUNITDMG_ExecuteMissileDamage(pArg1, pLocal1, pArg3, (D2DamageStrc*)pArg4);
    UnitSetCastId((UNIT*)((Object_1409F65C0*)pLocal1), nLocal6);
}

// 0x0000000140C30AF0
int sub_0000000140C30AF0(D2GameStrc* pArg1, void* pArg2, UNIT* pArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8, int nArg9, int nArg10)
{
    Record_1400C5F30_in30AF0* pLocal1 = ((Record_1400C5F30_in30AF0*)DataTables_GetMissileTxt(pArg1->gameVersion, nArg4));
    if (!pLocal1)
        return 0;
    if (!pArg2 || !pArg3)
        return 0;
    Object_14057F5D0_in30AF0 tLocal2;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal2));
    memset(&tLocal2, 0, 152);
    tLocal2.n00 = 23;
    if (nArg10 > 0)
    {
        tLocal2.n00 |= 8;
        tLocal2.n44 = nArg10;
    }
    tLocal2.p08 = pArg2;
    tLocal2.p10 = pArg3;
    tLocal2.n20 = nArg4;
    tLocal2.n24 = UnitGetGameX(pArg3);
    tLocal2.n28 = UnitGetGameY(pArg3);
    tLocal2.n3C = nArg5;
    tLocal2.n40 = nArg6;
    tLocal2.n68 = nArg7;
    tLocal2.n38 = pLocal1->an5C[0] << 7;
    nArg9 = nArg9 < 1 ? 1 : nArg9;
    for (int nLocal3 = 0; nLocal3 < 16; nLocal3 += nArg9)
    {
        tLocal2.n2C = g_0000000145D21BE0[nLocal3];
        tLocal2.n30 = g_0000000145D21C30[nLocal3];
        MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal2));
    }
    if (nArg8 != 0)
    {
        tLocal2.n38 = pLocal1->an5C[1] << 7;
        for (int nLocal4 = 1; nLocal4 < 16; nLocal4 += nArg8)
        {
            tLocal2.n2C = g_0000000145D21BE0[nLocal4];
            tLocal2.n30 = g_0000000145D21C30[nLocal4];
            MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal2));
        }
    }
    return 1;
}

// 0x0000000140C30D70
int sub_0000000140C30D70(D2GameStrc* pArg1, UNIT* pArg2)
{
    Object_140C30D70_1* pLocal1 = (Object_140C30D70_1*)((Record_1400C5F30*)DataTables_GetMissileTxt(pArg1->gameVersion, UnitGetClassEx(pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x501)));
    if (!pLocal1)
    {
        return MISSMODE_SrvDmgHitHandler(pArg1, pArg2, 0, 1);
    }
    if (PATH_GetVelocity(UnitGetPath(pArg2)))
    {
        if (pLocal1->a24[2] & ((int*)gdwBitMasks)[1])
        {
            void* pLocal2 = sub_0000000140C339E0(pArg1, pArg2);
            if (pLocal2)
            {
                return MISSMODE_SrvDmgHitHandler(pArg1, pArg2, pLocal2, 0);
            }
        }
        if (SUNIT_UpdateUnitPath(pArg1, pArg2) == 2)
        {
            return MISSMODE_SrvDmgHitHandler(pArg1, pArg2, 0, 1);
        }
    }
    int nLocal3 = MISSILE_GetFramesLeft(pArg2) - 1;
    MISSILE_SetCurrentFrame(pArg2, nLocal3);
    if (nLocal3 <= 0)
    {
        return MISSMODE_SrvDmgHitHandler(pArg1, pArg2, 0, 1);
    }
    int nLocal4 = UnitGetMode((UNIT const*)pArg2);
    if (!nLocal4)
    {
        return 1;
    }
    void* pLocal5 = UnitGetRoom(pArg2);
    void* pLocal6 = UnitGetPath(pArg2);
#line 1328 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2_ASSERT_TEXT(pLocal5 && pLocal6, "hRoom && hPath");
    if (!pLocal5 || !pLocal6)
    {
        return 2;
    }
    unsigned short nLocal7 = PATH_GetCollidedWithMask(pLocal6);
    if (nLocal7 & 5)
    {
        return 2;
    }
    if (nLocal4 == 6)
    {
        return 1;
    }
    if (MISSILE_GetFramesLeft(pArg2) > sub_0000000140AF15F0(pArg2))
    {
        return 1;
    }
    if (!nLocal7)
    {
        return 1;
    }
    if (!((Object_140C30D70_2*)gtMissileCollision)[nLocal4].p00)
    {
        return 2;
    }
    void* pLocal8 = pArg1;
    void* pLocal9 = pArg2;
    void* pLocal10 = SUNIT_GetOwner(pArg1, pArg2);
    void* pLocal11 = pLocal1;
    int nLocal12 = GetCachedSizeX(pArg2);
    Object_140C30D70_3* pLocal14;
    int nLocal13 = sub_00000001409E9B00(pLocal6, &pLocal14);
    int nLocal15 = 0;
    for (; nLocal15 < nLocal13; ++nLocal15)
    {
        int nLocal16 = pLocal14->a00[nLocal15].n00;
        int nLocal17 = pLocal14->a00[nLocal15].n02;
        nLocal7 = (unsigned short)sub_0000000140A355A0(pLocal5, nLocal16, nLocal17, nLocal12, ((Object_140C30D70_2*)gtMissileCollision)[nLocal4].n08);
        if (!nLocal7)
        {
            continue;
        }
        void* pLocal18 = sub_00000001409A2E60(pArg1->gameVersion, (ROOM*)pLocal5, nLocal16, nLocal17, (int(*)(bool,void*,void*))((Object_140C30D70_2*)gtMissileCollision)[nLocal4].p00, &pLocal8, nLocal12, 448);
        if (pLocal18)
        {
            return MISSMODE_SrvDmgHitHandler(pArg1, pArg2, pLocal18, 0);
        }
        if (nLocal7 & 4)
        {
            MISSMODE_SrvDmgHitHandler(pArg1, pArg2, 0, 1);
            return 2;
        }
    }
    return 1;
}

// 0x0000000140C31230
static UNIT* sub_0000000140C31230(D2GameStrc* pArg1, void* pArg2)
{
    void* pLocal3;
    Object_140C31230 tLocal2;
    sub_0000000140C4CEB0(&tLocal2, sub_0000000140C4FB10(&pLocal3, &pArg1));
    void* pLocal1 = sub_0000000140AF46C0(pArg2, &tLocal2);
    sub_000000014060BF30(&tLocal2);
    return (UNIT*)(pLocal1);
}

// 0x0000000140C312C0
static unsigned char sub_0000000140C312C0(Object_140C312C0* pArg1, UNIT* pArg2)
{
    unsigned char nLocal1 = 0;
    if (pArg1->n08 == (E8)2)
    {
        if (pArg2)
        {
            if (UnitGetType(pArg2) != 3)
            {
                nLocal1 = UnitIsDead(pArg2) ? true : false;
            }
        }
        else
        {
            nLocal1 = 1;
        }
    }
    return (unsigned char)nLocal1;
}

// 0x0000000140C31390
static void MISSMODE_ForEachUnitOnMissileLink(D2GameStrc* ptGame, UNIT* hMissile, UNIT* hExcept, const D2UnitCallStrc& tCall)
{
    D2MissileLinkStrc* ptLinked = (D2MissileLinkStrc*)sub_0000000140AF4980(hMissile);
    if (!ptLinked)
        return;
    D2MissileLinkStrc& tLink = *ptLinked;
    UNIT* hOther = ((UNIT*(*)(D2GameStrc*, const D2MissileLinkStrc&))sub_0000000140C31230)(ptGame, tLink);
    D2CoordStrc tOther = sub_0000000140AF4620(&tLink, hOther);
    D2LinkCollideStrc tCollide;
    tCollide.nCollision = 0;
    tCollide.n08 = 0x180;
    tCollide.nSize = sub_0000000140AF4AB0(hMissile, SUNIT_GetOwner(ptGame, hMissile));
    D2UnitListStrc tUnits;
    D2AddToListStrc tAdd(tUnits);
    sub_00000001409EB3D0(ptGame->gameVersion, hMissile, tOther.nX, tOther.nY, &tCollide, tAdd);
    UNIT* hOwner = SUNIT_GetOwner(ptGame, hMissile);
    if (hOwner)
    {
        const int nFilter = 0x8A583;
        for (UNIT* hUnit : tUnits)
        {
            if (hUnit != hExcept && sub_0000000140BF3CB0(hOwner, hUnit, nFilter))
                tCall(hUnit);
        }
    }
}

// 0x0000000140C315D0
static void sub_0000000140C315D0(D2GameStrc* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    int nLocal1 = MissileGetClassIdFromUnit(pArg2);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30_in315D0* pLocal3 = ((Record_1400C5F30_in315D0*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (pLocal3 && pLocal3->n30 > 0 && pLocal3->n30 < g_00000001499C8648)
        ((Fn_140C315D0*)g_00000001499C84B0)[pLocal3->n30](pArg1, pArg2, pArg3, pArg4);
}

// 0x0000000140C31680
static void sub_0000000140C31680(D2GameStrc* ptGame, UNIT* hMissile, UNIT* hTarget)
{
    D2MissilesTxt* ptMissilesTxt = (D2MissilesTxt*)((Record_1400C5F30*)DataTables_GetMissileTxt(ptGame->gameVersion, MissileGetClassIdFromUnit(hMissile)));
    if (ptMissilesTxt && ptMissilesTxt->wSrvHitFunc > 0 && ptMissilesTxt->wSrvHitFunc < gnMissileHitFuncs)
        ((MissileHitFunction*)gpfnMissileHit)[ptMissilesTxt->wSrvHitFunc](ptGame, hMissile, hTarget);
}

// 0x0000000140C31730
static void sub_0000000140C31730(void* pArg1, void* pArg2, void* pArg3)
{
    Object_140C31730 tLocal1;
    sub_0000000140C4FBA0(&tLocal1, &pArg1, &pArg2);
    Object_140C31730_1 tLocal2;
    sub_0000000140C4C880(&tLocal2, &tLocal1);
    ((void(*)(void*, void*, void*, void*))MISSMODE_ForEachUnitOnMissileLink)(pArg1, pArg2, pArg3, &tLocal2);
    sub_0000000140C50AC0(&tLocal2);
}

// 0x0000000140C317D0
static int sub_0000000140C317D0(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3, UNIT* pArg4, Object_140C317D0* pArg5)
{
    if (!sub_00000001409F47B0(pArg4))
        return 0;
    if (!sub_00000001409F4750(pArg4))
        return 0;
    int nLocal1;
    int nLocal2;
    int nLocal3;
    int nLocal4;
    if (pArg5->n1B0 && !(nLocal4 = pArg1->nFrame, (nLocal3 = UnitGetType(pArg4), (nLocal2 = UnitGetIdEx(pArg4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 244), (nLocal1 = GetUnitCastId(pArg2), sub_00000001409A1EA0(&pArg1->tListB, nLocal1, nLocal2, nLocal3, nLocal4))))))
        return 0;
    if (sub_0000000140AF0F10(pArg2, pArg4))
        return 0;
    if (pArg3 && !sub_0000000140C9D9E0(pArg1, pArg3, pArg4) && !pArg5->n1AF)
        return 0;
    return 1;
}

// 0x0000000140C31900
int sub_0000000140C31900(unsigned char nArg1, UNIT* pArg2, Object_140C31900* pArg3)
{
    Object_140C31900* ptData = pArg3;
#line 273 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2_ASSERT(ptData && ptData->ptStats);
    if (!ptData || !ptData->ptStats)
        return 0;
    if (UnitGetType(pArg2) != 1)
        return 0;
    if (!sub_0000000140C317D0((D2GameStrc*)(ptData->p00), (UNIT*)(ptData->p08), ptData->p10, pArg2, (Object_140C317D0*)(ptData->ptStats)))
        return 0;
    return 1;
}

// 0x0000000140C319D0
int sub_0000000140C319D0(unsigned char nArg1, UNIT* pArg2, Object_140C319D0* pArg3)
{
    Object_140C319D0* ptData = pArg3;
#line 298 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2_ASSERT(ptData && ptData->ptStats);
    if (!ptData || !ptData->ptStats)
        return 0;
    switch (UnitGetType(pArg2))
    {
    case 1:
        if (StatsGetAlignment(pArg2) != 2)
            return 0;
        break;
    case 0:
        break;
    default:
        return 0;
    }
    if (!sub_0000000140C317D0((D2GameStrc*)(ptData->p00), (UNIT*)(ptData->p08), ptData->p10, pArg2, (Object_140C317D0*)(ptData->ptStats)))
        return 0;
    return 1;
}

// 0x0000000140C31AD0
int sub_0000000140C31AD0(unsigned char nArg1, void* pArg2, void* pArg3)
{
    Object_140C31AD0* pLocal1 = (Object_140C31AD0*)pArg3;
#line 332 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2_ASSERT_TEXT(pLocal1 && pLocal1->p18, "ptData && ptData->ptStats");
    if (!pLocal1 || !pLocal1->p18)
    {
        return 0;
    }
    switch (UnitGetType((UNIT*)pArg2))
    {
    case 0:
    case 1:
        break;
    default:
        return 0;
    }
    if (!sub_0000000140C317D0((D2GameStrc*)pLocal1->p00, (UNIT*)pLocal1->p08, pLocal1->p10, (UNIT*)pArg2, (Object_140C317D0*)pLocal1->p18))
    {
        return 0;
    }
    return 1;
}

// 0x0000000140C31BB0
int sub_0000000140C31BB0(unsigned char nArg1, UNIT* pArg2, void* pArg3)
{
    if (UnitGetType(pArg2) != 3)
        return 0;
    Record_1400C5F30_in31BB0* ptStats = ((Record_1400C5F30_in31BB0*)DataTables_GetMissileTxt(nArg1, UnitGetClassEx(pArg2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"), 365)));
#line 366 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2_ASSERT(ptStats);
    if (!ptStats || !(ptStats->an24[0] & gdwBitMasks[4]))
        return 0;
    return 1;
}

// 0x0000000140C31C80
static void* sub_0000000140C31C80(void* pArg1, void* pArg2)
{
    int nLocal1 = -1;
    int nLocal2 = 6;
    sub_0000000140AF2AA0(pArg2, &nLocal2, &nLocal1);
    void* pLocal3 = 0;
    if (nLocal1 != -1 && nLocal2 < 6)
    {
        pLocal3 = SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)pArg1), nLocal2, nLocal1);
    }
    return pLocal3;
}

// 0x0000000140C31D00
static int MISSMODE_RollMissileHit(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = 0;
    if (pArg3)
    {
        nLocal1 += StatsGetCurrentStat((UNIT*)pArg3, 19, 0);
    }
    if (SUNITDMG_IsHitSuccessful(pArg1, pArg2, nLocal1, 1))
    {
        return 1;
    }
    return 0;
}

// 0x0000000140C31D80
static void MISSMODE_ApplyDamageFlagsAndTargetAc(void* pArg1, void* pArg2, UNIT* pArg3, void* pArg4)
{
    MISSMODE_SetDamageFlags((D2GameStrc*)pArg1, (UNIT*)pArg2, pArg3, (Object_140E770C0_1*)pArg4);
    if (UnitGetType(pArg3) == 1 && !MonsterIsHireable(pArg3))
    {
        int nLocal1 = StatsGetCurrentStat((UNIT*)pArg2, 120, 0);
        if (nLocal1 != 0)
        {
            int nLocal2 = StatsGetCurrentStat(pArg3, 31, 0);
            int nLocal3 = nLocal1;
            int nLocal4 = nLocal2 + nLocal3;
            if (nLocal4 < 0)
                nLocal4 = 0;
            STATLIST_SetUnitStat(pArg3, 31, nLocal4, 0);
        }
    }
}

// 0x0000000140C31E50
static int MISSMODE_RollDamageValue(UNIT* hMissile, int nMinStat, int nMaxStat, int nPercentStat)
{
    int nMaximum = StatsGetCurrentStat(hMissile, nMaxStat, 0);
    if (nMaximum <= 0)
        return 0;
    int nMinimum = StatsGetCurrentStat(hMissile, nMinStat, 0);
    if (nMinimum <= 0)
        return 0;
    if (nMinimum > nMaximum)
    {
        int nSwap = nMinimum;
        nMinimum = nMaximum;
        nMaximum = nSwap;
    }
    if (nPercentStat != -1)
    {
        int nPercent = StatsGetCurrentStat(hMissile, nPercentStat, 0);
        if (nPercent)
        {
#line 475 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
            nMinimum += ((int(*)(int, int, int, const char*, int))sub_000000014040F460)(nMinimum, nPercent, 100, __FILE__, __LINE__);
#line 476 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
            nMaximum += ((int(*)(int, int, int, const char*, int))sub_000000014040F460)(nMaximum, nPercent, 100, __FILE__, __LINE__);
        }
    }
    if (gbMaximumDamage)
        return nMaximum;
    if (gbMinimumDamage)
        return nMinimum;
    return sub_0000000140491100(UNITS_GetSeed(hMissile), nMaximum - nMinimum) + nMinimum;
}

// 0x0000000140C31FB0
int sub_0000000140C31FB0(UNIT* hMissile)
{
#line 498 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
        return -1;
    int nLocal1 = UnitGetClassEx(hMissile, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 505);
    Record_1400C5F30_in31FB0* ptStats = ((Record_1400C5F30_in31FB0*)DataTables_GetMissileTxt(UnitGetGameVersion((UNIT const*)hMissile), nLocal1));
#line 507 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2_ASSERT(ptStats);
    if (!ptStats)
        return -1;
    if (ptStats->n1B6 > 0 || ptStats->an24[1] & gdwBitMasks[7])
    {
        int nLocal2 = ptStats->n1B6;
        if (ptStats->an24[1] & gdwBitMasks[7])
        {
            nLocal2 = MISSILE_GetSkill(hMissile);
            if (nLocal2 <= 0)
                nLocal2 = ptStats->n1B6;
            return nLocal2;
        }
    }
    return -1;
}

// 0x0000000140C32140
void MISSMODE_SetDamageList(UNIT* hMissile, D2DamageStrc* ptDamage)
{
    int nSkillId = MISSILE_GetSkill(hMissile);
    int nLevel = MISSILE_GetLevel(hMissile);
    ptDamage->tList = sub_0000000140DE3A60(nSkillId, nLevel);
}

// 0x0000000140C321D0
static void sub_0000000140C321D0(void* pArg1, void* pArg2)
{
    int nLocal1 = sub_0000000140AF8310((UNIT*)pArg1);
    if (nLocal1 && ((long long*)g_00000001499C88E8)[sub_0000000140C50F80(nLocal1)])
    {
        ((void (*)(void*, void*))((void*)((long long*)g_00000001499C88E8)[sub_0000000140C50F80(nLocal1)]))(pArg1, pArg2);
    }
}

// 0x0000000140C32240
void MISSMODE_FillDamageParams(D2GameStrc* ptGame, UNIT* hOwner, UNIT* hMissile, UNIT* hTarget, D2DamageStrc* ptDamage)
{
    *ptDamage = D2DamageStrc{};
    ptDamage->nPhysicalDamage = MISSMODE_RollDamageValue(hMissile, 21, 22, -1);
    int nSkillId = sub_0000000140C31FB0(hMissile);
    if (nSkillId > -1)
    {
        ptDamage->nSkillId = nSkillId;
        ptDamage->b0C = true;
    }
    else
    {
#line 585 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
        ptDamage->nMissileId = UnitGetClassEx(hMissile, __FILE__, __LINE__);
        ptDamage->bMissile = true;
    }
    ptDamage->nFireDamage = MISSMODE_RollDamageValue(hMissile, 48, 49, 329);
    ptDamage->nMagicDamage = MISSMODE_RollDamageValue(hMissile, 52, 53, 357);
    ptDamage->nLightningDamage = MISSMODE_RollDamageValue(hMissile, 50, 51, 330);
    ptDamage->nColdDamage = MISSMODE_RollDamageValue(hMissile, 54, 55, 331);
    ptDamage->nColdLength = StatsGetCurrentStat(hMissile, 56, 0);
    ptDamage->nPoisonDamage = MISSMODE_RollDamageValue(hMissile, 57, 58, 332);
    ptDamage->nPoisonLength = StatsGetCurrentStat(hMissile, 59, 0);
    int nPoisonCount = StatsGetCurrentStat(hMissile, 326, 0);
    if (nPoisonCount > 1)
        ptDamage->nPoisonLength /= nPoisonCount;
    sub_0000000140C23EE0(hMissile, ptDamage, 128);
    ptDamage->nManaLeech = StatsGetCurrentStat(hMissile, 62, 0);
    ptDamage->nLifeLeech = StatsGetCurrentStat(hMissile, 60, 0);
    ptDamage->nStaminaLeech = StatsGetCurrentStat(hMissile, 64, 0);
    ptDamage->nBurnDamage = MISSMODE_RollDamageValue(hMissile, 316, 317, 329);
    ptDamage->nBurnLength = StatsGetCurrentStat(hMissile, 315, 0);
    ptDamage->nStunLength = StatsGetCurrentStat(hMissile, 66, 0);
    if (hTarget)
    {
        int nPercent = StatsGetCurrentStat(hMissile, 25, 0);
        if (MONSTERS_IsDemon(hTarget))
            nPercent += StatsGetCurrentStat(hMissile, 121, 0);
        if (MONSTERS_IsUndead(hTarget))
            nPercent += StatsGetCurrentStat(hMissile, 122, 0);
        if (UnitGetType(hTarget) == 1)
        {
#line 622 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
            D2MonStatsTxt* ptMonStatsTxt = (D2MonStatsTxt*)((void*)DATATBLS_GetMonStatsTxtRecord(ptGame->gameVersion, UnitGetClassEx(hTarget, __FILE__, __LINE__)));
            if (ptMonStatsTxt && ptMonStatsTxt->wMonStatsEx > 0)
            {
                int nMonType = ptMonStatsTxt->wMonStatsEx;
                D2LayerStatStrc atStats[128];
                int nStats = sub_0000000140916770(hMissile, 180, atStats, 128);
                for (int i = 0; i < nStats; ++i)
                {
                    if (sub_0000000140C2EF60(ptGame->gameVersion, (unsigned short)(atStats[i].nLayerStat & 0xFFFF), nMonType))
                        nPercent += atStats[i].nValue;
                }
            }
        }
        nPercent = nPercent > -90 ? nPercent : -90;
        ptDamage->nPhysicalDamage += ptDamage->nPhysicalDamage * nPercent / 100;
    }
    if (StatsGetCurrentStat(hMissile, 141, 0))
    {
        ptDamage->nPhysicalDamage += ptDamage->nPhysicalDamage;
        ptDamage->wResultFlags |= 0x2000;
    }
    if (StatsGetCurrentStat(hMissile, 103, 0))
        ptDamage->dwHitFlags |= 0x100;
    if (StatsGetCurrentStat(hMissile, 104, 0))
        ptDamage->dwHitFlags |= 0x200;
    if (StatsGetCurrentStat(hMissile, 106, 0))
        ptDamage->dwHitFlags |= 0x400;
    D2StatEx* ptStat = (D2StatEx*)sub_0000000140912480(hMissile, 360, 0);
    if (ptStat)
        SUNITDMG_ScaleDamage(ptDamage, ptStat->nValue / 100.0f);
    sub_0000000140C321D0(hMissile, ptDamage);
}

// 0x0000000140C328E0
int MISSMODE_GetDamageValue(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, Object_140C328E0_1* pArg4)
{
    if (!pArg2)
        return 0;
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 682);
    unsigned char nLocal2 = pArg1->gameVersion;
    int nLocal3;
    switch (sub_0000000140AF3C80(nLocal2, nLocal1))
    {
    case 0:
        pArg4->n18 = MISSMODE_RollDamageValue(pArg2, 21, 22, -1);
        if (pArg3)
        {
            int nLocal4 = StatsGetCurrentStat(pArg2, 25, 0);
            if (MONSTERS_IsDemon(pArg3))
                nLocal4 += StatsGetCurrentStat(pArg2, 121, 0);
            if (MONSTERS_IsUndead(pArg3))
                nLocal4 += StatsGetCurrentStat(pArg2, 122, 0);
            nLocal4 = nLocal4 > -90 ? nLocal4 : -90;
            pArg4->n18 = pArg4->n18 * nLocal4 / 100 + pArg4->n18;
        }
        if (StatsGetCurrentStat(pArg2, 141, 0))
        {
            pArg4->n18 += pArg4->n18;
            pArg4->n04 |= 0x2000;
        }
        return pArg4->n18;
    case 1:
        pArg4->n20 = MISSMODE_RollDamageValue(pArg2, 48, 49, 329);
        return pArg4->n20;
    case 2:
        pArg4->n2C = MISSMODE_RollDamageValue(pArg2, 50, 51, 330);
        return pArg4->n2C;
    case 3:
        pArg4->n30 = MISSMODE_RollDamageValue(pArg2, 52, 53, 357);
        return pArg4->n30;
    case 4:
        pArg4->n34 = MISSMODE_RollDamageValue(pArg2, 54, 55, 331);
        pArg4->n118 = StatsGetCurrentStat(pArg2, 56, 0);
        return pArg4->n34;
    case 5:
        pArg4->n38 = MISSMODE_RollDamageValue(pArg2, 57, 58, 332);
        pArg4->n3C = StatsGetCurrentStat(pArg2, 59, 0);
        nLocal3 = StatsGetCurrentStat(pArg2, 326, 0);
        if (nLocal3 > 1)
            pArg4->n3C /= nLocal3;
        return pArg4->n38 * 25;
    case 6:
        pArg4->n120 = StatsGetCurrentStat(pArg2, 60, 0);
        return 0;
    case 7:
        pArg4->n124 = StatsGetCurrentStat(pArg2, 62, 0);
        return 0;
    case 8:
        pArg4->n128 = StatsGetCurrentStat(pArg2, 64, 0);
        return 0;
    case 9:
        pArg4->n12C = StatsGetCurrentStat(pArg2, 66, 0);
        return 0;
    case 11:
        pArg4->n24 = MISSMODE_RollDamageValue(pArg2, 316, 317, 329);
        pArg4->n28 = StatsGetCurrentStat(pArg2, 315, 0);
        return pArg4->n24 * 25;
    case 12:
        pArg4->n34 = MISSMODE_RollDamageValue(pArg2, 54, 55, 331);
        pArg4->n11C = StatsGetCurrentStat(pArg2, 56, 0);
        return pArg4->n34;
    }
    return 0;
}

// 0x0000000140C32D60
void MISSMODE_SetElementalLength(D2GameStrc* pArg1, void* pArg2, void* pArg3, Object_140C32D60_1* pArg4, int nArg5)
{
    if (!pArg2)
        return;
    int nLocal1 = UnitGetClassEx((UNIT*)pArg2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"), 768);
    unsigned char nLocal2 = pArg1->gameVersion;
    switch (Byte(sub_0000000140AF3C80(nLocal2, nLocal1)))
    {
    case Byte(4):
        pArg4->n118 = nArg5;
        break;
    case Byte(5):
        pArg4->n3C = nArg5;
        break;
    case Byte(9):
        pArg4->n12C = nArg5;
        break;
    case Byte(11):
        pArg4->n28 = nArg5;
        break;
    case Byte(12):
        pArg4->n11C = nArg5;
    }
}

// 0x0000000140C32E40
void sub_0000000140C32E40(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3, Object_140C32E40_1* pArg4, int nArg5)
{
    if (!pArg2)
        return;
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 802);
    unsigned char nLocal2 = pArg1->gameVersion;
    switch (sub_0000000140AF3C80(nLocal2, nLocal1))
    {
    case 0:
        pArg4->n18 = nArg5;
        break;
    case 1:
        pArg4->n20 = nArg5;
        break;
    case 2:
        pArg4->n2C = nArg5;
        break;
    case 3:
        pArg4->n30 = nArg5;
        break;
    case 4:
        pArg4->n34 = nArg5;
        if (nArg5 <= 0)
            pArg4->n118 = 0;
        break;
    case 5:
        pArg4->n38 = nArg5;
        if (nArg5 <= 0)
            pArg4->n3C = 0;
        break;
    case 6:
        pArg4->n120 = nArg5;
        break;
    case 7:
        pArg4->n124 = nArg5;
        break;
    case 8:
        pArg4->n128 = nArg5;
        break;
    case 9:
        pArg4->n12C = nArg5;
        break;
    case 11:
        pArg4->n24 = nArg5;
        if (nArg5 <= 0)
            pArg4->n28 = 0;
        break;
    case 12:
        pArg4->n34 = nArg5;
        if (nArg5 <= 0)
            pArg4->n11C = 0;
    }
}

// 0x0000000140C33020
int sub_0000000140C33020(Object_140C33020* pArg1, UNIT* pArg2, void* pArg3, Object_140C33020_1* pArg4)
{
    if (!pArg2)
        return 0;
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 873);
    unsigned char nLocal2 = pArg1->n106;
    switch (sub_0000000140AF3C80(nLocal2, nLocal1))
    {
    case 0:
        return pArg4->n18;
    case 1:
        return pArg4->n20;
    case 2:
        return pArg4->n2C;
    case 3:
        return pArg4->n30;
    case 4:
        return pArg4->n34;
    case 5:
        return pArg4->n38;
    case 6:
        return pArg4->n120;
    case 7:
        return pArg4->n124;
    case 8:
        return pArg4->n128;
    case 9:
        return pArg4->n12C;
    case 11:
        return pArg4->n24;
    case 12:
        return pArg4->n34;
    }
    return 0;
}

// 0x0000000140C33180
void sub_0000000140C33180(D2GameStrc* pArg1, UNIT* pArg2, Object_140C33180* pArg3)
{
    if (!pArg2)
        return;
    pArg3->n18 = 0;
    pArg3->n20 = 0;
    pArg3->n2C = 0;
    pArg3->n30 = 0;
    pArg3->n34 = 0;
    pArg3->n38 = 0;
    pArg3->n120 = 0;
    pArg3->n124 = 0;
    pArg3->n128 = 0;
    pArg3->n12C = 0;
    pArg3->n24 = 0;
    pArg3->n00 &= -1793;
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 928);
    unsigned char nLocal2 = pArg1->gameVersion;
    switch (Byte(sub_0000000140AF3C80(nLocal2, nLocal1)))
    {
    case Byte(4):
        pArg3->n3C = 0;
        pArg3->n28 = 0;
        return;
    case Byte(5):
        pArg3->n118 = 0;
        pArg3->n28 = 0;
        pArg3->n11C = 0;
        return;
    case Byte(11):
        pArg3->n118 = 0;
        pArg3->n3C = 0;
        pArg3->n11C = 0;
        return;
    case Byte(12):
        pArg3->n28 = 0;
        pArg3->n3C = 0;
        return;
    }
    pArg3->n118 = 0;
    pArg3->n28 = 0;
    pArg3->n3C = 0;
    pArg3->n11C = 0;
}

// 0x0000000140C33380
void sub_0000000140C33380(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3, Object_140C33380_1* pArg4, int nArg5)
{
    if (!pArg2)
        return;
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 971);
    unsigned char nLocal2 = pArg1->gameVersion;
    switch (sub_0000000140AF3C80(nLocal2, nLocal1))
    {
    case 0:
        pArg4->n18 += nArg5;
        break;
    case 1:
        pArg4->n20 += nArg5;
        break;
    case 2:
        pArg4->n2C += nArg5;
        break;
    case 3:
        pArg4->n30 += nArg5;
        break;
    case 4:
        pArg4->n34 += nArg5;
        break;
    case 5:
        pArg4->n38 += nArg5;
        break;
    case 6:
        pArg4->n120 += nArg5;
        break;
    case 7:
        pArg4->n124 += nArg5;
        break;
    case 8:
        pArg4->n128 += nArg5;
        break;
    case 9:
        pArg4->n12C += nArg5;
        break;
    case 11:
        pArg4->n24 += nArg5;
        break;
    case 12:
        pArg4->n34 = nArg5;
    }
}

// 0x0000000140C33640
void MISSMODE_CreateImmolationArrowHitSubmissiles(D2GameStrc* ptGame, UNIT* hMissile, int nRange, int nMissile, int nFrames)
{
    if (!UnitGetRoom(hMissile))
        return;
    nFrames = nFrames < 0 ? 0 : nFrames;
    D2MissileStrc_in33640 tMissile;
    sub_000000014057F5D0((Object_14057F5D0*)&tMissile);
    memset(&tMissile, 0, 152);
    tMissile.nFlags = 1;
    tMissile.p08 = SUNIT_GetOwner(ptGame, hMissile);
    tMissile.n3C = MISSILE_GetSkill(hMissile);
    tMissile.n40 = MISSILE_GetLevel(hMissile);
    tMissile.n68 = GetUnitCastId(hMissile);
    tMissile.n20 = nMissile;
    if (nFrames)
        tMissile.nFlags |= 0x8000;
    int nX = UnitGetGameX(hMissile);
    int nY = UnitGetGameY(hMissile);
    int nSquare = nRange * nRange;
    UNIT* hOwner = SUNIT_GetOwner(ptGame, hMissile);
    unsigned char nCount = 0;
    UNIT* ahMissiles[5] = {};
    for (int i = -nRange; i <= nRange; ++i)
    {
        for (int j = -nRange; j <= nRange; ++j)
        {
            if (MISSMODE_CheckDistanceAndLineOfSight(UnitGetRoom(hMissile), nSquare, i + nX, j + nY, i, j))
            {
                ROOM* hRoom = COLLISION_GetRoomBySubTileCoordinates(UnitGetRoom(hMissile), i + nX, j + nY);
                if (hRoom && !DungeonTestRoomTown((Room*)hRoom))
                {
                    if (nFrames)
                        tMissile.n5C = nFrames;
                    tMissile.n24 = i + nX;
                    tMissile.n28 = j + nY;
                    ahMissiles[nCount] = MISSILES_CreateMissileFromParams(ptGame, (MissileParams*)&tMissile);
                    if (ahMissiles[nCount])
                        ++nCount;
                }
            }
            if (nCount == 5)
            {
                sub_0000000140C30350(hOwner, ahMissiles, nCount, nullptr, nullptr, 0);
                nCount = 0;
            }
        }
    }
    if (nCount > 0)
        sub_0000000140C30350(hOwner, ahMissiles, nCount, nullptr, nullptr, 0);
}

// 0x0000000140C339E0
static void* sub_0000000140C339E0(D2GameStrc* pArg1, UNIT* pArg2)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x4D0);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30* pLocal3 = ((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3)
        return nullptr;
    D2DynamicPathStrc* pLocal4 = UnitGetPath(pArg2);
    if (!pLocal4)
        return nullptr;
    if (!sub_0000000140A65920(pLocal4))
        return nullptr;
    Object_140C339E0 tLocal5;
    tLocal5.p00 = pArg1;
    tLocal5.p08 = pArg2;
    tLocal5.p10 = SUNIT_GetOwner(pArg1, pArg2);
    tLocal5.p18 = pLocal3;
    void* pLocal6 = nullptr;
    unsigned int nLocal7 = UnitGetMode((UNIT const*)pArg2);
    ROOM* pLocal8 = UnitGetRoom(pArg2);
    int nLocal9 = GetCachedSizeX(pArg2);
    int nLocal10 = UnitGetGameX(pArg2);
    int nLocal11 = UnitGetGameY(pArg2);
    unsigned short nLocal12 = sub_0000000140A355A0(pLocal8, nLocal10, nLocal11, nLocal9, gtMissileCollision[(int)nLocal7].n08);
    if (nLocal12)
        pLocal6 = ((void*(*)(unsigned char, void*, int, int, void*, void*, int, int))sub_00000001409A2E60)(pArg1->gameVersion, pLocal8, nLocal10, nLocal11, gtMissileCollision[(int)nLocal7].p00, &tLocal5, nLocal9, 448);
    return pLocal6;
}

// 0x0000000140C33BE0
void MISSMODE_CreatePlagueJavelin_PoisonJavelin_PoisonTrapHitSubmissiles(D2GameStrc* ptGame, UNIT* hMissile, int nMissile, int nFrames, int nRange)
{
    D2MissileStrc_in33BE0 tMissile;
    sub_000000014057F5D0((Object_14057F5D0*)&tMissile);
    if (sub_0000000140A65920((D2DynamicPathStrc*)UnitGetPath(hMissile)))
    {
        memset(&tMissile, 0, 152);
        tMissile.nFlags = 5;
        if (nFrames > 0)
        {
            tMissile.n5C = nFrames;
            tMissile.nFlags |= 0x8000;
        }
        if (nRange > 0)
        {
            tMissile.n44 = nRange;
            tMissile.nFlags |= 8;
        }
        tMissile.p08 = SUNIT_GetOwner(ptGame, hMissile);
        if (!tMissile.p08)
            return;
        tMissile.p10 = hMissile;
        tMissile.n20 = nMissile;
        tMissile.n24 = UnitGetGameX(hMissile);
        tMissile.n28 = UnitGetGameY(hMissile);
        tMissile.n3C = MISSILE_GetSkill(hMissile);
        tMissile.n40 = MISSILE_GetLevel(hMissile);
        tMissile.n68 = GetUnitCastId(hMissile);
        tMissile.n44 = tMissile.n40 * 2 - 2;
        MISSILES_CreateMissileFromParams(ptGame, (MissileParams*)&tMissile);
    }
}

// 0x0000000140C33D70
int sub_0000000140C33D70(D2GameStrc* pArg1, UNIT* pArg2)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x5A8);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30_in33D70* pLocal3 = ((Record_1400C5F30_in33D70*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (pLocal3 && pLocal3->an3A[0] >= 0)
    {
        int nLocal4 = MISSILE_GetLevel(pArg2);
        int nLocal5 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x5AB);
        int nLocal6 = pLocal3->anA4[0];
        UNIT* pLocal7 = SUNIT_GetOwner(pArg1, pArg2);
        unsigned char nLocal8 = pArg1->gameVersion;
        int nLocal9 = sub_0000000140AE7410(nLocal8, pArg2, pLocal7, (unsigned int)nLocal6, nLocal5, nLocal4);
        MISSMODE_CreatePlagueJavelin_PoisonJavelin_PoisonTrapHitSubmissiles(pArg1, pArg2, pLocal3->an3A[0], 0, nLocal9);
    }
    return sub_0000000140C30D70(pArg1, pArg2);
}

// 0x0000000140C33EC0
int sub_0000000140C33EC0(D2GameStrc* pGame, UNIT* pMissile)
{
    D2DynamicPathStrc* pPath = UnitGetPath(pMissile);
    if (pPath && PATH_GetVelocity(pPath))
    {
        return sub_0000000140C30D70(pGame, pMissile);
    }

    const int nY = UnitGetGameY(pMissile);
    const int nX = UnitGetGameX(pMissile);
    ROOM* pRoom = UnitGetRoom(pMissile);
    sub_0000000140A36320(pRoom, nX, nY, 0x40);
    return sub_0000000140C30D70(pGame, pMissile);
}

// 0x0000000140C33F70
int sub_0000000140C33F70(D2GameStrc* pArg1, UNIT* pArg2)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x5CF);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30_in33F70* pLocal3 = ((Record_1400C5F30_in33F70*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3)
        return sub_0000000140C30D70(pArg1, pArg2);
    int nLocal4 = UNITS_GetCurrentSequenceFrame((UNIT const*)pArg2);
    int nLocal5 = GetCachedSizeX(pArg2);
    int nLocal6 = UnitGetGameY(pArg2);
    int nLocal7 = UnitGetGameX(pArg2);
    ROOM* pLocal8 = UnitGetRoom(pArg2);
    sub_0000000140A36360(pLocal8, nLocal7, nLocal6, nLocal5, 64);
    if (nLocal4 == pLocal3->n1A9 - 1)
    {
        int nLocal9 = pLocal3->n1AA - pLocal3->n1A9;
        D2SeedStrc* pLocal10 = UNITS_GetSeed(pArg2);
        nLocal4 += sub_0000000140491100(pLocal10, nLocal9);
        sub_00000001409F5610(pArg2, nLocal4);
    }
    else if (MISSILE_GetFramesLeft(pArg2) == pLocal3->n1A9)
    {
        nLocal4 = pLocal3->n1A9 - 3;
        sub_00000001409F5610(pArg2, nLocal4);
    }
    else if (MISSILE_GetFramesLeft(pArg2) < pLocal3->n1A9)
    {
        nLocal4 -= 2;
        if (nLocal4 < 0)
            nLocal4 = 0;
        sub_00000001409F5610(pArg2, nLocal4);
    }
    return sub_0000000140C30D70(pArg1, pArg2);
}

// 0x0000000140C34180
int sub_0000000140C34180(D2GameStrc* pArg1, UNIT* pArg2)
{
    UNIT* pLocal1 = SUNIT_GetOwner(pArg1, pArg2);
    if (!pLocal1)
        return 2;
    int nLocal2 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x5FD);
    unsigned char nLocal3 = pArg1->gameVersion;
    Record_1400C5F30_in34180* pLocal4 = ((Record_1400C5F30_in34180*)DataTables_GetMissileTxt(nLocal3, nLocal2));
    if (!pLocal4 || pLocal4->an3A[0] < 0)
        return 2;
    D2DynamicPathStrc* hPath = UnitGetPath(pArg2);
#line 1540 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2_ASSERT(hPath);
    if (!hPath)
        return 2;
    if (sub_0000000140A65920(hPath))
    {
        int nLocal5 = UnitGetGameX(pArg2);
        int nLocal6 = UnitGetGameY(pArg2);
        Object_14057F5D0_in34180 tLocal7;
        sub_000000014057F5D0((Object_14057F5D0*)(&tLocal7));
        memset(&tLocal7, 0, 152);
        tLocal7.n00 = 33;
        tLocal7.p08 = pLocal1;
        tLocal7.n24 = nLocal5;
        tLocal7.n28 = nLocal6;
        tLocal7.n3C = MISSILE_GetSkill(pArg2);
        tLocal7.n40 = MISSILE_GetLevel(pArg2);
        tLocal7.n68 = GetUnitCastId(pArg2);
        tLocal7.n20 = pLocal4->an3A[0];
        tLocal7.n2C = nLocal5;
        tLocal7.n30 = nLocal6;
        UNIT* pLocal8 = MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal7));
        if (pLocal8)
            sub_0000000140AF1DA0(pLocal8, sub_0000000140AF1D60(pArg2));
    }
    return sub_0000000140C30D70(pArg1, pArg2);
}

// 0x0000000140C343E0
int sub_0000000140C343E0(D2GameStrc* pArg1, UNIT* pArg2)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x62C);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30_in343E0* pLocal3 = ((Record_1400C5F30_in343E0*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3)
        return 2;
    UNIT* pLocal4 = SUNIT_GetOwner(pArg1, pArg2);
    if (!pLocal4 || UnitIsDead(pLocal4) || DungeonTestRoomTown((Room*)UnitGetRoom(pArg2)))
        return 2;
    if (sub_0000000140AF1860(pArg2) & 1)
    {
        SUNIT_ValidateTargetUnit(pArg1, pArg2);
        D2DynamicPathStrc* pLocal5 = UnitGetPath(pArg2);
        UNIT* pLocal6 = SUNIT_GetTargetUnit(pArg1, pArg2);
        if (pLocal6 && (UnitIsDead(pLocal6) || !sub_0000000140C9D9E0(pArg1, pLocal4, pLocal6)))
            pLocal6 = nullptr;
        int nLocal7 = pLocal3->an5C[0];
        if (nLocal7 <= 0)
            nLocal7 = 5;
        if (pLocal6 && !(MISSILE_GetFramesLeft(pArg2) % nLocal7))
        {
            int nLocal8 = sub_00000001409A26A0(pArg2, pLocal6);
            if (nLocal8 > 3 && nLocal8 < 25)
                PATH_CalculatePath(pLocal5, pArg2, 0, 1);
        }
    }
    return sub_0000000140C30D70(pArg1, pArg2);
}

// 0x0000000140C345A0
static UNIT* MISSMODE_CreateMissileWithCollisionCheck(D2GameStrc* pArg1, UNIT* hMissile, int nArg3, int nDelay, int nArg5, int nArg6)
{
#line 1642 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2_ASSERT(nDelay);
    if (nDelay == 0)
        return nullptr;
#line 1647 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (MISSILE_GetRemainingFrames(hMissile) % nDelay)
        return nullptr;
    UNIT* pLocal1 = SUNIT_GetOwner(pArg1, hMissile);
    if (!pLocal1)
        return nullptr;
    ROOM* pLocal2 = UnitGetRoom(hMissile);
    if (!pLocal2)
        return nullptr;
    D2SeedStrc* pLocal3 = UNITS_GetSeed(hMissile);
    int nLocal4 = UnitGetGameX(hMissile);
    sub_0000000140A3EC10(pLocal3, nLocal4 + MISSILE_GetRemainingFrames(hMissile));
    Object_14057F5D0_in345A0 tLocal5;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal5));
    memset(&tLocal5, 0, 152);
    tLocal5.n00 = 3;
    tLocal5.p08 = pLocal1;
    tLocal5.n3C = MISSILE_GetSkill(hMissile);
    tLocal5.n40 = MISSILE_GetLevel(hMissile);
    tLocal5.n68 = GetUnitCastId(hMissile);
    tLocal5.n20 = nArg5;
    --nArg3;
    int nLocal6 = sub_0000000140491100(pLocal3, nArg3 << 1) - nArg3;
    int nLocal7 = sub_0000000140491100(pLocal3, nArg3 << 1) - nArg3;
    tLocal5.n24 = UnitGetGameX(hMissile) + nLocal6;
    tLocal5.n28 = UnitGetGameY(hMissile) + nLocal7;
    if (COLLISION_CheckMask(UnitGetRoom(hMissile), tLocal5.n24, tLocal5.n28, nArg6))
        return nullptr;
    return MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal5));
}

// 0x0000000140C34860
int MISSMODE_SrvDo_ChildMissileByLevel(D2GameStrc* ptGame, UNIT* hMissile)
{
#line 1701 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2MissilesTxt* ptMissilesTxt = (D2MissilesTxt*)((Record_1400C5F30*)DataTables_GetMissileTxt(ptGame->gameVersion, UnitGetClassEx(hMissile, __FILE__, __LINE__)));
    if (!ptMissilesTxt && ptMissilesTxt->awSubMissile[0] < 0)
        return 2;
    int nLevel = MISSILE_GetLevel(hMissile);
    int nDivisor = ptMissilesTxt->dwPar[2] < 1 ? 1 : ptMissilesTxt->dwPar[2];
    int nRange = ptMissilesTxt->dwPar[0] + (nLevel / nDivisor < 2 ? 2 : nLevel / nDivisor);
    int nFrames = ptMissilesTxt->dwPar[1] - nLevel / nDivisor < 3 ? 3 : ptMissilesTxt->dwPar[1] - nLevel / nDivisor;
    MISSMODE_CreateMissileWithCollisionCheck(ptGame, hMissile, nRange, nFrames, ptMissilesTxt->awSubMissile[0], 5);
    return sub_0000000140C30D70(ptGame, hMissile);
}

// 0x0000000140C34A40
int sub_0000000140C34A40(D2GameStrc* pArg1, UNIT* pArg2)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x6C0);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30_in34A40* pLocal3 = ((Record_1400C5F30_in34A40*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3 && pLocal3->an3A[0] < 0)
        return 2;
    Object_14057F5D0_in34A40 tLocal4;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal4));
    int nLocal5 = UnitGetGameX(pArg2);
    int nLocal6 = UnitGetGameY(pArg2);
    if (sub_0000000140A65920((D2DynamicPathStrc*)(UnitGetPath(pArg2))))
    {
        memset(&tLocal4, 0, 152);
        tLocal4.n00 = 1;
        tLocal4.p08 = SUNIT_GetOwner(pArg1, pArg2);
        tLocal4.n24 = nLocal5;
        tLocal4.n28 = nLocal6;
        tLocal4.n3C = MISSILE_GetSkill(pArg2);
        tLocal4.n40 = MISSILE_GetLevel(pArg2);
        tLocal4.n68 = GetUnitCastId(pArg2);
        tLocal4.n20 = pLocal3->an3A[0];
        MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal4));
    }
    return sub_0000000140C30D70(pArg1, pArg2);
}

// 0x0000000140C34C00
int sub_0000000140C34C00(D2GameStrc* pArg1, void* pArg2)
{
    int nLocal1 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x6E2);
    unsigned char nLocal2 = pArg1->gameVersion;
    Object_140C34C00_1* pLocal3 = (Object_140C34C00_1*)((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3 && (short)pLocal3->a3A[0] < 0)
    {
        return 2;
    }
    int nLocal4 = MISSILE_GetSkill((UNIT*)pArg2);
    D2SkillsTxt_in34C00* pLocal5 = (D2SkillsTxt_in34C00*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nLocal4);
    if (!pLocal5)
    {
        return 2;
    }
    int nLocal6 = MISSILE_GetLevel((UNIT*)pArg2);
    int nLocal7 = ((int*)&pLocal5->dwCalc)[0];
    void* pLocal8 = SUNIT_GetOwner(pArg1, (UNIT*)pArg2);
    unsigned char nLocal9 = pArg1->gameVersion;
    int nLocal10 = sub_0000000140AE7590(nLocal9, (UNIT*)pLocal8, (unsigned int)nLocal7, nLocal4, nLocal6);
    int nLocal11 = ((int*)&pLocal5->dwCalc)[1];
    void* pLocal12 = SUNIT_GetOwner(pArg1, (UNIT*)pArg2);
    unsigned char nLocal13 = pArg1->gameVersion;
    int nLocal14 = sub_0000000140AE7590(nLocal13, (UNIT*)pLocal12, (unsigned int)nLocal11, nLocal4, nLocal6);
    MISSMODE_CreateMissileWithCollisionCheck(pArg1, (UNIT*)pArg2, nLocal10, nLocal14, (short)pLocal3->a3A[0], 5);
    return sub_0000000140C30D70(pArg1, (UNIT*)pArg2);
}

// 0x0000000140C34E00
int sub_0000000140C34E00(D2GameStrc* pArg1, UNIT* pArg2)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x6FF);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30_in34E00* pLocal3 = ((Record_1400C5F30_in34E00*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3)
        return 2;
    UNIT* pLocal4 = SUNIT_GetTargetUnit(pArg1, pArg2);
    UNIT* pLocal5 = SUNIT_GetOwner(pArg1, pArg2);
    if (!pLocal4 && pLocal5)
        pLocal4 = SUNIT_GetTargetUnit(pArg1, pLocal5);
    if (!pLocal4)
        return sub_0000000140C30D70(pArg1, pArg2);
    int nLocal6 = pLocal3->an5C[0];
    if (nLocal6 <= 0)
        nLocal6 = 5;
    if (MISSILE_GetFramesLeft(pArg2) % nLocal6)
        return sub_0000000140C30D70(pArg1, pArg2);
    int nLocal7 = sub_00000001409A26A0(pArg2, pLocal4);
    if (nLocal7 <= pLocal3->an5C[1])
    {
        int nLocal8 = UnitGetGameX(pArg2);
        int nLocal9 = UnitGetGameY(pArg2);
        int nLocal10 = UnitGetGameX(pLocal4);
        int nLocal11 = UnitGetGameY(pLocal4);
        int nLocal12 = pLocal3->an5C[2] < 1 ? 1 : pLocal3->an5C[2];
        int nLocal13 = 0;
        int nLocal14 = 0;
        if (nLocal10 > nLocal8)
            nLocal13 = nLocal12;
        else if (nLocal10 < nLocal8)
            nLocal13 = -nLocal12;
        if (nLocal11 > nLocal9)
            nLocal14 = nLocal12;
        else if (nLocal11 < nLocal9)
            nLocal14 = -nLocal12;
        int nLocal15 = UnitGetGameY(pArg2) + nLocal14;
        int nLocal16 = UnitGetGameX(pArg2) + nLocal13;
        D2DynamicPathStrc* pLocal17 = UnitGetPath(pArg2);
        PATH_SetTargetPos(pLocal17, nLocal16, nLocal15);
        PATH_CalculatePath(UnitGetPath(pArg2), pArg2, 0, 1);
    }
    return sub_0000000140C30D70(pArg1, pArg2);
}

// 0x0000000140C350E0
int sub_0000000140C350E0(D2GameStrc* pArg1, UNIT* pArg2)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x743);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30_in350E0* pLocal3 = ((Record_1400C5F30_in350E0*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3 || pLocal3->an3A[0] < 0)
        return 2;
    if (!SUNIT_GetOwner(pArg1, pArg2))
        return 2;
    if (sub_0000000140A65920((D2DynamicPathStrc*)(UnitGetPath(pArg2))))
    {
        int nLocal4 = UnitGetGameX(pArg2);
        int nLocal5 = UnitGetGameY(pArg2);
        Object_14057F5D0_in350E0 tLocal6;
        sub_000000014057F5D0((Object_14057F5D0*)(&tLocal6));
        memset(&tLocal6, 0, 152);
        tLocal6.n00 = 33;
        tLocal6.p08 = SUNIT_GetOwner(pArg1, pArg2);
        tLocal6.n24 = nLocal4;
        tLocal6.n28 = nLocal5;
        tLocal6.n2C = nLocal4;
        tLocal6.n30 = nLocal5;
        tLocal6.n20 = pLocal3->an3A[0];
        tLocal6.n3C = MISSILE_GetSkill(pArg2);
        tLocal6.n40 = MISSILE_GetLevel(pArg2);
        tLocal6.n68 = GetUnitCastId(pArg2);
        MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal6));
    }
    return sub_0000000140C30D70(pArg1, pArg2);
}

// 0x0000000140C352D0
int MISSMODE_SrvDo_SummonPet(D2GameStrc* ptGame, UNIT* hMissile)
{
    if (!SUNIT_GetOwner(ptGame, hMissile) || !sub_0000000140AF26E0(hMissile))
        return 2;
    if (sub_0000000140A65920((D2DynamicPathStrc*)UnitGetPath(hMissile)))
    {
        UNIT* hOwner = SUNIT_GetOwner(ptGame, hMissile);
        if (!hOwner)
            return 2;
        int nSkillId = MISSILE_GetSkill(hMissile);
        int nLevel = MISSILE_GetLevel(hMissile);
        D2SkillsTxt_in352D0* ptSkill = (D2SkillsTxt_in352D0*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
        if (!ptSkill)
            return 2;
        int nMode;
        int nMonster = sub_0000000140BF38C0(hOwner, 0, nSkillId, nLevel, &nMode, nullptr, nullptr);
#line 1925 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
        D2_ASSERT(nMonster >= 0);
        if (nMonster < 0)
            return 0;
        char nPetType = ptSkill->bPetType;
#line 1932 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
        D2_ASSERT(ptSkill->bPetType >= -1 && ptSkill->bPetType < DataTablesGetNumPetTypes(ptGame->gameVersion));
        if ((unsigned char)nPetType < 0 || (unsigned char)nPetType >= DataTablesGetNumPetTypes(ptGame->gameVersion))
            nPetType = 0;
        UNIT* hTarget = (UNIT*)SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)ptGame), 1, sub_0000000140AF1AE0(hMissile));
        if (hOwner && hTarget)
        {
            D2SummonStrc tSummon;
            memset(&tSummon, 0, 48);
            tSummon.nFlags = 13;
            tSummon.hOwner = hOwner;
            tSummon.nMonster = (short)nMonster;
            tSummon.nMonAI = 0;
            tSummon.nMonMode = nMode;
            tSummon.nX = UnitGetGameX(hMissile);
            tSummon.nY = UnitGetGameY(hMissile);
            tSummon.nPetType = (unsigned char)nPetType;
            UNIT* hPet = D2GAME_SummonPet(ptGame, &tSummon);
            if (hPet)
            {
                sub_0000000140CC45A0(ptGame, hPet, UnitGetIdEx(hTarget, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x7A2), 1, 0, 0);
                AIGENERAL_AllocMinionList(ptGame, hTarget, hPet);
                D2GAME_BOSSES_AssignUMod((Object_140CAB2E0*)ptGame, hPet, 15, 0);
                D2GAME_SetSummonPassiveStats(ptGame, hOwner, hPet, nSkillId, nLevel, GetUnitCastId(hMissile), 0);
                UNITS_StoreOwner((D2UnitStrc*)hPet, hOwner);
                sub_0000000140E7F720((Object_140E7F720*)ptGame, hPet, 0, 9);
                sub_0000000140AF2720(hMissile, sub_0000000140AF26E0(hMissile) - 1);
            }
        }
    }
    return sub_0000000140C30D70(ptGame, hMissile);
}

// 0x0000000140C356E0
int sub_0000000140C356E0(D2GameStrc* pArg1, UNIT* pArg2)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x7BB);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30_in356E0* pLocal3 = ((Record_1400C5F30_in356E0*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3)
        return 2;
    int nLocal4 = pLocal3->an5C[0] < 1 ? 1 : pLocal3->an5C[0];
    if (MISSILE_GetRemainingFrames(pArg2) % nLocal4)
        return sub_0000000140C30D70(pArg1, pArg2);
    int nLocal5 = MISSILE_GetSkill(pArg2);
    int nLocal6 = MISSILE_GetLevel(pArg2);
    if (nLocal5 <= 0 || nLocal6 <= 0)
        return 2;
    int nLocal7 = GetUnitCastId(pArg2);
    int nLocal8 = pLocal3->an5C[1];
    sub_0000000140BF54A0(pArg1, pArg2, nLocal8, nLocal5, nLocal6, nLocal7);
    return sub_0000000140C30D70(pArg1, pArg2);
}

// 0x0000000140C35840
int sub_0000000140C35840(D2GameStrc* pArg1, UNIT* pArg2)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x7DF);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30_in35840* pLocal3 = ((Record_1400C5F30_in35840*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3 || pLocal3->an3A[0] < 0)
        return 2;
    UNIT* pLocal4 = SUNIT_GetOwner(pArg1, pArg2);
    if (!pLocal4)
        return 2;
    int nLocal5 = pLocal3->an5C[0] < 1 ? 1 : pLocal3->an5C[0];
    if (MISSILE_GetRemainingFrames(pArg2) % nLocal5 > 0)
        return sub_0000000140C30D70(pArg1, pArg2);
    Object_14057F5D0_in35840 tLocal6;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal6));
    memset(&tLocal6, 0, 152);
    tLocal6.n00 = 2;
    tLocal6.p08 = pLocal4;
    tLocal6.p10 = pArg2;
    tLocal6.n3C = MISSILE_GetSkill(pArg2);
    tLocal6.n40 = MISSILE_GetLevel(pArg2);
    tLocal6.n68 = GetUnitCastId(pArg2);
    tLocal6.n20 = pLocal3->an3A[0];
    unsigned int nDirectionIndex = sub_0000000140AF1960(pArg2);
#line 2042 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2_ASSERT(nDirectionIndex < nDirections);
    nDirectionIndex %= 64;
    tLocal6.n2C = g_0000000145D21D40[(unsigned long long)nDirectionIndex];
    tLocal6.n30 = g_0000000145D21E80[(unsigned long long)nDirectionIndex];
    nDirectionIndex = (nDirectionIndex + pLocal3->an5C[1]) % 64;
    sub_0000000140AF19A0(pArg2, nDirectionIndex);
    MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal6));
    return sub_0000000140C30D70(pArg1, pArg2);
}

// 0x0000000140C35B00
int sub_0000000140C35B00(D2GameStrc* pArg1, UNIT* pArg2)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x80E);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30_in35B00* pLocal3 = ((Record_1400C5F30_in35B00*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3)
        return 2;
    int nLocal4 = pLocal3->an5C[1] < 1 ? 1 : pLocal3->an5C[1];
    int nLocal5 = MISSILE_GetRemainingFrames(pArg2);
    if (nLocal5 >= pLocal3->an5C[0] || nLocal5 % nLocal4)
        return sub_0000000140C30D70(pArg1, pArg2);
    int nLocal6 = sub_0000000140AF19E0(pArg2);
    int nLocal7 = sub_0000000140AF2160(pArg2);
    int nLocal8;
    int nLocal9;
    if (nLocal6 > 0)
    {
        if (nLocal7 > 0)
        {
            nLocal9 = -nLocal7;
            nLocal8 = nLocal6;
        }
        else
        {
            nLocal9 = -nLocal7;
            nLocal8 = nLocal6;
        }
    }
    else if (nLocal7 <= 0)
    {
        nLocal9 = -nLocal7;
        nLocal8 = nLocal6;
    }
    else
    {
        nLocal9 = -nLocal7;
        nLocal8 = nLocal6;
    }
    nLocal6 = (nLocal6 + nLocal9) / 2;
    nLocal7 = (nLocal7 + nLocal8) / 2;
    int nLocal10 = UnitGetGameY(pArg2) + nLocal7;
    int nLocal11 = UnitGetGameX(pArg2) + nLocal6;
    D2DynamicPathStrc* pLocal12 = UnitGetPath(pArg2);
    PATH_SetTargetPos(pLocal12, nLocal11, nLocal10);
    PATH_CalculatePath(UnitGetPath(pArg2), pArg2, 0, 1);
    sub_0000000140AF1A20(pArg2, nLocal6);
    sub_0000000140AF21A0(pArg2, nLocal7);
    return sub_0000000140C30D70(pArg1, pArg2);
}

// 0x0000000140C35D30
void MISSMODE_CreateCairnPortal(D2GameStrc* pArg1, UNIT* pArg2, int nArg3)
{
    sub_0000000140AF1F20(pArg2, 1);
    UNIT* pLocal1 = SUNIT_GetOwner(pArg1, pArg2);
    int nLocal2 = UnitGetGameY(pArg2);
    int nLocal3 = UnitGetGameX(pArg2);
    ROOM* pLocal4 = UnitGetRoom(pArg2);
    D2GAME_CreatePortalObject(pArg1, pLocal1, pLocal4, nLocal3, nLocal2, nArg3, nullptr, 60, 1, 0);
    DUNGEON_ToggleHasPortalFlag(UnitGetRoom(pArg2), 1);
}

// 0x0000000140C35E20
int sub_0000000140C35E20(D2GameStrc* pArg1, UNIT* pArg2)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x85A);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30_in35E20* pLocal3 = ((Record_1400C5F30_in35E20*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3)
        return 2;
    int nLocal4 = MISSILE_GetFramesLeft(pArg2);
    int nLocal5 = MISSILE_GetLevel(pArg2);
    int nLocal6 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x860);
    int nLocal7 = pLocal3->nBC;
    UNIT* pLocal8 = SUNIT_GetOwner(pArg1, pArg2);
    unsigned char nLocal9 = pArg1->gameVersion;
    int nLocal10 = sub_0000000140AE7410(nLocal9, pArg2, pLocal8, (unsigned int)nLocal7, nLocal6, nLocal5);
    if (pLocal3->an3A[0] > 0 && nLocal4 < nLocal10 - pLocal3->an5C[0] && nLocal4 > pLocal3->an5C[0])
        MISSMODE_CreateMissileWithCollisionCheck(pArg1, pArg2, pLocal3->an5C[2], pLocal3->an5C[1], pLocal3->an3A[0], 5);
    if (pLocal3->an5C[3] >= 0 && !sub_0000000140AF1EE0(pArg2) && nLocal4 <= pLocal3->an5C[0] + pLocal3->an5C[4])
        MISSMODE_CreateCairnPortal(pArg1, pArg2, pLocal3->an5C[3]);
    return sub_0000000140C30D70(pArg1, pArg2);
}

// 0x0000000140C36050
int MISSMODE_SrvDo_DropGoldAround(D2GameStrc* ptGame, UNIT* hMissile)
{
#line 2169 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2MissilesTxt* ptMissilesTxt = (D2MissilesTxt*)((Record_1400C5F30*)DataTables_GetMissileTxt(ptGame->gameVersion, UnitGetClassEx(hMissile, __FILE__, __LINE__)));
    if (!ptMissilesTxt)
        return 2;
    int nFrame = MISSILE_GetFramesLeft(hMissile);
    if (nFrame == 1)
    {
        int nObjectId = sub_0000000140AF1AE0(hMissile);
        UNIT* hObject = (UNIT*)SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)ptGame), 2, nObjectId);
        if (hObject)
            SUNIT_AttachSound(hObject, 99, nullptr);
    }
#line 2188 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    int nFrames = sub_0000000140AE7410(ptGame->gameVersion, hMissile, SUNIT_GetOwner(ptGame, hMissile), (unsigned int)(ptMissilesTxt->dwRangeCalc), UnitGetClassEx(hMissile, __FILE__, __LINE__), MISSILE_GetLevel(hMissile));
    if (nFrame == nFrames - ptMissilesTxt->dwPar[0])
    {
        int nObjectId = sub_0000000140AF1AE0(hMissile);
        D2ObjectOperateStrc tOperate;
        tOperate.ptGame = ptGame;
        tOperate.hOperator = nullptr;
        UNIT* hObject = (UNIT*)SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)ptGame), 2, nObjectId);
        if (hObject)
        {
            tOperate.hObject = hObject;
            tOperate.ptSeed = UNITS_GetSeed(hObject);
#line 2200 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
            tOperate.nClassId = UnitGetClassEx(hObject, __FILE__, __LINE__);
            OBJMODE_OpenSparklyChest(&tOperate);
        }
        sub_0000000140AF2320(hMissile, 1);
    }
    if (sub_0000000140AF22E0(hMissile))
    {
        int nDelay = ptMissilesTxt->dwPar[1] << 2;
        nDelay = nDelay < 1 ? 1 : nDelay;
        if (nFrame % nDelay == 0)
        {
            D2CoordStrc tCoord;
            UNITS_GetCoords(hMissile, (Object_1409F7650_1*)&tCoord);
            int nRange = ptMissilesTxt->dwPar[2];
            D2SeedStrc* ptSeed = UNITS_GetSeed(hMissile);
            tCoord.nX += sub_0000000140491100(ptSeed, nRange * 2 + 1) - nRange;
            tCoord.nY += sub_0000000140491100(ptSeed, nRange * 2 + 1) - nRange;
            D2CoordStrc tFree;
            ROOM* hRoom = (ROOM*)GameGetActiveRoom(ptGame, UnitGetRoom(hMissile), &tCoord, &tFree, 1);
            if (hRoom)
            {
                int nItemLevel = sub_0000000140D8A3C0((Object_140D8A3C0*)ptGame, RoomGetLevelID(hRoom), ptGame->bDifficultyLevel, (D2DataSet)ptGame->gameVersion != D2DataSet::Classic);
                D2ItemCreateStrc tItem;
                memset(&tItem, 0, 200);
                tItem.hSource = hMissile;
                tItem.pSeed = nullptr;
                tItem.ptGame = ptGame;
                tItem.wItemFormat = ptGame->wVersion;
                tItem.nItemId = DATATBLS_GetItemIdFromItemCode(ptGame->gameVersion, 0x20646c67);
                tItem.nMode = 3;
                tItem.tCoord.nX = tFree.nX;
                tItem.tCoord.nY = tFree.nY;
                tItem.hRoom = hRoom;
                tItem.nInitFlags = 1;
                tItem.nQuality = 2;
                tItem.nItemLevel = nItemLevel;
                GAME_CreateItemEx(ptGame, &tItem, 0);
            }
        }
    }
    return sub_0000000140C30D70((D2GameStrc*)((Object_140C30D70*)ptGame), hMissile);
}

// 0x0000000140C36560
static void MISSMODE_SrvHit_MoveToTarget(D2GameStrc* ptGame, UNIT* hMissile, UNIT* hTarget)
{
    D2DynamicPathStrc* hPath = UnitGetPath(hMissile);
    if (hTarget && hPath)
    {
        ROOM* hDestRoom = UnitGetRoom(hTarget);
#line 2261 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
        D2_ASSERT(hDestRoom != nullptr);
        if (hDestRoom)
        {
            int fRet = ((int(*)(D2DynamicPathStrc*, UNIT*, ROOM*, int, int))sub_0000000140A655B0)(hPath, hMissile, UnitGetRoom(hTarget), UnitGetGameX(hTarget), UnitGetGameY(hTarget));
#line 2265 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
            D2_ASSERT(fRet);
        }
    }
}

// 0x0000000140C36680
static int sub_0000000140C36680(void* pArg1, void* pArg2)
{
    void* pLocal1 = SUNIT_GetOwner((D2GameStrc*)pArg1, (UNIT*)pArg2);
    return ((int(*)(void*, void*, void*))MISSMODE_SrvHit_MoveToTarget)(pArg1, pArg2, pLocal1);
}

// 0x0000000140C366D0
int sub_0000000140C366D0(D2GameStrc* pArg1, UNIT* pArg2)
{
    UNIT* pLocal1 = SUNIT_GetOwner(pArg1, pArg2);
    if (!pLocal1 || UnitIsDead(pLocal1))
    {
        MISSMODE_SrvDmgHitHandler(pArg1, pArg2, nullptr, 1);
        return 2;
    }
    sub_0000000140C36680(pArg1, pArg2);
    MISSILE_SetCurrentFrame(pArg2, 10);
    sub_0000000140C30D70(pArg1, pArg2);
    return 1;
}

// 0x0000000140C36770
int sub_0000000140C36770(D2GameStrc* pArg1, UNIT* pArg2)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x908);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30_in36770* pLocal3 = ((Record_1400C5F30_in36770*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3)
        return 2;
    if (pLocal3->an3A[0] && sub_0000000140A65920((D2DynamicPathStrc*)(UnitGetPath(pArg2))))
    {
        int nLocal4 = UnitGetGameY(pArg2);
        int nLocal5 = UnitGetGameX(pArg2);
        int nLocal6 = pLocal3->an3A[0];
        int nLocal7 = GetUnitCastId(pArg2);
        int nLocal8 = MISSILE_GetLevel(pArg2);
        int nLocal9 = MISSILE_GetSkill(pArg2);
        UNIT* pLocal10 = SUNIT_GetOwner(pArg1, pArg2);
        D2GAME_CreateMissile(pArg1, pLocal10, nLocal9, nLocal8, nLocal7, nLocal6, nLocal5, nLocal4);
    }
    return sub_0000000140C366D0(pArg1, pArg2);
}

// 0x0000000140C368F0
int sub_0000000140C368F0(D2GameStrc* pArg1, UNIT* pArg2)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x91F);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30_in368F0* pLocal3 = ((Record_1400C5F30_in368F0*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3 || !pLocal3->an3A[0])
        return 2;
    D2DynamicPathStrc* pLocal4 = UnitGetPath(pArg2);
    if (!pLocal4)
        return 2;
    int nLocal5 = UnitGetGameX(pArg2);
    int nLocal6 = UnitGetGameY(pArg2);
    if (MISSILE_GetRemainingFrames(pArg2) < 2)
    {
        int nLocal7 = sub_00000001409F5770(pArg2) - nLocal5;
        int nLocal8 = sub_00000001409F57A0(pArg2) - nLocal6;
        sub_0000000140AF1A20(pArg2, -nLocal8);
        sub_0000000140AF21A0(pArg2, nLocal7);
    }
    if (sub_0000000140A65920(pLocal4))
    {
        Object_14057F5D0_in368F0 tLocal9;
        sub_000000014057F5D0((Object_14057F5D0*)(&tLocal9));
        memset(&tLocal9, 0, 152);
        tLocal9.n00 = 11;
        tLocal9.p08 = SUNIT_GetOwner(pArg1, pArg2);
        tLocal9.n24 = nLocal5;
        tLocal9.n28 = nLocal6;
        tLocal9.n3C = MISSILE_GetSkill(pArg2);
        tLocal9.n40 = MISSILE_GetLevel(pArg2);
        tLocal9.n68 = GetUnitCastId(pArg2);
        tLocal9.n44 = pLocal3->an5C[0];
        tLocal9.n20 = pLocal3->an3A[0];
        tLocal9.n2C = sub_0000000140AF19E0(pArg2);
        tLocal9.n30 = sub_0000000140AF2160(pArg2);
        MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal9));
        tLocal9.n2C = -sub_0000000140AF19E0(pArg2);
        tLocal9.n30 = -sub_0000000140AF2160(pArg2);
        MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal9));
    }
    return sub_0000000140C30D70(pArg1, pArg2);
}

// 0x0000000140C36BA0
int sub_0000000140C36BA0(D2GameStrc* pArg1, UNIT* pArg2)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x957);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30_in36BA0* pLocal3 = ((Record_1400C5F30_in36BA0*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3 || !pLocal3->an3A[0])
        return 2;
    if (sub_0000000140A65920((D2DynamicPathStrc*)(UnitGetPath(pArg2))))
    {
        Object_14057F5D0_in36BA0 tLocal4;
        sub_000000014057F5D0((Object_14057F5D0*)(&tLocal4));
        memset(&tLocal4, 0, 152);
        tLocal4.n00 = 1;
        if (pLocal3->an5C[0] > 0)
        {
            tLocal4.n00 |= 8;
            tLocal4.n44 = pLocal3->an5C[0];
        }
        tLocal4.p08 = SUNIT_GetOwner(pArg1, pArg2);
        tLocal4.n24 = UnitGetGameX(pArg2);
        tLocal4.n28 = UnitGetGameY(pArg2);
        tLocal4.n3C = MISSILE_GetSkill(pArg2);
        tLocal4.n40 = MISSILE_GetLevel(pArg2);
        tLocal4.n68 = GetUnitCastId(pArg2);
        tLocal4.n20 = pLocal3->an3A[0];
        MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal4));
    }
    return sub_0000000140C30D70(pArg1, pArg2);
}

// 0x0000000140C36D80
int sub_0000000140C36D80(D2GameStrc* pArg1, void* pArg2)
{
    int nLocal1 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x97A);
    unsigned char nLocal2 = pArg1->gameVersion;
    Object_140C36D80_1* pLocal3 = (Object_140C36D80_1*)((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3 || !(short)pLocal3->a3A[0])
    {
        return 2;
    }
    int nLocal4 = MISSILE_GetSkill((UNIT*)pArg2);
    D2SkillsTxt_in36D80* pLocal5 = (D2SkillsTxt_in36D80*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nLocal4);
    if (!pLocal5)
    {
        return 2;
    }
    int nLocal6 = MISSILE_GetLevel((UNIT*)pArg2);
    int nLocal7 = ((int*)&pLocal5->dwCalc)[0];
    void* pLocal8 = SUNIT_GetOwner(pArg1, (UNIT*)pArg2);
    unsigned char nLocal9 = pArg1->gameVersion;
    int nLocal10 = sub_0000000140AE7590(nLocal9, (UNIT*)pLocal8, (unsigned int)nLocal7, nLocal4, nLocal6);
    int nLocal11 = ((int*)&pLocal5->dwCalc)[1];
    void* pLocal12 = SUNIT_GetOwner(pArg1, (UNIT*)pArg2);
    unsigned char nLocal13 = pArg1->gameVersion;
    int nLocal14 = sub_0000000140AE7590(nLocal13, (UNIT*)pLocal12, (unsigned int)nLocal11, nLocal4, nLocal6);
    MISSMODE_CreateMissileWithCollisionCheck(pArg1, (UNIT*)pArg2, nLocal10, nLocal14, (short)pLocal3->a3A[0], 69);
    return sub_0000000140C30D70(pArg1, (UNIT*)pArg2);
}

// 0x0000000140C36F80
int sub_0000000140C36F80(D2GameStrc* pArg1, UNIT* pArg2)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x998);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30_in36F80* pLocal3 = ((Record_1400C5F30_in36F80*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3 || !pLocal3->an3A[0])
        return 2;
    int nLocal4 = MISSILE_GetRemainingFrames(pArg2);
    int nLocal5 = pLocal3->an5C[0] < 1 ? 1 : pLocal3->an5C[0];
    if (!(nLocal4 % nLocal5))
    {
        int nLocal6 = UnitGetGameY(pArg2);
        int nLocal7 = UnitGetGameX(pArg2);
        int nLocal8 = pLocal3->an3A[0];
        int nLocal9 = GetUnitCastId(pArg2);
        int nLocal10 = MISSILE_GetLevel(pArg2);
        int nLocal11 = MISSILE_GetSkill(pArg2);
        UNIT* pLocal12 = SUNIT_GetOwner(pArg1, pArg2);
        D2GAME_CreateMissile(pArg1, pLocal12, nLocal11, nLocal10, nLocal9, nLocal8, nLocal7, nLocal6);
    }
    return sub_0000000140C30D70(pArg1, pArg2);
}

// 0x0000000140C37150
int sub_0000000140C37150(D2GameStrc* pArg1, UNIT* pArg2, int nDelay, int nRadius)
{
#line 2483 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2_ASSERT(nDelay > 0);
    if (nDelay <= 0)
        return 2;
#line 2488 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2_ASSERT(nRadius > 0);
    if (nRadius <= 0)
        return 2;
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x9BE);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30_in37150* pLocal3 = ((Record_1400C5F30_in37150*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3)
        return 2;
    int nLocal4 = MISSILE_GetSkill(pArg2);
    D2SkillsTxt_in37150* pLocal5 = (D2SkillsTxt_in37150*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nLocal4);
    if (!pLocal5)
        return 2;
    UNIT* pLocal6 = SUNIT_GetOwner(pArg1, pArg2);
    int nLocal7 = MISSILE_GetRemainingFrames(pArg2);
    if (!(nLocal7 % nDelay))
    {
        Object_140C026E0 tLocal8;
        sub_0000000140C026E0(&tLocal8);
        ((void(*)(void*, void*, void*, void*, void*))MISSMODE_FillDamageParams)(pArg1, pLocal6, pArg2, nullptr, &tLocal8);
        tLocal8.n00 |= pLocal3->nD0;
        tLocal8.n04 |= pLocal3->nD4;
        int nLocal9 = sub_0000000140AF2B00(pArg2);
        if (nLocal9 & 0xF0 && nLocal9 & 0xF)
        {
            tLocal8.n144 = nLocal9;
            tLocal8.n148 = 1;
        }
        int nLocal10 = 0;
        if (pLocal6)
        {
            nLocal10 = GetUnitCastId(pLocal6);
            ((void(*)(Object_1409F65C0*, int))UnitSetCastId)((Object_1409F65C0*)pLocal6, GetUnitCastId(pArg2));
        }
        ((int(*)(void*, void*, int, int, int, void*, int, sub_0000000140C02660_Arg))sub_0000000140BF3B60)(pArg1, pArg2, 0, 0, nRadius, &tLocal8, pLocal5->dwAuraFilter, sub_0000000140C02660_Arg((*(unsigned char*)&g_0000000145D1DE1F)));
        if (pLocal6)
            ((void(*)(Object_1409F65C0*, int))UnitSetCastId)((Object_1409F65C0*)pLocal6, nLocal10);
        sub_0000000140BC19B0((Object_140BC19B0*)(&tLocal8));
    }
    return sub_0000000140C30D70(pArg1, pArg2);
}

// 0x0000000140C374A0
int MISSMODE_SrvDo_DamageUnitsOnLink(D2GameStrc* ptGame, UNIT* hMissile, int nDelay)
{
#line 2548 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2_ASSERT(nDelay > 0);
    if (nDelay <= 0)
        return 2;
    if (!sub_0000000140AF4A70(hMissile))
        return sub_0000000140C30D70(ptGame, hMissile);
#line 2559 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2MissilesTxt* ptMissilesTxt = (D2MissilesTxt*)((Record_1400C5F30*)DataTables_GetMissileTxt(ptGame->gameVersion, UnitGetClassEx(hMissile, __FILE__, __LINE__)));
    if (!ptMissilesTxt)
        return 2;
    UNIT* hOwner = SUNIT_GetOwner(ptGame, hMissile);
    int nFrames = MISSILE_GetRemainingFrames(hMissile);
    if (nFrames % nDelay == 0)
    {
        D2DamageStrc tDamage;
        MISSMODE_FillDamageParams(ptGame, hOwner, hMissile, nullptr, &tDamage);
        tDamage.dwHitFlags |= ptMissilesTxt->dwHitFlags;
        tDamage.wResultFlags |= ptMissilesTxt->wResultFlags;
        int nOldCastId = 0;
        if (hOwner)
        {
            nOldCastId = GetUnitCastId(hOwner);
            UnitSetCastId(hOwner, GetUnitCastId(hMissile));
        }
        D2LinkHitStrc tHit(ptGame, hMissile, tDamage);
        MISSMODE_ForEachUnitOnMissileLink(ptGame, hMissile, nullptr, tHit);
        if (hOwner)
            UnitSetCastId(hOwner, nOldCastId);
    }
    return sub_0000000140C30D70(ptGame, hMissile);
}

// 0x0000000140C37720
int sub_0000000140C37720(D2GameStrc* pArg1, UNIT* pArg2)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0xA2A);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30_in37720* pLocal3 = ((Record_1400C5F30_in37720*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3)
        return 2;
    int nLocal4 = MISSILE_GetSkill(pArg2);
    D2SkillsTxt_in37720* pLocal5 = (D2SkillsTxt_in37720*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nLocal4);
    if (!pLocal5)
        return 2;
    UNIT* pLocal6 = SUNIT_GetOwner(pArg1, pArg2);
    int nLocal7 = MISSILE_GetLevel(pArg2);
    int nLocal8 = pLocal3->an5C[0];
    if (nLocal8 <= 0)
    {
        nLocal8 = sub_0000000140AE7590(pArg1->gameVersion, pLocal6, (unsigned int)(((int*)&pLocal5->dwCalc)[3]), nLocal4, nLocal7);
        nLocal8 = nLocal8 < 1 ? 1 : nLocal8;
    }
    int nLocal9 = pLocal3->an5C[1];
    if (nLocal9 <= 0)
    {
        nLocal9 = sub_0000000140AE7590(pArg1->gameVersion, pLocal6, (unsigned int)(pLocal5->dwAuraRangeCalc), nLocal4, nLocal7);
        nLocal9 = nLocal9 < 1 ? 1 : nLocal9;
    }
    return sub_0000000140C37150(pArg1, pArg2, nLocal8, nLocal9);
}

// 0x0000000140C37910
int sub_0000000140C37910(D2GameStrc* pArg1, UNIT* pArg2)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0xA51);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30_in37910* pLocal3 = ((Record_1400C5F30_in37910*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3 || pLocal3->an3A[0] < 0)
        return 2;
    int nLocal4 = MISSILE_GetSkill(pArg2);
    D2SkillsTxt_in37910* pLocal5 = (D2SkillsTxt_in37910*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nLocal4);
    if (!pLocal5)
        return 2;
    int nLocal6 = MISSILE_GetLevel(pArg2);
    UNIT* pLocal7 = SUNIT_GetOwner(pArg1, pArg2);
    if (!pLocal7)
        return sub_0000000140C30D70(pArg1, pArg2);
    int nLocal8 = pLocal3->an5C[1];
    if (nLocal8 <= 0)
    {
        nLocal8 = sub_0000000140AE7590(pArg1->gameVersion, pLocal7, (unsigned int)(pLocal5->dwAuraRangeCalc), nLocal4, nLocal6);
        nLocal8 = nLocal8 < 1 ? 1 : nLocal8;
    }
    int nLocal9 = pLocal3->an5C[0];
    if (nLocal9 <= 0)
    {
        nLocal9 = sub_0000000140AE7590(pArg1->gameVersion, pLocal7, (unsigned int)(((int*)&pLocal5->dwCalc)[3]), nLocal4, nLocal6);
        nLocal9 = nLocal9 < 1 ? 1 : nLocal9;
    }
    int nLocal10 = MISSILE_GetRemainingFrames(pArg2);
    if (nLocal10 > pLocal3->an5C[2] && nLocal10 < pLocal3->an5C[3] && !(nLocal10 % nLocal9))
    {
        D2SeedStrc* pLocal11 = UNITS_GetSeed(pArg2);
        int nLocal12 = sub_0000000140AF1BE0(pArg2);
        sub_0000000140A3EC10(pLocal11, nLocal12);
        int nLocal13 = sub_0000000140491090(pLocal11, nLocal8 * 2 + 1) - nLocal8;
        int nLocal14 = sub_0000000140491090(pLocal11, nLocal8 * 2 + 1) - nLocal8;
        nLocal12 = PATH_GetPrecisionX((D2DynamicPathStrc const*)pLocal11);
        sub_0000000140AF1C20(pArg2, nLocal12);
        Object_14057F5D0_in37910 tLocal15;
        sub_000000014057F5D0((Object_14057F5D0*)(&tLocal15));
        memset(&tLocal15, 0, 152);
        tLocal15.n00 = 0x520;
        tLocal15.p08 = pLocal7;
        tLocal15.p10 = pArg2;
        tLocal15.n2C = UnitGetGameX(pArg2) + nLocal13;
        tLocal15.n30 = UnitGetGameY(pArg2) + nLocal14;
        tLocal15.n34 = pLocal3->an5C[4];
        tLocal15.n3C = nLocal4;
        tLocal15.n40 = nLocal6;
        tLocal15.n68 = GetUnitCastId(pArg2);
        tLocal15.n20 = pLocal3->an3A[0];
        MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal15));
    }
    return sub_0000000140C30D70(pArg1, pArg2);
}

// 0x0000000140C37D30
int MISSMODE_SrvDo_RegenerateLifeAndMana(D2GameStrc* ptGame, UNIT* hMissile)
{
#line 2708 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2MissilesTxt* ptMissilesTxt = (D2MissilesTxt*)((Record_1400C5F30*)DataTables_GetMissileTxt(ptGame->gameVersion, UnitGetClassEx(hMissile, __FILE__, __LINE__)));
    if (!ptMissilesTxt)
        return 2;
    int nSkillId = MISSILE_GetSkill(hMissile);
    const D2SkillsTxt_in37D30* ptSkill = ((const D2SkillsTxt_in37D30*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId));
    if (!ptSkill)
        return 2;
    UNIT* hOwner = SUNIT_GetOwner(ptGame, hMissile);
    if (!hOwner || UnitIsDead(hOwner))
        return sub_0000000140C30D70(ptGame, hMissile);
    int nLevel = MISSILE_GetLevel(hMissile);
    int nFrame = MISSILE_GetRemainingFrames(hMissile);
    if (nFrame == ptMissilesTxt->dwPar[0])
    {
        int nPercentLife = sub_0000000140AE7590(ptGame->gameVersion, hOwner, (unsigned int)(ptSkill->dwCalc[0]), nSkillId, nLevel);
        if (nPercentLife > 0)
        {
            int nLife = StatsGetCurrentStat(hOwner, 6, 0) >> 8;
            int nMaxLife = StatsGetCurrentMaxHP(hOwner) >> 8;
            if (nLife < nMaxLife)
            {
#line 2736 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    nLife += ((int(*)(int, int, int, const char*, int))sub_000000014040F460)(nMaxLife, nPercentLife, 100, __FILE__, __LINE__);
                nLife = nLife < nMaxLife ? nLife : nMaxLife;
                nLife <<= 8;
                STATLIST_SetUnitStat(hOwner, 6, nLife, 0);
                if (ptMissilesTxt->wHitOverlay > 0 && ptMissilesTxt->wHitOverlay < DataTablesGetNumOverlays(ptGame->gameVersion))
                    UNITS_SetOverlay(hOwner, (int)(ptMissilesTxt->wHitOverlay), 0);
            }
        }
        int nPercentMana = sub_0000000140AE7590(ptGame->gameVersion, hOwner, (unsigned int)(ptSkill->dwCalc[1]), nSkillId, nLevel);
        if (nPercentMana > 0)
        {
            int nMana = StatsGetCurrentStat(hOwner, 8, 0) >> 8;
            int nMaxMana = sub_0000000140916110(hOwner) >> 8;
            if (nMana < nMaxMana)
            {
#line 2755 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    nMana += ((int(*)(int, int, int, const char*, int))sub_000000014040F460)(nMaxMana, nPercentMana, 100, __FILE__, __LINE__);
                nMana = nMana < nMaxMana ? nMana : nMaxMana;
                nMana <<= 8;
                STATLIST_SetUnitStat(hOwner, 8, nMana, 0);
                if (ptMissilesTxt->wHitOverlay > 0 && ptMissilesTxt->wHitOverlay < DataTablesGetNumOverlays(ptGame->gameVersion))
                    UNITS_SetOverlay(hOwner, (int)(ptMissilesTxt->wHitOverlay), 0);
            }
        }
    }
    return sub_0000000140C30D70(ptGame, hMissile);
}

// 0x0000000140C38120
int MISSMODE_SrvDo_RegenerateManaAndFire(D2GameStrc* ptGame, UNIT* hMissile)
{
#line 2778 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2MissilesTxt* ptMissilesTxt = (D2MissilesTxt*)((Record_1400C5F30*)DataTables_GetMissileTxt(ptGame->gameVersion, UnitGetClassEx(hMissile, __FILE__, __LINE__)));
    if (!ptMissilesTxt)
        return 2;
    int nSkillId = MISSILE_GetSkill(hMissile);
    const D2SkillsTxt_in38120* ptSkill = ((const D2SkillsTxt_in38120*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId));
    if (!ptSkill)
        return 2;
    UNIT* hOwner = SUNIT_GetOwner(ptGame, hMissile);
    if (!hOwner || UnitIsDead(hOwner))
        return sub_0000000140C30D70(ptGame, hMissile);
    int nLevel = MISSILE_GetLevel(hMissile);
    int nFrame = MISSILE_GetRemainingFrames(hMissile);
    if (nFrame == ptMissilesTxt->dwPar[0])
    {
        int nMana = StatsGetCurrentStat(hOwner, 8, 0) >> 8;
        int nMaxMana = sub_0000000140916110(hOwner) >> 8;
        if (nMana < nMaxMana)
        {
            int nPercentMana = sub_0000000140AE7590(ptGame->gameVersion, hOwner, (unsigned int)(ptSkill->dwCalc[1]), nSkillId, nLevel);
#line 2804 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    nMana += ((int(*)(int, int, int, const char*, int))sub_000000014040F460)(nMaxMana, nPercentMana, 100, __FILE__, __LINE__);
            nMana = nMana < nMaxMana ? nMana : nMaxMana;
            nMana <<= 8;
            STATLIST_SetUnitStat(hOwner, 8, nMana, 0);
            if (ptMissilesTxt->wHitOverlay > 0 && ptMissilesTxt->wHitOverlay < DataTablesGetNumOverlays(ptGame->gameVersion))
                UNITS_SetOverlay(hOwner, (int)(ptMissilesTxt->wHitOverlay), 0);
        }
    }
    if (ptMissilesTxt->awSubMissile[0] >= 0 && nFrame == ptMissilesTxt->dwPar[1])
    {
        D2MissileStrc_in38120 tMissile;
        sub_000000014057F5D0((Object_14057F5D0*)&tMissile);
        memset(&tMissile, 0, 152);
        tMissile.nFlags = 0x2000;
        tMissile.n20 = ptMissilesTxt->awSubMissile[0];
        tMissile.p08 = hOwner;
        tMissile.p10 = hMissile;
        tMissile.n3C = MISSILE_GetSkill(hMissile);
        tMissile.n40 = MISSILE_GetLevel(hMissile);
        tMissile.n68 = GetUnitCastId(hMissile);
        MISSILES_CreateMissileFromParams(ptGame, (MissileParams*)&tMissile);
    }
    return sub_0000000140C30D70(ptGame, hMissile);
}

// 0x0000000140C384C0
int MISSMODE_SrvDo_RainAroundUnit(D2GameStrc* ptGame, UNIT* hMissile)
{
#line 2841 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2MissilesTxt* ptMissilesTxt = (D2MissilesTxt*)((Record_1400C5F30*)DataTables_GetMissileTxt(ptGame->gameVersion, UnitGetClassEx(hMissile, __FILE__, __LINE__)));
    if (!ptMissilesTxt || ptMissilesTxt->awSubMissile[0] < 0)
        return 2;
    int nSkillId = MISSILE_GetSkill(hMissile);
    const D2SkillsTxt_in384C0* ptSkill = ((const D2SkillsTxt_in384C0*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId));
    if (!ptSkill)
        return 2;
    int nTargetId = sub_0000000140AF2360(hMissile);
    int nTargetType = sub_0000000140AF1CE0(hMissile);
    UNIT* hTarget = (UNIT*)SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)ptGame), nTargetType, nTargetId);
    UNIT* hOwner = SUNIT_GetOwner(ptGame, hMissile);
    if (!hTarget || !hOwner || UnitIsDead(hOwner) || MISSILE_GetFramesLeft(hMissile) < 0)
    {
        MISSMODE_SrvDmgHitHandler(ptGame, hMissile, nullptr, 1);
        return 2;
    }
    sub_0000000140C36680(ptGame, hMissile);
    int nDelay = ptMissilesTxt->dwPar[0] < 1 ? 1 : ptMissilesTxt->dwPar[0];
    if (MISSILE_GetRemainingFrames(hMissile) % nDelay == 0)
    {
        D2MissileStrc_in384C0 tMissile;
        sub_000000014057F5D0((Object_14057F5D0*)&tMissile);
        memset(&tMissile, 0, 152);
        tMissile.nFlags = 2;
        tMissile.n20 = ptMissilesTxt->awSubMissile[0];
        tMissile.p08 = hTarget;
        tMissile.p10 = hMissile;
        tMissile.n3C = MISSILE_GetSkill(hMissile);
        tMissile.n40 = MISSILE_GetLevel(hMissile);
        tMissile.n68 = GetUnitCastId(hMissile);
        int nRange = ptMissilesTxt->dwPar[1];
        tMissile.nDX = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(hTarget)), nRange * 2 + 1) - nRange;
        tMissile.nDY = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(hTarget)), nRange * 2 + 1) - nRange;
        UNIT* hChild = MISSILES_CreateMissileFromParams(ptGame, (MissileParams*)&tMissile);
        if (ptSkill->wAuraTargetState > 0)
        {
            void* hStatList = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hOwner, ptSkill->wAuraTargetState);
            if (hChild && hStatList)
                sub_0000000140AF1FA0(hChild, sub_0000000140916490(hStatList));
        }
    }
    sub_0000000140C30D70((D2GameStrc*)((Object_140C30D70*)ptGame), hMissile);
    return 1;
}

// 0x0000000140C38870
int sub_0000000140C38870(D2GameStrc* pArg1, UNIT* pArg2)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0xB56);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30_in38870* pLocal3 = ((Record_1400C5F30_in38870*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3 || pLocal3->an3A[0] < 0)
        return 2;
    UNIT* pLocal4 = SUNIT_GetOwner(pArg1, pArg2);
    if (!pLocal4)
    {
        MISSMODE_SrvDmgHitHandler(pArg1, pArg2, nullptr, 0);
        return 2;
    }
    if (sub_0000000140A65920((D2DynamicPathStrc*)(UnitGetPath(pArg2))))
    {
        int nLocal5 = sub_0000000140AF19E0(pArg2);
        int nLocal6 = sub_0000000140AF2160(pArg2);
        Object_14057F5D0_in38870 tLocal7;
        sub_000000014057F5D0((Object_14057F5D0*)(&tLocal7));
        memset(&tLocal7, 0, 152);
        tLocal7.n00 = 2;
        tLocal7.p08 = pLocal4;
        tLocal7.p10 = pArg2;
        tLocal7.n3C = MISSILE_GetSkill(pArg2);
        tLocal7.n40 = MISSILE_GetLevel(pArg2);
        tLocal7.n68 = GetUnitCastId(pArg2);
        tLocal7.n20 = pLocal3->an3A[0];
        tLocal7.n2C = nLocal5;
        tLocal7.n30 = nLocal6;
        MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal7));
        tLocal7.n2C = -nLocal5;
        tLocal7.n30 = -nLocal6;
        MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal7));
    }
    return sub_0000000140C30D70(pArg1, pArg2);
}

// 0x0000000140C38A90
int sub_0000000140C38A90(D2GameStrc* pArg1, UNIT* pArg2)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0xB85);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30_in38A90* pLocal3 = ((Record_1400C5F30_in38A90*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3 || pLocal3->an3A[0] < 0)
        return 2;
    if (sub_0000000140A65920((D2DynamicPathStrc*)(UnitGetPath(pArg2))))
    {
        Object_14057F5D0_in38A90 tLocal4;
        sub_000000014057F5D0((Object_14057F5D0*)(&tLocal4));
        memset(&tLocal4, 0, 152);
        tLocal4.n00 = 1;
        tLocal4.p08 = SUNIT_GetOwner(pArg1, pArg2);
        tLocal4.p10 = pArg2;
        tLocal4.n3C = MISSILE_GetSkill(pArg2);
        tLocal4.n40 = MISSILE_GetLevel(pArg2);
        tLocal4.n68 = GetUnitCastId(pArg2);
        tLocal4.n20 = pLocal3->an3A[0];
        MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal4));
    }
    return sub_0000000140C343E0(pArg1, pArg2);
}

// 0x0000000140C38C20
int sub_0000000140C38C20(D2GameStrc* pArg1, UNIT* pArg2)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0xBA3);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30_in38C20* pLocal3 = ((Record_1400C5F30_in38C20*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3)
        return 2;
    int nLocal4 = MISSILE_GetRemainingFrames(pArg2);
    int nLocal5 = 0;
    for (; nLocal5 < 3; ++nLocal5)
    {
        if (pLocal3->an3A[nLocal5] < 0 || pLocal3->an5C[nLocal5 + 1] <= 0)
            break;
    }
    if (nLocal5 <= 0)
        return 2;
    if (nLocal4 < pLocal3->an5C[0])
        return sub_0000000140C33EC0(pArg1, pArg2);
    int nLocal6 = UnitGetGameX(pArg2);
    sub_0000000140A3EC10(UNITS_GetSeed(pArg2), nLocal6);
    int nLocal7 = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2)), nLocal5);
    int nLocal8 = pLocal3->an5C[nLocal7 + 1];
    if (nLocal4 % nLocal8)
        return sub_0000000140C33EC0(pArg1, pArg2);
    Object_14057F5D0_in38C20 tLocal9;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal9));
    memset(&tLocal9, 0, 152);
    tLocal9.p08 = SUNIT_GetOwner(pArg1, pArg2);
    tLocal9.p10 = pArg2;
    tLocal9.n3C = MISSILE_GetSkill(pArg2);
    tLocal9.n40 = MISSILE_GetLevel(pArg2);
    tLocal9.n68 = GetUnitCastId(pArg2);
    tLocal9.n20 = pLocal3->an3A[nLocal7];
    UNIT* pLocal10 = MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal9));
    if (pLocal10)
        MISSMODE_SrvDmgHitHandler(pArg1, pLocal10, nullptr, 1);
    return sub_0000000140C33EC0(pArg1, pArg2);
}

// 0x0000000140C38EC0
int sub_0000000140C38EC0(D2GameStrc* pArg1, UNIT* pArg2)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0xBDE);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30_in38EC0* pLocal3 = ((Record_1400C5F30_in38EC0*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3)
        return 2;
    int nLocal4 = pLocal3->an5C[0] < 1 ? 1 : pLocal3->an5C[0];
    if (MISSILE_GetRemainingFrames(pArg2) % nLocal4)
        return sub_0000000140C30D70(pArg1, pArg2);
    D2SeedStrc* pLocal5 = UNITS_GetSeed(pArg2);
    if (!pLocal5)
        return 2;
    sub_0000000140A3EC10(pLocal5, sub_0000000140AF1BE0(pArg2));
    unsigned int nLocal6 = sub_0000000140AF2460(pArg2);
    short nLocal7 = (short)(nLocal6 & 0xFFFF);
    short nLocal8 = (short)(nLocal6 >> 16);
    int nLocal9 = nLocal7;
    int nLocal10 = nLocal8;
    int nLocal11;
    int nLocal12;
    if (sub_0000000140491090(pLocal5, 2))
    {
        nLocal12 = -nLocal10;
        nLocal11 = nLocal9;
    }
    else
    {
        nLocal12 = nLocal10;
        nLocal11 = -nLocal9;
    }
    int nLocal13 = (nLocal12 + nLocal9 * 4) / 4;
    int nLocal14 = (nLocal11 + nLocal10 * 4) / 4;
    if (nLocal13 == 0)
        nLocal13 = 1;
    if (nLocal14 == 0)
        nLocal14 = 1;
    int nLocal15 = UnitGetGameY(pArg2) + nLocal14;
    int nLocal16 = UnitGetGameX(pArg2) + nLocal13;
    D2DynamicPathStrc* pLocal17 = UnitGetPath(pArg2);
    PATH_SetTargetPos(pLocal17, nLocal16, nLocal15);
    PATH_CalculatePath(UnitGetPath(pArg2), pArg2, 0, 1);
    sub_0000000140AF1C20(pArg2, PATH_GetPrecisionX((D2DynamicPathStrc const*)pLocal5));
    nLocal6 = (unsigned short)nLocal14;
    nLocal6 <<= 16;
    nLocal6 += (unsigned short)nLocal13;
    sub_0000000140AF24A0(pArg2, nLocal6);
    return sub_0000000140C30D70(pArg1, pArg2);
}

// 0x0000000140C39180
int MISSMODE_SrvHit01_Fireball_ExplodingArrow_FreezingArrowExplosion(D2GameStrc* ptGame, UNIT* hMissile, UNIT* hTarget)
{
#line 3116 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2MissilesTxt* ptMissilesTxt = (D2MissilesTxt*)((Record_1400C5F30*)DataTables_GetMissileTxt(ptGame->gameVersion, UnitGetClassEx(hMissile, __FILE__, __LINE__)));
    if (!ptMissilesTxt)
        return 1;
    UNIT* hOwner = SUNIT_GetOwner(ptGame, hMissile);
    if (!hOwner)
        return 1;
    int nRange = ptMissilesTxt->dwHitPar[0];
    if (nRange <= 0)
    {
        int nSkillId = MISSILE_GetSkill(hMissile);
        int nLevel = MISSILE_GetLevel(hMissile);
        const D2SkillsTxt_in39180* ptSkill = (const D2SkillsTxt_in39180*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
        if (!ptSkill)
            return 1;
        nRange = sub_0000000140AE7590(ptGame->gameVersion, hOwner, (unsigned int)(ptSkill->dwCalc[0]), nSkillId, nLevel);
        nRange = nRange < 1 ? 1 : nRange;
    }
    int nX = UnitGetGameX(hMissile);
    int nY = UnitGetGameY(hMissile);
    D2DamageStrc tDamage = {};
    MISSMODE_GetDamageValue(ptGame, hMissile, hTarget, (Object_140C328E0_1*)&tDamage);
    tDamage.dwHitFlags |= ptMissilesTxt->dwHitFlags;
    tDamage.wResultFlags |= ptMissilesTxt->wResultFlags;
    tDamage.nSkillId = MISSILE_GetSkill(hMissile);
    sub_0000000140C315D0(ptGame, hMissile, hTarget, &tDamage);
    D2OptionalAreaStrc tArea;
    unsigned int dwFilter = 0;
    if (ptMissilesTxt->bNextHit)
    {
        dwFilter = 0x88583;
        D2AreaHitStrc tHit;
        tHit.nCastId = GetUnitCastId(hMissile);
        tHit.nFrames = ptMissilesTxt->nNextDelay;
        tHit.hOwner = hOwner;
        tHit.nSkillId = MISSILE_GetSkill(hMissile);
        tArea = tHit;
    }
    int nOldCastId = GetUnitCastId(hOwner);
    UnitSetCastId(hOwner, GetUnitCastId(hMissile));
    sub_0000000140BF3B60(ptGame, hOwner, nX, nY, nRange, &tDamage, dwFilter, tArea);
    UnitSetCastId(hOwner, nOldCastId);
    return 1;
}

// 0x0000000140C39580
int MISSMODE_SrvHit24_PantherPotOrange(D2GameStrc* ptGame, UNIT* hMissile, UNIT* hTarget)
{
#line 3183 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2MissilesTxt* ptMissilesTxt = (D2MissilesTxt*)((Record_1400C5F30*)DataTables_GetMissileTxt(ptGame->gameVersion, UnitGetClassEx(hMissile, __FILE__, __LINE__)));
    if (!ptMissilesTxt)
        return 1;
    UNIT* hOwner = SUNIT_GetOwner(ptGame, hMissile);
    if (!hOwner)
        return 1;
    int nRange = ptMissilesTxt->dwHitPar[0];
    if (nRange <= 0)
    {
        int nSkillId = MISSILE_GetSkill(hMissile);
        int nLevel = MISSILE_GetLevel(hMissile);
        const D2SkillsTxt_in39580* ptSkill = (const D2SkillsTxt_in39580*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
        if (!ptSkill)
            return 1;
        nRange = ((int(*)(unsigned char, UNIT*, int, int, int))sub_0000000140AE7590)(ptGame->gameVersion, hOwner, ptSkill->dwCalc[0], nSkillId, nLevel);
        nRange = nRange < 1 ? 1 : nRange;
    }
    int nX = UnitGetGameX(hMissile);
    int nY = UnitGetGameY(hMissile);
    D2DamageStrc tDamage = {};
    MISSMODE_FillDamageParams(ptGame, hOwner, hMissile, hTarget, &tDamage);
    tDamage.dwHitFlags |= ptMissilesTxt->dwHitFlags;
    tDamage.wResultFlags |= ptMissilesTxt->wResultFlags;
    int nOldCastId = GetUnitCastId(hOwner);
    UnitSetCastId(hOwner, GetUnitCastId(hMissile));
    ((int(*)(D2GameStrc*, UNIT*, int, int, int, D2DamageStrc*, unsigned int, D2OptionalAreaStrc_in39580))sub_0000000140BF3B60)(ptGame, hOwner, nX, nY, nRange, &tDamage, 0, g_0000000145D1DE1F);
    UnitSetCastId(hOwner, nOldCastId);
    return 1;
}

// 0x0000000140C398A0
static int sub_0000000140C398A0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3)
{
    int nLocal1 = 0;
    int nLocal2 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0xC9F);
    unsigned char nLocal3 = pArg1->gameVersion;
    Record_1400C5F30_in398A0* pLocal4 = ((Record_1400C5F30_in398A0*)DataTables_GetMissileTxt(nLocal3, nLocal2));
    if (pLocal4)
    {
        nLocal1 = pLocal4->an70[nArg3];
        if (nLocal1 <= 0)
        {
            int nLocal5 = MISSILE_GetSkill(pArg2);
            D2SkillsTxt_in398A0* pLocal6 = (D2SkillsTxt_in398A0*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nLocal5);
            if (pLocal6)
            {
                int nLocal7 = MISSILE_GetLevel(pArg2);
                UNIT* pLocal8 = SUNIT_GetOwner(pArg1, pArg2);
                if (pLocal8)
                    nLocal1 = sub_0000000140AE7590(pArg1->gameVersion, pLocal8, (unsigned int)(((int*)&pLocal6->dwCalc)[nArg3]), nLocal5, nLocal7);
            }
        }
    }
    return nLocal1;
}

// 0x0000000140C399D0
int MISSMODE_SrvHit_AreaDamageWithLength(D2GameStrc* ptGame, UNIT* hMissile, UNIT* hTarget)
{
#line 3261 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2MissilesTxt* ptMissilesTxt = (D2MissilesTxt*)((Record_1400C5F30*)DataTables_GetMissileTxt(ptGame->gameVersion, UnitGetClassEx(hMissile, __FILE__, __LINE__)));
    if (!ptMissilesTxt)
        return 1;
    UNIT* hOwner = SUNIT_GetOwner(ptGame, hMissile);
    if (!hOwner)
        return 1;
    int nRange = sub_0000000140C398A0(ptGame, hMissile, 0);
    if (nRange <= 0)
        return 1;
    int nLength = sub_0000000140C398A0(ptGame, hMissile, 1);
    if (nLength <= 0)
        return 1;
    int nX = UnitGetGameX(hMissile);
    int nY = UnitGetGameY(hMissile);
    D2DamageStrc tDamage = {};
    MISSMODE_FillDamageParams(ptGame, hOwner, hMissile, hTarget, &tDamage);
    tDamage.dwHitFlags |= ptMissilesTxt->dwHitFlags;
    tDamage.wResultFlags |= ptMissilesTxt->wResultFlags | 1;
    tDamage.nStunLength = nLength;
    tDamage.nHitClass = 96;
    int nOldCastId = GetUnitCastId(hOwner);
    UnitSetCastId(hOwner, GetUnitCastId(hMissile));
    ((int(*)(D2GameStrc*, UNIT*, int, int, int, D2DamageStrc*, unsigned int, D2OptionalAreaStrc_in399D0))sub_0000000140BF3B60)(ptGame, hOwner, nX, nY, nRange, &tDamage, 0, g_0000000145D1DE1F);
    UnitSetCastId(hOwner, nOldCastId);
    return 1;
}

// 0x0000000140C39C90
int sub_0000000140C39C90(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0xCED);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30_in39C90* pLocal3 = ((Record_1400C5F30_in39C90*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3 || pLocal3->an46[0] < 0)
        return 3;
    if (!pArg3)
        pArg3 = pArg2;
    int nLocal4 = pLocal3->an70[2];
    int nLocal5 = pLocal3->an70[1];
    int nLocal6 = pLocal3->an70[0];
    int nLocal7 = GetUnitCastId(pArg2);
    int nLocal8 = MISSILE_GetLevel(pArg2);
    int nLocal9 = MISSILE_GetSkill(pArg2);
    int nLocal10 = pLocal3->an46[0];
    UNIT* pLocal11 = SUNIT_GetOwner(pArg1, pArg2);
    sub_0000000140C30AF0(pArg1, pLocal11, pArg3, nLocal10, nLocal9, nLocal8, nLocal7, nLocal6, nLocal5, nLocal4);
    return 3;
}

// 0x0000000140C39E40
int MISSMODE_SrvHit44_ExplodingJavelin(D2GameStrc* ptGame, UNIT* hMissile, UNIT* hTarget)
{
#line 3332 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2MissilesTxt* ptMissilesTxt = (D2MissilesTxt*)((Record_1400C5F30*)DataTables_GetMissileTxt(ptGame->gameVersion, UnitGetClassEx(hMissile, __FILE__, __LINE__)));
    if (!ptMissilesTxt)
        return 1;
    UNIT* hOwner = SUNIT_GetOwner(ptGame, hMissile);
    int nRange = ptMissilesTxt->dwHitPar[0];
    if (!nRange)
    {
        int nSkillId = MISSILE_GetSkill(hMissile);
        int nLevel = MISSILE_GetLevel(hMissile);
        const D2SkillsTxt_in39E40* ptSkill = (const D2SkillsTxt_in39E40*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
        if (!ptSkill)
            return 1;
        nRange = ((int(*)(unsigned char, UNIT*, int, int, int))sub_0000000140AE7590)(ptGame->gameVersion, hOwner, ptSkill->dwAuraRangeCalc, nSkillId, nLevel);
        nRange = nRange < 1 ? 1 : nRange;
    }
    int nX = UnitGetGameX(hMissile);
    int nY = UnitGetGameY(hMissile);
    D2DamageStrc tDamage = {};
    MISSMODE_FillDamageParams(ptGame, hOwner, hMissile, hTarget, &tDamage);
    tDamage.wResultFlags |= ptMissilesTxt->wResultFlags;
    tDamage.dwHitFlags |= ptMissilesTxt->dwHitFlags;
    int nOldCastId = GetUnitCastId(hOwner);
    UnitSetCastId(hOwner, GetUnitCastId(hMissile));
    if (!((int(*)(D2GameStrc*, UNIT*, int, int, int, D2DamageStrc*, unsigned int, D2OptionalAreaStrc_in39E40))sub_0000000140BF3B60)(ptGame, hOwner, nX, nY, nRange, &tDamage, 0, g_0000000145D1DE1F))
    {
        UnitSetCastId(hOwner, nOldCastId);
        return 3;
    }
    UnitSetCastId(hOwner, nOldCastId);
    return 1;
}

// 0x0000000140C3A180
int MISSMODE_SrvHit03_ExplosivePotion_BombOnGround(D2GameStrc* ptGame, UNIT* hMissile, UNIT* hTarget)
{
    if (!hTarget)
        return MISSMODE_SrvHit44_ExplodingJavelin(ptGame, hMissile, hTarget);
    else
        return 0;
}

// 0x0000000140C3A1C0
int MISSMODE_SrvHit07_HolyBolt_FistOfTheHeavenBolt(D2GameStrc* ptGame, UNIT* hMissile, UNIT* hTarget)
{
#line 3401 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2MissilesTxt* ptMissilesTxt = (D2MissilesTxt*)((Record_1400C5F30*)DataTables_GetMissileTxt(ptGame->gameVersion, UnitGetClassEx(hMissile, __FILE__, __LINE__)));
    if (!ptMissilesTxt)
        return 1;
    if (!hTarget)
        return 1;
    int nSkillId = MISSILE_GetSkill(hMissile);
    int nLevel = MISSILE_GetLevel(hMissile);
    UNIT* hOwner = SUNIT_GetOwner(ptGame, hMissile);
    if (((int*)&ptMissilesTxt->dwHitPar)[0] && hOwner && (SUNIT_CanPetBeTargetedBySkill(ptGame, hOwner, hTarget, nSkillId) || SUNIT_CanAllyBeTargetedBySkill(ptGame, hOwner, hTarget, nSkillId)))
    {
        const D2SkillsTxt_in3A1C0* ptSkill = (const D2SkillsTxt_in3A1C0*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
        if (!ptSkill)
            return 1;
        int nMinimum = sub_0000000140AE7590(ptGame->gameVersion, hOwner, (unsigned int)(ptSkill->dwCalc[0]), nSkillId, nLevel) << 8;
        int nMaximum = sub_0000000140AE7590(ptGame->gameVersion, hOwner, (unsigned int)(ptSkill->dwCalc[1]), nSkillId, nLevel) << 8;
        int nHealing = sub_0000000140491100(UNITS_GetSeed(hMissile), nMaximum - nMinimum) + nMinimum;
        if (nHealing <= 0)
            nHealing = MISSMODE_RollDamageValue(hMissile, 21, 22, -1);
        int nLife = StatsGetCurrentStat(hTarget, 6, 0) + nHealing;
        int nMaxLife = StatsGetCurrentMaxHP(hTarget);
        nLife = nLife < nMaxLife ? nLife : nMaxLife;
        STATLIST_SetUnitStat(hTarget, 6, nLife, 0);
        if (ptMissilesTxt->wHitOverlay > 0)
            UNITS_SetOverlay(hTarget, (int)(ptMissilesTxt->wHitOverlay), 0);
        if (((int*)&ptMissilesTxt->dwHitPar)[2] == 1 || ((int*)&ptMissilesTxt->dwHitPar)[2] == 3)
            return 1;
        else
            return 0;
    }
    bool bHit = false;
    switch (UnitGetType(hTarget))
    {
    case 1:
        switch (((int*)&ptMissilesTxt->dwHitPar)[1])
        {
        case 0:
            bHit = true;
            break;
        case 1:
            bHit = MONSTERS_IsUndead(hTarget) ? true : false;
            break;
        case 2:
            bHit = MONSTERS_IsDemon(hTarget) ? true : false;
            break;
        case 3:
            bHit = MONSTERS_IsDemon(hTarget) || MONSTERS_IsUndead(hTarget);
            break;
        }
        break;
    case 0:
        bHit = ((int*)&ptMissilesTxt->dwHitPar)[1] == 0;
        break;
    default:
        return 4;
    }
    if (bHit)
    {
        if (((int*)&ptMissilesTxt->dwHitPar)[2] == 2 || ((int*)&ptMissilesTxt->dwHitPar)[2] == 3)
            return 3;
        else
            return 2;
    }
    else
    {
        if (ptMissilesTxt->n9C[0] > 0)
            return 2;
    }
    return 4;
}

// 0x0000000140C3A690
int MISSMODE_SrvHit08_Blaze(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = 2;
    if (!pArg3)
    {
        return nLocal1;
    }
    void* pLocal2 = SUNIT_GetOwner((D2GameStrc*)pArg1, (UNIT*)pArg2);
    if (!pLocal2)
    {
        return nLocal1;
    }
    if (pArg3 == pLocal2 && StatsGetState((UNIT*)pLocal2, 13))
    {
        nLocal1 = 0;
    }
    return nLocal1;
}

// 0x0000000140C3A720
int MISSMODE_SrvHit06_SpawnMonster(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0xDD8);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30_in3A720* pLocal3 = ((Record_1400C5F30_in3A720*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3)
        return 1;
    if (pLocal3->an70[0] < 0 || pLocal3->an70[0] >= DataTablesGetMonsterCount(pArg1->gameVersion))
        return 1;
    int nLocal4 = 1;
    if (pLocal3->an70[1] >= 0 && pLocal3->an70[1] < 16)
        nLocal4 = pLocal3->an70[1];
    int nLocal5 = UnitGetGameY(pArg2);
    int nLocal6 = UnitGetGameX(pArg2);
    int nLocal7 = pLocal3->an70[0];
    ROOM* pLocal8 = UnitGetRoom(pArg2);
    sub_0000000140D8B680(pArg1, pLocal8, nLocal7, nLocal6, nLocal5, nLocal4, 0);
    return 1;
}

// 0x0000000140C3A8C0
int MISSMODE_SrvHit09_ImmolationArrow(D2GameStrc* ptGame, UNIT* hMissile, UNIT* hTarget)
{
#line 3571 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2MissilesTxt* ptMissilesTxt = (D2MissilesTxt*)((Record_1400C5F30*)DataTables_GetMissileTxt(ptGame->gameVersion, UnitGetClassEx(hMissile, __FILE__, __LINE__)));
    if (!ptMissilesTxt)
        return 1;
    int nSkillId = MISSILE_GetSkill(hMissile);
    int nLevel = MISSILE_GetLevel(hMissile);
    const D2SkillsTxt_in3A8C0* ptSkill = (const D2SkillsTxt_in3A8C0*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 1;
    UNIT* hOwner = SUNIT_GetOwner(ptGame, hMissile);
    if (ptMissilesTxt->awHitSubMissile[0] >= 0)
    {
        STATLIST_SetUnitStat(hMissile, 56, 0, 0);
        STATLIST_SetUnitStat(hMissile, 134, 0, 0);
        int nFireRange = ptMissilesTxt->dwHitPar[0];
        if (nFireRange <= 0)
        {
            nFireRange = ((int(*)(unsigned char, UNIT*, int, int, int))sub_0000000140AE7590)(ptGame->gameVersion, hOwner, ptSkill->dwCalc[0], nSkillId, nLevel);
            nFireRange = nFireRange < 1 ? 1 : nFireRange;
        }
#line 3597 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
        int nFrames = ((int(*)(unsigned char, void*, void*, int, int, int))sub_0000000140AE7410)(ptGame->gameVersion, hMissile, hOwner, ptMissilesTxt->dwSubCalc[0], UnitGetClassEx(hMissile, __FILE__, __LINE__), nLevel);
        MISSMODE_CreateImmolationArrowHitSubmissiles(ptGame, hMissile, nFireRange, ptMissilesTxt->awHitSubMissile[0], nFrames);
    }
    int nRange = ptMissilesTxt->dwHitPar[1];
    if (nRange <= 0)
    {
        nRange = ((int(*)(unsigned char, UNIT*, int, int, int))sub_0000000140AE7590)(ptGame->gameVersion, hOwner, ptSkill->dwCalc[1], nSkillId, nLevel);
        nRange = nRange < 1 ? 1 : nRange;
    }
    D2DamageStrc tDamage = {};
    MISSMODE_GetDamageValue(ptGame, hMissile, hTarget, (Object_140C328E0_1*)&tDamage);
    tDamage.dwHitFlags |= ptMissilesTxt->dwHitFlags;
    tDamage.wResultFlags |= ptMissilesTxt->wResultFlags;
    int nOldCastId = GetUnitCastId(hOwner);
    UnitSetCastId(hOwner, GetUnitCastId(hMissile));
    ((int(*)(D2GameStrc*, UNIT*, int, int, int, D2DamageStrc*, unsigned int, D2OptionalAreaStrc_in3A8C0))sub_0000000140BF3B60)(ptGame, hOwner, UnitGetGameX(hMissile), UnitGetGameY(hMissile), nRange, &tDamage, 0, g_0000000145D1DE1F);
    UnitSetCastId(hOwner, nOldCastId);
    return 3;
}

// 0x0000000140C3AD70
static void MISSMODE_SetGuidedMissileTarget(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0xE2E);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30_in3AD70* pLocal3 = ((Record_1400C5F30_in3AD70*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3)
        return;
    if (pArg3 && UnitIsDead(pArg3))
        pArg3 = nullptr;
    int nLocal4 = MISSILE_GetLevel(pArg2) - 1;
    int nLocal5 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0xE39);
    int nLocal6 = pLocal3->nBC;
    UNIT* pLocal7 = SUNIT_GetOwner(pArg1, pArg2);
    unsigned char nLocal8 = pArg1->gameVersion;
    int nLocal9 = sub_0000000140AE7410(nLocal8, pArg2, pLocal7, (unsigned int)nLocal6, nLocal5, nLocal4);
    MISSILE_SetTotalFrames(pArg2, nLocal9);
    MISSILE_SetCurrentFrame(pArg2, nLocal9);
    D2DynamicPathStrc* pLocal10 = UnitGetPath(pArg2);
    int nLocal11;
    if (pArg3)
    {
        PATH_SetPathTarget(pLocal10, pArg3);
        sub_0000000140AF18A0(pArg2, 5);
        nLocal11 = sub_00000001409A26A0(pArg2, pArg3);
    }
    else
    {
        unsigned int nLocal12 = sub_0000000140AF2460(pArg2);
        short nLocal13 = (short)(nLocal12 & 0xFFFF);
        short nLocal14 = (short)(nLocal12 >> 16);
        int nLocal15 = nLocal13;
        int nLocal16 = nLocal15 + UnitGetGameX(pArg2);
        int nLocal17 = nLocal14;
        int nLocal18 = nLocal17 + UnitGetGameY(pArg2);
        PATH_SetTargetPos(pLocal10, nLocal16, nLocal18);
        sub_0000000140AF18A0(pArg2, 6);
        nLocal11 = sub_00000001409A27E0(pArg2, nLocal16, nLocal18);
    }
    if (nLocal11 < 25)
        PATH_CalculatePath(pLocal10, pArg2, 0, 1);
}

// 0x0000000140C3B000
static int MISSMODE_FindGuidedMissileTarget(D2GameStrc* pArg1, UNIT* pArg2)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0xE5F);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30_in3B000* pLocal3 = ((Record_1400C5F30_in3B000*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3)
        return 1;
    int nLocal4 = pLocal3->an5C[1];
    if (sub_0000000140AF1860(pArg2) & 4)
        return 1;
    UNIT* pLocal5 = SUNIT_GetOwner(pArg1, pArg2);
    if (!pLocal5)
        return 1;
    int nLocal6 = UnitGetGameY(pArg2);
    int nLocal7 = UnitGetGameX(pArg2);
    void* pLocal8 = SKILLS_FindNextAuraTarget(pArg1, pLocal5, nLocal7, nLocal6, nLocal4, 3, -1, nullptr);
    MISSMODE_SetGuidedMissileTarget(pArg1, pArg2, (UNIT*)pLocal8);
    return 0;
}

// 0x0000000140C3B150
int MISSMODE_SrvHit10_GuidedArrow_BoneSpirit(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    ROOM* pLocal1 = UnitGetRoom(pArg2);
    if (DungeonTestRoomTown((Room*)pLocal1))
        return 1;
    int nLocal2 = sub_0000000140AF1860(pArg2);
    if (!pArg3 && nLocal2 & 4)
        return 1;
    D2DynamicPathStrc* pLocal3 = UnitGetPath(pArg2);
    unsigned short nLocal4 = PATH_GetCollidedWithMask(pLocal3);
    if (!pArg3 && nLocal4 & 4)
        return 1;
    if (nLocal2 & 1)
    {
        if (!pArg3 || pArg3 == SUNIT_GetTargetUnit(pArg1, pArg2))
            return 3;
        else
            return 4;
    }
    if (nLocal2 & 2)
    {
        if (MISSILE_GetFramesLeft(pArg2) <= 0)
        {
            if (MISSMODE_FindGuidedMissileTarget(pArg1, pArg2))
                return 1;
            else
                return 4;
        }
        else if (nLocal2 & 4)
            return 3;
        else
            return 4;
    }
    return 3;
}

// 0x0000000140C3B2A0
int MISSMODE_SrvHit12_ChainLightning_LightningStrike(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0xF3B);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30_in3B2A0* pLocal3 = ((Record_1400C5F30_in3B2A0*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3)
        return 1;
    UNIT* pLocal4 = SUNIT_GetOwner(pArg1, pArg2);
    if (!pLocal4 || !pArg3)
        return 3;
    unsigned int nLocal5 = sub_0000000140AF1C60(pArg2);
    if (nLocal5 <= 1)
        return 3;
    int nLocal6 = UnitGetGameX(pArg2);
    int nLocal7 = UnitGetGameY(pArg2);
    int nLocal8 = pLocal3->an70[0];
    if (nLocal8 <= 0)
    {
        int nLocal9 = MISSILE_GetSkill(pArg2);
        int nLocal10 = MISSILE_GetLevel(pArg2);
        D2SkillsTxt_in3B2A0* pLocal11 = (D2SkillsTxt_in3B2A0*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nLocal9);
        if (!pLocal11)
            return 3;
        nLocal8 = sub_0000000140AE7590(pArg1->gameVersion, pLocal4, (unsigned int)(pLocal11->dwAuraRangeCalc), nLocal9, nLocal10);
        nLocal8 = nLocal8 < 1 ? 1 : nLocal8;
    }
    UNIT* pLocal12 = pArg3;
    int nLocal13 = 0x88583;
    int nLocal14 = GetUnitCastId(pLocal4);
    UnitSetCastId((UNIT*)((Object_1409F65C0*)pLocal4), GetUnitCastId(pArg2));
    pArg3 = (UNIT*)SKILLS_FindNextAuraTarget(pArg1, pLocal4, nLocal6, nLocal7, nLocal8, nLocal13, UnitGetIdEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0xF60), nullptr);
    UnitSetCastId((UNIT*)((Object_1409F65C0*)pLocal4), nLocal14);
    if (!pArg3 || pArg3 == pLocal12)
        return 3;
    Object_14057F5D0_in3B2A0 tLocal15;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal15));
    memset(&tLocal15, 0, 152);
    tLocal15.n00 = 33;
    tLocal15.p08 = pLocal4;
    tLocal15.p18 = pArg3;
    tLocal15.n20 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0xF6D);
    tLocal15.n24 = nLocal6;
    tLocal15.n28 = nLocal7;
    tLocal15.n2C = UnitGetGameX(pArg3);
    tLocal15.n30 = UnitGetGameY(pArg3);
    tLocal15.n3C = MISSILE_GetSkill(pArg2);
    tLocal15.n40 = MISSILE_GetLevel(pArg2);
    tLocal15.n68 = GetUnitCastId(pArg2);
    UNIT* pLocal16 = MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal15));
    if (pLocal16)
    {
        sub_0000000140AF1CA0(pLocal16, nLocal5 - 1);
        D2SkillsTxt_in3B2A0* pLocal17 = (D2SkillsTxt_in3B2A0*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, tLocal15.n3C);
        int nLocal18 = sub_0000000140AE7590(pArg1->gameVersion, pLocal4, (unsigned int)(((int*)&pLocal17->dwCalc)[0]), tLocal15.n3C, tLocal15.n40);
        sub_0000000140C30350(pLocal4, (UNIT**)(&pLocal16), 1, pArg3, pLocal12, (unsigned short)(nLocal18 - (nLocal5 - 1)));
    }
    return 3;
}

// 0x0000000140C3B730
int MISSMODE_SrvHit13_GlacialSpike_HellMeteorDown(D2GameStrc* ptGame, UNIT* hMissile, UNIT* hTarget)
{
#line 3979 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2MissilesTxt* ptMissilesTxt = (D2MissilesTxt*)((Record_1400C5F30*)DataTables_GetMissileTxt(ptGame->gameVersion, UnitGetClassEx(hMissile, __FILE__, __LINE__)));
    if (!ptMissilesTxt)
        return 1;
    int nSkillId = MISSILE_GetSkill(hMissile);
    int nLevel = MISSILE_GetLevel(hMissile);
    const D2SkillsTxt_in3B730* ptSkill = (const D2SkillsTxt_in3B730*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 1;
    int nRange = ptMissilesTxt->dwHitPar[0];
    if (nRange <= 0)
    {
        nRange = ((int(*)(unsigned char, UNIT*, int, int, int))sub_0000000140AE7590)(ptGame->gameVersion, (UNIT*)SUNIT_GetOwner(ptGame, hMissile), ptSkill->dwAuraRangeCalc, nSkillId, nLevel);
        nRange = nRange < 1 ? 1 : nRange;
    }
    int nLength = ptMissilesTxt->dwHitPar[1];
    if (nLength <= 0)
        nLength = ((int(*)(unsigned char, UNIT*, int, int, int))sub_0000000140AE7590)(ptGame->gameVersion, (UNIT*)SUNIT_GetOwner(ptGame, hMissile), ptSkill->dwAuraLenCalc, nSkillId, nLevel);
    int nX = UnitGetGameX(hMissile);
    int nY = UnitGetGameY(hMissile);
    D2DamageStrc tDamage = {};
    MISSMODE_GetDamageValue(ptGame, hMissile, hTarget, (Object_140C328E0_1*)&tDamage);
    if (nLength > 0)
        MISSMODE_SetElementalLength(ptGame, hMissile, hTarget, (Object_140C32D60_1*)&tDamage, nLength);
    tDamage.dwHitFlags |= ptMissilesTxt->dwHitFlags;
    tDamage.wResultFlags |= ptMissilesTxt->wResultFlags;
    UNIT* hOwner = SUNIT_GetOwner(ptGame, hMissile);
    int nOldCastId = 0;
    if (hOwner)
    {
        nOldCastId = GetUnitCastId(hOwner);
        UnitSetCastId(hOwner, GetUnitCastId(hMissile));
    }
    if (!((int(*)(D2GameStrc*, UNIT*, int, int, int, D2DamageStrc*, unsigned int, D2OptionalAreaStrc_in3B730))sub_0000000140BF3B60)(ptGame, hOwner, nX, nY, nRange, &tDamage, 0, g_0000000145D1DE1F))
    {
        if (hOwner)
            UnitSetCastId(hOwner, nOldCastId);
        return 3;
    }
    if (hOwner)
        UnitSetCastId(hOwner, nOldCastId);
    return 1;
}

// 0x0000000140C3BB80
int sub_0000000140C3BB80(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0xFD0);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30_in3BB80* pLocal3 = ((Record_1400C5F30_in3BB80*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3)
        return 1;
    Object_14057F5D0_in3BB80 tLocal4;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal4));
    memset(&tLocal4, 0, 152);
    tLocal4.p08 = SUNIT_GetOwner(pArg1, pArg2);
    tLocal4.p10 = pArg2;
    tLocal4.n3C = MISSILE_GetSkill(pArg2);
    tLocal4.n40 = MISSILE_GetLevel(pArg2);
    tLocal4.n68 = GetUnitCastId(pArg2);
    for (int nLocal5 = 0; nLocal5 < 4; ++nLocal5)
    {
        if (pLocal3->an46[nLocal5] <= 0)
            continue;
        tLocal4.n20 = pLocal3->an46[nLocal5];
        UNIT* pLocal6 = MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal4));
        if (pLocal6 && pLocal3->an70[0] > 0)
        {
            MISSMODE_SrvDmgHitHandler(pArg1, pLocal6, pArg3, 1);
#line 4079 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
            D2_ASSERT_TEXT_MESSAGE(tLocal4.n20 == 563, "tMissile.eClass == MISSILE_ROYALSTRIKEMETEOR", "Seems we have another missile class (%i) that is using this hit function to try to create and immediately kill a missile. Any follow up missiles this creates shouldn't reference the missile to be removed as the source.");
            GameFreeUnit(pArg1, pLocal6);
        }
    }
    return 3;
}

// 0x0000000140C3BD80
int sub_0000000140C3BD80(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0xFFF);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30_in3BD80* pLocal3 = ((Record_1400C5F30_in3BD80*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3)
        return 1;
    Object_14057F5D0_in3BD80 tLocal4;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal4));
    memset(&tLocal4, 0, 152);
    tLocal4.p08 = SUNIT_GetOwner(pArg1, pArg2);
    tLocal4.p10 = pArg2;
    tLocal4.n3C = MISSILE_GetSkill(pArg2);
    tLocal4.n40 = MISSILE_GetLevel(pArg2);
    tLocal4.n68 = GetUnitCastId(pArg2);
    for (int nLocal5 = 0; nLocal5 < 4; ++nLocal5)
    {
        if (pLocal3->an46[nLocal5] <= 0)
            continue;
        tLocal4.n20 = pLocal3->an46[nLocal5];
        UNIT* pLocal6 = MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal4));
        if (pLocal6 && pLocal3->an70[0] > 0)
            MISSMODE_SrvDmgHitHandler(pArg1, pLocal6, pArg3, 1);
    }
    return 1;
}

// 0x0000000140C3BF40
static void MISSMODE_CreateMeteor_MoltenBoulderSubmissiles(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5)
{
    if (nArg3 < 0)
        return;
    int nLocal1 = UnitGetGameX(pArg2);
    int nLocal2 = UnitGetGameY(pArg2);
    UNIT* pLocal3 = SUNIT_GetOwner(pArg1, pArg2);
    int nLocal4 = MISSILE_GetSkill(pArg2);
    int nLocal5 = MISSILE_GetLevel(pArg2);
    Object_14057F5D0_in3BF40 tLocal6;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal6));
    memset(&tLocal6, 0, 152);
    tLocal6.n00 = 1;
    if (nArg4 > 0)
    {
        tLocal6.n00 |= 0x8000;
        tLocal6.n5C = nArg4;
    }
    tLocal6.p08 = pLocal3;
    tLocal6.n3C = nLocal4;
    tLocal6.n40 = nLocal5;
    tLocal6.n68 = GetUnitCastId(pArg2);
    tLocal6.n20 = nArg3;
    nArg5 = nArg5 < 1 ? 1 : nArg5;
    for (int nLocal7 = 0; nLocal7 < 18; nLocal7 += nArg5)
    {
        tLocal6.n24 = nLocal1 + g_0000000145D222D0[nLocal7];
        tLocal6.n28 = nLocal2 + g_0000000145D22330[nLocal7];
        MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal6));
    }
}

// 0x0000000140C3C120
int MISSMODE_SrvHit14_MeteorCenter_CatapultMeteor_RoyalStrikeMeteor(D2GameStrc* ptGame, UNIT* hMissile, UNIT* hTarget)
{
#line 4179 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2MissilesTxt* ptMissilesTxt = (D2MissilesTxt*)((Record_1400C5F30*)DataTables_GetMissileTxt(ptGame->gameVersion, UnitGetClassEx(hMissile, __FILE__, __LINE__)));
    if (!ptMissilesTxt)
        return 1;
    int nSkillId = MISSILE_GetSkill(hMissile);
    int nLevel = MISSILE_GetLevel(hMissile);
    const D2SkillsTxt_in3C120* ptSkill = (const D2SkillsTxt_in3C120*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 1;
    UNIT* hOwner = SUNIT_GetOwner(ptGame, hMissile);
    if (!hOwner)
        return 1;
    int nX = UnitGetGameX(hMissile);
    int nY = UnitGetGameY(hMissile);
    int nRange = ptMissilesTxt->dwHitPar[0];
    if (nRange <= 0)
    {
        nRange = ((int(*)(unsigned char, UNIT*, int, int, int))sub_0000000140AE7590)(ptGame->gameVersion, hOwner, ptSkill->dwAuraRangeCalc, nSkillId, nLevel);
        nRange = nRange < 1 ? 1 : nRange;
    }
    D2DamageStrc tDamage = {};
    MISSMODE_FillDamageParams(ptGame, hOwner, hMissile, hTarget, &tDamage);
    tDamage.dwHitFlags |= ptMissilesTxt->dwHitFlags;
    tDamage.wResultFlags |= ptMissilesTxt->wResultFlags;
    int nResult = 1;
    int nOldCastId = GetUnitCastId(hOwner);
    UnitSetCastId(hOwner, GetUnitCastId(hMissile));
    if (!((int(*)(D2GameStrc*, UNIT*, int, int, int, D2DamageStrc*, unsigned int, D2OptionalAreaStrc_in3C120))sub_0000000140BF3B60)(ptGame, hOwner, nX, nY, nRange, &tDamage, 0, g_0000000145D1DE1F))
        nResult |= 2;
    UnitSetCastId(hOwner, nOldCastId);
    if (ptMissilesTxt->awHitSubMissile[0] >= 0)
    {
        int nFireRange = MISSILE_GetSkillMissileRange(ptGame->gameVersion, nSkillId, nLevel);
        int nFires = ptMissilesTxt->dwHitPar[1] < 1 ? 1 : ptMissilesTxt->dwHitPar[1];
        MISSMODE_CreateMeteor_MoltenBoulderSubmissiles(ptGame, hMissile, ptMissilesTxt->awHitSubMissile[0], nFireRange, nFires);
    }
    return nResult;
}

// 0x0000000140C3C510
int MISSMODE_SrvHit15_SpiderGooLay(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x1090);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30_in3C510* pLocal3 = ((Record_1400C5F30_in3C510*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3 || pLocal3->an46[0] < 0)
        return 1;
    UNIT* pLocal4 = SUNIT_GetOwner(pArg1, pArg2);
    if (!pLocal4)
        return 1;
    Object_14057F5D0_in3C510 tLocal5;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal5));
    memset(&tLocal5, 0, 152);
    tLocal5.n00 = 1;
    tLocal5.p08 = pLocal4;
    tLocal5.n24 = UnitGetGameX(pArg2);
    tLocal5.n28 = UnitGetGameY(pArg2);
    tLocal5.n3C = MISSILE_GetSkill(pArg2);
    tLocal5.n40 = MISSILE_GetLevel(pArg2);
    tLocal5.n68 = GetUnitCastId(pArg2);
    tLocal5.n20 = pLocal3->an46[0];
    MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal5));
    return 0;
}

// 0x0000000140C3C6B0
int MISSMODE_SrvHit16_SpiderGoo_VinesTrail_VinesWither(D2GameStrc* pArg1, UNIT* pArg2, D2UnitStrc* pArg3)
{
    int nLocal1 = MISSILE_GetSkill(pArg2);
    int nLocal2 = MISSILE_GetLevel(pArg2);
    D2SkillsTxt_in3C6B0* pLocal3 = (D2SkillsTxt_in3C6B0*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nLocal1);
    if (!pLocal3)
        return 1;
    UNIT* pLocal4 = SUNIT_GetOwner(pArg1, pArg2);
    if (!pLocal4)
        return 1;
    if (!pArg3)
        return 0;
    if (pLocal3->wAuraTargetState < 0 || pLocal3->wAuraTargetState >= DataTablesGetNumStates(pArg1->gameVersion))
        return 1;
    int nLocal5 = sub_0000000140AE7590(pArg1->gameVersion, pLocal4, (unsigned int)(((int*)&pLocal3->dwCalc)[3]), nLocal1, nLocal2);
    nLocal5 = nLocal5 < 5 ? 5 : nLocal5;
    D2StatListStrc* pLocal6 = STATLIST_GetStatListFromUnitAndState(pArg3, pLocal3->wAuraTargetState);
    if (!pLocal6)
    {
        int nLocal7 = UnitGetIdEx(pLocal4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x10CE);
        int nLocal8 = UnitGetType(pLocal4);
        int nLocal9 = pArg1->nFrame + nLocal5;
        D2StatListStrc* pLocal10 = (D2StatListStrc*)sub_0000000140914660(2, nLocal9, nLocal8, nLocal7);
        if (!pLocal10)
            return 1;
        sub_0000000140914A40(pLocal10, pLocal3->wAuraTargetState);
        sub_0000000140915950((Object_140915950*)pLocal10, (void*)SKILLS_RemoveStateAndRefreshPassives);
        sub_0000000140911120(pArg3, pLocal10, 1);
        SKILLS_GetPassiveState(pArg3, pLocal3->wAuraTargetState, 1);
    }
    SKILLS_ApplyAuraStatsToStatList((UNIT*)pArg3, pLocal6, (D2SkillsTxt*)pLocal3, nLocal1, nLocal2);
    sub_00000001409D1D40(pArg3, pLocal3->wAuraTargetState, 1);
    sub_00000001409164B0(pLocal6, pArg1->nFrame + nLocal5);
    EVENT_SetEvent((Game*)pArg1, (Unit*)pArg3, 12, pArg1->nFrame + nLocal5, 0, 0, 0);
    return 0;
}

// 0x0000000140C3C9C0
int MISSMODE_SrvHit17_Howl(D2GameStrc* ptGame, UNIT* hMissile, UNIT* hTarget)
{
    int nSkillId = MISSILE_GetSkill(hMissile);
    int nLevel = MISSILE_GetLevel(hMissile);
    const D2SkillsTxt_in3C9C0* ptSkill = (const D2SkillsTxt_in3C9C0*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 1;
    UNIT* hOwner = SUNIT_GetOwner(ptGame, hMissile);
    if (!hOwner)
        return 1;
    if (!hTarget || UnitGetType(hTarget) != 1)
        return 0;
    if (ptSkill->wAuraTargetState < 0 || ptSkill->wAuraTargetState >= DataTablesGetNumStates(ptGame->gameVersion))
        return 1;
    if (StatsGetState(hTarget, ptSkill->wAuraTargetState))
        return 0;
    int nOwnerLevel = StatsGetCurrentStat(hOwner, 12, 0) + nLevel + sub_0000000140899E90(ptGame->gameVersion, nSkillId);
    if (nOwnerLevel <= StatsGetCurrentStat(hTarget, 12, 0))
        return 0;
    int nLength = sub_0000000140AE7590(ptGame->gameVersion, hOwner, (unsigned int)(ptSkill->dwCalc[1]), nSkillId, nLevel);
    int nDistance = sub_0000000140AE7590(ptGame->gameVersion, hOwner, (unsigned int)(ptSkill->dwCalc[2]), nSkillId, nLevel);
    sub_0000000140E8EBD0(ptGame, hOwner, hTarget, nSkillId, nLength, nDistance);
    return 0;
}

// 0x0000000140C3CBE0
int MISSMODE_SrvHit18_Shout_BattleCommand_BattleOrders(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    UNIT* pLocal1 = SUNIT_GetOwner(pArg1, pArg2);
    if (!pLocal1)
        return 1;
    if (!pArg3 || !SUNIT_AreUnitsAligned(pArg1, pLocal1, pArg3))
        return 0;
    int nLocal2 = MISSILE_GetLevel(pArg2);
    int nLocal3 = MISSILE_GetSkill(pArg2);
    sub_0000000140E3DEC0(pArg1, pArg3, pLocal1, nLocal3, nLocal2);
    return 0;
}

// 0x0000000140C3CC90
int MISSMODE_SrvHit19_FingerMageSpider(D2GameStrc* pArg1, UNIT* pArg2, D2UnitStrc* pArg3)
{
    int nLocal1 = MISSILE_GetSkill(pArg2);
    int nLocal2 = MISSILE_GetLevel(pArg2);
    D2SkillsTxt_in3CC90* pLocal3 = (D2SkillsTxt_in3CC90*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nLocal1);
    if (!pLocal3)
        return 1;
    UNIT* pLocal4 = SUNIT_GetOwner(pArg1, pArg2);
    if (!pLocal4)
        return 1;
    if (!pArg3)
        return 1;
    if (pLocal3->wAuraTargetState < 0 || pLocal3->wAuraTargetState >= DataTablesGetNumStates(pArg1->gameVersion))
        return 1;
    int nLocal5 = sub_0000000140AE7590(pArg1->gameVersion, pLocal4, (unsigned int)(pLocal3->dwAuraLenCalc), nLocal1, nLocal2);
    nLocal5 = nLocal5 < 5 ? 5 : nLocal5;
    int nLocal6 = pArg1->nFrame + nLocal5;
    D2StatListStrc* pLocal7 = STATLIST_GetStatListFromUnitAndState(pArg3, pLocal3->wAuraTargetState);
    if (!pLocal7)
    {
        int nLocal8 = UnitGetIdEx(pLocal4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x1149);
        int nLocal9 = UnitGetType(pLocal4);
        D2StatListStrc* pLocal10 = (D2StatListStrc*)sub_0000000140914660(2, nLocal6, nLocal9, nLocal8);
        if (!pLocal10)
            return 1;
        sub_0000000140914A40(pLocal10, pLocal3->wAuraTargetState);
        sub_0000000140915950((Object_140915950*)pLocal10, (void*)SKILLS_RemoveStateAndRefreshPassives);
        sub_0000000140911120(pArg3, pLocal10, 1);
        SKILLS_GetPassiveState(pArg3, pLocal3->wAuraTargetState, 1);
    }
    SKILLS_ApplyAuraStatsToStatList((UNIT*)pArg3, pLocal7, (D2SkillsTxt*)pLocal3, nLocal1, nLocal2);
    sub_00000001409D1D40(pArg3, pLocal3->wAuraTargetState, 1);
    sub_00000001409164B0(pLocal7, nLocal6);
    EVENT_SetEvent((Game*)pArg1, (Unit*)pArg3, 12, nLocal6, 0, 0, 0);
    return 3;
}

// 0x0000000140C3CF80
static int MISSMODE_LightningFury_AuraCallback(Object_140C3CF80_1* pArg1, UNIT* pArg2)
{
    Object_140C3CF80* pLocal1 = pArg1->p18;
    if (pArg1->n10 >= pLocal1->n1C)
        return 0;
    Object_14057F5D0_in3CF80 tLocal2;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal2));
    memset(&tLocal2, 0, 152);
    tLocal2.n00 = 32;
    tLocal2.p08 = pLocal1->p00;
    tLocal2.p10 = pLocal1->p08;
    tLocal2.n3C = pLocal1->n10;
    tLocal2.n40 = pLocal1->n14;
    tLocal2.n68 = pLocal1->n18;
    tLocal2.n20 = pLocal1->n20;
    tLocal2.n2C = UnitGetGameX(pArg2);
    tLocal2.n30 = UnitGetGameY(pArg2);
    MISSILES_CreateMissileFromParams(pArg1->p00, (MissileParams*)(&tLocal2));
    return 1;
}

// 0x0000000140C3D0A0
int MISSMODE_SrvHit20_LightningFury(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x118F);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30_in3D0A0* pLocal3 = ((Record_1400C5F30_in3D0A0*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3 || pLocal3->an46[0] < 0)
        return 1;
    int nLocal4 = MISSILE_GetSkill(pArg2);
    int nLocal5 = MISSILE_GetLevel(pArg2);
    D2SkillsTxt_in3D0A0* pLocal6 = (D2SkillsTxt_in3D0A0*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nLocal4);
    if (!pLocal6)
        return 1;
    UNIT* pLocal7 = SUNIT_GetOwner(pArg1, pArg2);
    if (!pLocal7)
        return 1;
    int nLocal8 = UnitGetGameX(pArg2);
    int nLocal9 = UnitGetGameY(pArg2);
    int nLocal10 = pLocal3->an70[0];
    if (nLocal10 <= 0)
    {
        nLocal10 = sub_0000000140AE7590(pArg1->gameVersion, pLocal7, (unsigned int)(pLocal6->dwAuraRangeCalc), nLocal4, nLocal5);
        nLocal10 = nLocal10 < 1 ? 1 : nLocal10;
    }
    int nLocal11 = pLocal3->an70[1];
    if (nLocal11 <= 0)
    {
        nLocal11 = sub_0000000140AE7590(pArg1->gameVersion, pLocal7, (unsigned int)(((int*)&pLocal6->dwCalc)[0]), nLocal4, nLocal5);
        nLocal11 = nLocal11 < 1 ? 1 : nLocal11;
    }
    int nLocal12 = pLocal6->dwAuraFilter;
    if (nLocal12 == 0)
        nLocal12 = 0xA783;
    Object_140C3D0A0 tLocal13;
    tLocal13.p00 = pLocal7;
    tLocal13.p08 = pArg2;
    tLocal13.n10 = nLocal4;
    tLocal13.n14 = nLocal5;
    tLocal13.n18 = GetUnitCastId(pArg2);
    tLocal13.n1C = nLocal11;
    tLocal13.n20 = pLocal3->an46[0];
    if (!sub_0000000140BF4C70(pArg1, pLocal7, (D2SkillsTxt*)pLocal6, nLocal4, nLocal5))
    {
        int nLocal14 = GetUnitCastId(pLocal7);
        UnitSetCastId((UNIT*)((Object_1409F65C0*)pLocal7), GetUnitCastId(pArg2));
        sub_0000000140BF3D90(pArg1, pLocal7, nLocal8, nLocal9, nLocal10, nLocal12, (void*)MISSMODE_LightningFury_AuraCallback, &tLocal13, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x11C3);
        UnitSetCastId((UNIT*)((Object_1409F65C0*)pLocal7), nLocal14);
    }
    return 3;
}

// 0x0000000140C3D470
int MISSMODE_SrvHit21_BattleCry(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    UNIT* pLocal1 = SUNIT_GetOwner(pArg1, pArg2);
    if (!pLocal1 || !pArg3)
        return 1;
    int nLocal2 = MISSILE_GetSkill(pArg2);
    int nLocal3 = MISSILE_GetLevel(pArg2);
    D2SkillsTxt_in3D470* pLocal4 = (D2SkillsTxt_in3D470*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nLocal2);
    if (!pLocal4)
        return 1;
    if (pLocal4->wAuraTargetState < 0 || pLocal4->wAuraTargetState > DataTablesGetNumStates(pArg1->gameVersion))
        return 1;
    int nLocal5 = pLocal4->dwAuraFilter;
    if (nLocal5 != 0)
        nLocal5 = 0xA783;
    if (!sub_0000000140BF3CB0(pLocal1, (UNIT*)pArg3, nLocal5))
        return 1;
    Object_140C3D470 tLocal6;
    memset(&tLocal6, 0, 48);
    tLocal6.p00 = pLocal1;
    tLocal6.p08 = pArg3;
    tLocal6.n10 = nLocal2;
    tLocal6.n14 = nLocal3;
    tLocal6.n18 = sub_0000000140AE7590(pArg1->gameVersion, pLocal1, (unsigned int)(pLocal4->dwAuraLenCalc), nLocal2, nLocal3);
    tLocal6.n24 = pLocal4->wAuraTargetState;
    tLocal6.p28 = nullptr;
    void* pLocal7 = SKILLS_ApplyStateEffect(&tLocal6);
    if (pLocal7)
        SKILLS_ApplyAuraStatsToStatList((UNIT*)pArg3, pLocal7, (D2SkillsTxt*)pLocal4, nLocal2, nLocal3);
    return 0;
}

// 0x0000000140C3D670
static int MISSMODE_FistOfTheHeavensDelay_AuraCallback(Object_140C3D670_1* pArg1, UNIT* pArg2)
{
    Object_140C3D670* pLocal1 = pArg1->p18;
    UNIT* pLocal2 = pArg2;
    if (pLocal1->n24 > 0 && pArg1->n10 >= pLocal1->n24)
        return 0;
    Object_14057F5D0_in3D670 tLocal3;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal3));
    memset(&tLocal3, 0, 152);
    tLocal3.n00 = 32;
    tLocal3.p08 = pLocal1->p00;
    tLocal3.p10 = pLocal1->p08;
    tLocal3.n3C = pLocal1->n18;
    tLocal3.n40 = pLocal1->n1C;
    tLocal3.n68 = pLocal1->n20;
    tLocal3.n20 = pLocal1->n28;
    int nLocal4 = UnitGetGameX(pArg2);
    int nLocal5 = UnitGetGameY(pArg2);
    if (pArg2 == pLocal1->p10)
    {
        nLocal4 = UnitGetGameX(tLocal3.p08);
        nLocal5 = UnitGetGameY(tLocal3.p08);
        pLocal2 = pLocal1->p00;
    }
    tLocal3.n2C = nLocal4;
    tLocal3.n30 = nLocal5;
    tLocal3.p18 = pLocal2;
    UNIT* pLocal6 = MISSILES_CreateMissileFromParams(pArg1->p00, (MissileParams*)(&tLocal3));
    if (pLocal6)
        sub_0000000140C30350((UNIT*)(pLocal1->p00), (UNIT**)(&pLocal6), 1, pLocal2, nullptr, 0);
    return 1;
}

// 0x0000000140C3D840
int sub_0000000140C3D840(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x1249);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30_in3D840* pLocal3 = ((Record_1400C5F30_in3D840*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3 || pLocal3->an46[0] < 0)
        return 1;
    UNIT* pLocal4 = SUNIT_GetOwner(pArg1, pArg2);
    if (!pLocal4)
        return 1;
    int nLocal5 = MISSILE_GetSkill(pArg2);
    int nLocal6 = MISSILE_GetLevel(pArg2);
    D2SkillsTxt_in3D840* pLocal7 = (D2SkillsTxt_in3D840*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nLocal5);
    if (!pLocal7)
        return 1;
    int nLocal8 = sub_0000000140AF2360(pArg2);
    int nLocal9 = sub_0000000140AF1CE0(pArg2);
    pArg3 = (UNIT*)SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)pArg1), nLocal9, nLocal8);
    if (!pArg3)
        return 0;
    int nLocal10 = UnitGetGameX(pArg2);
    int nLocal11 = UnitGetGameY(pArg2);
    int nLocal12 = pLocal3->an70[0];
    if (nLocal12 <= 0)
    {
        nLocal12 = sub_0000000140AE7590(pArg1->gameVersion, pLocal4, (unsigned int)(pLocal7->dwAuraRangeCalc), nLocal5, nLocal6);
        nLocal12 = nLocal12 < 1 ? 1 : nLocal12;
    }
    int nLocal13 = pLocal3->an70[1];
    if (nLocal13 <= 0)
    {
        nLocal13 = sub_0000000140AE7590(pArg1->gameVersion, pLocal4, (unsigned int)(((int*)&pLocal7->dwCalc)[3]), nLocal5, nLocal6);
        nLocal13 = nLocal13 < 1 ? 1 : nLocal13;
    }
    Object_140C026E0_in3D840 tLocal14;
    sub_0000000140C026E0((Object_140C026E0*)(&tLocal14));
    MISSMODE_FillDamageParams(pArg1, pLocal4, pArg2, pArg3, (D2DamageStrc*)(&tLocal14));
    MISSMODE_ApplyDamageFlagsAndTargetAc(pArg1, pArg2, pArg3, &tLocal14);
    int nLocal15 = pLocal7->dwAuraFilter;
    if (nLocal15 == 0)
        nLocal15 = 0xA683;
    Object_140C3D840 tLocal16;
    tLocal16.p00 = pLocal4;
    tLocal16.p08 = pArg2;
    tLocal16.p10 = pArg3;
    tLocal16.n18 = nLocal5;
    tLocal16.n1C = nLocal6;
    tLocal16.n20 = GetUnitCastId(pArg2);
    tLocal16.n28 = pLocal3->an46[0];
    tLocal16.n24 = nLocal13;
    if (!sub_0000000140BF4C70(pArg1, pLocal4, (D2SkillsTxt*)pLocal7, nLocal5, nLocal6))
    {
        int nLocal17 = GetUnitCastId(pLocal4);
        UnitSetCastId((UNIT*)((Object_1409F65C0*)pLocal4), GetUnitCastId(pArg2));
        sub_0000000140BF3D90(pArg1, pLocal4, nLocal10, nLocal11, nLocal12, nLocal15, (void*)MISSMODE_FistOfTheHeavensDelay_AuraCallback, &tLocal16, 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x1287);
        UnitSetCastId((UNIT*)((Object_1409F65C0*)pLocal4), nLocal17);
    }
    int nLocal18 = 1;
    sub_0000000140BC19B0((Object_140BC19B0*)(&tLocal14));
    return nLocal18;
}

// 0x0000000140C3DD10
int MISSMODE_CreatePantherPotGreenSubmissiles(D2GameStrc* pArg1, void* pArg2, UNIT* pArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8)
{
    Record_1400C5F30_in3DD10* pLocal1 = ((Record_1400C5F30_in3DD10*)DataTables_GetMissileTxt(pArg1->gameVersion, nArg4));
    if (!pLocal1)
        return 0;
    Object_14057F5D0_in3DD10 tLocal2;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal2));
    memset(&tLocal2, 0, 152);
    tLocal2.n00 = 31;
    tLocal2.p08 = pArg2;
    tLocal2.p10 = pArg3;
    tLocal2.n20 = nArg4;
    tLocal2.n24 = UnitGetGameX(pArg3);
    tLocal2.n28 = UnitGetGameY(pArg3);
    tLocal2.n3C = nArg5;
    tLocal2.n40 = nArg6;
    tLocal2.n68 = nArg7;
    tLocal2.n44 = tLocal2.n40 - 1;
    tLocal2.n38 = pLocal1->an5C[0] << 7;
    for (int nLocal3 = 0; nLocal3 < 8; nLocal3 += nArg8)
    {
        tLocal2.n2C = g_0000000145D22388[nLocal3];
        tLocal2.n30 = g_0000000145D223B0[nLocal3];
        MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal2));
    }
    return 1;
}

// 0x0000000140C3DEA0
int MISSMODE_SrvHit25_PantherPotGreen(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x12C4);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30_in3DEA0* pLocal3 = ((Record_1400C5F30_in3DEA0*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3 || pLocal3->an46[0] < 0)
        return 1;
    UNIT* pLocal4 = SUNIT_GetOwner(pArg1, pArg2);
    if (!pLocal4)
        return 1;
    if (!pArg3)
        pArg3 = pArg2;
    int nLocal5 = pLocal3->an70[0] < 1 ? 1 : pLocal3->an70[0];
    int nLocal6 = GetUnitCastId(pArg2);
    int nLocal7 = MISSILE_GetLevel(pArg2);
    int nLocal8 = MISSILE_GetSkill(pArg2);
    int nLocal9 = pLocal3->an46[0];
    MISSMODE_CreatePantherPotGreenSubmissiles(pArg1, pLocal4, pArg3, nLocal9, nLocal8, nLocal7, nLocal6, nLocal5);
    return 3;
}

// 0x0000000140C3E040
int MISSMODE_SrvHit26_GrimWardStart(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x12E2);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30_in3E040* pLocal3 = ((Record_1400C5F30_in3E040*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3 || pLocal3->an46[0] < 0)
        return 1;
    UNIT* pLocal4 = SUNIT_GetOwner(pArg1, pArg2);
    if (!pLocal4)
        return 1;
    int nLocal5 = MISSILE_GetSkill(pArg2);
    int nLocal6 = MISSILE_GetLevel(pArg2);
    D2SkillsTxt_in3E040* pLocal7 = (D2SkillsTxt_in3E040*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nLocal5);
    if (!pLocal7)
        return 1;
    int nLocal8 = pLocal3->an70[0];
    if (nLocal8 <= 0)
    {
        nLocal8 = sub_0000000140AE7590(pArg1->gameVersion, pLocal4, (unsigned int)(((int*)&pLocal7->dwCalc)[0]), nLocal5, nLocal6);
        nLocal8 = nLocal8 < 5 ? 5 : nLocal8;
    }
    Object_14057F5D0_in3E040 tLocal9;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal9));
    memset(&tLocal9, 0, 152);
    tLocal9.n00 = 0x8001;
    tLocal9.p08 = pLocal4;
    tLocal9.n20 = pLocal3->an46[0];
    tLocal9.n5C = nLocal8;
    tLocal9.n3C = nLocal5;
    tLocal9.n40 = nLocal6;
    tLocal9.n68 = GetUnitCastId(pArg2);
    tLocal9.n24 = UnitGetGameX(pArg2);
    tLocal9.n28 = UnitGetGameY(pArg2);
    MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal9));
    return 1;
}

// 0x0000000140C3E2B0
int MISSMODE_SrvHit27_GrimWard(void* pArg1, void* pArg2, void* pArg3)
{
    return 1;
}

// 0x0000000140C3E2D0
int MISSMODE_SrvHit28_GrimWardScare(D2GameStrc* ptGame, UNIT* hMissile, UNIT* hTarget)
{
    int nSkillId = MISSILE_GetSkill(hMissile);
    int nLevel = MISSILE_GetLevel(hMissile);
    const D2SkillsTxt_in3E2D0* ptSkill = (const D2SkillsTxt_in3E2D0*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 1;
    UNIT* hOwner = SUNIT_GetOwner(ptGame, hMissile);
    if (!hOwner)
        return 1;
    if (!hTarget || UnitGetType(hTarget) != 1)
        return 1;
    UNIT* hWard = (UNIT*)SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)ptGame), 3, sub_0000000140AF1AE0(hMissile));
    if (!hWard)
        return 1;
    int nRange = sub_0000000140AE7590(ptGame->gameVersion, hOwner, (unsigned int)(ptSkill->dwCalc[1]), nSkillId, nLevel);
    if (PATH_ComputeSquaredDistance(UnitGetGameX(hWard), UnitGetGameY(hWard), UnitGetGameX(hTarget), UnitGetGameY(hTarget)) >= nRange * nRange)
        return 1;
    int nLength = sub_0000000140860CA0(ptGame->gameVersion, nSkillId);
    int nDistance = sub_0000000140899EF0(ptGame->gameVersion, nSkillId);
    sub_0000000140E8EBD0(ptGame, hWard, hTarget, nSkillId, nLength, nDistance);
    return 1;
}

// 0x0000000140C3E4F0
int MISSMODE_SrvHit29_FrozenOrb(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    int nLocal1 = 64;
    int nLocal2 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x1350);
    unsigned char nLocal3 = pArg1->gameVersion;
    Record_1400C5F30_in3E4F0* pLocal4 = ((Record_1400C5F30_in3E4F0*)DataTables_GetMissileTxt(nLocal3, nLocal2));
    if (!pLocal4 || pLocal4->an46[0] < 0)
        return 1;
    int nLocal5 = MISSILE_GetFramesLeft(pArg2);
    if (nLocal5 != 0)
        return 2;
    UNIT* pLocal6 = SUNIT_GetOwner(pArg1, pArg2);
    if (!pLocal6)
        return 1;
    Object_14057F5D0_in3E4F0 tLocal7;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal7));
    memset(&tLocal7, 0, 152);
    tLocal7.n00 = 2;
    tLocal7.p08 = pLocal6;
    tLocal7.p10 = pArg2;
    tLocal7.n3C = MISSILE_GetSkill(pArg2);
    tLocal7.n40 = MISSILE_GetLevel(pArg2);
    tLocal7.n68 = GetUnitCastId(pArg2);
    tLocal7.n20 = pLocal4->an46[0];
    int nLocal8 = pLocal4->an70[0] < 1 ? 1 : pLocal4->an70[0];
    for (int nLocal9 = 0; nLocal9 < nLocal1; nLocal9 += nLocal8)
    {
        tLocal7.n2C = g_0000000145D223E0[nLocal9];
        tLocal7.n30 = g_0000000145D22520[nLocal9];
        UNIT* pLocal10 = MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal7));
        if (pLocal10)
        {
            sub_0000000140AF1A20(pLocal10, g_0000000145D223E0[nLocal9]);
            sub_0000000140AF21A0(pLocal10, g_0000000145D22520[nLocal9]);
        }
    }
    return 3;
}

// 0x0000000140C3E780
int MISSMODE_SrvHit05_CreateRadialSubmissiles(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    int nLocal1 = 64;
    int nLocal2 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x1387);
    unsigned char nLocal3 = pArg1->gameVersion;
    Record_1400C5F30_in3E780* pLocal4 = ((Record_1400C5F30_in3E780*)DataTables_GetMissileTxt(nLocal3, nLocal2));
    if (!pLocal4 || pLocal4->an46[0] < 0)
        return 1;
    UNIT* pLocal5 = SUNIT_GetOwner(pArg1, pArg2);
    if (!pLocal5)
        return 1;
    Object_14057F5D0_in3E780 tLocal6;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal6));
    memset(&tLocal6, 0, 152);
    tLocal6.n00 = 2;
    tLocal6.p08 = pLocal5;
    tLocal6.p10 = pArg2;
    tLocal6.n3C = MISSILE_GetSkill(pArg2);
    tLocal6.n40 = MISSILE_GetLevel(pArg2);
    tLocal6.n68 = GetUnitCastId(pArg2);
    tLocal6.n20 = pLocal4->an46[0];
    int nLocal7 = pLocal4->an70[0] < 1 ? 1 : pLocal4->an70[0];
    for (int nLocal8 = 0; nLocal8 < nLocal1; nLocal8 += nLocal7)
    {
        tLocal6.n2C = g_0000000145D22660[nLocal8];
        tLocal6.n30 = g_0000000145D227A0[nLocal8];
        UNIT* pLocal9 = MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal6));
        if (pLocal9)
        {
            sub_0000000140AF1A20(pLocal9, g_0000000145D22660[nLocal8]);
            sub_0000000140AF21A0(pLocal9, g_0000000145D227A0[nLocal8]);
        }
    }
    return 3;
}

// 0x0000000140C3E9F0
int MISSMODE_SrvHit31_FireHead(D2GameStrc* ptGame, UNIT* hMissile, UNIT* hTarget)
{
#line 5044 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2MissilesTxt* ptMissilesTxt = (D2MissilesTxt*)((Record_1400C5F30*)DataTables_GetMissileTxt(ptGame->gameVersion, UnitGetClassEx(hMissile, __FILE__, __LINE__)));
    if (!ptMissilesTxt)
        return 1;
    UNIT* hOwner = SUNIT_GetOwner(ptGame, hMissile);
    if (!hOwner || !hTarget)
        return 1;
    D2DamageStrc tDamage = {};
    int nDamage = MISSMODE_GetDamageValue(ptGame, hMissile, hTarget, (Object_140C328E0_1*)&tDamage);
    nDamage = nDamage < 0 ? 0 : nDamage;
    int nMaxLife = StatsGetCurrentMaxHP(hOwner);
    int nLife = StatsGetCurrentStat(hOwner, 6, 0) + nDamage;
    nLife = nLife < nMaxLife ? nLife : nMaxLife;
    STATLIST_SetUnitStat(hOwner, 6, nLife, 0);
    if (ptMissilesTxt->bCollideKill)
        return 3;
    else
        return 2;
}

// 0x0000000140C3EC00
int MISSMODE_SrvHit32_CairnStones(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x13DA);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30_in3EC00* pLocal3 = ((Record_1400C5F30_in3EC00*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3)
        return 0;
    if (!pArg3 && !sub_0000000140AF1EE0(pArg2))
        MISSMODE_CreateCairnPortal(pArg1, pArg2, pLocal3->an5C[3]);
    return 0;
}

// 0x0000000140C3ECB0
int MISSMODE_SrvHit33_TowerChestSpawner(D2GameStrc* pGame, UNIT* pMissile, UNIT* pUnit)
{
    if (!((UNIT_in3ECB0*)pUnit))
    {
        ROOM_in3ECB0* pRoom = ((ROOM_in3ECB0*)UnitGetRoom((UNIT*)((UNIT_in3ECB0*)pMissile)));
        if (pRoom)
        {
            DUNGEON_ToggleHasPortalFlag((ROOM*)pRoom, 1);
        }
    }

    return 0;
}

// 0x0000000140C3ED00
int MISSMODE_SrvHit_DamageOncePerCast(D2GameStrc* ptGame, UNIT* hMissile, UNIT* hTarget)
{
    UNIT* hOwner = SUNIT_GetOwner(ptGame, hMissile);
    switch (sub_0000000140AF5BB0(hMissile, hOwner, hTarget))
    {
    case 0:
        UnitSetCastId((UNIT*)((Object_1409F65C0*)hMissile), GameGetNextCastId((Object_140B99640*)ptGame));
        return 4;
    case 1:
        if (hTarget)
        {
#line 5138 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
            if (sub_00000001409A1EA0((char*)ptGame + 0x1AA90, GetUnitCastId(hMissile), UnitGetIdEx(hTarget, __FILE__, __LINE__), UnitGetType(hTarget), ptGame->nFrame))
            {
                D2DamageStrc tDamage = {};
            MISSMODE_FillDamageParams(ptGame, hOwner, hMissile, hTarget, &tDamage);
#line 5147 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
                D2MissilesTxt* ptMissilesTxt = (D2MissilesTxt*)((Record_1400C5F30*)DataTables_GetMissileTxt(ptGame->gameVersion, UnitGetClassEx(hMissile, __FILE__, __LINE__)));
                if (ptMissilesTxt)
                {
                    tDamage.dwHitFlags |= ptMissilesTxt->dwHitFlags;
                    tDamage.wResultFlags |= ptMissilesTxt->wResultFlags;
                }
                MISSMODE_ApplyDamageFlagsAndTargetAc(ptGame, hMissile, hTarget, &tDamage);
                if (!(MISSILE_GetHitClass(hMissile) & 4) && tDamage.wResultFlags & 1)
                {
                    sub_0000000140C241D0(ptGame, 15, hOwner, hTarget, (Object_140C241D0_1*)&tDamage);
                    sub_0000000140AEFE90(hMissile, MISSILE_GetHitClass(hMissile) | 4);
                }
#line 5162 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
                sub_00000001409A20F0((char*)ptGame + 0x1AA90,
                    GetUnitCastId(hMissile),
#line 5164 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
                    UnitGetIdEx(hTarget, __FILE__, __LINE__), UnitGetType(hTarget), ptGame->nFrame, MISSILE_GetFramesLeft(hMissile) + 1,                     hOwner ? UnitGetType(hOwner) : 6,

#line 5166 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
                    hOwner ? UnitGetIdEx(hOwner, __FILE__, __LINE__) : -1, MISSILE_GetSkill(hMissile));
            }
        }
        return 10;
    case 2:
    default:
        return 1;
    }
}

// 0x0000000140C3F140
int MISSMODE_SrvHit35_OrbMist(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    if (pArg3)
    {
        return 0;
    }
    void* pLocal1 = SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)pArg1), 2, sub_0000000140AF1AE0(pArg2));
    if (!pLocal1)
    {
        return 0;
    }
    void* pLocal2 = UnitGetRoom((UNIT*)pLocal1);
    if (pLocal2)
    {
        DUNGEON_ToggleHasPortalFlag((ROOM*)pLocal2, 1);
    }
    if (!UnitGetMode((UNIT const*)pLocal1))
    {
        UNITS_ChangeAnimMode((UNIT*)pLocal1, 1);
        int nLocal3 = UnitGetClassEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x145B);
        unsigned char nLocal4 = pArg1->gameVersion;
        Object_140C3F140_1* pLocal5 = (Object_140C3F140_1*)sub_0000000140A82780(nLocal4, (unsigned int)nLocal3);
        if (pLocal5)
        {
            EVENT_SetEvent((Game*)pArg1, (Unit*)pLocal1, 1, ((unsigned int)pLocal5->a98[1] >> 8) + pArg1->nFrame, 0, 0, 0);
        }
    }
    return 1;
}

// 0x0000000140C3F290
int MISSMODE_SrvHit36_MissileInAir(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x146C);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30_in3F290* pLocal3 = ((Record_1400C5F30_in3F290*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3 || pLocal3->an46[0] < 0)
        return 1;
    if (pArg3)
        return 0;
    int nLocal4 = UnitGetGameY(pArg2);
    int nLocal5 = UnitGetGameX(pArg2);
    int nLocal6 = pLocal3->an46[0];
    int nLocal7 = GetUnitCastId(pArg2);
    int nLocal8 = MISSILE_GetLevel(pArg2);
    int nLocal9 = MISSILE_GetSkill(pArg2);
    UNIT* pLocal10 = SUNIT_GetOwner(pArg1, pArg2);
    void* pLocal11 = D2GAME_CreateMissile(pArg1, pLocal10, nLocal9, nLocal8, nLocal7, nLocal6, nLocal5, nLocal4);
    if (pLocal11)
        sub_0000000140AF27A0(pArg2, pLocal11);
    return 1;
}

// 0x0000000140C3F420
int MISSMODE_SrvHit37_BladeCreeper(void* pArg1, void* pArg2, void* pArg3)
{
    if (pArg3)
        return 2;
    else
        return 0;
}

// 0x0000000140C3F450
static int MISSMODE_SrvHit38_CatapultChargedBall(D2GameStrc* ptGame, UNIT* hMissile, UNIT* hTarget, int nArg4)
{
#line 5269 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2MissilesTxt* ptMissilesTxt = (D2MissilesTxt*)((Record_1400C5F30*)DataTables_GetMissileTxt(ptGame->gameVersion, UnitGetClassEx(hMissile, __FILE__, __LINE__)));
    if (!ptMissilesTxt || ptMissilesTxt->awHitSubMissile[0] < 0)
        return 1;
    UNIT* hOwner = SUNIT_GetOwner(ptGame, hMissile);
    if (!hOwner)
        return 1;
    D2MissileStrc_in3F450 tMissile;
    sub_000000014057F5D0((Object_14057F5D0*)&tMissile);
    memset(&tMissile, 0, 152);
    tMissile.nFlags = 3;
    tMissile.n24 = UnitGetGameX(hMissile);
    tMissile.n28 = UnitGetGameY(hMissile);
    tMissile.p08 = hOwner;
    tMissile.n20 = ptMissilesTxt->awHitSubMissile[0];
    tMissile.n3C = MISSILE_GetSkill(hMissile);
    tMissile.n40 = MISSILE_GetLevel(hMissile);
    tMissile.n68 = GetUnitCastId(hMissile);
    tMissile.n70 = nArg4;
    int nCount = ptMissilesTxt->dwHitPar[0] + ptMissilesTxt->dwHitPar[1] * (MISSILE_GetLevel(hMissile) - 1);
    if (nCount <= 0)
    {
        int nSkillId = MISSILE_GetSkill(hMissile);
        int nLevel = MISSILE_GetLevel(hMissile);
        const D2SkillsTxt_in3F450* ptSkill = (const D2SkillsTxt_in3F450*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
        if (!ptSkill)
            return 1;
        nCount = sub_0000000140AE7590(ptGame->gameVersion, hOwner, (unsigned int)(ptSkill->dwCalc[3]), nSkillId, nLevel);
        nCount = nCount < 1 ? 1 : nCount;
    }
    SKILLS_CreateMissilePattern(ptGame, nCount, (MissileParams*)&tMissile);
    return 1;
}

// 0x0000000140C3F720
void sub_0000000140C3F720(void* pArg1, void* pArg2, void* pArg3)
{
    MISSMODE_SrvHit38_CatapultChargedBall((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pArg3, 6);
}

// 0x0000000140C3F760
int sub_0000000140C3F760(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = MISSMODE_SrvHit38_CatapultChargedBall((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pArg3, 6);
    return nLocal1 | 2;
}

// 0x0000000140C3F7B0
int sub_0000000140C3F7B0(D2GameStrc* pGame, UNIT* pMissile, UNIT* pUnit)
{
    const int nY = UnitGetGameY(pMissile);
    const int nX = UnitGetGameX(pMissile);
    ROOM* pRoom = UnitGetRoom(pMissile);
    sub_0000000140CA4570(pGame, pRoom, nX, nY);
    return 1;
}

// 0x0000000140C3F820
int MISSMODE_SrvHit40_CatapultSpikeBall(D2GameStrc* ptGame, UNIT* hMissile, UNIT* hTarget)
{
#line 5346 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2MissilesTxt* ptMissilesTxt = (D2MissilesTxt*)((Record_1400C5F30*)DataTables_GetMissileTxt(ptGame->gameVersion, UnitGetClassEx(hMissile, __FILE__, __LINE__)));
    if (!ptMissilesTxt || ptMissilesTxt->awHitSubMissile[0] < 0)
        return 1;
    UNIT* hOwner = SUNIT_GetOwner(ptGame, hMissile);
    if (!hOwner)
        return 1;
    int nLevel = MISSILE_GetLevel(hMissile);
    int nCount = ptMissilesTxt->dwHitPar[0] + ptMissilesTxt->dwHitPar[1] * (nLevel - 1);
    if (nCount <= 0)
    {
        int nSkillId = MISSILE_GetSkill(hMissile);
        const D2SkillsTxt_in3F820* ptSkill = (const D2SkillsTxt_in3F820*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
        if (!ptSkill)
            return 1;
        nCount = sub_0000000140AE7590(ptGame->gameVersion, hOwner, (unsigned int)(ptSkill->dwCalc[3]), nSkillId, nLevel);
        nCount = nCount < 1 ? 1 : nCount;
    }
    int nQuarter = nCount / 4;
    Around(ptGame, hMissile, SUNIT_GetOwner(ptGame, hMissile), ptMissilesTxt->awHitSubMissile[0], nCount, nQuarter, MISSILE_GetSkill(hMissile), nLevel, GetUnitCastId(hMissile));
    return 1;
}

// 0x0000000140C3FAA0
int MISSMODE_SrvHit_TeleportOwnerAndExplode(D2GameStrc* ptGame, UNIT* hMissile, UNIT* hTarget)
{
    UNIT* hOwner = SUNIT_GetOwner(ptGame, hMissile);
    if (UnitIsDead(hOwner))
        return 1;
    D2CoordStrc tCoord;
    UNITS_GetCoords(hMissile, (Object_1409F7650_1*)&tCoord);
    if (!sub_0000000140C50F90(sub_0000000140C50FC0(sub_0000000140AF43E0(hMissile), 0x40000)))
    {
        D2LevelsTxt* ptLevel = (D2LevelsTxt*)DATATBLS_GetLevelsTxtRecord(ptGame->gameVersion, RoomGetLevelID(UnitGetRoom(hMissile)));
        if (ptLevel && ptLevel->nTeleport > 0)
        {
            if (ptLevel->nTeleport == 2 && UNITS_TestCollisionByCoordinates(hOwner, tCoord.nX, tCoord.nY, 0x804))
                return 1;
            bool bSkill = false;
            int nSkillId = MISSILE_GetSkill(hMissile);
            if (nSkillId >= 0 && nSkillId < DataTablesGetNumSkills(ptGame->gameVersion))
            {
                const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
                if (ptSkill)
                    bSkill = true;
            }
            int nUnused = 0;
            PlayerTrackMovement_ValidateMove(ptGame, hOwner, nullptr, tCoord.nX, tCoord.nY, 0, bSkill);
        }
    }
    return MISSMODE_SrvHit44_ExplodingJavelin(ptGame, hMissile, hTarget);
}

// 0x0000000140C3FC80
int MISSMODE_SrvHit43_HealingVortex(D2GameStrc* ptGame, UNIT* hMissile, UNIT* hTarget)
{
#line 5436 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2MissilesTxt* ptMissilesTxt = (D2MissilesTxt*)((Record_1400C5F30*)DataTables_GetMissileTxt(ptGame->gameVersion, UnitGetClassEx(hMissile, __FILE__, __LINE__)));
    if (!ptMissilesTxt)
        return 1;
    if (!hTarget)
        return 1;
    int nSkillId = MISSILE_GetSkill(hMissile);
    int nLevel = MISSILE_GetLevel(hMissile);
    const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 1;
    int nMinimum = SKILLS_GetMinPhysDamage(ptGame->gameVersion, SUNIT_GetOwner(ptGame, hMissile), nSkillId, nLevel, 1);
    int nMaximum = SKILLS_GetMaxPhysDamage(ptGame->gameVersion, SUNIT_GetOwner(ptGame, hMissile), nSkillId, nLevel, 1);
    int nHealing = sub_0000000140491100(UNITS_GetSeed(hMissile), nMaximum - nMinimum) + nMinimum;
    int nLife = StatsGetCurrentStat(hTarget, 6, 0);
    int nMaxLife = StatsGetCurrentMaxHP(hTarget);
    if (nLife != nMaxLife && ptMissilesTxt->wHitOverlay > 0)
        UNITS_SetOverlay(hTarget, (int)(ptMissilesTxt->wHitOverlay), 0);
    nLife += nHealing;
    nLife = nLife < nMaxLife ? nLife : nMaxLife;
    STATLIST_SetUnitStat(hTarget, 6, nLife, 0);
    if (ptMissilesTxt->bCollideKill)
        return 1;
    else
        return 0;
}

// 0x0000000140C3FF00
int MISSMODE_SrvHit45_LightningTrailingJavelin(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x156D);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30_in3FF00* pLocal3 = ((Record_1400C5F30_in3FF00*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3 || pLocal3->an46[0] < 0 || pLocal3->an70[0] <= 0)
        return 1;
    Object_14057F5D0_in3FF00 tLocal4;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal4));
    memset(&tLocal4, 0, 152);
    tLocal4.n00 = 3;
    tLocal4.n24 = UnitGetGameX(pArg2);
    tLocal4.n28 = UnitGetGameY(pArg2);
    tLocal4.n3C = MISSILE_GetSkill(pArg2);
    tLocal4.p08 = SUNIT_GetOwner(pArg1, pArg2);
    tLocal4.n20 = pLocal3->an46[0];
    tLocal4.n40 = MISSILE_GetLevel(pArg2);
    tLocal4.n68 = GetUnitCastId(pArg2);
    if (pLocal3->an70[1] != 0)
        tLocal4.n70 = 6;
    int nLocal5 = pLocal3->an70[0];
    SKILLS_CreateMissilePattern(pArg1, nLocal5, &tLocal4);
    return 1;
}

// 0x0000000140C400D0
int MISSMODE_SrvHit47_MoltenBoulder(D2GameStrc* ptGame, UNIT* hMissile, UNIT* hTarget)
{
#line 5519 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2MissilesTxt* ptMissilesTxt = (D2MissilesTxt*)((Record_1400C5F30*)DataTables_GetMissileTxt(ptGame->gameVersion, UnitGetClassEx(hMissile, __FILE__, __LINE__)));
    if (!ptMissilesTxt)
        return 1;
    UNIT* hOwner = SUNIT_GetOwner(ptGame, hMissile);
    if (!hOwner)
        return 1;
    int bExplode = 0;
    if (!hTarget)
    {
        bExplode = 1;
    }
    else if (UnitGetType(hTarget) == 1)
    {
#line 5537 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
        if (sub_00000001403A8D60(ptGame->gameVersion, UnitGetClassEx(hTarget, __FILE__, __LINE__), 11))
            bExplode = 1;
    }
    if (bExplode)
    {
        int nX = UnitGetGameX(hMissile);
        int nY = UnitGetGameY(hMissile);
        int nResult = 1;
        D2DamageStrc tDamage = {};
        MISSMODE_FillDamageParams(ptGame, hOwner, hMissile, hTarget, &tDamage);
        int nRange = ptMissilesTxt->dwHitPar[0];
        if (nRange <= 0)
        {
            int nSkillId = MISSILE_GetSkill(hMissile);
            int nLevel = MISSILE_GetLevel(hMissile);
            const D2SkillsTxt_in400D0* ptSkill = (const D2SkillsTxt_in400D0*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
            if (!ptSkill)
                return 1;
            nRange = ((int(*)(unsigned char, UNIT*, int, int, int))sub_0000000140AE7590)(ptGame->gameVersion, hOwner, ptSkill->dwAuraRangeCalc, nSkillId, nLevel);
            nRange = nRange < 1 ? 1 : nRange;
        }
        tDamage.dwHitFlags |= ptMissilesTxt->dwHitFlags;
        tDamage.wResultFlags |= ptMissilesTxt->wResultFlags;
        int nOldCastId = GetUnitCastId(hOwner);
        UnitSetCastId(hOwner, GetUnitCastId(hMissile));
        if (!((int(*)(D2GameStrc*, UNIT*, int, int, int, D2DamageStrc*, unsigned int, D2OptionalAreaStrc_in400D0))sub_0000000140BF3B60)(ptGame, hOwner, nX, nY, nRange, &tDamage, 0, g_0000000145D1DE1F))
            nResult |= 2;
        UnitSetCastId(hOwner, nOldCastId);
        int nFires = ptMissilesTxt->dwHitPar[1] < 1 ? 1 : ptMissilesTxt->dwHitPar[1];
        MISSMODE_CreateMeteor_MoltenBoulderSubmissiles(ptGame, hMissile, ptMissilesTxt->awHitSubMissile[0], nRange, nFires);
        return nResult;
    }
    return 2;
}

// 0x0000000140C40540
int MISSMODE_SrvHit48_MoltenBoulderEmerge(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x15D8);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30_in40540* pLocal3 = ((Record_1400C5F30_in40540*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3 || pLocal3->an46[0] < 0)
        return 1;
    int nLocal4 = UnitGetGameX(pArg2);
    int nLocal5 = UnitGetGameY(pArg2);
    Object_14057F5D0_in40540 tLocal6;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal6));
    memset(&tLocal6, 0, 152);
    tLocal6.n00 = 33;
    tLocal6.p08 = SUNIT_GetOwner(pArg1, pArg2);
    tLocal6.n24 = nLocal4;
    tLocal6.n28 = nLocal5;
    tLocal6.n3C = MISSILE_GetSkill(pArg2);
    tLocal6.n40 = MISSILE_GetLevel(pArg2);
    tLocal6.n68 = GetUnitCastId(pArg2);
    tLocal6.n20 = pLocal3->an46[0];
    tLocal6.n2C = sub_00000001409F5770(pArg2);
    tLocal6.n30 = sub_00000001409F57A0(pArg2);
    MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal6));
    return 1;
}

// 0x0000000140C406F0
int MISSMODE_SrvHit50_PlagueVinesTrail(Object_140C406F0* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x15F9);
    unsigned char nLocal2 = pArg1->n106;
    Object_140C406F0_1* pLocal3 = (Object_140C406F0_1*)((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3)
    {
        return 1;
    }
    if (pArg3)
    {
        int nLocal4 = MISSILE_GetRemainingFrames((UNIT*)pArg2);
        int nLocal5 = MISSILE_GetTotalFrames((UNIT*)pArg2);
        if (nLocal4 < nLocal5 - pLocal3->a70[0])
        {
            return 2;
        }
    }
    return 0;
}

// 0x0000000140C407B0
int MISSMODE_SrvHit51_VolcanoDebris(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x1613);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30_in407B0* pLocal3 = ((Record_1400C5F30_in407B0*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3 || pLocal3->an46[0] < 0)
        return 1;
    Object_14057F5D0_in407B0 tLocal4;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal4));
    memset(&tLocal4, 0, 152);
    tLocal4.p08 = SUNIT_GetOwner(pArg1, pArg2);
    tLocal4.n3C = MISSILE_GetSkill(pArg2);
    tLocal4.n40 = MISSILE_GetLevel(pArg2);
    tLocal4.n68 = GetUnitCastId(pArg2);
    tLocal4.p10 = pArg2;
    tLocal4.n20 = pLocal3->an46[0];
    MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal4));
    if (pLocal3->an46[1] >= 0)
    {
        tLocal4.n20 = pLocal3->an46[1];
        MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal4));
    }
    if (pLocal3->an46[2] >= 0)
    {
        tLocal4.n20 = pLocal3->an46[2];
        MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal4));
    }
    return 1;
}

// 0x0000000140C40990
int MISSMODE_SrvHit52_BladeFury(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x163C);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30_in40990* pLocal3 = ((Record_1400C5F30_in40990*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3 || pLocal3->an46[0] < 0)
        return 1;
    UNIT* pLocal4 = SUNIT_GetOwner(pArg1, pArg2);
    if (!pLocal4)
        return 1;
    Object_14057F5D0_in40990 tLocal5;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal5));
    memset(&tLocal5, 0, 152);
    tLocal5.n00 = 2;
    tLocal5.p08 = pLocal4;
    tLocal5.p10 = pArg2;
    tLocal5.n3C = MISSILE_GetSkill(pArg2);
    tLocal5.n40 = MISSILE_GetLevel(pArg2);
    tLocal5.n68 = GetUnitCastId(pArg2);
    int nLocal6 = pLocal3->an70[0] < 1 ? 1 : pLocal3->an70[0];
    for (int nLocal7 = 0; nLocal7 < 8; nLocal7 += nLocal6)
    {
        tLocal5.n2C = g_0000000145D228D8[nLocal7];
        tLocal5.n30 = g_0000000145D22900[nLocal7];
        UNIT* pLocal8 = MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal5));
        if (pLocal8)
        {
            sub_0000000140AF1A20(pLocal8, g_0000000145D228D8[nLocal7]);
            sub_0000000140AF21A0(pLocal8, g_0000000145D22900[nLocal7]);
        }
    }
    return 1;
}

// 0x0000000140C40BD0
int MISSMODE_SrvHit53_RabiesContagion(D2GameStrc* pGame, UNIT* pMissile, UNIT* pUnit)
{
    UNIT* pOwner = SUNIT_GetOwner(pGame, pMissile);
    if (!pOwner || !pUnit)
    {
        return 1;
    }

    const int nSkillId = MISSILE_GetSkill(pMissile);
    const int nLevel = MISSILE_GetLevel(pMissile);
    const int nFrame = sub_0000000140AF1F60(pMissile) - pGame->nFrame;
    if (nFrame < 10 || nFrame > SKILLS_GetElementalLength(pGame->gameVersion, pOwner, nSkillId, nLevel, 1))
    {
        return 1;
    }

    sub_0000000140E55790(pGame, pOwner, pUnit, nFrame, nSkillId, nLevel, GetUnitCastId(pMissile));
    return 2;
}

// 0x0000000140C40CD0
int MISSMODE_SrvHit54_BaalSpawnMonsters(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    if (pArg3)
        return 1;
    UNIT* pLocal1 = SUNIT_GetOwner(pArg1, pArg2);
    if (!pLocal1)
        return 1;
    int nLocal2 = MISSILE_GetSkill(pArg2);
    D2SkillStrc* pLocal3 = (D2SkillStrc*)SKILLS_GetHighestLevelSkillFromUnitAndId(pLocal1, nLocal2, 0);
    if (!pLocal3)
        return 1;
    D2SkillStrc* pLocal4 = pLocal3;
    int nLocal5 = pLocal4->n2C;
    int nLocal6 = UnitGetGameY(pArg2);
    int nLocal7 = UnitGetGameX(pArg2);
    ROOM* pLocal8 = UnitGetRoom(pArg2);
    sub_0000000140D8B680(pArg1, pLocal8, nLocal5, nLocal7, nLocal6, 1, 0);
    return 1;
}

// 0x0000000140C40DF0
int MISSMODE_SrvHit55_Baalnferno(Object_140C40DF0* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    if (!pArg3 || UnitGetType(pArg3))
        return 2;
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x16A7);
    unsigned char nLocal2 = pArg1->n106;
    Record_1400C5F30_in40DF0* pLocal3 = ((Record_1400C5F30_in40DF0*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3 || pLocal3->an70[0] <= 0)
        return 1;
    int nLocal4 = StatsGetCurrentStat(pArg3, 8, 0);
    if (nLocal4 <= 0)
        return 1;
    int nLocal5 = (pLocal3->an70[0] > 1 ? pLocal3->an70[0] : 1) < 100 ? pLocal3->an70[0] > 1 ? pLocal3->an70[0] : 1 : 100;
    int nLocal6 = (int)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal4, nLocal5, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x16B2);
    nLocal6 = (nLocal6 > 1 ? nLocal6 : 1) < nLocal4 ? nLocal6 > 1 ? nLocal6 : 1 : nLocal4;
    nLocal4 -= nLocal6;
    STATLIST_SetUnitStat(pArg3, 8, nLocal4, 0);
    return 2;
}

// 0x0000000140C41000
int MISSMODE_SrvHit56_ArmageddonControl(D2GameStrc* ptGame, UNIT* hMissile, UNIT* hTarget)
{
#line 5826 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2MissilesTxt* ptMissilesTxt = (D2MissilesTxt*)((Record_1400C5F30*)DataTables_GetMissileTxt(ptGame->gameVersion, UnitGetClassEx(hMissile, __FILE__, __LINE__)));
    if (!ptMissilesTxt)
        return 1;
    UNIT* hOwner = SUNIT_GetOwner(ptGame, hMissile);
    if (!hOwner)
        return 1;
    int nSkillId = MISSILE_GetSkill(hMissile);
    int nLevel = MISSILE_GetLevel(hMissile);
    int nX = UnitGetGameX(hMissile);
    int nY = UnitGetGameY(hMissile);
    D2DamageStrc tDamage;
    MISSMODE_FillDamageParams(ptGame, hOwner, hMissile, nullptr, &tDamage);
    int nRange = ptMissilesTxt->dwHitPar[0];
    if (nRange <= 0)
    {
        const D2SkillsTxt_in41000* ptSkill = (const D2SkillsTxt_in41000*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
        if (!ptSkill)
            return 1;
        nRange = ((int(*)(unsigned char, UNIT*, int, int, int))sub_0000000140AE7590)(ptGame->gameVersion, hOwner, ptSkill->dwAuraRangeCalc, nSkillId, nLevel);
        nRange = nRange < 1 ? 1 : nRange;
    }
    tDamage.dwHitFlags |= ptMissilesTxt->dwHitFlags;
    tDamage.wResultFlags |= ptMissilesTxt->wResultFlags;
    int nOldCastId = GetUnitCastId(hOwner);
    UnitSetCastId(hOwner, GetUnitCastId(hMissile));
    ((int(*)(D2GameStrc*, UNIT*, int, int, int, D2DamageStrc*, unsigned int, D2OptionalAreaStrc_in41000))sub_0000000140BF3B60)(ptGame, hOwner, nX, nY, nRange, &tDamage, 0, g_0000000145D1DE1F);
    UnitSetCastId(hOwner, nOldCastId);
    if (ptMissilesTxt->awHitSubMissile[0] >= 0)
        D2GAME_CreateMissile(ptGame, hOwner, nSkillId, nLevel, GetUnitCastId(hMissile), ptMissilesTxt->awHitSubMissile[0], nX, nY);
    return 1;
}

// 0x0000000140C41380
int MISSMODE_SrvHit58_BaalTauntLightningControl(D2GameStrc* ptGame, UNIT* hMissile, UNIT* hTarget)
{
#line 5881 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2MissilesTxt* ptMissilesTxt = (D2MissilesTxt*)((Record_1400C5F30*)DataTables_GetMissileTxt(ptGame->gameVersion, UnitGetClassEx(hMissile, __FILE__, __LINE__)));
    if (!ptMissilesTxt || ptMissilesTxt->awHitSubMissile[0] < 0)
        return 1;
    UNIT* hOwner = SUNIT_GetOwner(ptGame, hMissile);
    if (!hOwner)
        return 1;
    int nSeed = UnitGetGameX(hMissile);
    sub_0000000140A3EC10(UNITS_GetSeed(hMissile), nSeed);
    int nRange = ptMissilesTxt->dwHitPar[0] < 1 ? 1 : ptMissilesTxt->dwHitPar[0];
    int nX = UnitGetGameX(hMissile);
    int nY = UnitGetGameY(hMissile);
    int nTargetX = nX + sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(hMissile)), nRange * 2 + 1) - nRange;
    int nTargetY = nY + sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(hMissile)), nRange * 2 + 1) - nRange;
    D2MissileStrc_in41380 tMissile;
    sub_000000014057F5D0((Object_14057F5D0*)&tMissile);
    memset(&tMissile, 0, 152);
    tMissile.nFlags = 32;
    tMissile.p08 = hOwner;
    tMissile.p10 = hMissile;
    tMissile.n3C = MISSILE_GetSkill(hMissile);
    tMissile.n40 = MISSILE_GetLevel(hMissile);
    tMissile.n68 = GetUnitCastId(hMissile);
    tMissile.n20 = ptMissilesTxt->awHitSubMissile[0];
    tMissile.nDX = nTargetX;
    tMissile.nDY = nTargetY;
    MISSILES_CreateMissileFromParams(ptGame, (MissileParams*)&tMissile);
    return 1;
}

// 0x0000000140C41620
int MISSMODE_SrvHit59_BaalTauntPoisonControl(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x1724);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30_in41620* pLocal3 = ((Record_1400C5F30_in41620*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3 || pLocal3->an46[0] < 0)
        return 1;
    UNIT* pLocal4 = SUNIT_GetOwner(pArg1, pArg2);
    if (!pLocal4)
        return 1;
    int nLocal5 = pLocal3->an70[0] < 1 ? 1 : pLocal3->an70[0];
    int nLocal6 = GetUnitCastId(pArg2);
    int nLocal7 = MISSILE_GetLevel(pArg2);
    int nLocal8 = MISSILE_GetSkill(pArg2);
    int nLocal9 = pLocal3->an46[0];
    sub_0000000140C30AF0(pArg1, pLocal4, pArg2, nLocal9, nLocal8, nLocal7, nLocal6, nLocal5, 2, 0);
    return 1;
}

// 0x0000000140C417C0
int MISSMODE_SrvHit23_ExecuteSkillDo(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x173C);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30_in417C0* pLocal3 = ((Record_1400C5F30_in417C0*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3)
        return 1;
    int nLocal4 = MISSILE_GetSkill(pArg2);
    int nLocal5 = MISSILE_GetLevel(pArg2);
    if (nLocal4 <= 0 || nLocal5 <= 0)
        return 1;
    UNIT* pLocal6 = SUNIT_GetOwner(pArg1, pArg2);
    if (!pLocal6)
        return 1;
    if (pArg3)
        UNITS_SetTargetUnitForDynamicUnit(pArg2, pArg3);
    int nLocal7 = GetUnitCastId(pArg2);
    int nLocal8 = pLocal3->an70[0];
    sub_0000000140BF54A0(pArg1, pArg2, nLocal8, nLocal4, nLocal5, nLocal7);
    return 1;
}

// 0x0000000140C41900
void MISSMODE_SrvDmg01_FireArrow_MagicArrow_ColdArrow(D2GameStrc* pArg1, UNIT* hMissile, void* pArg3, Object_140C41900* pArg4)
{
#line 5987 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    int nLocal1 = UnitGetClassEx(hMissile, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x1764);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30_in41900* pLocal3 = ((Record_1400C5F30_in41900*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3)
        return;
    int nLocal4 = pLocal3->anB4[0];
    UNIT* pLocal5 = SUNIT_GetOwner(pArg1, hMissile);
    unsigned char nLocal6 = pArg1->gameVersion;
    int nLocal7 = sub_0000000140AE7410(nLocal6, hMissile, pLocal5, (unsigned int)nLocal4, -1, -1);
    if (nLocal7 <= 0)
        return;
    nLocal7 = nLocal7 < 100 ? nLocal7 : 100;
    int nLocal8 = (int)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(pArg4->n18, nLocal7, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x1770);
    nLocal8 = nLocal8 < pArg4->n18 ? nLocal8 : pArg4->n18;
    pArg4->n18 -= nLocal8;
    ((int(*)(void*, void*, void*, void*, int))sub_0000000140C33380)(pArg1, hMissile, pArg3, pArg4, nLocal8);
}

// 0x0000000140C41AF0
void MISSMODE_SrvDmg12_LightningJavelin(D2GameStrc* pArg1, UNIT* hMissile, void* pArg3, Object_140C41AF0* pArg4)
{
#line 6015 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    int nLocal1 = UnitGetClassEx(hMissile, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x1780);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30_in41AF0* pLocal3 = ((Record_1400C5F30_in41AF0*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3)
        return;
    int nLocal4 = pLocal3->anB4[0];
    UNIT* pLocal5 = SUNIT_GetOwner(pArg1, hMissile);
    unsigned char nLocal6 = pArg1->gameVersion;
    int nLocal7 = sub_0000000140AE7410(nLocal6, hMissile, pLocal5, (unsigned int)nLocal4, -1, -1);
    if (nLocal7 <= 0)
        return;
    nLocal7 = nLocal7 < 100 ? nLocal7 : 100;
    int nLocal8 = (int)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(pArg4->n18, nLocal7, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x178C);
    nLocal8 = nLocal8 < pArg4->n18 ? nLocal8 : pArg4->n18;
    nLocal8 += MISSMODE_GetDamageValue(pArg1, hMissile, (UNIT*)pArg3, (Object_140C328E0_1*)pArg4);
    sub_0000000140C33180(pArg1, hMissile, (Object_140C33180*)pArg4);
    sub_0000000140C33380(pArg1, hMissile, pArg3, (Object_140C33380_1*)pArg4, nLocal8);
}

// 0x0000000140C41D00
void MISSMODE_SrvDmg02_IceArrow_RoyalStrikeChaos(Object_140C41D00* pArg1, UNIT* hMissile, void* pArg3, Object_140C41D00_1* pArg4)
{
#line 6045 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    int nLocal1 = UnitGetClassEx(hMissile, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x179E);
    unsigned char nLocal2 = pArg1->n106;
    Record_1400C5F30_in41D00* pLocal3 = ((Record_1400C5F30_in41D00*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3)
        return;
    int nLocal4 = StatsGetCurrentStat(hMissile, 56, 0);
    int nLocal5 = pLocal3->an9C[0] < 0 ? 0 : pLocal3->an9C[0];
    nLocal4 = (int)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal4, nLocal5, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x17A6);
    pArg4->n11C = nLocal4;
    pArg4->n118 = 0;
}

// 0x0000000140C41E50
void sub_0000000140C41E50(Object_140C41E50* pArg1, UNIT* hMissile, void* pArg3, Object_140C41E50_1* pArg4)
{
#line 6068 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    int nLocal1 = UnitGetClassEx(hMissile, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x17B5);
    unsigned char nLocal2 = pArg1->n106;
    Record_1400C5F30_in41E50* pLocal3 = ((Record_1400C5F30_in41E50*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3)
        return;
    if ((int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)(UNITS_GetSeed(hMissile)), 128, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"), 0x17BB)) < pLocal3->an9C[0])
        pArg4->n04 |= 0x4000;
}

// 0x0000000140C41F50
void MISSMODE_SrvDmg04_IceBlast(void* pArg1, void* pArg2, void* pArg3, D2UnknownStrc* pData)
{
    pData->n11C = pData->n118;
    pData->n118 = 0;
}

// 0x0000000140C41F90
void sub_0000000140C41F90(Object_140C41F90* pArg1, UNIT* hMissile, void* pArg3, Object_140C41F90_1* pArg4)
{
#line 6103 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    int nLocal1 = UnitGetClassEx(hMissile, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"), 0x17D8);
    unsigned char nLocal2 = pArg1->n106;
    Record_1400C5F30* pLocal3 = ((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3)
        return;
    pArg4->n11C = pArg4->n118;
}

// 0x0000000140C42050
void MISSMODE_SrvDmg05_BlessedHammer(D2GameStrc* pArg1, UNIT* hMissile, UNIT* pArg3, void* pArg4)
{
#line 6122 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    int nLocal1 = UnitGetClassEx(hMissile, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x17EB);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30_in42050* pLocal3 = ((Record_1400C5F30_in42050*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3)
        return;
    int nLocal4 = MISSMODE_GetDamageValue(pArg1, hMissile, pArg3, (Object_140C328E0_1*)pArg4);
    if (pLocal3->an9C[0] > 0 && MONSTERS_IsUndead(pArg3))
    {
        int nLocal5 = (int)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal4, pLocal3->an9C[0], 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x17F4);
        ((int(*)(void*, void*, void*, void*, int))sub_0000000140C33380)(pArg1, hMissile, pArg3, pArg4, nLocal5);
    }
    if (pLocal3->an9C[1] > 0 && MONSTERS_IsDemon(pArg3))
    {
        int nLocal6 = (int)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal4, pLocal3->an9C[1], 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x17F9);
        ((int(*)(void*, void*, void*, void*, int))sub_0000000140C33380)(pArg1, hMissile, pArg3, pArg4, nLocal6);
    }
}

// 0x0000000140C42220
void sub_0000000140C42220(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = SUNIT_GetOwner((D2GameStrc*)pArg1, (UNIT*)pArg2);
    if (!pLocal1)
    {
        return;
    }
    if (sub_00000001409F5900(pLocal1))
    {
        return;
    }
    if (pArg3)
    {
        sub_00000001409F4550(pArg3, 1);
    }
}

// 0x0000000140C42290
void MISSMODE_SrvDmg07_Warcry_ShockWave(D2GameStrc* pArg1, UNIT* hMissile, void* pArg3, Object_140C42290* pArg4)
{
#line 6177 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    int nLocal1 = UnitGetClassEx(hMissile, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x1822);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30_in42290* pLocal3 = ((Record_1400C5F30_in42290*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3)
        return;
    int nLocal4 = MISSILE_GetSkill(hMissile);
    int nLocal5 = MISSILE_GetLevel(hMissile);
    int nLocal6 = pLocal3->an9C[0];
    if (nLocal6 <= 0)
    {
        D2SkillsTxt_in42290* pLocal7 = (D2SkillsTxt_in42290*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nLocal4);
        UNIT* pLocal8 = SUNIT_GetOwner(pArg1, hMissile);
        if (pLocal7 && pLocal8)
            nLocal6 = sub_0000000140AE7590(pArg1->gameVersion, pLocal8, (unsigned int)(((int*)&pLocal7->dwCalc)[3]), nLocal4, nLocal5);
        else
            nLocal6 = sub_0000000140860C00(pArg1->gameVersion, nLocal4, nLocal5);
    }
    pArg4->n12C = nLocal6;
    pArg4->n144 = 96;
}

// 0x0000000140C42440
void sub_0000000140C42440(Object_140C42440* pArg1, UNIT* hMissile, void* pArg3, void* pArg4)
{
#line 6210 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    int nLocal1 = UnitGetClassEx(hMissile, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"), 0x1843);
    unsigned char nLocal2 = pArg1->n106;
    Record_1400C5F30_in42440* pLocal3 = ((Record_1400C5F30_in42440*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3)
        return;
    if (pArg3 && pLocal3->n58 > 0)
        UNITS_SetOverlay(pArg3, (int)(pLocal3->n58), 0);
}

// 0x0000000140C42520
void MISSMODE_SrvDmg09_Twister(D2GameStrc* pArg1, UNIT* hMissile, void* pArg3, Object_140C42520* pArg4)
{
#line 6231 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    int nLocal1 = UnitGetClassEx(hMissile, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x1858);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30_in42520* pLocal3 = ((Record_1400C5F30_in42520*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3)
        return;
    int nLocal4 = pLocal3->an9C[0];
    if (nLocal4 <= 0)
    {
        int nLocal5 = MISSILE_GetSkill(hMissile);
        D2SkillsTxt_in42520* pLocal6 = (D2SkillsTxt_in42520*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nLocal5);
        if (pLocal6)
        {
            int nLocal7 = MISSILE_GetLevel(hMissile);
            UNIT* pLocal8 = SUNIT_GetOwner(pArg1, hMissile);
            nLocal4 = sub_0000000140AE7590(pArg1->gameVersion, pLocal8, (unsigned int)(((int*)&pLocal6->dwCalc)[1]), nLocal5, nLocal7);
        }
    }
    pArg4->n12C = nLocal4;
    pArg4->n144 = 96;
}

// 0x0000000140C426B0
void MISSMODE_SrvDmg11_RabiesContagion(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3, Object_140C426B0* pArg4)
{
    UNIT* pLocal1 = SUNIT_GetOwner(pArg1, pArg2);
    if (!pLocal1 || !pArg3)
    {
        pArg4->n38 = 0;
        pArg4->n3C = 0;
        return;
    }
    int nLocal2 = MISSILE_GetSkill(pArg2);
    int nLocal3 = MISSILE_GetLevel(pArg2);
    int nLocal4 = sub_0000000140AF1F60(pArg2) - pArg1->nFrame;
    if (nLocal4 < 10 || nLocal4 > SKILLS_GetElementalLength(pArg1->gameVersion, pLocal1, nLocal2, nLocal3, 1))
    {
        pArg4->n38 = 0;
        pArg4->n3C = 0;
        return;
    }
    pArg4->n3C = nLocal4;
}

// 0x0000000140C427B0
void MISSMODE_SrvDmg13_BlessedHammerEx(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, Object_140C427B0* pArg4)
{
    if (!pArg3 || UnitGetType(pArg3) != 1)
        return;
    UNIT* pLocal1 = SUNIT_GetOwner(pArg1, pArg2);
    if (pLocal1)
    {
        int nLocal2 = pArg4->n18 * StatsGetCurrentStat(pLocal1, 25, 0) / 100;
        int nLocal3 = pArg4->n18;
        pArg4->n18 = nLocal3 + nLocal2;
    }
    MISSMODE_SrvDmg05_BlessedHammer(pArg1, pArg2, pArg3, pArg4);
}

// 0x0000000140C42870
void MISSMODE_SrvDmg14_MoltenBoulder(Object_140C42870* pArg1, UNIT* hMissile, UNIT* pArg3, Object_140C42870_1* pArg4)
{
#line 6319 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
        return;
    int nLocal1 = UnitGetClassEx(hMissile, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x18B4);
    unsigned char nLocal2 = pArg1->n106;
    Record_1400C5F30_in42870* pLocal3 = ((Record_1400C5F30_in42870*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3)
        return;
    int nLocal4 = 0;
    if (!UnitGetType(pArg3))
    {
        if (pLocal3->an9C[0] >= 1)
            nLocal4 = pLocal3->an9C[1];
    }
    else if (UnitGetType(pArg3) == 1)
    {
        if (pLocal3->an9C[0] < 1)
        {
            int nLocal5;
            unsigned char nLocal6;
            if ((nLocal5 = UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x18C6), (nLocal6 = pArg1->n106, sub_00000001403A8D60(nLocal6, nLocal5, 10))))
                nLocal4 = pLocal3->an9C[1];
        }
        else if (pLocal3->an9C[0] == 1)
        {
            int nLocal7;
            unsigned char nLocal8;
            if ((nLocal7 = UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x18CD), (nLocal8 = pArg1->n106, sub_00000001403A8D60(nLocal8, nLocal7, 10))))
                nLocal4 = pLocal3->an9C[1] << 1;
            else
            {
                int nLocal9 = UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x18D1);
                unsigned char nLocal10 = pArg1->n106;
                if (!sub_00000001403A8D60(nLocal10, nLocal9, 11))
                    nLocal4 = pLocal3->an9C[1];
            }
        }
        else if (pLocal3->an9C[0] > 1)
        {
            int nLocal11;
            unsigned char nLocal12;
            if ((nLocal11 = UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x18D8), (nLocal12 = pArg1->n106, sub_00000001403A8D60(nLocal12, nLocal11, 10))))
                nLocal4 = pLocal3->an9C[1] * 3;
            else
            {
                int nLocal13 = UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x18DC);
                unsigned char nLocal14 = pArg1->n106;
                if (!sub_00000001403A8D60(nLocal14, nLocal13, 11))
                    nLocal4 = pLocal3->an9C[1] << 1;
                else
                    nLocal4 = pLocal3->an9C[1];
            }
        }
    }
    if (nLocal4 <= 0)
        return;
    if (sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(hMissile)), 100) < nLocal4)
        pArg4->n04 |= 8;
}

// 0x0000000140C42C20
void sub_0000000140C42C20(D2GameStrc* pArg1, UNIT* hMissile, UNIT* pArg3, void* pArg4)
{
#line 6392 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    int nLocal1 = UnitGetClassEx(hMissile, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x18F9);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30_in42C20* pLocal3 = ((Record_1400C5F30_in42C20*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3)
        return;
    int nLocal4 = MISSMODE_GetDamageValue(pArg1, hMissile, pArg3, (Object_140C328E0_1*)pArg4);
    bool bLocal5 = false;
    switch (UnitGetType(pArg3))
    {
    case 1:
        switch (pLocal3->an70[1])
        {
        case 0:
            bLocal5 = true;
            break;
        case 3:
            bLocal5 = MONSTERS_IsDemon(pArg3) || MONSTERS_IsUndead(pArg3);
            break;
        case 2:
            bLocal5 = MONSTERS_IsDemon(pArg3) ? true : false;
            break;
        default:
            bLocal5 = MONSTERS_IsUndead(pArg3) ? true : false;
        }
        break;
    case 0:
        bLocal5 = pLocal3->an70[1] == 0;
    }
    if (pLocal3->an9C[0] >= 0 && !bLocal5)
    {
        int nLocal6 = (int)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal4, pLocal3->an9C[0], 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x191D);
        sub_0000000140C32E40(pArg1, hMissile, pArg3, (Object_140C32E40_1*)pArg4, nLocal6);
    }
}

// 0x0000000140C42EA0
void MISSMODE_InitDamage(D2GameStrc* ptGame, UNIT* hMissile, UNIT* hTarget, D2DamageStrc* ptDamage)
{
    *ptDamage = D2DamageStrc{};
    ptDamage->wResultFlags |= 0x20;
    if (hMissile && sub_0000000140AF1860(hMissile) & 4)
    {
#line 6450 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
        D2MissilesTxt* ptMissilesTxt = (D2MissilesTxt*)((Record_1400C5F30*)DataTables_GetMissileTxt(ptGame->gameVersion, UnitGetClassEx(hMissile, __FILE__, __LINE__)));
        if (!ptMissilesTxt)
            return;
#line 6456 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
        int nChance = sub_0000000140AE7410(ptGame->gameVersion, hMissile, SUNIT_GetOwner(ptGame, hMissile), (unsigned int)(ptMissilesTxt->dwB4[0]), UnitGetClassEx(hMissile, __FILE__, __LINE__), MISSILE_GetLevel(hMissile));
        if (nChance > 0 && sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(hMissile)), 100) < nChance)
            ptDamage->wResultFlags |= 0x40;
    }
}

// 0x0000000140C430D0
void sub_0000000140C430D0(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3, void* pArg4)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x1949);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30_in430D0* ptStats = ((Record_1400C5F30_in430D0*)DataTables_GetMissileTxt(nLocal2, nLocal1));
#line 6474 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2_ASSERT(ptStats != nullptr);
    if (ptStats && ptStats->anB4[0] != -1)
    {
        int nLocal3 = MISSILE_GetLevel(pArg2);
        int nLocal4 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x194F);
        int nLocal5 = ptStats->anB4[0];
        UNIT* pLocal6 = SUNIT_GetOwner(pArg1, pArg2);
        unsigned char nLocal7 = pArg1->gameVersion;
        int nLocal8 = sub_0000000140AE7410(nLocal7, pArg2, pLocal6, (unsigned int)nLocal5, nLocal4, nLocal3);
        int nLocal9 = 0;
        nLocal8 = *(int*)bcMax((int*)(&nLocal9), (int*)(&nLocal8));
        SUNITDMG_ScaleDamage(pArg4, (float)((double)nLocal8 / 100.0));
    }
}

// 0x0000000140C43260
static int MISSMODE_RadamentDeathAreaEffectCallback(Game* game, UNIT* unit, UNIT* target, int value)
{
    return ApplyEffect(game, unit, target, 124, value, 0);
}

// 0x0000000140C432B0
static int MISSMODE_RadamentDeathAreaEffectCallbackFirstFrame(Game* game, UNIT* unit, UNIT* target, int value)
{
    return ApplyEffect(game, unit, target, 124, value, 1);
}

// 0x0000000140C43300
int sub_0000000140C43300(D2GameStrc* pArg1, UNIT* pArg2)
{
    int nLocal1 = MISSILE_GetFramesLeft(pArg2);
    if (nLocal1 > 1 && nLocal1 < 25)
    {
        int nLocal2 = UnitGetGameY(pArg2);
        int nLocal3 = UnitGetGameX(pArg2);
        SKILLS_ApplyAreaEffectAtCoordinates(pArg1, 0x3002, nLocal3, nLocal2, pArg2, 124, 1, (void*)((int(*)(Game*, Unit*, Unit*, int))MISSMODE_RadamentDeathAreaEffectCallback));
    }
    else if (nLocal1 == 1)
    {
        int nLocal4 = UnitGetGameY(pArg2);
        int nLocal5 = UnitGetGameX(pArg2);
        SKILLS_ApplyAreaEffectAtCoordinates(pArg1, 0x3002, nLocal5, nLocal4, pArg2, 124, 1, (void*)((int(*)(Game*, Unit*, Unit*, int))MISSMODE_RadamentDeathAreaEffectCallbackFirstFrame));
    }
    return sub_0000000140C30D70(pArg1, pArg2);
}

// 0x0000000140C43410
static void MISSMODE_BaalFxOpenPortal(D2GameStrc* pGame, UNIT* pMissile)
{
    sub_0000000140AF2020(pMissile, 1);
    ROOM* pRoom = UnitGetRoom(pMissile);
    if (sub_0000000140D9B420(pGame, 36))
    {
        sub_0000000140E0C960(pGame, pRoom, pMissile);
    }

    DUNGEON_ToggleHasPortalFlag(pRoom, 1);
}

// 0x0000000140C43480
int sub_0000000140C43480(D2GameStrc* pGame, UNIT* pMissile)
{
    const int nFramesLeft = MISSILE_GetFramesLeft(pMissile);
    if (!sub_0000000140AF1FE0(pMissile) && nFramesLeft <= 100)
    {
        MISSMODE_BaalFxOpenPortal(pGame, pMissile);
    }

    return sub_0000000140C30D70(pGame, pMissile);
}

// 0x0000000140C434E0
int MISSMODE_SrvHit57_BaalFxControl(D2GameStrc* pGame, UNIT* pMissile, UNIT* pUnit)
{
    if (!((UNIT_in434E0*)pUnit) && !sub_0000000140AF1FE0((UNIT*)((UNIT_in434E0*)pMissile)))
    {
        MISSMODE_BaalFxOpenPortal((D2GameStrc*)((D2GameStrc_in434E0*)pGame), (UNIT*)((UNIT_in434E0*)pMissile));
    }

    return 0;
}

// 0x0000000140C43530
int sub_0000000140C43530(D2GameStrc* pArg1, UNIT* pArg2)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x1A35);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30_in43530* pLocal3 = ((Record_1400C5F30_in43530*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3)
        return 2;
    if (pLocal3->an3A[0] > 0 && MISSILE_GetRemainingFrames(pArg2) == pLocal3->an5C[0])
    {
        int nLocal4 = UnitGetGameY(pArg2);
        int nLocal5 = UnitGetGameX(pArg2);
        int nLocal6 = pLocal3->an3A[0];
        int nLocal7 = GetUnitCastId(pArg2);
        int nLocal8 = MISSILE_GetLevel(pArg2);
        int nLocal9 = MISSILE_GetSkill(pArg2);
        UNIT* pLocal10 = SUNIT_GetOwner(pArg1, pArg2);
        D2GAME_CreateMissile(pArg1, pLocal10, nLocal9, nLocal8, nLocal7, nLocal6, nLocal5, nLocal4);
    }
    if (pLocal3->an3A[1] > 0 && MISSILE_GetRemainingFrames(pArg2) == pLocal3->an5C[1])
    {
        int nLocal11 = UnitGetGameY(pArg2);
        int nLocal12 = UnitGetGameX(pArg2);
        int nLocal13 = pLocal3->an3A[1];
        int nLocal14 = GetUnitCastId(pArg2);
        int nLocal15 = MISSILE_GetLevel(pArg2);
        int nLocal16 = MISSILE_GetSkill(pArg2);
        UNIT* pLocal17 = SUNIT_GetOwner(pArg1, pArg2);
        D2GAME_CreateMissile(pArg1, pLocal17, nLocal16, nLocal15, nLocal14, nLocal13, nLocal12, nLocal11);
    }
    if (pLocal3->an3A[2] > 0 && MISSILE_GetRemainingFrames(pArg2) == pLocal3->an5C[2])
    {
        int nLocal18 = UnitGetGameY(pArg2);
        int nLocal19 = UnitGetGameX(pArg2);
        int nLocal20 = pLocal3->an3A[2];
        int nLocal21 = GetUnitCastId(pArg2);
        int nLocal22 = MISSILE_GetLevel(pArg2);
        int nLocal23 = MISSILE_GetSkill(pArg2);
        UNIT* pLocal24 = SUNIT_GetOwner(pArg1, pArg2);
        D2GAME_CreateMissile(pArg1, pLocal24, nLocal23, nLocal22, nLocal21, nLocal20, nLocal19, nLocal18);
    }
    return sub_0000000140C30D70(pArg1, pArg2);
}

// 0x0000000140C43930
int sub_0000000140C43930(D2GameStrc* pArg1, UNIT* pArg2)
{
    UNIT* pLocal1 = SUNIT_GetOwner(pArg1, pArg2);
    if (!pLocal1)
        return 2;
    int nLocal2 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x1A6C);
    unsigned char nLocal3 = pArg1->gameVersion;
    Record_1400C5F30_in43930* pLocal4 = ((Record_1400C5F30_in43930*)DataTables_GetMissileTxt(nLocal3, nLocal2));
    if (!pLocal4 || pLocal4->an3A[0] < 0)
        return 2;
    D2DynamicPathStrc* hPath = UnitGetPath(pArg2);
#line 6771 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2_ASSERT(hPath);
    if (!hPath)
        return 2;
    int nLocal5 = pLocal4->an3A[0];
    if (nLocal5 < 0 || nLocal5 >= DataTablesGetNumMissileStats(pArg1->gameVersion))
        return 2;
    Record_1400C5F30_in43930* pLocal6 = ((Record_1400C5F30_in43930*)DataTables_GetMissileTxt(pArg1->gameVersion, nLocal5));
    if (!pLocal6)
        return 2;
    int nLocal7 = pLocal6->an3A[0];
    Object_14063B800_1 tLocal8;
    sub_0000000140638DC0(&tLocal8);
    if (sub_0000000140AF52E0(pArg1->gameVersion, pArg2, pLocal1, nLocal5, nLocal7, &tLocal8))
    {
        Object_14063B800_1* pLocal9 = &tLocal8;
        MissileParams* pLocal10 = (MissileParams*)sub_000000014063B6C0(pLocal9);
        for (MissileParams* pLocal11 = (MissileParams*)sub_000000014063B800(pLocal9); pLocal10 != pLocal11; ++pLocal10)
        {
            MissileParams* pLocal12 = pLocal10;
            MISSILES_CreateMissileFromParams(pArg1, pLocal12);
        }
    }
    int nLocal13 = sub_0000000140C30D70(pArg1, pArg2);
    sub_00000001406390A0(&tLocal8);
    return nLocal13;
}

// 0x0000000140C43BD0
int sub_0000000140C43BD0(D2GameStrc* pArg1, UNIT* pArg2)
{
    UNIT* pLocal1 = SUNIT_GetOwner(pArg1, pArg2);
    if (!pLocal1)
        return 2;
    int nLocal2 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x1A9C);
    unsigned char nLocal3 = pArg1->gameVersion;
    Record_1400C5F30_in43BD0* pLocal4 = ((Record_1400C5F30_in43BD0*)DataTables_GetMissileTxt(nLocal3, nLocal2));
    if (!pLocal4 || pLocal4->an3A[0] < 0)
        return 2;
    D2DynamicPathStrc* hPath = UnitGetPath(pArg2);
#line 6819 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2_ASSERT(hPath);
    if (!hPath)
        return 2;
    int nLocal5 = pLocal4->an3A[0];
    int nLocal6 = nLocal5;
    if (pLocal4->an3A[1] >= 0 && pLocal4->an3A[1] < DataTablesGetNumMissileStats(pArg1->gameVersion))
        nLocal6 = pLocal4->an3A[1];
    Object_14063B800_1 tLocal7;
    sub_0000000140638DC0(&tLocal7);
    if (sub_0000000140AF5820(pArg1->gameVersion, pArg2, pLocal1, nLocal5, nLocal6, &tLocal7))
    {
        Object_14063B800_1* pLocal8 = &tLocal7;
        MissileParams* pLocal9 = (MissileParams*)sub_000000014063B6C0(pLocal8);
        for (MissileParams* pLocal10 = (MissileParams*)sub_000000014063B800(pLocal8); pLocal9 != pLocal10; ++pLocal9)
        {
            MissileParams* pLocal11 = pLocal9;
            UNIT* pLocal12 = MISSILES_CreateMissileFromParams(pArg1, pLocal11);
            if (pLocal12)
                sub_0000000140AF1DA0(pLocal12, sub_0000000140AF1D60(pArg2));
        }
    }
    int nLocal13 = sub_0000000140C30D70(pArg1, pArg2);
    sub_00000001406390A0(&tLocal7);
    return nLocal13;
}

// 0x0000000140C43EA0
int sub_0000000140C43EA0(D2GameStrc* pArg1, UNIT* pArg2)
{
    UNIT* pLocal1 = SUNIT_GetOwner(pArg1, pArg2);
    if (!pLocal1)
        return 2;
    int nLocal2 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x1ACC);
    unsigned char nLocal3 = pArg1->gameVersion;
    Record_1400C5F30_in43EA0* pLocal4 = ((Record_1400C5F30_in43EA0*)DataTables_GetMissileTxt(nLocal3, nLocal2));
    if (!pLocal4 || pLocal4->an3A[0] < 0)
        return 2;
    if (MISSILE_GetHitClass(pArg2) & 4)
        return sub_0000000140C30D70(pArg1, pArg2);
    int nLocal5 = pLocal4->an3A[0];
    int nLocal6 = MISSILE_GetSkill(pArg2);
    int nLocal7 = MISSILE_GetLevel(pArg2);
    int nLocal8 = GetUnitCastId(pArg2);
    int nLocal9 = pLocal4->n1A8;
    Object_14057F5D0_in43EA0 tLocal10;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal10));
    sub_00000001403361E0(&tLocal10, (void*)152);
    tLocal10.n00 = 1;
    if (nLocal9 > 0)
    {
        tLocal10.n00 |= 8;
        tLocal10.n44 = nLocal9;
    }
    tLocal10.p08 = pLocal1;
    tLocal10.n20 = nLocal5;
    tLocal10.n24 = UnitGetGameX(pArg2);
    tLocal10.n28 = UnitGetGameY(pArg2);
    tLocal10.n3C = nLocal6;
    tLocal10.n40 = nLocal7;
    tLocal10.n68 = nLocal8;
    UNIT* pLocal11 = MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal10));
    if (pLocal11)
        sub_0000000140AEFE90(pArg2, MISSILE_GetHitClass(pArg2) | 4);
    return sub_0000000140C30D70(pArg1, pArg2);
}

// 0x0000000140C44100
int sub_0000000140C44100(D2GameStrc* pArg1, UNIT* pArg2)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x1AFC);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30_in44100* pLocal3 = ((Record_1400C5F30_in44100*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3)
        return 2;
    unsigned char nLocal4 = 1;
    int nLocal5 = *(unsigned char*)((void*(*)(void*, void*))sub_0000000140C4F780)(&nLocal4, &pLocal3->n15D);
    unsigned char nLocal6 = pLocal3->an5C[0] > 0 ? true : false;
    if (nLocal6)
        return MISSMODE_SrvDo_DamageUnitsOnLink(pArg1, pArg2, nLocal5);
    else
    {
        int nLocal7 = sub_0000000140AF13C0(pArg2);
        int nLocal8 = 1;
        int nLocal9 = *(int*)bcMax((int*)(&nLocal8), (int*)(&nLocal7));
        return sub_0000000140C37150(pArg1, pArg2, nLocal5, nLocal9);
    }
}

// 0x0000000140C44220
int sub_0000000140C44220(D2GameStrc* pArg1, UNIT* pArg2)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x1B13);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30_in44220* pLocal3 = ((Record_1400C5F30_in44220*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3)
        return 2;
    unsigned char nLocal4 = 1;
    int nLocal5 = *(unsigned char*)((void*(*)(void*, void*))sub_0000000140C4F780)(&nLocal4, &pLocal3->n15D);
    if (!(MISSILE_GetRemainingFrames(pArg2) % nLocal5))
    {
        void* pLocal6 = sub_0000000140C31C80(pArg1, pArg2);
        sub_0000000140C31680(pArg1, pArg2, (UNIT*)pLocal6);
        unsigned char nLocal7 = pLocal3->an5C[1] > 0 ? true : false;
        if (nLocal7 && sub_0000000140AF4A70(pArg2))
            sub_0000000140C31730(pArg1, pArg2, pLocal6);
    }
    return sub_0000000140C30D70(pArg1, pArg2);
}

// 0x0000000140C44360
int sub_0000000140C44360(D2GameStrc* pArg1, UNIT* pArg2)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x1B2E);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30_in44360* pLocal3 = ((Record_1400C5F30_in44360*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3)
        return 2;
    unsigned char nLocal4 = pLocal3->an5C[0] > 0 ? true : false;
    UNIT* pLocal5 = (UNIT*)sub_0000000140C31C80(pArg1, pArg2);
    if (!pLocal5 && nLocal4)
    {
        MISSMODE_SrvDmgHitHandler(pArg1, pArg2, nullptr, 1);
        return 2;
    }
    if (pLocal5)
    {
        if (UnitIsInTown(pLocal5))
            return 2;
        if (nLocal4 && UnitIsDead(pLocal5))
        {
            MISSMODE_SrvDmgHitHandler(pArg1, pArg2, nullptr, 1);
            return 2;
        }
        ((int(*)(void*, void*, void*))MISSMODE_SrvHit_MoveToTarget)(pArg1, pArg2, pLocal5);
        D2DynamicPathStrc* pLocal6 = UnitGetPath(pArg2);
        if (pLocal6)
            PATH_SetVelocity((D2DynamicPathStrc*)((Object_1409E85E0*)pLocal6), 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x1B52);
    }
    return sub_0000000140C44220(pArg1, pArg2);
}

// 0x0000000140C444F0
static D2PierceStrc sub_0000000140C444F0(int nCount, unsigned char bFlag)
{
    if (nCount < 0 || nCount >= sub_0000000140C50F70(8))
        return {};
    D2PierceStrc tPierce;
    tPierce.nCount = nCount;
    tPierce.bFlag = bFlag;
    return tPierce;
}

// 0x0000000140C44550
static void* sub_0000000140C44550(void* pArg1, UNIT* pArg2, int nArg3, UNIT* pArg4, long long* pArg5)
{
    UNIT* pLocal1 = pArg4 ? pArg4 : pArg2;
    Object_140C44550 tLocal2;
    sub_0000000140C50670((Object_140C50670*)(&tLocal2));
    if (pArg5)
        tLocal2.n00 = *pArg5;
    else
    {
        Object_140C44550_1 tLocal3;
        tLocal3.n00 = UnitGetGameX(pLocal1);
        tLocal3.n04 = UnitGetGameY(pLocal1);
        tLocal2.n00 = *(long long*)&tLocal3;
    }
    tLocal2.n08 = nArg3;
    tLocal2.n10 = 2;
    Object_140C44550_2 tLocal4;
    sub_0000000140C506F0(&tLocal4);
    sub_0000000140BEEC60(pArg1, pLocal1, &tLocal2, &tLocal4);
    void* pLocal5 = nullptr;
    if (!sub_0000000140C543E0(&tLocal4))
    {
        if (pArg4)
            pLocal5 = *(void**)sub_0000000140C02FD0(&tLocal4, nullptr);
        else if (sub_0000000140C04E90(&tLocal4) > (void*)1 && ((Object_140C44550_3*)sub_0000000140C02FD0(&tLocal4, nullptr))->n08 == 0)
            pLocal5 = *(void**)sub_0000000140C02FD0(&tLocal4, (void*)1);
        else
            pLocal5 = *(void**)sub_0000000140C02FD0(&tLocal4, nullptr);
    }
    void* pLocal6 = pLocal5;
    sub_0000000140C50E60(&tLocal4);
    sub_0000000140C50E30(&tLocal2);
    return pLocal6;
}

// 0x0000000140C44720
static UNIT* sub_0000000140C44720(D2GameStrc* pArg1, UNIT* pArg2, unsigned char nArg3)
{
    UNIT* pLocal1 = SUNIT_GetOwner(pArg1, pArg2);
    UNIT* pLocal2 = SUNIT_GetTargetUnit(pArg1, pArg2);
    if (!pLocal2)
        pLocal2 = (UNIT*)sub_0000000140C31C80(pArg1, pArg2);
    int nLocal3 = sub_0000000140AF13C0(pArg2);
    int nLocal4 = 1;
    int nLocal5 = *(int*)bcMax((int*)(&nLocal4), (int*)(&nLocal3));
    Object_140C44720 tLocal6;
    tLocal6.n00 = sub_0000000140571070(sub_00000001409F5770(pArg2));
    tLocal6.n04 = sub_0000000140571070(sub_00000001409F57A0(pArg2));
    Object_140C44720_1 tLocal7;
    sub_0000000140C4FD10((Object_140C4FD10*)(&tLocal7), (Object_140C4FD10_1*)(&pArg1), (Object_140C4FD10_2*)(&pArg2), (Object_140C4FD10_3*)(&nLocal5));
    UNIT* pLocal8 = nullptr;
    int nLocal9;
    int nLocal10;
    switch (nArg3)
    {
    case 0:
        pLocal8 = pLocal1;
        break;
    case 1:
        nLocal10 = -1;
        nLocal9 = 6;
        sub_0000000140AF0D70(pArg2, &nLocal9, &nLocal10);
        if (nLocal10 != -1)
            pLocal8 = (UNIT*)SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)pArg1), nLocal9, nLocal10);
        break;
    case 2:
        if (pLocal2)
            pLocal8 = pLocal2;
        else
            pLocal8 = (UNIT*)sub_0000000140C51700((Object_140C51700*)(&tLocal7), pArg2, &tLocal6);
        break;
    case 3:
        if (pLocal1)
            pLocal8 = SUNIT_GetTargetUnit(pArg1, pLocal1);
        break;
    case 4:
        pLocal8 = (UNIT*)SUNIT_GetLastAttacker(pArg1, pArg2);
        break;
    case 5:
        pLocal8 = (UNIT*)sub_0000000140C51700((Object_140C51700*)(&tLocal7), pArg2, nullptr);
        break;
    case 6:
        pLocal8 = (UNIT*)sub_0000000140C51700((Object_140C51700*)(&tLocal7), pLocal2, &tLocal6);
        break;
    case 7:
        if (pLocal1)
            pLocal8 = (UNIT*)sub_0000000140C51700((Object_140C51700*)(&tLocal7), pLocal1, nullptr);
    }
    return (UNIT*)(pLocal8);
}

// 0x0000000140C449A0
int MISSMODE_SrvDo_FireLinkedMissile(D2GameStrc* ptGame, UNIT* hMissile)
{
#line 7181 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2MissilesTxt* ptMissilesTxt = (D2MissilesTxt*)((Record_1400C5F30*)DataTables_GetMissileTxt(ptGame->gameVersion, UnitGetClassEx(hMissile, __FILE__, __LINE__)));
    if (!ptMissilesTxt)
        return 2;
    int eSubMissileClass = ptMissilesTxt->awSubMissile[0];
#line 7189 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2_ASSERT((eSubMissileClass >= 0) && (eSubMissileClass < DataTablesGetNumMissileStats(ptGame->gameVersion)));
    if (eSubMissileClass < 0 || eSubMissileClass >= DataTablesGetNumMissileStats(ptGame->gameVersion))
        return 2;
    D2PierceStrc tPierce = sub_0000000140C444F0(ptMissilesTxt->dwPar[0], ptMissilesTxt->dwPar[1] > 0 ? true : false);
    int nBothWays = ptMissilesTxt->dwPar[2];
    bool bTimed = ptMissilesTxt->dwPar[3] > 0 ? true : false;
#line 7199 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    int nRange = sub_0000000140AE7410(ptGame->gameVersion, hMissile, SUNIT_GetOwner(ptGame, hMissile), (unsigned int)(ptMissilesTxt->dwCalc[0]), UnitGetClassEx(hMissile, __FILE__, __LINE__), MISSILE_GetLevel(hMissile));
    UNIT* hLinked = sub_0000000140C44720(ptGame, hMissile, tPierce.nCount);
    if (!hLinked)
        return 2;
    unsigned char bFlags = 0;
    if (nBothWays)
        sub_0000000140C52BB0(bFlags, 2);
    D2MissileLinkStrc tEnd = sub_0000000140AF44B0(hLinked, tPierce.bFlag);
    D2MissileLinkedStrc tLink = sub_0000000140AF4780(tEnd, nRange, bFlags);
    if (!((bool(*)(const D2MissileLinkedStrc&))MissileLinkIsValid)(tLink))
        return 2;
    tLink.wCollision = ((D2MissileCollisionStrc*)gtMissileCollision)[ptMissilesTxt->nCollideType].wMask;
    UNIT* hFrom = hMissile;
    UNIT* hOwner = SUNIT_GetOwner(ptGame, hMissile);
    int nSkillId = MISSILE_GetSkill(hMissile);
    int nLevel = MISSILE_GetLevel(hMissile);
    int nCastId = GetUnitCastId(hMissile);
    UNIT* hTarget = (UNIT*)sub_0000000140C31C80(ptGame, hMissile);
    D2MissileStrc tMissile;
    ((void*(*)(void*, int))sub_00000001403361E0)(&tMissile, 152);
    tMissile.nFlags = 1;
    tMissile.p08 = hOwner;
    tMissile.n20 = eSubMissileClass;
    tMissile.n24 = UnitGetGameX(hFrom);
    tMissile.n28 = UnitGetGameY(hFrom);
    tMissile.n3C = nSkillId;
    tMissile.n40 = nLevel;
    tMissile.n68 = nCastId;
    tMissile.tLink = tLink;
    if (hTarget)
    {
        tMissile.nDX = UnitGetGameX(hTarget);
        tMissile.nDY = UnitGetGameY(hTarget);
    }
    else
    {
        tMissile.nDX = sub_00000001409F5770(hMissile);
        tMissile.nDY = sub_00000001409F57A0(hMissile);
    }
    if (tMissile.nDX || tMissile.nDY)
        tMissile.nFlags |= 0x20;
    if (bTimed)
    {
        tMissile.nFlags |= 0x400;
        tMissile.n74 = 1;
        tMissile.n70 = 9;
    }
    D2MissileGroupStrc tGroup(hOwner, hTarget, nullptr, 0);
    tGroup.Fire(ptGame, &tMissile, D2LinkFiredStrc(hMissile, hTarget, hOwner));
    tGroup.Send();
    return 2;
}

// 0x0000000140C44F70
int sub_0000000140C44F70(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x1C85);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30_in44F70* pLocal3 = ((Record_1400C5F30_in44F70*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3)
        return 1;
    if (pLocal3->an46[0] >= 0)
    {
        UNIT* pLocal4 = SUNIT_GetOwner(pArg1, pArg2);
        UNIT* pLocal5 = pArg3;
        if (!pArg3)
            pLocal5 = pArg2;
        Object_140C44F70 tLocal6;
        sub_0000000140C508D0((Object_140C508D0*)(&tLocal6), pLocal4);
        Object_14057F5D0_in44F70 tLocal7;
        sub_000000014057F5D0((Object_14057F5D0*)(&tLocal7));
        sub_00000001403361E0(&tLocal7, (void*)152);
        tLocal7.n00 = 1;
        tLocal7.p08 = pLocal4;
        tLocal7.p10 = pLocal5;
        tLocal7.n20 = pLocal3->an46[0];
        tLocal7.n24 = UnitGetGameX(pLocal5);
        tLocal7.n28 = UnitGetGameY(pLocal5);
        tLocal7.n3C = MISSILE_GetSkill(pArg2);
        tLocal7.n40 = MISSILE_GetLevel(pArg2);
        tLocal7.n68 = GetUnitCastId(pArg2);
        Object_140C44F70_1 tLocal8;
        Object_140C44F70_1* pLocal9 = &tLocal8;
        Object_140C44F70_2 tLocal10;
        Fire(&tLocal6, pArg1, &tLocal7, sub_0000000140C4D700(pLocal9, sub_0000000140C50130(&tLocal10, &pLocal3, &pArg3)));
        sub_0000000140C53940((Object_140C53940*)(&tLocal6));
        sub_0000000140C50E90(&tLocal6);
    }
    return MISSMODE_SrvHit12_ChainLightning_LightningStrike(pArg1, pArg2, pArg3);
}

// 0x0000000140C451B0
int MISSMODE_SrvHit_FireAtUnitsAround(D2GameStrc* ptGame, UNIT* hMissile, UNIT* hTarget)
{
#line 7362 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2MissilesTxt_in451B0* ptStats = (D2MissilesTxt_in451B0*)((Record_1400C5F30*)DataTables_GetMissileTxt(ptGame->gameVersion, UnitGetClassEx(hMissile, __FILE__, __LINE__)));
    if (!ptStats)
        return 1;
#line 7369 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2_ASSERT(ptStats->nHitSubMissile[0] >= 0);
    if (ptStats->nHitSubMissile[0] < 0)
        return 1;
    UNIT* hOwner = SUNIT_GetOwner(ptGame, hMissile);
    UNIT* hFrom = hTarget;
    if (!hTarget)
        hFrom = hMissile;
    bool bFlag = ptStats->dwPar[0] > 0 ? true : false;
    D2MissileGroupStrc_in451B0 tGroup(hOwner);
    D2MissileStrc tMissile;
    ((void*(*)(void*, int))sub_00000001403361E0)(&tMissile, 152);
    tMissile.nFlags = 1;
    tMissile.p08 = hOwner;
    tMissile.p10 = hFrom;
    tMissile.n20 = ptStats->nHitSubMissile[0];
    tMissile.n24 = UnitGetGameX(hFrom);
    tMissile.n28 = UnitGetGameY(hFrom);
    tMissile.n3C = MISSILE_GetSkill(hMissile);
    tMissile.n40 = MISSILE_GetLevel(hMissile);
    tMissile.n68 = GetUnitCastId(hMissile);
    tMissile.p18 = hFrom;
    tGroup.Fire(ptGame, &tMissile, D2FirstFiredStrc(hTarget, bFlag, hFrom));
#line 7418 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    int nMissiles = sub_0000000140AE7410(ptGame->gameVersion, hMissile, SUNIT_GetOwner(ptGame, hMissile), (unsigned int)(ptStats->dwCalc[0]), UnitGetClassEx(hMissile, __FILE__, __LINE__), MISSILE_GetLevel(hMissile));
    if (nMissiles > 0)
    {
        bool bFromMissile = ptStats->dwPar[1] > 0 ? true : false;
#line 7422 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
        int nRange = sub_0000000140AE7410(ptGame->gameVersion, hMissile, SUNIT_GetOwner(ptGame, hMissile), (unsigned int)(ptStats->dwHoming), UnitGetClassEx(hMissile, __FILE__, __LINE__), MISSILE_GetLevel(hMissile));
        int nSubMissile = ptStats->nHitSubMissile[1] >= 0 ? ptStats->nHitSubMissile[1] : ptStats->nHitSubMissile[0];
        tMissile.n20 = nSubMissile;
        D2UnitListStrc_in451B0* ptUnits = (D2UnitListStrc_in451B0*)SKILLS_AllocUnitSearch(ptGame, hMissile, nRange, UnitGetGameX(hMissile), UnitGetGameY(hMissile));
        if (ptUnits)
        {
            int nCount = 0;
            for (UNIT*& hUnit : *ptUnits)
            {
                if (hUnit == hTarget)
                    continue;
                if (!sub_0000000140C9D9E0(ptGame, hOwner, hUnit))
                    continue;
                if (bFromMissile)
                {
                    tMissile.n24 = UnitGetGameX(hMissile);
                    tMissile.n28 = UnitGetGameY(hMissile);
                    tMissile.nDX = UnitGetGameX(hUnit);
                    tMissile.nDY = UnitGetGameY(hUnit);
                    tMissile.p18 = hUnit;
                    tMissile.nFlags |= 0x20;
                }
                else
                {
                    tMissile.n24 = UnitGetGameX(hUnit);
                    tMissile.n28 = UnitGetGameY(hUnit);
                }
                tMissile.p18 = hUnit;
                tGroup.Fire(ptGame, &tMissile, D2NextFiredStrc(hTarget, bFlag, hUnit, nCount));
                if (nCount >= nMissiles)
                    break;
            }
            SKILLS_FreeUnitSearch(ptGame, ptUnits);
        }
    }
    tGroup.Send();
    return 3;
}

// 0x0000000140C458D0
static int sub_0000000140C458D0(D2AuraCallbackStrc* pAuraCallback, UNIT* pUnit)
{
    D2MissileHitArgsStrc* pArgs = (D2MissileHitArgsStrc*)pAuraCallback->pArgs;

    D2DamageStrc tDamage(pArgs->tDamage);
    SUNITDMG_ExecuteEvents(pArgs->pGame, pArgs->pAttacker, pUnit, 1, &tDamage);
    SUNITDMG_ExecuteMissileDamage(pArgs->pGame, pArgs->pAttacker, pUnit, &tDamage);
    return 1;
}

// 0x0000000140C459A0
int MISSMODE_SrvDo_PulseDamage(D2GameStrc* ptGame, UNIT* hMissile)
{
#line 7516 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2MissilesTxt* ptMissilesTxt = (D2MissilesTxt*)((Record_1400C5F30*)DataTables_GetMissileTxt(ptGame->gameVersion, UnitGetClassEx(hMissile, __FILE__, __LINE__)));
    if (!ptMissilesTxt)
        return 2;
    int nDelay = ptMissilesTxt->dwPar[0] < 1 ? 1 : ptMissilesTxt->dwPar[0];
    if (MISSILE_GetRemainingFrames(hMissile) % nDelay)
        return sub_0000000140C30D70(ptGame, hMissile);
    int nLevel = MISSILE_GetLevel(hMissile);
    UNIT* hOwner = SUNIT_GetOwner(ptGame, hMissile);
#line 7532 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    int nRange = sub_0000000140AE7410(ptGame->gameVersion, hMissile, hOwner, (unsigned int)(ptMissilesTxt->dwHoming), UnitGetClassEx(hMissile, __FILE__, __LINE__), nLevel);
    if (nRange <= 0)
        return sub_0000000140C30D70(ptGame, hMissile);
    D2PulseStrc tPulse = {};
    tPulse.ptGame = ptGame;
    tPulse.hOwner = hOwner;
    MISSMODE_FillDamageParams(ptGame, hOwner, hMissile, nullptr, &tPulse.tDamage);
    tPulse.tDamage.dwHitFlags |= ptMissilesTxt->dwHitFlags;
    tPulse.tDamage.wResultFlags |= ptMissilesTxt->wResultFlags;
    if (MISSILE_GetHitClass(hMissile) & 4)
        false ? (tPulse.tDamage.wResultFlags |= 0x40) : (tPulse.tDamage.wResultFlags &= ~0x40);
    else
        sub_0000000140AEFE90(hMissile, MISSILE_GetHitClass(hMissile) | 4);
    int nHitClass = sub_0000000140AF2B00(hMissile);
    if (nHitClass & 0xF0 && nHitClass & 0xF)
    {
        tPulse.tDamage.nHitClass = nHitClass;
        tPulse.tDamage.b148 = true;
    }
    if (tPulse.tDamage.wResultFlags & 0x40)
        UNITS_GetCoords(hMissile, (Object_1409F7650_1*)&tPulse.tDamage.tPosition.nX);
    int dwFilter = 0xA783;
    int nOldCastId = GetUnitCastId(hOwner);
    UnitSetCastId(hOwner, GetUnitCastId(hMissile));
#line 7574 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    sub_0000000140BF3D90(ptGame, hMissile, tPulse.tDamage.tPosition.nX, tPulse.tDamage.tPosition.nY, nRange, dwFilter, (void*)&sub_0000000140C458D0, &tPulse, 0, (void*)__FILE__, __LINE__);
    UnitSetCastId(hOwner, nOldCastId);
    return sub_0000000140C30D70(ptGame, hMissile);
}

// 0x0000000140C45E20
int sub_0000000140C45E20(D2GameStrc* pArg1, UNIT* pArg2)
{
    if (pArg2 && sub_0000000140AF1860(pArg2) & 4)
    {
        D2DynamicPathStrc* pLocal1 = UnitGetPath(pArg2);
        if (pLocal1)
        {
            UNIT* pLocal2 = SUNIT_GetOwner(pArg1, pArg2);
            if (pLocal2)
            {
                int nLocal3 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x1DAB);
                unsigned char nLocal4 = pArg1->gameVersion;
                Record_1400C5F30_in45E20* pLocal5 = ((Record_1400C5F30_in45E20*)DataTables_GetMissileTxt(nLocal4, nLocal3));
                int nLocal6 = pLocal5 ? pLocal5->n15D : 1;
                int nLocal7 = 1;
                int nLocal8 = *(int*)bcMax((int*)(&nLocal7), (int*)(&nLocal6));
                if (!(MISSILE_GetRemainingFrames(pArg2) % nLocal8))
                {
                    PATH_SetPathTarget(pLocal1, pLocal2);
                    PATH_CalculatePath(pLocal1, pArg2, 0, 1);
                }
            }
        }
    }
    return sub_0000000140C30D70(pArg1, pArg2);
}

// 0x0000000140C45F70
int sub_0000000140C45F70(D2GameStrc* pArg1, UNIT* pArg2)
{
    unsigned char nLocal1 = sub_0000000140AF5E10(pArg2) == 1 ? true : false;
    int nLocal2 = nLocal1 ? sub_0000000140C43900(pArg1, pArg2) : sub_0000000140C44220(pArg1, pArg2);
    unsigned int nLocal3 = UnitGetMode((UNIT const*)pArg2);
    UNIT* pLocal4 = SUNIT_GetOwner(pArg1, pArg2);
    Object_140C45F70 tLocal5;
    sub_0000000140C4FE80((Object_140C4FE80*)(&tLocal5), (Object_140C4FE80_1*)(&pArg1), (Object_140C4FE80_2*)(&nLocal3), (Object_140C4FE80_3*)(&pLocal4));
    int nLocal6 = ((Object_140C45F70_1*)gtMissileCollision)[(int)nLocal3].n08;
    UNIT* pLocal7 = pLocal4;
    Object_140C45F70_2 tLocal8;
    Object_140C45F70_2* pLocal9 = &tLocal8;
    void* pLocal10 = sub_0000000140C4D310(pLocal9, *(Object_140C4D310_Arg2*)(&tLocal5));
    bool bLocal11 = sub_0000000140AF5E40(pArg2, nLocal6, pLocal10, pLocal7);
    return bLocal11 ? 1 : nLocal2;
}

// 0x0000000140C460E0
static int MISSMODE_IsUnitTypeValidForMissileMode(void* pArg1, int nArg2)
{
    int nLocal1 = UnitGetType((UNIT*)pArg1);
    switch (nArg2)
    {
    case 0:
        return 0;
    case 1:
        if (nLocal1)
        {
            return 0;
        }
        break;
    case 2:
        if (nLocal1 != 1)
        {
            return 0;
        }
        break;
    case 3:
        return 1;
    }
    return 1;
}

// 0x0000000140C46160
static int MISSMODE_GetPierceFlags(UNIT* pArg1)
{
    int nLocal1 = 3;
    int nLocal2 = UnitGetClassEx(pArg1, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"), 0x1EFA);
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pArg1);
    Record_1400C5F30_in46160* pLocal4 = ((Record_1400C5F30_in46160*)DataTables_GetMissileTxt(nLocal3, nLocal2));
    if (!(pLocal4->an24[0] & gdwBitMasks[2]))
        return nLocal1;
    int nLocal5 = StatsGetCurrentStat(pArg1, 328, 0);
    if (nLocal5 != 0)
    {
        if (nLocal5 != 0)
            nLocal1 &= -2;
        --nLocal5;
        STATLIST_SetUnitStat(pArg1, 328, nLocal5, 0);
    }
    return nLocal1;
}

// 0x0000000140C46240
static void sub_0000000140C46240(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x1F1A);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30_in46240* ptStats = ((Record_1400C5F30_in46240*)DataTables_GetMissileTxt(nLocal2, nLocal1));
#line 7963 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2_ASSERT(ptStats);
    if (!ptStats->n1B0 || !pArg3)
        return;
    UNIT* pLocal3 = SUNIT_GetOwner(pArg1, pArg2);
    int nLocal4 = MISSILE_GetSkill(pArg2);
    int nLocal5;
    if (pLocal3)
        nLocal5 = UnitGetIdEx(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x1F27);
    else
        nLocal5 = -1;
    int nLocal6;
    if (pLocal3)
        nLocal6 = UnitGetType(pLocal3);
    else
        nLocal6 = 6;
    int nLocal7 = ptStats->n1B1;
    int nLocal8 = pArg1->nFrame;
    int nLocal9 = UnitGetType(pArg3);
    int nLocal10 = UnitGetIdEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x1F25);
    int nLocal11 = GetUnitCastId(pArg2);
    sub_00000001409A20F0(&pArg1->tListB, nLocal11, nLocal10, nLocal9, nLocal8, nLocal7, nLocal6, nLocal5, nLocal4);
}

// 0x0000000140C46430
bool MISSMODE_CheckMissileLink(D2GameStrc* ptGame, UNIT* hMissile)
{
    D2MissileLinkedStrc* pLink = (D2MissileLinkedStrc*)sub_0000000140AF4980(hMissile);
    if (!pLink)
        return false;
#line 8150 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2_ASSERT_TEXT(((bool(*)(const D2MissileLinkedStrc&))MissileLinkIsValid)(*pLink), "MissileLinkIsValid(*pLink)");
    D2MissileLinkStrc tOwnLink = sub_0000000140AF44B0(hMissile, 0);
    UNIT* hOwnUnit = hMissile;
    D2MissileLinkStrc* ptOtherLink = &pLink->tLink;
    UNIT* hOtherUnit = ((UNIT*(*)(D2GameStrc*, const D2MissileLinkStrc&))sub_0000000140C31230)(ptGame, pLink->tLink);
    if (sub_0000000140AF4720(&tOwnLink, hOwnUnit) || sub_0000000140AF4720(ptOtherLink, hOtherUnit))
    {
        sub_0000000140AF4930(hMissile);
        return true;
    }
    if (sub_0000000140C50F60(sub_0000000140C50FA0(pLink->bFlags, 2)) && (((bool(*)(D2MissileLinkStrc*, UNIT*))sub_0000000140C312C0)(&tOwnLink, hOwnUnit) || ((bool(*)(D2MissileLinkStrc*, UNIT*))sub_0000000140C312C0)(ptOtherLink, hOtherUnit)))
    {
        sub_0000000140AF4930(hMissile);
        return true;
    }
    D2CoordStrc tOwn = sub_0000000140AF4620(&tOwnLink, hOwnUnit);
    D2CoordStrc tOther = sub_0000000140AF4620(ptOtherLink, hOtherUnit);
    unsigned int nDistance = PATH_ComputeSquaredDistance(tOwn.nX, tOwn.nY, tOther.nX, tOther.nY);
    unsigned int nMaximum = pLink->nRange * pLink->nRange;
    if (nDistance > nMaximum)
    {
        sub_0000000140AF4930(hMissile);
        return true;
    }
    if (sub_0000000140C31330(&tOwnLink, hOwnUnit) || sub_0000000140C31330(ptOtherLink, hOtherUnit))
    {
        sub_0000000140AF4930(hMissile);
        return true;
    }
    if (pLink->wCollision)
    {
        const int nDelay = 5;
        if (MISSILE_GetRemainingFrames(hMissile) % nDelay == 0)
        {
            D2LinkCollideStrc_in46430 tCollide;
            tCollide.nCollision = pLink->wCollision;
            tCollide.nMask = sub_0000000140AF4AB0(hMissile, SUNIT_GetOwner(ptGame, hMissile));
            bool bClear = sub_00000001409EB2E0(ptGame->gameVersion, hOwnUnit, tOther.nX, tOther.nY, (D2LinkCollideStrc*)(&tCollide), nullptr);
            if (!bClear)
            {
                sub_0000000140AF4930(hMissile);
                return true;
            }
        }
    }
    return false;
}

// 0x0000000140C46740
static void sub_0000000140C46740(D2GameStrc* pArg1, UNIT* pArg2)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x2039);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30_in46740* pLocal3 = ((Record_1400C5F30_in46740*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3)
        return;
    if (pLocal3->n2C > 0 && pLocal3->n2C < g_00000001499C8640)
    {
        ROOM* pLocal4 = UnitGetRoom(pArg2);
        if (!pLocal4)
        {
            int nLocal5 = UnitGetGameY(pArg2);
            int nLocal6 = UnitGetGameX(pArg2);
            pLocal4 = COLLISION_GetRoomBySubTileCoordinates(pLocal4, nLocal6, nLocal5);
        }
        int nLocal7 = 0;
        UNIT* pLocal8 = SUNIT_GetOwner(pArg1, pArg2);
        if (pLocal3->an24[1] & gdwBitMasks[3] && pLocal8)
        {
            ROOM* pLocal9 = UnitGetRoom(pLocal8);
            if (pLocal9 && DungeonTestRoomTown((Room*)pLocal9))
                nLocal7 = 1;
        }
        if (sub_0000000140AF4A70(pArg2) && MISSMODE_CheckMissileLink(pArg1, pArg2))
            nLocal7 = 1;
        if (nLocal7 == 0 && !(pLocal3->an24[1] & gdwBitMasks[2]) && DungeonTestRoomTown((Room*)pLocal4))
            nLocal7 = 1;
        if (nLocal7 == 0 && g_00000001499C80C0[pLocal3->n2C](pArg1, pArg2) == 2)
            nLocal7 = 1;
        if (nLocal7 != 0)
        {
            sub_0000000140DDCE20(pArg1, pArg2);
            GameFreeUnit(pArg1, pArg2);
            pArg2 = nullptr;
        }
    }
    unsigned char nLocal10 = 0;
    nLocal10 = pArg2 ? true : false;
    if (nLocal10)
        sub_0000000140DDCEE0(pArg1, pArg2);
}

// 0x0000000140C4CCA0
void* sub_0000000140C4CCA0(Object_140C4CCA0* pArg1, void* pArg2)
{
    *pArg1 = *(Object_140C4CCA0*)sub_0000000140C4F400(pArg2);
    return pArg1;
}

// 0x0000000140C4F2E0
const unsigned char& sub_0000000140C4F2E0(const unsigned char& nValue, const unsigned char& nLowest, const unsigned char& nHighest)
{
    return nValue < nLowest ? nLowest : nValue > nHighest ? nHighest : nValue;
}

// 0x0000000140C4F780
const unsigned char& sub_0000000140C4F780(const unsigned char& nFirst, const unsigned char& nSecond)
{
    return nFirst > nSecond ? nFirst : nSecond;
}

// 0x0000000140C4FC50
void* sub_0000000140C4FC50(Object_140C4FC50* pArg1, Object_140C4FC50_1* pArg2, Object_140C4FC50_2* pArg3, void* pArg4)
{
    pArg1->p00 = pArg2->p00;
    pArg1->p08 = pArg3->p00;
    pArg1->p10 = pArg4;
    return pArg1;
}

// 0x0000000140C4FD10
static void* sub_0000000140C4FD10(Object_140C4FD10* pArg1, Object_140C4FD10_1* pArg2, Object_140C4FD10_2* pArg3, Object_140C4FD10_3* pArg4)
{
    pArg1->p00 = pArg2->p00;
    pArg1->p08 = pArg3->p00;
    pArg1->n10 = pArg4->n00;
    return pArg1;
}

// 0x0000000140C4FDF0
void* sub_0000000140C4FDF0(Object_140C4FDF0* pArg1, Object_140C4FDF0_1* pArg2, Object_140C4FDF0_2* pArg3, Object_140C4FDF0_3* pArg4)
{
    pArg1->p00 = pArg2->p00;
    pArg1->p08 = pArg3->p00;
    pArg1->p10 = pArg4->p00;
    return pArg1;
}

// 0x0000000140C4FE80
static void* sub_0000000140C4FE80(Object_140C4FE80* pArg1, Object_140C4FE80_1* pArg2, Object_140C4FE80_2* pArg3, Object_140C4FE80_3* pArg4)
{
    pArg1->p00 = pArg2->p00;
    pArg1->n08 = pArg3->n00;
    pArg1->p10 = pArg4->p00;
    return pArg1;
}

// 0x0000000140C4FEE0
void* sub_0000000140C4FEE0(Object_140C4FEE0* pArg1, Object_140C4FEE0_1* pArg2, Object_140C4FEE0_2* pArg3, Object_140C4FEE0_3* pArg4)
{
    pArg1->p00 = pArg2->p00;
    pArg1->n08 = pArg3->n00;
    pArg1->p10 = pArg4->p00;
    return pArg1;
}

// 0x0000000140C4FFD0
void* sub_0000000140C4FFD0(Object_140C4FFD0* pArg1, Object_140C4FFD0_1* pArg2, Object_140C4FFD0_2* pArg3, Object_140C4FFD0_3* pArg4, void* pArg5)
{
    pArg1->p00 = pArg2->p00;
    pArg1->n08 = pArg3->n00;
    pArg1->p10 = pArg4->p00;
    pArg1->p18 = pArg5;
    return pArg1;
}

// 0x0000000140C50350
static void* sub_0000000140C50350(Object_140C50350_1* pArg1, void* pArg2)
{
    *(Object_140C50350*)pArg1 = *(Object_140C50350*)sub_0000000140C4F8A0(pArg2);
    pArg1->n18 = 1;
    return pArg1;
}

// 0x0000000140C505E0
void* sub_0000000140C505E0(Object_140C505E0* pArg1, void* pArg2)
{
    pArg1->n18 = 1;
    void* pLocal1 = operator new(24, &pArg1->n00);
    *(Object_140C505E0_1*)pLocal1 = *(Object_140C505E0_1*)pArg2;
    return pArg1;
}

// 0x0000000140C50670
void* sub_0000000140C50670(Object_140C50670* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n04 = 0;
    pArg1->n08 = 0;
    pArg1->n0C = 0x8783;
    pArg1->n10 = 8;
    sub_0000000140C50590(&pArg1->n18);
    return pArg1;
}

// 0x0000000140C50720
sub_0000000140C50720_Flags* sub_0000000140C50720(sub_0000000140C50720_Flags* pFlags)
{
    pFlags->bFirst = false;
    pFlags->bSecond = false;
    return pFlags;
}

// 0x0000000140C50750
void* sub_0000000140C50750(Object_140C50750* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n04 = 0;
    pArg1->p08 = 0;
    pArg1->n10 = 0;
    return pArg1;
}

// 0x0000000140C507A0
void* sub_0000000140C507A0(Object_140C507A0* pArg1)
{
    pArg1->n00 = 1;
    pArg1->n04 = 389;
    pArg1->n08 = 0;
    return pArg1;
}

// 0x0000000140C507E0
void* sub_0000000140C507E0(Object_140C507E0* pArg1)
{
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorConstructorIterator)(&pArg1->n15, 67, 5, (void(*)(void*))sub_0000000140C50950);
    return pArg1;
}

// 0x0000000140C50830
void* sub_0000000140C50830(Object_140C50830* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned short nArg5)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = pArg3;
    pArg1->p10 = pArg4;
    pArg1->n18 = nArg5;
    __stosb((unsigned char*)(&pArg1->n20), 0, 64);
    pArg1->n60 = 0;
    return pArg1;
}

// 0x0000000140C508D0
static void* sub_0000000140C508D0(Object_140C508D0* pArg1, void* pArg2)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = 0;
    pArg1->p10 = 0;
    pArg1->n18 = 0;
    __stosb((unsigned char*)(&pArg1->n20), 0, 64);
    pArg1->n60 = 0;
    return pArg1;
}

// 0x0000000140C50950
void* sub_0000000140C50950(Object_140C50950* pArg1)
{
    sub_000000014057F580(&pArg1->n33);
    return pArg1;
}

// 0x0000000140C50C20
static void sub_0000000140C50C20(Object_140C50C20* pArg1)
{
    if (pArg1->n18 != 0)
        sub_0000000140C52450((Object_140C52450_1*)(&pArg1->n00));
}

// 0x0000000140C50FE0
int sub_0000000140C50FE0(D2GameStrc** pArg1, int nArg2, int nArg3)
{
    return (int)SUNIT_GetServerUnit(*pArg1, nArg3, nArg2);
}

// 0x0000000140C51060
bool sub_0000000140C51060(Object_140C51060* pArg1, void* pArg2)
{
    void* pLocal1 = sub_000000014048D490(pArg1->p00);
    void* pLocal2 = sub_000000014048D3C0(pArg1->p00);
    Object_140C51060_1* pLocal3 = (Object_140C51060_1*)sub_0000000140C4F970(pLocal2, pLocal1, &pArg2);
    if (pLocal3 == sub_000000014048D490(pArg1->p00) || pLocal3->p00 != pArg2)
    {
        void* pLocal4 = pArg1->p00;
        sub_0000000140C54420(pLocal4, pLocal3, &pArg2);
    }
    return true;
}

// 0x0000000140C512D0
void sub_0000000140C512D0(D2PairStrc* pPair, void* pArg)
{
    sub_0000000140C31680((D2GameStrc*)(pPair->pFirst), (UNIT*)(pPair->pSecond), (UNIT*)pArg);
}

// 0x0000000140C51550
void sub_0000000140C51550(Object_140C51550* pArg1, void* pArg2)
{
    MISSMODE_ApplyDamageFlagsAndTargetAc(pArg1->p00, pArg1->p08, (UNIT*)pArg2, pArg1->p10);
}

// 0x0000000140C51700
static void* sub_0000000140C51700(Object_140C51700* pArg1, void* pArg2, void* pArg3)
{
    return sub_0000000140C44550(pArg1->p00, (UNIT*)pArg1->p08, pArg1->n10, (UNIT*)pArg2, (long long*)pArg3);
}

// 0x0000000140C51E50
void sub_0000000140C51E50(Object_140C51E50* pArg1, void* pArg2)
{
    MISSILE_SetHomeType((UNIT*)pArg2, (UNIT*)pArg1->p08);
    if (MISSILE_GetHitClass((UNIT*)pArg1->p00) & 8 && pArg1->p10)
    {
        void* pLocal1 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg1->p10, 216);
        if (pLocal1)
        {
            sub_0000000140AF6300(pLocal1, (UNIT*)pArg2);
            sub_0000000140AF64D0(pArg1->p00);
        }
    }
}

// 0x0000000140C52320
void sub_0000000140C52320(Object_140C52320* pArg1, void* pArg2)
{
    sub_0000000140AF0BC0((UNIT*)pArg2, (UNIT*)pArg1->p00);
    if (pArg1->n08)
    {
        MISSILE_SetHomeType((UNIT*)pArg2, (UNIT*)pArg1->p10);
        sub_0000000140AF1D20(pArg2, UnitGetType((UNIT*)pArg1->p10));
        sub_0000000140AF23A0(pArg2, UnitGetIdEx((UNIT*)pArg1->p10, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x1CF5));
    }
}

// 0x0000000140C52450
static void sub_0000000140C52450(Object_140C52450_1* pArg1)
{
    sub_0000000140C46240((D2GameStrc*)pArg1->p00->p00, (UNIT*)pArg1->p08->p00, (UNIT*)pArg1->p10->p00);
}

// 0x0000000140C52510
void sub_0000000140C52510(Object_140C52510* pArg1, UNIT* pArg2)
{
    sub_0000000140AF0BC0(pArg2, (UNIT*)(pArg1->p00));
    if (pArg1->n08)
    {
        MISSILE_SetHomeType(pArg2, pArg1->p10);
        sub_0000000140AF1D20(pArg2, UnitGetType(pArg1->p10));
        sub_0000000140AF23A0(pArg2, UnitGetIdEx(pArg1->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x1D30));
    }
    ++*pArg1->p18;
}

// 0x0000000140C52A80
void sub_0000000140C52A80(Object_140C52A80_1* pArg1, void* pArg2)
{
    unsigned char nLocal1 = pArg1->p00->a5C[0] ? true : false;
    if (nLocal1 && pArg1->p08)
    {
        sub_0000000140AF1D20(pArg2, UnitGetType((UNIT*)pArg1->p08));
        sub_0000000140AF23A0(pArg2, UnitGetIdEx((UNIT*)pArg1->p08, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x1CAE));
    }
}

// 0x0000000140C52FC0
static void sub_0000000140C52FC0(Object_140C52FC0* pArg1, void* pArg2)
{
    if (pArg1->n60 == 8)
    {
        sub_0000000140C53940((Object_140C53940*)pArg1);
    }
    void* pLocal1 = &pArg1->n20;
    ((Object_140C52FC0_1*)sub_0000000140C50EB0(pLocal1, (void*)(unsigned long long)pArg1->n60))->p00 = pArg2;
    ++pArg1->n60;
}

// 0x0000000140C53790
static void Fire(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = MISSILES_CreateMissileFromParams((D2GameStrc*)pArg2, (MissileParams*)pArg3);
    if (pLocal1)
    {
        if (sub_0000000140C50F10(pArg4))
        {
            sub_0000000140C52B40(pArg4, pLocal1);
        }
        sub_0000000140C52FC0((Object_140C52FC0*)pArg1, pLocal1);
    }
    ((D2UnitCallStrc_in53790*)pArg4)->D2UnitCallStrc_in53790::~D2UnitCallStrc_in53790();
}

// 0x0000000140C53940
static void sub_0000000140C53940(Object_140C53940* pArg1)
{
    sub_0000000140C30350((UNIT*)pArg1->p00, (UNIT**)sub_0000000140C543D0(&pArg1->n20), *(unsigned char*)((char*)pArg1 + 96), pArg1->p08, pArg1->p10, pArg1->n18);
    pArg1->n60 = 0;
}

// 0x0000000140C54270
void sub_0000000140C54270(Object_140C54270* pArg1)
{
    pArg1->p00 = &pArg1->n18;
    pArg1->n10 = pArg1->n10 & 0x8000000000000000 | 0x4E;
    pArg1->n10 |= (long long)0x8000000000000000;
}

// Also in this file's object, from templates and the compiler; each has its own source in queue/matched: 0x0000000140C50EB0, 0x0000000140C51820, 0x0000000140C51FF0
