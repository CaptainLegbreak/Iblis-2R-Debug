// 0x0000000140E876E0  Source/D2Game/Objects/ObjMode.cpp
// Adapted from Iblis-Codex OBJECTS_OperateFunction50_Stair and OBJECTS_OperateFunction47_Stair (1.14d ObjMode.cpp),
// 47 inlined here. D2R's stair: in mode 0 it opens (mode 1, an event after the object's frame count); in mode 2 it
// finds the warp tile in the stair's room or an adjacent one (the same walk as the teleport pad, 0x14058EAD0) and
// warps the player through it (0x140491FF0).
struct D2UnitStrc;
struct D2ActiveRoomStrc;

struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                          // +0x106
    char _unk0x107[0x69];
    int dwGameFrame;                                 // +0x170
};

struct D2ObjectsTxt
{
    char _unk0x00[0x9C];
    unsigned int dwFrameCnt1;                        // +0x9C
};

struct D2ObjOperateFnStrc
{
    D2GameStrc* pGame;                               // +0x00
    D2UnitStrc* hObject;                             // +0x08
    D2UnitStrc* hPlayer;                             // +0x10
    char _unk0x18[0x8];
    int nObjectIdx;                                  // +0x20
};

unsigned int UNITS_GetUnitMode(const D2UnitStrc* pUnit);   // 0x00000001409F3EF0
void UNITS_ChangeAnimMode(D2UnitStrc* pUnit, int nMode);   // 0x00000001409F82D0
const D2ObjectsTxt* DATATBLS_GetObjectsTxtRecord(unsigned char nDataFlag, int nObjectId);
void EVENT_SetEvent(D2GameStrc* pGame, D2UnitStrc* pUnit, int nEventType, int nExpireFrame, int nCustomId, int nCustomParam, int nUnk);   // 0x0000000140C945D0
D2ActiveRoomStrc* UNITS_GetRoom(D2UnitStrc* pUnit);   // 0x00000001409F7870
void DUNGEON_GetAdjacentRoomsListFromRoom(D2ActiveRoomStrc* pRoom, D2ActiveRoomStrc*** pppRoomList, int* pNumRooms);   // 0x000000014090BA80
D2UnitStrc* sub_00000001402EFD90_GetFirstUnit(D2ActiveRoomStrc* pRoom);
D2UnitStrc* sub_00000001409F4150_GetRoomNext(D2UnitStrc* pUnit);   // 0x00000001409F4150
int UNITS_GetUnitType(D2UnitStrc* pUnit);   // 0x00000001409F3CD0
void sub_0000000140491FF0(D2GameStrc* pGame, D2UnitStrc* pPlayer, D2UnitStrc* pWarp);

int OBJECTS_OperateFunction47_Stair(D2ObjOperateFnStrc* pOp);   // 0x0000000140E86EA0

// 0x0000000140E876E0
int OBJECTS_OperateFunction50_Stair(D2ObjOperateFnStrc* pOp)
{
    if (UNITS_GetUnitMode(pOp->hObject) != 2)
    {
        return 0;
    }

    return OBJECTS_OperateFunction47_Stair(pOp);
}
