// Starting point from Iblis-2R, Release 0x1403E8550 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

struct D2GameStrc;
struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};
struct D2DrlgRoomStrc
{
    char unk0x00[0x50];
    unsigned int dwFlags;                   // 0x50
};
struct D2ActiveRoomStrc
{
    char unk0x00[0x18];
    D2DrlgRoomStrc* data;                   // 0x18
};
struct D2UnitStrc
{
    char unk0x00[0xC];
    int mode;                         // 0x0C
};
struct Op
{
    D2GameStrc* game;                       // 0x00
    D2UnitStrc* object;                     // 0x08
};
D2ActiveRoomStrc* UNITS_GetRoom(D2UnitStrc* pUnit);   // 0x00000001409F7870
D2ActiveRoomStrc* COLLISION_GetRoomBySubTileCoordinates(D2ActiveRoomStrc* p, int x, int y);   // 0x0000000140A80530
void sub_0000000140DA0C40(D2GameStrc* pGame, D2ActiveRoomStrc* pRoom, D2CoordStrc* pCoord, int nSize, int nMask, D2ActiveRoomStrc** ppFreeRoom);   // 0x0000000140DA0C40
void* sub_0000000140C98E50(int n1, int n2, int n3, int n4, void* pGame, void* p6, short n7, int n8, int n9, void* p10);   // 0x0000000140C98E50
int OBJECTS_OperateFunction52_DiabloSeal(Op* o, int operate);   // 0x0000000140F25DD0

inline int UNITS_GetAnimMode(D2UnitStrc* pUnit)
{
    if (!pUnit)
        return 0;
    return pUnit->mode;
}

inline D2ActiveRoomStrc* GetRoomAt(D2UnitStrc* pUnit, int nX, int nY)
{
    D2ActiveRoomStrc* pRoom = UNITS_GetRoom(pUnit);
    return COLLISION_GetRoomBySubTileCoordinates(pRoom, nX, nY);
}
inline bool Spawn(Op* pOp, D2CoordStrc* pCoord)
{
    if (UNITS_GetAnimMode(pOp->object))
        return false;
    D2ActiveRoomStrc* pRoom = GetRoomAt(pOp->object, pCoord->nX, pCoord->nY);
    if (!pRoom)
        return false;
    sub_0000000140DA0C40(pOp->game, pRoom, pCoord, 3, 0x3F11, &pRoom);
    D2ActiveRoomStrc* const pFree = pRoom;
    if (!pFree || !sub_0000000140C98E50(2, 0x83, pCoord->nX, pCoord->nY, pOp->game, pFree, 1, 0, 0, nullptr))
        return false;
    pFree->data->dwFlags |= 0x400000;
    return true;
}
// Opens a seal that brings out its boss: a monster of class 131 appears near the given place. Returns whether it did.
// 0x0000000140F2B3E0
int sub_0000000140F2B3E0(Op* pOp, D2CoordStrc* pCoord)
{
    if (!Spawn(pOp, pCoord))
        return 0;
#line 1045 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q2.cpp"
    D2_ASSERT(success);
#line 1046 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q2.cpp"
    D2_ASSERT(UnitGetMode(pObjectParam->hObject) != OBJECT_MODE_NEUTRAL);
    return 1;
}
