// Starting point from Iblis-Resurrected, ReleaseAssert 0x140524470 (another build of the same source): right about what the function does, not about Debug's exact form.
// Unit/path and state/stat nomenclature follows D2MOO (MIT); layouts are build-specific.
#include "D2Assert.h"

struct D2DynamicPathStrc;
struct D2StatListStrc;

struct D2StaticPathStrc
{
    unsigned char pad0000[0x10];
    int nX;
    int nY;
};

struct D2UnitStrc
{
    unsigned int dwUnitType;
    unsigned char pad0004[0x34];
    union
    {
        D2DynamicPathStrc* pDynamicPath;
        D2StaticPathStrc* pStaticPath;
    };
};

struct D2GameStrc
{
    unsigned char pad0000[0x106];
    unsigned char nDataSet;
};

struct D2SkillsTxt
{
    unsigned char pad0000[0x74];
    short n74;                                       // +0x74
    short wAuraStat1;                                // +0x76
    unsigned char pad0078[0x28];
    short nTargetState;
    unsigned char pad00a2[0xc0];
    short wOverlay162;
};

struct D2DamageStrc
{
    unsigned char pad0000[0x18];
    int nTickCount;
};

const D2SkillsTxt* SKILLS_GetSkillsTxtRecord(unsigned char nDataSet, int nSkillId); // 0x000000014038E5C0
int sub_0000000140214160(unsigned char nDataSet);
int sub_00000001402141A0(unsigned char nDataSet);
int sub_00000001402141E0(unsigned char nDataSet);
void sub_00000001402F4180(unsigned char nDataSet, D2StatListStrc* pList);
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc* pUnit, int nState); // 0x0000000140911C30
int STATLIST_GetStatValue(unsigned char nDataSet, D2StatListStrc* pList, int nStatId, unsigned short nLayer); // 0x00000001409162E0
int sub_00000001409160B0_Forward(D2UnitStrc* pUnit, void* pList); // 0x00000001409160B0
void STATLIST_SetStatIfListIsValid(unsigned char nDataSet, D2StatListStrc* pList, int nStatId, int nValue, unsigned short nLayer);
void STATES_ToggleState(D2UnitStrc* pUnit, int nState, int bOn); // 0x00000001409D1BD0
int PATH_GetXPosition(D2DynamicPathStrc* pPath);
int PATH_GetYPosition(D2DynamicPathStrc* pPath);
void UNITS_SetOverlay(D2UnitStrc* pUnit, int nOverlay, int nLayer);
int UNITS_GetDirectionToPoint(const D2UnitStrc* pUnit, int nX, int nY);
unsigned char sub_00000001403AEB30(unsigned char nDirection);

// 0x0000000140DDFAB0
int sub_0000000140DDFAB0_AbsorbDamage(D2GameStrc* pGame, D2UnitStrc*, D2UnitStrc* hUnit, D2UnitStrc* pOther,
    D2DamageStrc* pDamage, int nSkillId)
{
#line 1086 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return 0;
    if (!pDamage)
    {
#line 1091 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp"
        D2_ASSERT(ptData);
        return 0;
    }

    const D2SkillsTxt* pSkill = SKILLS_GetSkillsTxtRecord(pGame->nDataSet, nSkillId);
    if (!pSkill)
        return 0;

#line 1106 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp"
    D2_ASSERT(ptSkill->wAuraState >= 0 && ptSkill->wAuraState < DataTablesGetNumStates(ptGame->gameVersion));
    if (pSkill->nTargetState < 0 || pSkill->nTargetState >= sub_00000001402141A0(pGame->nDataSet))
        return 0;

    D2StatListStrc* pList = STATLIST_GetStatListFromUnitAndState(hUnit, pSkill->nTargetState);
    if (!pList)
        return 0;

    const int nGateStat = pSkill->wAuraStat1;
    if (nGateStat < 0 || nGateStat >= sub_00000001402141E0(pGame->nDataSet))
        return 0;
    if (STATLIST_GetStatValue(pGame->nDataSet, pList, nGateStat, 0) <= 0)
        return 0;

    const int nPoolStat = pSkill->n74;
    if (nPoolStat < 0 || nPoolStat >= sub_00000001402141E0(pGame->nDataSet))
        return 0;

    int nPool = STATLIST_GetStatValue(pGame->nDataSet, pList, nPoolStat, 0);
    bool bDidAbsorb = ptData;
    if (nPool > 0)
    {
        int nDamage = pDamage->nTickCount;
        if (nDamage > 0)
        {
            if (nPool <= nDamage)
            {
                nDamage -= nPool;
                nPool = 0;
            }
            else
            {
                nPool -= nDamage;
                nDamage = 0;
            }
            pDamage->nTickCount = nDamage;
            STATLIST_SetStatIfListIsValid(pGame->nDataSet, pList, nPoolStat, nPool, 0);
            bDidAbsorb = true;
        }
    }

    if (nPool == 0)
    {
        STATES_ToggleState(hUnit, pSkill->nTargetState, 0);
        sub_00000001409160B0_Forward(hUnit, pList);
        sub_00000001402F4180(pGame->nDataSet, pList);
    }
    else if (pOther && bDidAbsorb && pSkill->wOverlay162 >= 0 && pSkill->wOverlay162 <= sub_0000000140214160(pGame->nDataSet))
    {
        int nY;
        switch (static_cast<int>(pOther->dwUnitType))
        {
        case 2:
        case 4:
        case 5:
            nY = pOther->pStaticPath->nY;
            break;
        default:
            nY = pOther->pDynamicPath ? PATH_GetYPosition(pOther->pDynamicPath) : 0;
            break;
        }

        int nX = 0;
        switch (pOther->dwUnitType)
        {
        case 2:
        case 4:
        case 5:
            nX = pOther->pStaticPath->nX;
            break;
        default:
            if (pOther->pDynamicPath)
                nX = PATH_GetXPosition(pOther->pDynamicPath);
            break;
        }

        const auto nDirection = UNITS_GetDirectionToPoint(hUnit, nX, nY);
        const auto nOrientation = sub_00000001403AEB30(nDirection);
        UNITS_SetOverlay(hUnit, pSkill->wOverlay162 + nOrientation, 0);
    }
    return 1;
}