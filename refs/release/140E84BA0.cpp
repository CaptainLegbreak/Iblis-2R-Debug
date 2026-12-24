// Starting point from Iblis-Resurrected, ReleaseAssert 0x14058EA20 (another build of the same source): right about what the function does, not about Debug's exact form.
// Based on Iblis-Codex OBJECTS_OperateFunction07_ExplodingBarrel (1.14d 0x00584330, ObjMode.cpp) and D2MOO (MIT).
// D2R hands the barrel to 0x140593AB0 (the explosion, out of line) and asserts the barrel left the neutral mode.
#include "D2Assert.h"

struct D2GameStrc
{
    unsigned char pad0x000[0x106];
    unsigned char nDataSet;                          // +0x106
    unsigned char pad0x107[0x69];
    int dwGameFrame;                                 // +0x170
};

struct D2UnitStrc;
struct D2SeedStrc;

struct D2ObjOperateFnStrc
{
    D2GameStrc* pGame;                               // +0x00
    D2UnitStrc* hObject;                             // +0x08
    D2UnitStrc* hPlayer;                             // +0x10
    D2SeedStrc* pSeed;                               // +0x18
    int nObjectIdx;                                  // +0x20
};

struct D2ObjectsTxt
{
    unsigned char pad0x00[0x98];
    int dwFrameCnt[8];                               // +0x98
};

struct D2DetailedAssertSite
{
    const char* szFile;
    int nLine;
    const char* szExpression;
    const char* szTitle;
    const char* szDetails;
};

bool D2_ReportDetailedAssert(D2DetailedAssertSite* pSite);   // 0x0000000140335770

unsigned int UNITS_GetUnitMode(const D2UnitStrc* pUnit);   // 0x00000001409F3EF0
void UNITS_ChangeAnimMode(D2UnitStrc* pUnit, int nMode);   // 0x00000001409F82D0
void sub_0000000140593AB0(D2ObjOperateFnStrc* pOp);
const D2ObjectsTxt* DATATBLS_GetObjectsTxtRecord(unsigned char nDataFlag, int nObjectId);
void EVENT_SetEvent(D2GameStrc* pGame, D2UnitStrc* pUnit, int nEventType, int nExpireFrame, int nCustomId, int nCustomParam, int nUnk);   // 0x0000000140C945D0

// 0x0000000140E84BA0
int OBJECTS_OperateFunction07_ExplodingBarrel(D2ObjOperateFnStrc* pOp, int nOperate)
{
    if (UNITS_GetUnitMode(pOp->hObject) != 0)
    {
        return 0;
    }

    UNITS_ChangeAnimMode(pOp->hObject, 1);
    sub_0000000140593AB0(pOp);
    const D2ObjectsTxt* pObjectsTxtRecord = DATATBLS_GetObjectsTxtRecord(pOp->pGame->nDataSet, pOp->nObjectIdx);
    EVENT_SetEvent(pOp->pGame, pOp->hObject, 1, pOp->pGame->dwGameFrame + (static_cast<unsigned int>(pObjectsTxtRecord->dwFrameCnt[1]) >> 8) + 1, 0, 0, 0);

    if (!(UNITS_GetUnitMode(pOp->hObject) != 0))
    {
        if ([](...) -> bool
        {
            static D2DetailedAssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: UnitGetMode(pObjectParam->hObject) != OBJECT_MODE_NEUTRAL" };
            return D2_ReportDetailedAssert(&site);
        }())
            __debugbreak();
    }

    return 1;
}
