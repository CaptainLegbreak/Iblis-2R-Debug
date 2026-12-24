// Starting point from Iblis-2R, Release 0x140303030 (another build of the same source): right about what the function does, not about Debug's exact form.
// Client packet: the player uses an object near them (packet byte 1 = 2, object id at +4, message at +2). The
// object has to be within 50 of the player unless the message is 0x4EC9.
#include "D2Assert.h"

struct D2GameStrc;
struct UNIT
{
    unsigned int dwUnitType;                // 0x00
    int dwClassId;                          // 0x04
    int dwUnitId;                           // 0x08
    char unk0x0C[0x160 - 0x0C];
    UNIT* pRoomNext;                  // 0x160
};
struct ROOM
{
    ROOM** ppRoomList;          // 0x00
    char unk0x08[0x38];
    unsigned int nNumRooms;                 // 0x40
    char unk0x44[0x64];
    UNIT* pUnitFirst;                 // 0xA8
};
#pragma pack(push, 1)
struct D2GSPacketCltUseObject
{
    unsigned char nHeader;                  // 0x00
    unsigned char nUnitType;                // 0x01
    unsigned short nMessage;                // 0x02
    int nUnitId;                            // 0x04
};
#pragma pack(pop)

ROOM* UNITS_GetRoom(UNIT* pUnit);   // 0x00000001409F7870
int sub_00000001409A2640(UNIT* pFirst, UNIT* pSecond);   // 0x00000001409A2640
bool sub_0000000140D9AFE0(D2GameStrc* pGame, UNIT* pObject, UNIT* pPlayer, int nStringId);   // 0x0000000140D9AFE0
void sub_000000014031C790(D2GameStrc* pGame, UNIT* pPlayer, int nNpcGUID, unsigned short nMessage);

inline int UNITS_GetUnitId(UNIT* pUnit)
{
    if (!pUnit)
        return -1;
    return pUnit->dwUnitId;
}

inline UNIT* UNITS_GetRoomNext(UNIT* pUnit)
{
    return pUnit->pRoomNext;
}

inline UNIT* FindUnit(UNIT* pUnit, unsigned int nUnitType, const int& nUnitId)
{
    ROOM* pRoom = UNITS_GetRoom(pUnit);
    D2_ASSERT(pRoom);
    unsigned int nRooms = pRoom->nNumRooms;
    ROOM** ppRoomList = pRoom->ppRoomList;
    UNIT* pFound = nullptr;
    for (unsigned int i = 0; i < nRooms && !pFound; ++i)
    {
        D2_ASSERT(ppRoomList[i]);
        for (UNIT* p = ppRoomList[i]->pUnitFirst; p && !pFound; p = UNITS_GetRoomNext(p))
        {
            D2_ASSERT(p);
            if (p->dwUnitType == nUnitType && UNITS_GetUnitId(p) == nUnitId)
                pFound = p;
        }
    }
    return pFound;
}

// 0x0000000140CE35F0
int sub_0000000140CE35F0(D2GameStrc* pGame, UNIT* pPlayer, D2GSPacketCltUseObject* pPacket)
{
    if (pPacket->nUnitType != 2)
        return 1;
    UNIT* pObject = FindUnit(pPlayer, 2, pPacket->nUnitId);
    if (!pObject)
        return 1;
    const unsigned int nDistance = sub_00000001409A2640(pObject, pPlayer);
    const unsigned short nMessage = pPacket->nMessage;
    if (nMessage != 0x4EC9 && nDistance > 50)
        return 1;
    if (!sub_0000000140D9AFE0(pGame, pObject, pPlayer, nMessage))
        return 1;
    sub_000000014031C790(pGame, pPlayer, -1, pPacket->nMessage);
    return 0;
}
