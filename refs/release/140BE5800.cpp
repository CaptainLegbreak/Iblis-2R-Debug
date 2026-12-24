// Starting point from Iblis-Resurrected, ReleaseAssert 0x14042D020 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140BE5800  Source/D2Game/Player/PlrModes.cpp
// Adapted from Iblis-Codex StartModeID (1.14d, Source/D2Game/PLAYER/PlrModes.cpp) and D2MOO (MIT): starts a player
// mode aimed at a unit. D2R lets the skill redirect its target first, refuses a melee skill out of reach, counts
// the skill use and returns whether the mode was refused.
#include "D2Assert.h"

struct D2UnitStrc;
struct D2SkillStrc;

struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char nDataSet;                          // +0x106
    char _unk0x107[0x69];
    int dwGameFrame;                                 // +0x170
};

struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char nFlags24;                          // +0x24
    char _unk0x25[0x2];
    unsigned char nFlags27;                          // +0x27
    unsigned char nFlags28;                          // +0x28
};

typedef void (*PLRMODESTARTID)(D2GameStrc* pGame, D2UnitStrc* pPlayer, int nMode, D2UnitStrc* pTarget);

struct D2PlayerModeChartStrc
{
    PLRMODESTARTID pfnStartID;                       // +0x00
    void* pfnStartXY;                                // +0x08
    void* pfnDo;                                     // +0x10
};

extern const unsigned int gdwBitMasks[32];
extern const D2PlayerModeChartStrc g_0000000141D18FB8[];

int sub_000000014033E080(D2SkillStrc* skill, const char* szFile, int nLine);
const D2SkillsTxt* SKILLS_GetSkillsTxtRecord(unsigned char nDataSet, int nSkill);   // 0x000000014038E5C0
int sub_00000001404F6110(D2GameStrc* pGame, D2UnitStrc* pPlayer, D2SkillStrc** ppSkill, int* pTargetGUID, int* pUnitType, int nArg6, int* pMode, int* pArg8);
D2UnitStrc* SUNIT_GetServerUnit(D2GameStrc* ptGame, int nUnitType, int nUnitGUID);   // 0x0000000140C99C80
void LOG_11100(int nThreadId, int nLogLevel, int nComponent, int nSubsystem, const char* szContext, int nSequence, const char* szFormat, ...);
int sub_000000014042BFB0(D2GameStrc* pGame, D2UnitStrc* pPlayer, int nMode, D2SkillStrc* pSkill, int nArg5);
int sub_00000001409D4660(D2UnitStrc* pUnit, D2SkillStrc* pSkill);   // 0x00000001409D4660
int sub_000000014034A7D0(D2UnitStrc* pUnit, D2UnitStrc* pTarget);
int sub_00000001409FDE50(D2UnitStrc*, D2UnitStrc*, int, int);   // 0x00000001409FDE50
bool sub_00000001409FF140(D2UnitStrc* pUnit);   // 0x00000001409FF140
void STATLIST_SetUnitStat(D2UnitStrc* pUnit, int nStatId, int nValue, unsigned short nLayer);   // 0x0000000140912620
int STATLIST_GetUnitBaseStat(D2UnitStrc* pUnit, int nStatId, unsigned short nLayer);   // 0x0000000140912920
void sub_00000001409F6540(D2UnitStrc* pUnit, D2SkillStrc* pSkill, int nValue);   // 0x00000001409F6540
// D2RLoader redirected this call to D2RCore (0x143E2B64C); the original callee is unknown, so it has no marker.
int sub_0000000143E2B64C_Unknown(D2GameStrc* pGame);

// 0x0000000140BE5800
int StartModeID(D2GameStrc* ptGame, D2UnitStrc* pPlayer, D2SkillStrc* pSkill, int nMode, int nUnitType, int nTargetGUID, int bAllowReEnter, int nUnk)
{
#line 2359 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp"
    D2_ASSERT(ptGame);
    bool bPassive = false;
    bool bMelee = false;
    if (pSkill)
    {
        const D2SkillsTxt* pSkillsTxtRecord = SKILLS_GetSkillsTxtRecord(ptGame->nDataSet, sub_000000014033E080(pSkill, "D2Game\\src\\Player\\PlrModes.cpp", 2366));
        if (pSkillsTxtRecord)
        {
            bPassive = (pSkillsTxtRecord->nFlags24 & static_cast<unsigned char>(gdwBitMasks[4])) != 0;
            bMelee = (pSkillsTxtRecord->nFlags27 & static_cast<unsigned char>(gdwBitMasks[6])) || (pSkillsTxtRecord->nFlags28 & static_cast<unsigned char>(gdwBitMasks[7]));
        }
    }

    if (pSkill && !bPassive)
    {
        int nNewMode = nMode;
        const int nResult = sub_00000001404F6110(ptGame, pPlayer, &pSkill, &nTargetGUID, &nUnitType, 0, &nNewMode, &nUnk);
        if (nResult)
        {
            return nResult;
        }

        nMode = nNewMode;
    }

    D2UnitStrc* pTarget = SUNIT_GetServerUnit(ptGame, nUnitType, nTargetGUID);
    if (!pTarget)
    {
        LOG_11100(1, 2, 4, 4, "D2Game\\src\\Player\\PlrModes.cpp", 2392, "StartModeID: Bad Target");
        return 1;
    }

    const int nRefused = sub_000000014042BFB0(ptGame, pPlayer, nMode, pSkill, bAllowReEnter);
    if (nRefused)
    {
        return nRefused;
    }

    if (pSkill && !bPassive && bMelee && sub_00000001409D4660(pPlayer, pSkill) == 1)
    {
        const int nReach = sub_000000014034A7D0(pPlayer, pTarget);
        if (!sub_00000001409FDE50(pPlayer, pTarget, nReach, 0))
        {
            return 1;
        }
    }

    if (sub_00000001409FF140(pPlayer))
    {
        STATLIST_SetUnitStat(pPlayer, 183, ptGame->dwGameFrame, 0);
    }

    if (pSkill)
    {
        if (!bPassive)
        {
            STATLIST_SetUnitStat(pPlayer, 328, STATLIST_GetUnitBaseStat(pPlayer, 328, 0) + 1, 0);
        }

        if (pSkill)
        {
            sub_00000001409F6540(pPlayer, pSkill, sub_0000000143E2B64C_Unknown(ptGame));
        }
    }

    g_0000000141D18FB8[nMode].pfnStartID(ptGame, pPlayer, nMode, pTarget);
    return 0;
}
