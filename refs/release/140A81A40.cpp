// Starting point from Iblis-Resurrected, ReleaseAssert 0x14038F1A0 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140A81A40  D2Common\src\Units\UnitRoom.cpp
// From Iblis-Codex's UNITROOM_RemoveUnitFromUpdateQueue (1.14d 0x0064C1B0, Source/D2Common/UNITS/UnitRoom.cpp).
// D2R clears the unlinked unit's next pointer once, after the if/else.
#include "D2Assert.h"

struct ROOM;
struct D2AnimDataRecordStrc;
struct D2AnimSeqTxt;
struct D2ClientStrc;
struct D2CltUnitEventStrc;
struct D2CombatStrc;
struct D2DrlgActStrc;
struct D2DrlgCoordsStrc;
struct D2DrlgDeleteStrc;
struct D2DrlgRoomStrc;
struct D2DrlgRoomTilesStrc;
struct D2DynamicPathStrc;
struct D2EventTimerStrc;
struct D2GameStrc;
struct D2GfxLightStrc;
struct D2HoverTextStrc;
struct D2InventoryStrc;
struct D2ItemDataStrc;
struct D2MissileDataStrc;
struct D2MonsterDataStrc;
struct D2ObjectDataStrc;
struct D2PacketListStrc;
struct D2PlayerDataStrc;
struct D2QuestChainStrc;
union D2SeedStrc;
struct D2SkillListStrc;
struct D2StatListExStrc;
struct D2StaticPathStrc;
struct D2TimerArgStrc;
struct D2UnitEventStrc;
struct D2UnitGfxDataStrc;
struct D2UnitPacketListStrc;
struct UNIT;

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
union D2SeedStrc
{
    struct
    {
        unsigned int nLowSeed;
        unsigned int nHighSeed;
    };
    unsigned __int64 lSeed;
};
struct ROOM
{
    ROOM** ppRoomList;
    unsigned int nMaxClients;
    D2DrlgRoomTilesStrc* pRoomTiles;
    int nTileCount;
    D2DrlgRoomStrc* pDrlgRoom;
    int nCurrentDeathIndex;
    D2DrlgDeleteStrc* pDrlgDelete;
    UNIT* pUnitUpdate;
    void* pCollisionGrid;
    int nNumRooms;
    int nAllies;
    D2DrlgActStrc* pAct;
    int unused0x30;
    unsigned int dwFlags;
    int nLastDeadGUIDs[4];
    D2ClientStrc** ppClients;
    D2DrlgCoordsStrc tCoords;
    D2SeedStrc pSeed;
    UNIT* pUnitFirst;
    unsigned int nNumClients;
    ROOM* pRoomNext;
};
struct UNIT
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
            UNIT* pUpdateUnit;
            D2QuestChainStrc* pQuestEventList;
            unsigned char bSparkChest;
            D2TimerArgStrc* pTimerArg;
            D2GameStrc* pGame;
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
    char _pad_pChangeNextUnit[0x8];
    UNIT* pChangeNextUnit;
    UNIT* pListNext;
    UNIT* ptRoomNext;
    D2UnitPacketListStrc* pMsgFirst;
    D2UnitPacketListStrc* pMsgLast;
};


ROOM* UNITS_GetRoom(UNIT* ptUnit);   // 0x00000001409F7870
UNIT** DUNGEON_GetUnitUpdateListFromRoom(ROOM* pRoom, int bUpdate);


// 0x0000000140A81A40
void UNITROOM_RemoveUnitFromUpdateQueue(UNIT* hUnit)
{
#line 312 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitRoom.cpp"
    D2_ASSERT(hUnit);
#line 315 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitRoom.cpp"
    D2_ASSERT(ptUnit);

    ROOM* pRoom = UNITS_GetRoom(hUnit);
    if (!pRoom)
    {
#line 324 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitRoom.cpp"
        D2_ASSERT(!ptUnit->ptChangedNext);
        return;
    }

    UNIT** ppChangeUnit = DUNGEON_GetUnitUpdateListFromRoom(pRoom, 0);
    UNIT* pChangeUnit = *ppChangeUnit;
    UNIT* pPreviousChangeUnit = 0;
    for (; pChangeUnit; pChangeUnit = pChangeUnit->pChangeNextUnit)
    {
        if (pChangeUnit == hUnit)
        {
            break;
        }

        pPreviousChangeUnit = pChangeUnit;
    }

    if (pChangeUnit)
    {
        if (!pPreviousChangeUnit)
        {
            *ppChangeUnit = pChangeUnit->pChangeNextUnit;
        }
        else
        {
            pPreviousChangeUnit->pChangeNextUnit = pChangeUnit->pChangeNextUnit;
        }
        pChangeUnit->pChangeNextUnit = 0;
    }
}
