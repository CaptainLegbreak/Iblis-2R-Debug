// Starting point from Iblis-Resurrected, ReleaseAssert 0x14058F5F0 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140E85B80  D2Game\src\Objects\ObjMode.cpp  (D2R)
// Adapted from Iblis-Codex OBJECTS_OperateFunction20_WeaponRack (1.14d): an idle stand drops its weapon at its own position
// (0x1404414C0), opens, and asserts it is no longer idle; D2R leaves the targetable flag alone.
#include "D2Assert.h"

struct D2GameStrc;
struct UNIT;
struct ROOM;
struct D2ItemDropStrc;

struct D2CoordStrc
{
    int nX;
    int nY;
};

struct D2ObjOperateFnStrc
{
    D2GameStrc* pGame;                               // +0x00
    UNIT* hObject;                             // +0x08
};

unsigned int UNITS_GetUnitMode(const UNIT* pUnit);   // 0x00000001409F3EF0
void UNITS_GetCoords(UNIT* pUnit, D2CoordStrc* pCoord);   // 0x00000001409F7650
ROOM* UNITS_GetRoom(UNIT* pUnit);   // 0x00000001409F7870
void sub_00000001404414C0(D2GameStrc* pGame, ROOM* pRoom, D2CoordStrc* pCoord, int nItemLevel, int nArg, D2ItemDropStrc* pItemDrop);
void UNITS_ChangeAnimMode(UNIT* pUnit, int nMode);   // 0x00000001409F82D0

// 0x0000000140E85B80
int sub_0000000140E85B80(D2ObjOperateFnStrc* pOp)
{
    if (UNITS_GetUnitMode(pOp->hObject) != 0)
    {
        return 0;
    }

    D2CoordStrc tCoord;
    UNITS_GetCoords(pOp->hObject, &tCoord);
    ROOM* pRoom = UNITS_GetRoom(pOp->hObject);
    sub_00000001404414C0(pOp->pGame, pRoom, &tCoord, -1, 0, nullptr);
    UNITS_ChangeAnimMode(pOp->hObject, 2);
#line 2704 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    D2_ASSERT(UnitGetMode(pObjectParam->hObject) != OBJECT_MODE_NEUTRAL);
    return 1;
}
