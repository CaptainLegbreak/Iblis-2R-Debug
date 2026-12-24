// Starting point from Iblis-Resurrected, ReleaseAssert 0x14058EDD0 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140E84FD0  D2Game\src\Objects\ObjMode.cpp
// Adapted from Iblis-Codex OBJECTS_OperateFunction01_Casket (1.14d 0x00586410). D2R returns 0 for a used casket,
// drops the level lookup, the targetable flag and the collision release, and asserts the mode changed.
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
D2UnitStrc* sub_0000000140E81E00(D2ObjOperateFnStrc* pOp, int nQuality);   // 0x0000000140E81E00
unsigned short sub_0000000140512BF0(D2ObjOperateFnStrc* pOp);
void sub_0000000140594460(D2ObjOperateFnStrc* pOp, int nMonsterId, int nCount);
void sub_0000000140594630(D2ObjOperateFnStrc* pOp, unsigned char nTrap);

// 0x0000000140E84FD0
int sub_0000000140E84FD0(D2ObjOperateFnStrc* pOp)
{
    if (UNITS_GetUnitMode(pOp->hObject) != 0)
    {
        return 0;
    }

    if (!sub_0000000140E81E00(pOp, 0))
    {
        return 1;
    }

    UNITS_ChangeAnimMode(pOp->hObject, 1);
    const D2ObjectsTxt* pRecord = DATATBLS_GetObjectsTxtRecord(pOp->pGame->nDataSet, pOp->nObjectIdx);
    EVENT_SetEvent(pOp->pGame, pOp->hObject, 1, pOp->pGame->dwGameFrame + 1 + (pRecord->dwFrameCnt1 >> 8), 0, 0, 0);
    if (SEED_RollLimitedRandomNumber(pOp->pSeed, 10000) & 0xFFFFE000)
    {
        sub_0000000140594460(pOp, sub_0000000140512BF0(pOp), 8);
    }

    sub_0000000140594630(pOp, sub_00000001409F4EF0(pOp->hObject) & 0x7F);
#line 2465 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    D2_ASSERT(UnitGetMode(pObjectParam->hObject) != OBJECT_MODE_NEUTRAL);
    return 1;
}
