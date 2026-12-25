// Sets the Horadric staff into the orifice; what the player held on his cursor stays there or goes back.
#include "D2Assert.h"

struct D2GameStrc;
struct Object_1409F4B40;
struct UNIT;
// iblis: std:c++17
enum D2ObjectMode
{
    OBJECT_MODE_NEUTRAL = 0,
    OBJECT_MODE_OPERATING = 1,
    OBJECT_MODE_OPENED = 2
};
struct D2QuestObjectArgStrc
{
    D2GameStrc* ptGame;                     // 0x000
    UNIT* hObject;                          // 0x008
    UNIT* hPlayer;                          // 0x010
    char _unk0x018[0x8];
    int nObjectId;                          // 0x020
};
struct D2QuestDataStrc
{
    char _unk0x000[0x8];
    D2GameStrc* pGame;                      // 0x008
    char _unk0x010[0x1];
    unsigned char bNotIntro;                // 0x011
    char _unk0x012[0x1];
    unsigned char nState;                   // 0x013
    unsigned char nLastState;               // 0x014
    char _unk0x015[0x7];
    unsigned char nStatusFlags;             // 0x01C
};
struct D2QuestObjectArgStrc;
struct D2OrificeSoundStrc
{
    D2QuestObjectArgStrc*& pObjectParam;    // 0x00

    D2OrificeSoundStrc(D2QuestObjectArgStrc*& pParam);   // 0x0000000140EB1F40
};
struct D2OrificeSoundGuardStrc
{
    D2OrificeSoundStrc tCall;                         // 0x00
    bool bActive;                           // 0x08

    D2OrificeSoundGuardStrc(D2OrificeSoundStrc&& tCallback);   // 0x0000000140EB1EA0
    ~D2OrificeSoundGuardStrc();   // 0x0000000140EB2050
    void Dismiss();   // 0x0000000140EB2400
};
#pragma pack(push, 1)
struct D2OrificePacketStrc
{
    unsigned char nHeader;                  // 0x00
    int nObjectGUID;                        // 0x01
    unsigned char nResult;                  // 0x05
    unsigned char n06;                      // 0x06
};
#pragma pack(pop)
struct D2ItemPlaceStrc
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C

    D2ItemPlaceStrc();   // 0x0000000140A6A010
};
struct D2OrificeReplyStrc
{
    D2QuestObjectArgStrc*& pObjectParam;    // 0x00
    D2OrificePacketStrc& tPacket;           // 0x08

    D2OrificeReplyStrc(D2QuestObjectArgStrc*& pParam, D2OrificePacketStrc& tReply);   // 0x0000000140EB1F70
};
struct D2OrificeReplyGuardStrc
{
    D2OrificeReplyStrc tCall;               // 0x00
    bool bActive;                           // 0x10

    D2OrificeReplyGuardStrc(D2OrificeReplyStrc&& tCallback);   // 0x0000000140EB1EE0
    ~D2OrificeReplyGuardStrc();   // 0x0000000140EB2090
};

unsigned int UnitGetMode(const UNIT*);   // 0x00000001409F3EF0
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
// iblis: differs the records it takes are written out in this unit
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
// iblis: differs the records it takes are written out in this unit
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
UNIT* sub_0000000140C08760(void*, void*, int);   // 0x0000000140C08760
// iblis: differs the records it takes are written out in this unit
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
UNIT* INVENTORYGetHandItem(void*);   // 0x0000000140A6D450
// iblis: differs the records it takes are written out in this unit
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
bool sub_0000000140C66C50(void*, void*, void*, void*, void*, void*, void*, unsigned char);   // 0x0000000140C66C50
void ITEMS_RemoveFromAllPlayers(void*, void*);   // 0x0000000140C08680
void sub_0000000140E9F8B0(D2GameStrc*, UNIT*, UNIT*);   // 0x0000000140E9F8B0

// 0x0000000140EA04B0
int ACT2Q6_OperateOrifice(D2QuestObjectArgStrc* pObjectParam)
{
    if (UnitGetMode(pObjectParam->hObject))
        return 0;
    if (sub_00000001409A5180(sub_0000000140BC9360(pObjectParam->ptGame, pObjectParam->hPlayer), 10, 0))
        return 0;
    D2QuestDataStrc* pQuest = QUESTS_GetQuestData(pObjectParam->ptGame, 13);
    if (!pQuest->bNotIntro)
        return 0;
    UNIT* hStaff = sub_0000000140C08760(pObjectParam->ptGame, pObjectParam->hPlayer, ' tsh');
#line 1446 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q6.cpp"
    D2OrificePacketStrc tPacket = { 88, UnitGetIdEx(pObjectParam->hObject, __FILE__, __LINE__) };
    D2OrificeSoundGuardStrc tGuard = D2OrificeSoundStrc(pObjectParam);
    if (!hStaff)
        return 0;
#line 1451 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q6.cpp"
    UNIT* hCursor = INVENTORYGetHandItem(UNITS_GetInventory((Object_1409F4B40 *)pObjectParam->hPlayer, __FILE__, __LINE__));
    if (hCursor && hCursor != hStaff)
        return 0;
    if (hCursor)
    {
#line 1457 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q6.cpp"
        int nItemGUID = UnitGetIdEx(hCursor, __FILE__, __LINE__);
        D2ItemPlaceStrc tPlace;
        if (!sub_0000000140C66C50(pObjectParam->hPlayer, nullptr, &tPlace, nullptr, &nItemGUID, nullptr, (void*)1, 0))
            return 0;
    }
    tGuard.Dismiss();
    D2OrificeReplyGuardStrc tReply = D2OrificeReplyStrc(pObjectParam, tPacket);
    tPacket.nResult = hCursor ? 5 : 0;
    if (!hCursor)
        return 1;
    ITEMS_RemoveFromAllPlayers(pObjectParam->ptGame, hCursor);
    sub_0000000140E9F8B0(pObjectParam->ptGame, pObjectParam->hPlayer, pObjectParam->hObject);
#line 1471 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q6.cpp"
    D2_ASSERT(UnitGetMode(pObjectParam->hObject) != OBJECT_MODE_NEUTRAL);
    return 1;
}
