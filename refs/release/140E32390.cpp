// Starting point from Iblis-2R, Release 0x140413660 (another build of the same source): right about what the function does, not about Debug's exact form.
// The helpers defined inline have no call here: the link inlined them.

#include "D2Assert.h"


// Non-original: an argument passed as a class of one member; only the order of the register loads depends on it.
template<class T> struct Par_E { T n; __forceinline Par_E(T x) : n(x) {} };
struct D2UnitStrc;
struct D2DynamicPathStrc
{
    char unk0x00[0x2];
    unsigned short wPosX;                   // 0x02
    char unk0x04[0x2];
    unsigned short wPosY;                   // 0x06
    char unk0x08[0x68];
    D2UnitStrc* pTargetUnit;                // 0x70
};

struct D2UnitStaticPathStrc
{
    char unk0x00[0x10];
    int nX;                                 // 0x10
    int nY;                                 // 0x14
};

struct D2MonsterInteractStrc;
struct D2AiControlStrc;
struct D2SkillListStrc;
struct D2MonsterDataStrc
{
    char unk0x00[0x30];
    D2AiControlStrc* pAiControl;            // 0x38
};
struct D2GameStrc;
struct UnitEvent
{
    unsigned char type;                     // 0x00
    char unk0x01[0x37];
    UnitEvent* next;                        // 0x38
};
void sub_00000001402EB5B0(D2GameStrc* pGame, UnitEvent* pEvent);

struct D2AiControlStrc
{
    char unk0x00[0x60];
    D2GameStrc* pGame;                      // 0x60
    int dwOwnerGUIDEx;                         // 0x68
    int dwOwnerTypeEx;                         // 0x6C
};
struct D2SkillListStrc
{
    char unk0x00[0x10];
    void* pRightSkill;                      // 0x10
};
struct D2UnitStrc
{
    int dwUnitType;                         // 0x000
    int dwClassId;                          // 0x004
    char unk0x08[0x8];
    D2MonsterDataStrc* pMonsterData;        // 0x010
    char unk0x18[0x20];
    union
    {
        D2DynamicPathStrc* pDynamicPath;
        D2UnitStaticPathStrc* pStaticPath;
    };                                      // 0x038
    char unk0x40[0xC0];
    D2SkillListStrc* pSkills;               // 0x100
    char unk0x108[0x1C];
    unsigned int dwFlagEx;                  // 0x124
    char unk0x128[0x20];
    UnitEvent* pLinkedUnits;                     // 0x148
    char unk0x150[0x28];
    int cachedType;                      // 0x178
    int cachedKind;                       // 0x17C
    int width;                         // 0x180
    int height;                         // 0x184
};

struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};
struct D2ActiveRoomStrc;
D2ActiveRoomStrc* UNITS_GetRoom(D2UnitStrc* pUnit);   // 0x00000001409F7870
struct D2ModeChangeStrc
{
    void* unk0x00[6];
};
int PATH_GetUnitCollisionPattern(D2UnitStrc* pUnit);
void COLLISION_ResetMaskWithPattern(D2ActiveRoomStrc* pRoom, int nX, int nY, int nPattern, int nMask);
int sub_00000001409F70C0(D2UnitStrc* pUnit);   // 0x00000001409F70C0
int sub_00000001409F7350(D2UnitStrc* pUnit);   // 0x00000001409F7350
D2ActiveRoomStrc* sub_0000000140265040(D2ActiveRoomStrc* pRoom, D2CoordStrc* pCoord, void* pUnused, int nSize, int nMask, int nFieldMask, int nStep, int nMaxTries, int nArg9);
void sub_000000014035F140(D2GameStrc* pGame, D2UnitStrc* pUnit, Par_E<int> nUnused);
int sub_00000001409F6540(D2UnitStrc* pUnit, int nMode, D2ModeChangeStrc* pModeChange);   // 0x00000001409F6540
int sub_000000014038C4A0(D2GameStrc* pGame, D2ModeChangeStrc* pModeChange, int nArg3);
D2UnitStrc* sub_0000000140C99C80(D2GameStrc* pGame, int nUnitType, int nUnitGUID);   // 0x0000000140C99C80
void sub_00000001402EF360(D2UnitStrc* pUnit);
void sub_0000000140CC44A0(D2UnitStrc* pUnit);   // 0x0000000140CC44A0
void sub_00000001409D53C0(D2UnitStrc* pUnit, int nSkillId, unsigned int dwOwnerGUIDEx);   // 0x00000001409D53C0
int sub_0000000140C9DF60(D2GameStrc* pGame, D2UnitStrc* pUnit, D2ActiveRoomStrc* pRoom, int nX, int nY, int nArg6, int nArg7);   // 0x0000000140C9DF60

inline int UNITS_GetXPosition(D2UnitStrc* pUnit)
{
    switch (pUnit->dwUnitType)
    {
    case 2:
    case 4:
    case 5:
        return pUnit->pStaticPath->nX;
    default:
        if (pUnit->pDynamicPath)
            return pUnit->pDynamicPath->wPosX;
        return 0;
    }
}

inline int UNITS_GetYPosition(D2UnitStrc* pUnit)
{
    switch (pUnit->dwUnitType)
    {
    case 2:
    case 4:
    case 5:
        return pUnit->pStaticPath->nY;
    default:
        if (pUnit->pDynamicPath)
            return pUnit->pDynamicPath->wPosY;
        return 0;
    }
}

inline int UNITS_GetUnitSizeX(D2UnitStrc* pUnit)
{
    if (pUnit->cachedType != pUnit->dwUnitType || pUnit->cachedKind != pUnit->dwClassId)
    {
        pUnit->cachedKind = pUnit->dwClassId;
        pUnit->cachedType = pUnit->dwUnitType;
        pUnit->width = sub_00000001409F70C0(pUnit);
        pUnit->height = sub_00000001409F7350(pUnit);
    }
    return pUnit->width;
}

inline void UNITS_SetFlagEx(D2UnitStrc* pUnit, unsigned int nFlag)
{
    if (pUnit)
        pUnit->dwFlagEx |= nFlag;
}

inline D2UnitStrc* AIGENERAL_GetMinionOwner(D2UnitStrc* pUnit)
{
    if (pUnit->dwUnitType == 1 && pUnit->pMonsterData && pUnit->pMonsterData->pAiControl)
    {
        D2AiControlStrc* pAiControl = pUnit->pMonsterData->pAiControl;
        if (pAiControl->pGame)
            return sub_0000000140C99C80(pAiControl->pGame, pAiControl->dwOwnerTypeEx, pAiControl->dwOwnerGUIDEx);
    }
    return nullptr;
}

inline void AIGENERAL_LeaveOwner(D2UnitStrc* pUnit)
{
    D2UnitStrc* pOwner = AIGENERAL_GetMinionOwner(pUnit);
    if (pOwner && pOwner->dwUnitType == 1)
    {
        if (pOwner == pUnit)
            sub_00000001402EF360(pUnit);
        else
            sub_0000000140CC44A0(pUnit);
    }
}

inline void EVENT_DeleteEvent(D2GameStrc* pGame, D2UnitStrc* pUnit, int nType)
{
    if (pUnit)
    {
        UnitEvent* pNext;
        for (UnitEvent* pEvent = pUnit->pLinkedUnits; pEvent; pEvent = pNext)
        {
            pNext = pEvent->next;
            if (pEvent->type == nType)
                sub_00000001402EB5B0(pGame, pEvent);
        }
    }
}

// Lifts a revived monster off the collision map, finds it a free spot, resets it and teleports it there.
// 0x0000000140E32390
void SKILLS_RelocateRevivedTarget(D2GameStrc* pGame, D2CoordStrc tCoords, D2UnitStrc* pTarget, int nSkillId)
{
    const int nPattern = PATH_GetUnitCollisionPattern(pTarget);
    const int nY = UNITS_GetYPosition(pTarget);
    const int nX = UNITS_GetXPosition(pTarget);
    D2ActiveRoomStrc* pTargetRoom = UNITS_GetRoom(pTarget);
    COLLISION_ResetMaskWithPattern(pTargetRoom, nX, nY, nPattern, 0x8000);
    tCoords.nX = UNITS_GetXPosition(pTarget);
    tCoords.nY = UNITS_GetYPosition(pTarget);
    const int nSize = UNITS_GetUnitSizeX(pTarget);
    D2ActiveRoomStrc* pSourceRoom = UNITS_GetRoom(pTarget);
    D2ActiveRoomStrc* pRoom = sub_0000000140265040(pSourceRoom, &tCoords, nullptr, nSize, 0x3C01, 0x3C01, 1, 50, 1);
    if (!pRoom)
        return;
    UNITS_SetFlagEx(pTarget, 4);
    UNITS_SetFlagEx(pTarget, 8);
    UNITS_SetFlagEx(pTarget, 2);
    UNITS_SetFlagEx(pTarget, 0x20000);
    UNITS_SetFlagEx(pTarget, 0x4000000);
    sub_000000014035F140(pGame, pTarget, 0);
    D2ModeChangeStrc tModeChange = {};
    sub_00000001409F6540(pTarget, 1, &tModeChange);
    sub_000000014038C4A0(pGame, &tModeChange, 1);
    AIGENERAL_LeaveOwner(pTarget);
    EVENT_DeleteEvent(pGame, pTarget, 8);
    if (pTarget->pSkills->pRightSkill)
        sub_00000001409D53C0(pTarget, 0, 0xFFFFFFFF);
    sub_0000000140C9DF60(pGame, pTarget, pRoom, tCoords.nX, tCoords.nY, 0, 0);
}
