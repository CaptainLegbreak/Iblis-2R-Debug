// Starting point from Iblis-Resurrected, ReleaseAssert 0x14058DF00 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140E83990  D2Game\src\Objects\ObjMode.cpp
// From Iblis-Codex's OBJECTS_OperateFunction30_ExplodingChest (a 1.14d ObjMode.cpp operate function).
// D2R returns early when the chest is not neutral, and asserts that it left the neutral mode.
#include "D2Assert.h"

struct D2UnitStrc;
struct D2GameStrc
{
    unsigned char unk0x00[0x106];
    unsigned char nDataFlag;
    unsigned char unk0x107[0x69];
    int dwGameFrame;
};
struct D2ObjectsTxt
{
    unsigned char unk0x00[0x98];
    unsigned int dwFrameCnt[8];
};
struct D2ObjOperateFnStrc
{
    D2GameStrc* pGame;
    D2UnitStrc* hObject;
    D2UnitStrc* hPlayer;
    void* pObjectregion;
    int nObjectIdx;
};

unsigned int UNITS_GetUnitMode(const D2UnitStrc* pUnit);   // 0x00000001409F3EF0
void OBJEVAL_ApplyTrapObjectDamage(D2GameStrc* pGame, D2UnitStrc* pObject, D2UnitStrc* pTarget, int nDamageType);
void UNITS_ChangeAnimMode(D2UnitStrc* pUnit, int nMode);   // 0x00000001409F82D0
const D2ObjectsTxt* DATATBLS_GetObjectsTxtRecord(unsigned char nDataFlag, int nObjectId);
void EVENT_SetEvent(D2GameStrc* pGame, D2UnitStrc* pUnit, int nEventType, int nExpireFrame, int nCustomId, int nCustomParam, int nUnk);   // 0x0000000140C945D0

// 0x0000000140E83990
int OBJECTS_OperateFunction30_ExplodingChest(D2ObjOperateFnStrc* pOp, int nOperate)
{
    if (UNITS_GetUnitMode(pOp->hObject) != 0)
    {
        return 0;
    }

    OBJEVAL_ApplyTrapObjectDamage(pOp->pGame, pOp->hObject, pOp->hPlayer, 0);
    OBJEVAL_ApplyTrapObjectDamage(pOp->pGame, pOp->hObject, pOp->hPlayer, 1);
    UNITS_ChangeAnimMode(pOp->hObject, 1);
    const D2ObjectsTxt* pObjectsTxtRecord = DATATBLS_GetObjectsTxtRecord(pOp->pGame->nDataFlag, pOp->nObjectIdx);
    EVENT_SetEvent(pOp->pGame, pOp->hObject, 1, (pObjectsTxtRecord->dwFrameCnt[1] >> 8) + pOp->pGame->dwGameFrame + 1, 0, 0, 0);
#line 833 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    D2_ASSERT(UnitGetMode(pObjectParam->hObject) != OBJECT_MODE_NEUTRAL);
    return 1;
}
