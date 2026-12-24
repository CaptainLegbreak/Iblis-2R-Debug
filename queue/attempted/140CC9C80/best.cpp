// 0x0000000140CC9C80  Source/D2Game/Ai/AiTactics.cpp
// D2R-only (AI tactics): UseSkillInRange: has the unit use a skill (0x1404A7BC0, inlined) at a random point around
// itself: x then y, each its position + rand(2 * range) - range.
#include "D2Assert.h"

struct D2SkillStrc;
struct D2DynamicPathStrc;

struct D2SeedStrc
{
    unsigned int nLowSeed;                             // +0x00
    unsigned int nHighSeed;                            // +0x04
};

struct D2StaticPathStrc
{
    char _unk0x00[0x10];
    int nX;                                            // +0x10
    int nY;                                            // +0x14
};

struct D2UnitStrc
{
    unsigned int dwUnitType;                           // +0x00
    char _unk0x04[0x34];
    union
    {
        D2DynamicPathStrc* pDynamicPath;               // +0x38
        D2StaticPathStrc* pStaticPath;                 // +0x38
    };
};

struct D2GameStrc
{
    unsigned char pad0000[0x106];
    unsigned char nDataSet;                            // +0x106
};

struct D2MonsterModeEvent
{
    int nMode;                                         // +0x00
    D2UnitStrc* pUnit;                                 // +0x08
    D2UnitStrc* pOwner;                                // +0x10
    int nX;                                            // +0x18
    int nY;                                            // +0x1C
    long long nUnk20;                                  // +0x20
    unsigned char nUnk28;                              // +0x28
    unsigned char nFlag;                               // +0x29
    unsigned short nUnk2A;                             // +0x2A
    unsigned int nUnk2C;                               // +0x2C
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
void UNITS_SetUnitFlag40(D2UnitStrc* pUnit, int bOn);   // 0x00000001409F4490
void AITACTICS_Idle(D2GameStrc* pGame, D2UnitStrc* pUnit, int nFrames);
void sub_0000000140C16DB0_InitModeEvent(D2UnitStrc* pUnit, int nMode, D2MonsterModeEvent* pEvent); // 0x0000000140C16DB0
int sub_0000000140CC7D20_Unknown(D2GameStrc* pGame);
D2SkillStrc* SKILLS_GetSkillById(D2UnitStrc* pUnit, int nSkillId, int nOwnerGUID);
void sub_00000001409F6540(D2UnitStrc* pUnit, D2SkillStrc* pSkill, int nValue);   // 0x00000001409F6540
D2DynamicPathStrc* sub_00000001409F41F0(D2UnitStrc* pUnit); // 0x00000001409F41F0
void sub_00000001409E9DD0(D2DynamicPathStrc* pPath, bool bSet); // 0x00000001409E9DD0
int sub_0000000140C16F40_SetMode(D2GameStrc* pGame, D2MonsterModeEvent* pEvent, int nValue); // 0x0000000140C16F40

D2SeedStrc* UNITS_GetSeed(D2UnitStrc* pUnit);   // 0x00000001409F4D40
int PATH_GetXPosition(D2DynamicPathStrc* pPath);
int PATH_GetYPosition(D2DynamicPathStrc* pPath);
D2GameStrc* SUNIT_GetGameFromUnit(D2UnitStrc* pUnit);   // 0x0000000140C9CF50

static inline unsigned int SEED_RollRandomNumber(D2SeedStrc* pSeed)
{
    const unsigned long long nSeed = 0x6AC690C5ULL * pSeed->nLowSeed + pSeed->nHighSeed;
    pSeed->nLowSeed = static_cast<unsigned int>(nSeed);
    pSeed->nHighSeed = static_cast<unsigned int>(nSeed >> 32);
    return pSeed->nLowSeed;
}

unsigned int SEED_RollLimitedRandomNumber(D2SeedStrc* pSeed, int nMax);   // 0x0000000140491090

int UNITS_GetXPosition(D2UnitStrc* pUnit);   // 0x0000000140391D20

int UNITS_GetYPosition(D2UnitStrc* pUnit);   // 0x0000000140391DF0

// 0x0000000140CC7D20
int sub_0000000140CC7D20(D2GameStrc* pGame, D2UnitStrc* pUnit, unsigned char bMode, int nSkillId, D2UnitStrc* pTarget, int nX, int nY, unsigned char nFlag)
{
    if (bMode >= 16)
    {
        if ([](...) -> bool
        {
            static D2DetailedAssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: bMode < NUM_MONSTERMODES" };
            return D2_ReportDetailedAssert(&site);
        }())
            __debugbreak();
        return 0;
    }

    D2MonsterModeEvent tEvent;
    sub_0000000140C16DB0_InitModeEvent(pUnit, bMode, &tEvent);
    const int nValue = sub_0000000140CC7D20_Unknown(pGame);
    D2SkillStrc* pSkill = SKILLS_GetSkillById(pUnit, nSkillId, -1);
    sub_00000001409F6540(pUnit, pSkill, nValue);
    UNITS_SetUnitFlag40(pUnit, 1);
    sub_00000001409E9DD0(sub_00000001409F41F0(pUnit), true);
    tEvent.pOwner = pTarget;
    tEvent.nX = nX;
    tEvent.nY = nY;
    tEvent.nFlag = nFlag;
    if (sub_0000000140C16F40_SetMode(pGame, &tEvent, 0))
    {
        return 1;
    }

    AITACTICS_Idle(pGame, pUnit, 10);
    return 0;
}

// 0x0000000140CC9C80
void sub_0000000140CC9C80(D2UnitStrc* pUnit, int nRange, int nSkillId, int nMode)
{
    D2SeedStrc* pSeed = UNITS_GetSeed(pUnit);
    const int nX = UNITS_GetXPosition(pUnit) + static_cast<int>(SEED_RollLimitedRandomNumber(pSeed, 2 * nRange)) - nRange;
    const int nY = UNITS_GetYPosition(pUnit) + static_cast<int>(SEED_RollLimitedRandomNumber(pSeed, 2 * nRange)) - nRange;
    sub_0000000140CC7D20(SUNIT_GetGameFromUnit(pUnit), pUnit, nMode, nSkillId, nullptr, nX, nY, 0);
}
