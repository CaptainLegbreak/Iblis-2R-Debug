// Starting point from Iblis-Resurrected, ReleaseAssert 0x14056A150 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140E42030  Source/D2Game/Skills/SkillBar.cpp
// Adapted from Iblis-Codex SKILLS_SrvSt41_LeapAttack (1.14d, Source/D2Game/SKILLS/SkillBar.cpp) and D2MOO (MIT): D2R
// also walks the line from the unit to the landing spot before it leaps; a monster's path is pointed at the spot,
// a player's leap gets its velocity.
#include "D2Assert.h"

struct D2GameStrc;
struct D2DynamicPathStrc;
struct ROOM;
struct D2SkillsTxt;

struct D2StaticPathStrc
{
    char _unk0x00[0x10];
    int nX;                                          // +0x10
    int nY;                                          // +0x14
};

struct UNIT
{
    unsigned int dwUnitType;                         // +0x00
    char _unk0x04[0x34];
    union
    {
        D2DynamicPathStrc* pDynamicPath;             // +0x38
        D2StaticPathStrc* pStaticPath;               // +0x38
    };
};

struct D2SkillStrc
{
    char _unk0x00[0x24];
    int nParam1;                                     // +0x24
    int nParam2;                                     // +0x28
    int nParam3;                                     // +0x2C
    int nParam4;                                     // +0x30
};

D2SkillStrc* sub_00000001409DDB30_GetSkill(UNIT* hSkill, int nSkillId, int nFlags);   // 0x00000001409DDB30
UNIT* SKILLS_GetTargetUnit(D2GameStrc* pGame, UNIT* hSkill);   // 0x0000000140C9B350
int sub_000000014033CC50(UNIT* hSkill, UNIT* pTarget, int* pX, int* pY, bool bArg5);
int sub_000000014034A7D0(UNIT* hSkill, UNIT* pTarget);
int sub_00000001409FDE50(UNIT*, UNIT*, int, int);   // 0x00000001409FDE50
int SKILLS_StartBasicAttack(D2GameStrc* pGame, UNIT* hSkill, UNIT* hTarget);   // 0x0000000140BF72E0
ROOM* UNITS_GetRoom(UNIT* hSkill);   // 0x00000001409F7870
D2DynamicPathStrc* sub_00000001409F41F0(UNIT* hSkill);   // 0x00000001409F41F0
int PATH_GetUnitCollisionPattern(UNIT* hSkill);
ROOM* PATH_GetRoom(D2DynamicPathStrc* pDynamicPath);
int sub_0000000140364700(ROOM* pRoom, unsigned short nX, unsigned short nY, unsigned short* pTargetX, unsigned short* pTargetY, int nCollisionPattern, int nArg7);
void COLLISION_SetMaskWithPattern(ROOM* pRoom, int nX, int nY, int nCollisionPattern, int nCollisionMask);   // 0x0000000140A364D0
void SUNIT_SetUninterruptable(UNIT* hSkill, int bSetUninterruptable);
int UnitGetType(UNIT* hSkill);   // 0x00000001409F3CD0
int UNITS_GetUnitId(UNIT* hSkill, const char*, int);   // 0x00000001409F3D30
void SKILLS_SetFlags(D2SkillStrc* ptSkill, int nValue);
void PATH_SetTargetPoint(D2DynamicPathStrc* pPath, int nTargetX, int nTargetY);
int SKILLS_SetVelocityForLeap(D2GameStrc* pGame, UNIT* hSkill, D2SkillStrc* pSkill);
void STATES_ToggleState(UNIT* hSkill, int nState, int bSet);   // 0x00000001409D1BD0
int STATES_CheckState(UNIT* hSkill, int nState);   // 0x00000001409D1C80
void SKILLS_StunMonster(D2GameStrc* pGame, UNIT* pUnused, UNIT* hSkill, int nDelay);
int PATH_GetXPosition(D2DynamicPathStrc* pPath);
int PATH_GetYPosition(D2DynamicPathStrc* pPath);

inline int UNITS_GetClientX(const UNIT* hSkill)
{
#line 2239 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
    D2_ASSERT(hSkill);
    switch (static_cast<int>(hSkill->dwUnitType))
    {
    case 2:
    case 4:
    case 5:
        return hSkill->pStaticPath->nX;
    default:
        return hSkill->pDynamicPath ? PATH_GetXPosition(hSkill->pDynamicPath) : 0;
    }
}

inline int UNITS_GetClientY(const UNIT* hSkill)
{
    D2_ASSERT(hSkill);
    switch (static_cast<int>(hSkill->dwUnitType))
    {
    case 2:
    case 4:
    case 5:
        return hSkill->pStaticPath->nY;
    default:
        return hSkill->pDynamicPath ? PATH_GetYPosition(hSkill->pDynamicPath) : 0;
    }
}

static __forceinline void UNITS_SetTargetPoint(UNIT* hSkill, int nX, int nY)
{
    D2DynamicPathStrc* pPath = sub_00000001409F41F0(hSkill);
    PATH_SetTargetPoint(pPath, nX, nY);
}

// 0x0000000140E42030
int SKILLS_SrvSt41_LeapAttack(D2GameStrc* pGame, UNIT* hSkill, int nSkillId, int nSkillLevel)
{
    D2SkillStrc* pSkill = sub_00000001409DDB30_GetSkill(hSkill, nSkillId, 0);
    D2_ASSERT(pSkill);
    if (!pSkill)
    {
        return 0;
    }

    UNIT* pTarget = SKILLS_GetTargetUnit(pGame, hSkill);
    int nX;
    int nY;
    if (!sub_000000014033CC50(hSkill, pTarget, &nX, &nY, false))
    {
        const int nReach = sub_000000014034A7D0(hSkill, pTarget);
        if (pTarget && sub_00000001409FDE50(hSkill, pTarget, nReach, 0))
        {
            SKILLS_StartBasicAttack(pGame, hSkill, pTarget);
            return 1;
        }

        return 0;
    }

    ROOM* pRoom = UNITS_GetRoom(hSkill);
    if (!pRoom)
    {
        return 0;
    }

    D2DynamicPathStrc* pPath = sub_00000001409F41F0(hSkill);
    unsigned short nTargetX = static_cast<unsigned short>(nX);
    unsigned short nTargetY = static_cast<unsigned short>(nY);
    const int nPattern = PATH_GetUnitCollisionPattern(hSkill);
    const int nUnitY = UNITS_GetClientY(hSkill);
    const int nUnitX = UNITS_GetClientX(hSkill);
    ROOM* pPathRoom = PATH_GetRoom(pPath);
    if (!sub_0000000140364700(pPathRoom, nUnitX, nUnitY, &nTargetX, &nTargetY, nPattern, 0))
    {
        return 0;
    }

    COLLISION_SetMaskWithPattern(pRoom, nX, nY, PATH_GetUnitCollisionPattern(hSkill), 0x80);
    SUNIT_SetUninterruptable(hSkill, 1);
    pSkill->nParam1 = nX;
    pSkill->nParam2 = nY;
    if (pTarget)
    {
        pSkill->nParam3 = UnitGetType(pTarget);
        pSkill->nParam4 = UNITS_GetUnitId(pTarget, "D2Game\\src\\Skills\\SkillBar.cpp", 2297);
    }
    else
    {
        pSkill->nParam3 = 6;
    }

    if (hSkill->dwUnitType == 1)
    {
        SKILLS_SetFlags(pSkill, 0x1080);
        UNITS_SetTargetPoint(hSkill, nX, nY);
    }
    else
    {
        SKILLS_SetVelocityForLeap(pGame, hSkill, pSkill);
    }

    STATES_ToggleState(hSkill, 0x12, 1);
    if (pTarget && STATES_CheckState(pTarget, 0x36))
    {
        SKILLS_StunMonster(pGame, hSkill, pTarget, 100);
    }

    return 1;
}
