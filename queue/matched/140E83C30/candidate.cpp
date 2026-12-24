// 0x0000000140E83C30  Source/D2Game/Objects/ObjMode.cpp
// iblis: std:c++17
// Object operate function 8 (Iblis-Codex OBJECTS_OperateFunction08_Door): opens a closed door (a locked one needs
// the key), closes an open one when nothing stands in it, at most once every 500 ms. Rewritten for D2R from the
// disassembly: the clock is 64 bits and the collision path is restored after the mode change.
struct UNIT;
struct ROOM;
struct D2SeedStrc;
struct D2GameStrc;

struct D2CoordStrc
{
    int nX;                                          // +0x00
    int nY;                                          // +0x04
};

struct D2ObjOperateFnStrc
{
    D2GameStrc* pGame;                               // +0x00
    UNIT* hObject;                             // +0x08
    UNIT* hPlayer;                             // +0x10
    D2SeedStrc* pSeed;                               // +0x18
    int nObjectIdx;                                  // +0x20
};

unsigned long long sub_0000000143701610();   // 0x0000000143701610
unsigned long long UNITS_GetTimestamp(const UNIT* pUnit);   // 0x00000001409F5140
unsigned int UNITS_GetUnitMode(const UNIT* pUnit);   // 0x00000001409F3EF0
int sub_0000000140C646C0(D2GameStrc* pGame, UNIT* pPlayer);   // 0x0000000140C646C0
void SUNIT_AttachSound(UNIT* pUnit, unsigned short nSoundId, UNIT* pTarget);   // 0x0000000140C9A500
void UNITS_GetCoords(UNIT* pUnit, D2CoordStrc* pCoord);   // 0x00000001409F7650
int sub_00000001409F7240_GetCachedValue(UNIT* pUnit);   // 0x00000001409F7240
int sub_00000001409F6FB0(UNIT* pUnit);   // 0x00000001409F6FB0
ROOM* UNITS_GetRoom(UNIT* pUnit);   // 0x00000001409F7870
unsigned short COLLISION_CheckMaskWithSizeXY(ROOM* pRoom, int nX, int nY, int nSizeX, int nSizeY, int nMask);   // 0x0000000140A35690
void UNITS_ChangeAnimMode(UNIT* pUnit, int nMode);   // 0x00000001409F82D0
void UNITS_BlockCollisionPath(UNIT* pUnit, ROOM* pRoom, int nX, int nY);   // 0x00000001409F85B0
void sub_00000001409F5190_SetTimestamp(UNIT* pUnit, unsigned long long nTimestamp);   // 0x00000001409F5190

// 0x0000000140E83C30
int OBJECTS_OperateFunction08_Door(D2ObjOperateFnStrc* pOp)
{
    const long long nNow = sub_0000000143701610();
    if (nNow < static_cast<long long>(UNITS_GetTimestamp(pOp->hObject) + 500))
    {
        return 0;
    }

    switch (UNITS_GetUnitMode(pOp->hObject))
    {
    case 6:
        if (!sub_0000000140C646C0(pOp->pGame, pOp->hPlayer))
        {
            SUNIT_AttachSound(pOp->hPlayer, 23, pOp->hPlayer);
            return 1;
        }
    case 0:
        UNITS_ChangeAnimMode(pOp->hObject, 2);
        break;
    case 2:
    {
        D2CoordStrc tCoords;
        UNITS_GetCoords(pOp->hObject, &tCoords);
        const int nSizeY = sub_00000001409F7240_GetCachedValue(pOp->hObject);
        const int nSizeX = sub_00000001409F6FB0(pOp->hObject);
        ROOM* pRoom = UNITS_GetRoom(pOp->hObject);
        if (!COLLISION_CheckMaskWithSizeXY(pRoom, tCoords.nX, tCoords.nY, nSizeX, nSizeY, 0x8180))
        {
            UNITS_ChangeAnimMode(pOp->hObject, 0);
        }
        else
        {
            const int nSizeY2 = sub_00000001409F7240_GetCachedValue(pOp->hObject);
            const int nSizeX2 = sub_00000001409F6FB0(pOp->hObject);
            ROOM* pRoom2 = UNITS_GetRoom(pOp->hObject);
            if (COLLISION_CheckMaskWithSizeXY(pRoom2, tCoords.nX, tCoords.nY, nSizeX2, nSizeY2, 0x8000))
            {
                UNITS_ChangeAnimMode(pOp->hObject, 4);
            }
        }

        if (UNITS_GetUnitMode(pOp->hObject) == 0)
        {
            UNITS_BlockCollisionPath(pOp->hObject, UNITS_GetRoom(pOp->hObject), tCoords.nX, tCoords.nY);
        }

        break;
    }
    default:
        return 0;
    }

    sub_00000001409F5190_SetTimestamp(pOp->hObject, nNow);
    return 1;
}
