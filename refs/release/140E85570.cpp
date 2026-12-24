// Starting point from Iblis-Resurrected, ReleaseAssert 0x14058F1D0 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140E85570  D2Game\src\Objects\ObjMode.cpp
// Adapted from Iblis-Codex OBJECTS_OperateFunction03_Urn_Basket_Jar (1.14d 0x005866C0). D2R returns 0 for a used
// urn, drops the level lookup, the targetable flag and the collision release, and asserts the mode changed.
#include "D2Assert.h"

struct D2UnitStrc;
struct D2SeedStrc;

struct D2GameStrc
{
    char _unk0x000[0x106];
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
    D2SeedStrc* pSeed;                               // +0x18
    int nObjectIdx;                                  // +0x20
};

unsigned int UNITS_GetUnitMode(const D2UnitStrc* pUnit);   // 0x00000001409F3EF0
const D2ObjectsTxt* DATATBLS_GetObjectsTxtRecord(unsigned char nDataFlag, int nObjectId);
char sub_00000001409F4EF0(D2UnitStrc* pUnit);   // 0x00000001409F4EF0
void UNITS_ChangeAnimMode(D2UnitStrc* pUnit, int nMode);   // 0x00000001409F82D0
void EVENT_SetEvent(D2GameStrc* pGame, D2UnitStrc* pUnit, int nEventType, int nExpireFrame, int nCustomId, int nCustomParam, int nUnk);   // 0x0000000140C945D0
int SEED_RollLimitedRandomNumber(D2SeedStrc* pSeed, int nMax);
void sub_0000000140E81E00(D2ObjOperateFnStrc* pOp, int nQuality);   // 0x0000000140E81E00
void sub_0000000140594630(D2ObjOperateFnStrc* pOp, unsigned char nTrap);

// 0x0000000140E85570
int sub_0000000140E85570(D2ObjOperateFnStrc* pOp)
{
    if (UNITS_GetUnitMode(pOp->hObject) != 0)
    {
        return 0;
    }

    UNITS_ChangeAnimMode(pOp->hObject, 1);
    const D2ObjectsTxt* pRecord = DATATBLS_GetObjectsTxtRecord(pOp->pGame->nDataSet, pOp->nObjectIdx);
    EVENT_SetEvent(pOp->pGame, pOp->hObject, 1, pOp->pGame->dwGameFrame + 1 + (pRecord->dwFrameCnt1 >> 8), 0, 0, 0);
    if ((unsigned int)SEED_RollLimitedRandomNumber(pOp->pSeed, 100) <= 20)
    {
        sub_0000000140E81E00(pOp, 0);
    }

    sub_0000000140594630(pOp, sub_00000001409F4EF0(pOp->hObject) & 0x7F);
#line 2542 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    D2_ASSERT(UnitGetMode(pObjectParam->hObject) != OBJECT_MODE_NEUTRAL);
    return 1;
}
