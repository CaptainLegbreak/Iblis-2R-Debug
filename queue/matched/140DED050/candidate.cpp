// Tells a client that a unit is there, and all it has to know about it.
#include "D2Assert.h"

struct D2ClientStrc;
struct D2DynamicPathStrc;
struct D2InventoryStrc;
struct ROOM;
struct UNIT;
// iblis: std:c++17
struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};
extern unsigned int gdwBitMasks[];   // 0x0000000146016440
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2ObjectDataStrc;
struct D2UnitStrc
{
    int dwType;                             // 0x000
    int nClassId;                           // 0x004
    int dwId;                               // 0x008
    int nMode;                              // 0x00C
    D2ObjectDataStrc* pData;                // 0x010
    char _unk0x018[0x9C];
    unsigned char bB4;                      // 0x0B4
    char _unk0x0B5[0x6F];
    unsigned int dwFlags;                   // 0x124
    unsigned int dwFlagsEx;                 // 0x128
};
struct D2ObjectsTxt
{
    char _unk0x000[0x127];
    unsigned char nOperateFlags;            // 0x127
};
struct D2ObjectDataStrc
{
    D2ObjectsTxt* ptObjectsTxt;             // 0x00
    unsigned char nInteractType;            // 0x08
};
struct D2PlayerDataStrc
{
    char szName[16];                        // 0x00
};
struct D2MonStatsTxt
{
    char _unk0x000[0x1C0];
    unsigned char anSkillFlags[4];          // 0x1C0
    short anSkills[8];                      // 0x1C4
};

int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
void UNITS_GetCoords(UNIT*, D2CoordStrc*);   // 0x00000001409F7650
// iblis: differs the records it takes are written out in this unit
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910
void sub_0000000140C78A40(D2ClientStrc*, int, unsigned char, void*, unsigned short, unsigned short);   // 0x0000000140C78A40
// iblis: differs the records it takes are written out in this unit
int sub_00000001409F4AB0(UNIT*);   // 0x00000001409F4AB0
// iblis: differs the records it takes are written out in this unit
unsigned int UnitGetMode(const UNIT*);   // 0x00000001409F3EF0
int sub_00000001409F57D0(UNIT*);   // 0x00000001409F57D0
// iblis: differs the records it takes are written out in this unit
void D2GAME_SendP0x9C_ItemAction_DropToGround(D2ClientStrc*, UNIT*, UNIT*, int);   // 0x0000000140C7C830
// iblis: differs the records it takes are written out in this unit
void D2GAME_SendP0x9C_ItemAction_AddToGround(D2ClientStrc*, UNIT*, int);   // 0x0000000140C7C750
// iblis: differs the records it takes are written out in this unit
void D2GAME_PACKETS_SendPacket0x51(D2ClientStrc*, unsigned char, unsigned char, int, unsigned short, unsigned short, unsigned short, unsigned char, unsigned char);   // 0x0000000140C76D90
// iblis: differs the records it takes are written out in this unit
UNIT* SUNIT_GetPortalOwner(D2GameStrc*, UNIT*);   // 0x0000000140C9B580
// iblis: differs the records it takes are written out in this unit
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int RoomGetLevelID(void*);   // 0x000000014090C630
void SCMD_SendPortalState(D2ClientStrc*, UNIT*, unsigned char, unsigned short, unsigned short);   // 0x0000000140C79C70
// iblis: differs the records it takes are written out in this unit
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
void D2GAME_PACKETS_SendPacket0x82(D2GameStrc*, D2ClientStrc*, int, int, unsigned char, unsigned short, unsigned short);   // 0x0000000140C7A470
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
int sub_00000001409D2F20(UNIT*);   // 0x00000001409D2F20
// iblis: differs the records it takes are written out in this unit
int sub_0000000140C9D7B0(UNIT*);   // 0x0000000140C9D7B0
int sub_00000001409D2F70(UNIT*);   // 0x00000001409D2F70
// iblis: differs the records it takes are written out in this unit
void SCMD_SendMonsterAssign(D2ClientStrc*, UNIT*);   // 0x0000000140C7B3B0
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the records it takes are written out in this unit
void sub_0000000140C7CD10(D2ClientStrc*, int, unsigned short);   // 0x0000000140C7CD10
unsigned short sub_0000000140CC5410(UNIT*);   // 0x0000000140CC5410
// iblis: differs the records it takes are written out in this unit
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
int DataTablesGetNumSkills(unsigned char);   // 0x00000001404D4850
void* SKILLS_GetHighestLevelSkillFromUnitAndId(UNIT*, int, unsigned char);   // 0x00000001409D4A80
// iblis: differs the records it takes are written out in this unit
void D2GAME_PACKETS_SendPacket0x21_UpdateSkills(D2ClientStrc*, UNIT*, unsigned short, unsigned char, int);   // 0x0000000140C79240
// iblis: differs the records it takes are written out in this unit
int SkillsGetLevel(UNIT*, void*, int, unsigned char);   // 0x00000001409D5AE0
// iblis: differs the records it takes are written out in this unit
void D2GAME_STATES_SendStates(UNIT*, D2ClientStrc*, int);   // 0x0000000140DEDCD0
// iblis: differs the records it takes are written out in this unit
void SUNITMSG_SendQueuedMessages(UNIT*, D2ClientStrc*);   // 0x0000000140DEE4A0
// iblis: differs the records it takes are written out in this unit
D2DynamicPathStrc* UnitGetPath(UNIT*);   // 0x00000001409F41F0
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
// iblis: differs the records it takes are written out in this unit
void MISSILES_SyncToClient(D2ClientStrc*, D2GameStrc*, UNIT*, int);   // 0x0000000140DDC8E0
int PATH_GetVelocity(D2DynamicPathStrc*);   // 0x00000001409E86B0
void D2GAME_PACKETS_SendPacket0x09(D2ClientStrc*, unsigned char, unsigned char, int, unsigned char, unsigned short, unsigned short);   // 0x0000000140C76D00
// iblis: differs the records it takes are written out in this unit
void PLRMSG_SendUnitBaseStats(UNIT*, D2ClientStrc*);   // 0x0000000140CCB940
int StatsGetState_1409D1C80(void*, int);   // 0x00000001409D1C80
void* sub_0000000140A6AB90(void*, int);   // 0x0000000140A6AB90
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
// iblis: differs the records it takes are written out in this unit
bool sub_0000000140A6AC50(void*);   // 0x0000000140A6AC50
// iblis: differs the records it takes are written out in this unit
void sub_0000000140C7A360(D2ClientStrc*, UNIT*, bool, int, unsigned char);   // 0x0000000140C7A360
// iblis: differs the records it takes are written out in this unit
unsigned char sub_0000000140A6AC30(void*);   // 0x0000000140A6AC30
// iblis: differs the records it takes are written out in this unit
int sub_0000000140A6AC10(void*);   // 0x0000000140A6AC10
unsigned char sub_0000000140A6B1F0(void*);   // 0x0000000140A6B1F0
// iblis: differs the records it takes are written out in this unit
void D2GAME_PACKETS_SendPacket0x74(D2ClientStrc*, UNIT*, UNIT*, int);   // 0x0000000140C7A120
// iblis: differs the records it takes are written out in this unit
UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
// iblis: differs the records it takes are written out in this unit
int INVENTORYGetLinkUnitId(void*);   // 0x0000000140A70680
// iblis: differs the records it takes are written out in this unit
int sub_00000001409F3980(UNIT*, unsigned int);   // 0x00000001409F3980
void sub_0000000140BE1990(UNIT*, D2ClientStrc*);   // 0x0000000140BE1990
void sub_0000000140CCAE30(D2GameStrc*, UNIT*, D2ClientStrc*);   // 0x0000000140CCAE30
// iblis: differs the records it takes are written out in this unit
void SUNITMSG_SendHoverText(UNIT*, D2ClientStrc*);   // 0x0000000140DEDE30
// iblis: differs the records it takes are written out in this unit
void MONSTERMSG_SendMonsterModeUpdate(D2GameStrc*, UNIT*, D2ClientStrc*);   // 0x0000000140E9DEE0
// iblis: differs the records it takes are written out in this unit
int sub_000000014041E790(unsigned char, int, int);   // 0x000000014041E790
int MONSTERS_GetHirelingAct(UNIT*);   // 0x0000000140ADCFD0
// iblis: differs the records it takes are written out in this unit
void ITEMMODE_SendGroundItemToClient(UNIT*, D2ClientStrc*);   // 0x0000000140C62AE0
// iblis: differs the records it takes are written out in this unit

// Blizzard's names, as the asserts have them; the verified tree calls these functions otherwise.
#define UnitGetInventoryEx UNITS_GetInventory

// 0x0000000140DED050
void SUNITMSG_SendUnitToClient(D2GameStrc* ptGame, UNIT* hUnit, D2ClientStrc* hClient)
{
    D2UnitStrc* ptUnit = (D2UnitStrc*)hUnit;
#line 140 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
    D2_ASSERT(ptUnit);
    unsigned short nClassId = UnitGetClassEx(hUnit, __FILE__, __LINE__);
    D2CoordStrc tCoords;
    UNITS_GetCoords(hUnit, &tCoords);
    UNIT* hCtrlUnit = CLIENTS_GetPlayerFromClient(hClient, 0);
    switch (ptUnit->dwType)
    {
    case 0:
        sub_0000000140C78A40(hClient, ptUnit->dwId, ptUnit->nClassId, ((D2PlayerDataStrc*)ptUnit->pData)->szName, tCoords.nX, tCoords.nY);
        break;
    case 4:
        if (sub_00000001409F4AB0(hUnit))
        {
            int bAdd = 1;
            if (UnitGetMode(hUnit) == 3 && sub_00000001409F57D0(hUnit))
            {
                D2GAME_SendP0x9C_ItemAction_DropToGround(hClient, hCtrlUnit, hUnit, 0);
                bAdd = 0;
            }
            if (bAdd)
                D2GAME_SendP0x9C_ItemAction_AddToGround(hClient, hUnit, 0);
        }
        break;
    case 2:
        D2GAME_PACKETS_SendPacket0x51(hClient, 81, 2, ptUnit->dwId, ptUnit->nClassId, tCoords.nX, tCoords.nY, ptUnit->nMode, ptUnit->pData->nInteractType);
        if (ptUnit->pData->ptObjectsTxt->nOperateFlags & 4)
        {
            D2CoordStrc tPortal = {};
            D2CoordStrc tOwner = {};
            unsigned char nLevelId = 0;
            if (nClassId == 59)
            {
                UNIT* hOwner = SUNIT_GetPortalOwner(ptGame, hUnit);
                if (hOwner)
                {
                    ROOM* hRoom = UnitGetRoom(hOwner);
                    int nOwnerLevel = RoomGetLevelID(hRoom);
                    nLevelId = nOwnerLevel;
                    UNITS_GetCoords(hOwner, &tOwner);
                    UNITS_GetCoords(hUnit, &tPortal);
                }
            }
            SCMD_SendPortalState(hClient, hUnit, nLevelId, tOwner.nX, tOwner.nY);
            if (nClassId == 59)
            {
                UNIT* hOwner = SUNIT_GetPortalOwner(ptGame, hUnit);
                int nOwnerGUID = -1;
                if (hOwner)
                {
#line 226 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
                    nOwnerGUID = UnitGetIdEx(hOwner, __FILE__, __LINE__);
                }
#line 229 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
                D2GAME_PACKETS_SendPacket0x82(ptGame, hClient, UnitGetIdEx(hUnit, __FILE__, __LINE__), nOwnerGUID, nLevelId, tOwner.nX, tOwner.nY);
            }
        }
        break;
    case 1:
    {
        int nMode = ptUnit->nMode;
        if ((UnitIsDead(hUnit) && sub_00000001409D2F20(hUnit)) || (sub_0000000140C9D7B0(hUnit) && sub_00000001409D2F70(hUnit)))
            break;
        if (!sub_00000001409F4AB0(hUnit))
            nMode = 1;
        if (nMode == 14)
            nMode = 1;
        SCMD_SendMonsterAssign(hClient, hUnit);
        STATLIST_SetUnitStat(hUnit, 328, (unsigned short)(tCoords.nX + tCoords.nY), 0);
        if ((short)ptUnit->nClassId == 528)
            sub_0000000140C7CD10(hClient, ptUnit->dwId, sub_0000000140CC5410(hUnit));
#line 261 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
        D2MonStatsTxt* ptMonStatsTxt = (D2MonStatsTxt*)sub_00000001403A85A0(ptGame->gameVersion, UnitGetClassEx(hUnit, __FILE__, __LINE__));
        if (ptMonStatsTxt)
        {
            for (int i = 0; i < 8; ++i)
            {
                if (!(ptMonStatsTxt->anSkillFlags[i >> 3] & gdwBitMasks[i & 7]))
                    continue;
                short nSkillId = ptMonStatsTxt->anSkills[i];
                if (nSkillId < 0 || nSkillId >= DataTablesGetNumSkills(ptGame->gameVersion))
                    continue;
                void* hSkill = SKILLS_GetHighestLevelSkillFromUnitAndId(hUnit, nSkillId, 0);
                if (!hSkill)
                    continue;
                D2GAME_PACKETS_SendPacket0x21_UpdateSkills(hClient, hUnit, nSkillId, SkillsGetLevel(hUnit, hSkill, 0, 0), 0);
            }
        }
        D2GAME_STATES_SendStates(hUnit, hClient, 1);
        SUNITMSG_SendQueuedMessages(hUnit, hClient);
        break;
    }
    case 3:
    {
        D2DynamicPathStrc* hPath = UnitGetPath(hUnit);
        if (SUNIT_GetOwner(ptGame, hUnit) != CLIENTS_GetPlayerFromClient(hClient, 0))
            MISSILES_SyncToClient(hClient, ptGame, hUnit, PATH_GetVelocity(hPath));
        break;
    }
    default:
        D2GAME_PACKETS_SendPacket0x09(hClient, 9, ptUnit->dwType, ptUnit->dwId, ptUnit->nClassId, tCoords.nX, tCoords.nY);
        break;
    }
    switch (ptUnit->dwType)
    {
    case 0:
    {
        PLRMSG_SendUnitBaseStats(hUnit, hClient);
        int isStashProxy = StatsGetState_1409D1C80(hUnit, 186);
        int bCorpse = StatsGetState_1409D1C80(hUnit, 7);
#line 320 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
        D2_ASSERT(!isStashProxy || INVENTORYGetLinkUnitId(UnitGetInventoryEx(hUnit, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp", 320u)) == UnitGetIdEx(hCtrlUnit, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp", 320u));
        if (isStashProxy)
        {
#line 323 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
            void* ptStash = sub_0000000140A6AB90(UNITS_GetInventory(hCtrlUnit, __FILE__, __LINE__), UnitGetIdEx(hUnit, __FILE__, __LINE__));
            if (sub_0000000140A6AC50(ptStash))
            {
                D2GAME_STATES_SendStates(hUnit, hClient, 1);
                sub_0000000140C7A360(hClient, hUnit, sub_0000000140A6AC30(ptStash), sub_0000000140A6AC10(ptStash), sub_0000000140A6B1F0(ptStash));
            }
        }
        if (bCorpse)
        {
#line 333 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
            D2GAME_PACKETS_SendPacket0x74(hClient, SUNIT_GetServerUnit(ptGame, 0, INVENTORYGetLinkUnitId(UNITS_GetInventory(hUnit, __FILE__, __LINE__))), hUnit, sub_00000001409F3980(hUnit, 0x1000));
        }
        else
        {
            sub_0000000140BE1990(hUnit, hClient);
        }
        if (!isStashProxy)
            D2GAME_STATES_SendStates(hUnit, hClient, 1);
        sub_0000000140CCAE30(ptGame, hUnit, hClient);
        SUNITMSG_SendQueuedMessages(hUnit, hClient);
        SUNITMSG_SendHoverText(hUnit, hClient);
        break;
    }
    case 1:
        MONSTERMSG_SendMonsterModeUpdate(ptGame, hUnit, hClient);
#line 345 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
        if (!sub_000000014041E790(ptGame->gameVersion, UnitGetClassEx(hUnit, __FILE__, __LINE__), 9) && UNITS_GetInventory(hUnit, __FILE__, __LINE__) && !MONSTERS_GetHirelingAct(hUnit))
            sub_0000000140BE1990(hUnit, hClient);
        break;
    case 4:
        ITEMMODE_SendGroundItemToClient(hUnit, hClient);
        break;
    }
}
