// Starting point from Iblis-Resurrected, ReleaseAssert 0x140342670 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x00000001409E92C0  Source/D2Common/Path/Path.cpp
// PATH_SetFootprintCollisionMask (1.14d 0x00648C30), after D2MOO (source/D2Common/src/Path/Path.cpp, MIT): clears the
// path's footprint from the room's collision map with the old mask, stores the new mask, and sets the footprint again
// (by size for a missile, by pattern otherwise). D2R tests the unit type without the null check and reads the mask
// back from the path for the second call. The position is read once into unsigned shorts (int locals swap the
// registers and lose the second zero-extension).

struct D2UnitStrc;
struct D2ActiveRoomStrc;

struct D2DynamicPathStrc
{
    unsigned short _unk0x00;
    unsigned short wPosX;                            // +0x02
    unsigned short _unk0x04;
    unsigned short wPosY;                            // +0x06
    char _unk0x08[0x18];
    D2ActiveRoomStrc* pRoom;                         // +0x20
    char _unk0x28[0x18];
    D2UnitStrc* pUnit;                               // +0x40
    char _unk0x48[0x10];
    int dwUnitSize;                                  // +0x58
    int dwCollisionPattern;                          // +0x5C
    int nFootprintCollisionMask;                     // +0x60
};

enum D2C_UnitTypes
{
    UNIT_MISSILE = 3,
};

int UNITS_GetUnitType(D2UnitStrc* pUnit); // 0x00000001409F3CD0
void sub_0000000140A36170(D2ActiveRoomStrc* pRoom, int nX, int nY, int nCollisionPattern, int nCollisionMask);   // 0x0000000140A36170
void sub_0000000140A35FE0(D2ActiveRoomStrc* pRoom, int nX, int nY, int nUnitSize, int nCollisionMask);   // 0x0000000140A35FE0
void sub_0000000140A364D0(D2ActiveRoomStrc* pRoom, int nX, int nY, int nCollisionPattern, int nCollisionMask);   // 0x0000000140A364D0
void sub_0000000140A36360(D2ActiveRoomStrc* pRoom, int nX, int nY, int nUnitSize, int nCollisionMask);   // 0x0000000140A36360

// 0x00000001409E92C0
void PATH_SetFootprintCollisionMask(D2DynamicPathStrc* pDynamicPath, int nCollisionMask)
{
    const unsigned short nX = pDynamicPath->wPosX;
    const unsigned short nY = pDynamicPath->wPosY;

    if (pDynamicPath->pRoom)
    {
        if (UNITS_GetUnitType(pDynamicPath->pUnit) == UNIT_MISSILE)
        {
            sub_0000000140A35FE0(pDynamicPath->pRoom, nX, nY, pDynamicPath->dwUnitSize, pDynamicPath->nFootprintCollisionMask);
        }
        else
        {
            sub_0000000140A36170(pDynamicPath->pRoom, nX, nY, pDynamicPath->dwCollisionPattern, pDynamicPath->nFootprintCollisionMask);
        }
    }

    pDynamicPath->nFootprintCollisionMask = nCollisionMask;

    if (pDynamicPath->pRoom)
    {
        if (UNITS_GetUnitType(pDynamicPath->pUnit) == UNIT_MISSILE)
        {
            sub_0000000140A36360(pDynamicPath->pRoom, nX, nY, pDynamicPath->dwUnitSize, pDynamicPath->nFootprintCollisionMask);
        }
        else
        {
            sub_0000000140A364D0(pDynamicPath->pRoom, nX, nY, pDynamicPath->dwCollisionPattern, pDynamicPath->nFootprintCollisionMask);
        }
    }
}
