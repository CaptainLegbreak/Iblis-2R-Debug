// Starting point from Iblis-Resurrected, ReleaseAssert 0x14021AC50 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x000000014070CB10  Source/D2Client/Unit/PlrSkills.cpp
// iblis: std:c++17
// Adapted from Iblis-Codex PLRSKILLS_EndState (1.14d): the client drops a state from a unit: frees its stat list,
// plays the off sound, restores colour and overlays. D2R takes the unit out of the skills manager's list at +0x228
// for state 1, and either resets the transform or refreshes the animation rate.
#include "D2Assert.h"

struct D2UnitStrc;
struct D2StatListStrc;
struct D2SeedStrc;
struct D2SkillsManager;

struct D2StatesTxt
{
    char _unk0x00[0x2];
    short wOverlay[2];                               // +0x02
    char _unk0x06[0x6];
    short wRemoveOverlay;                            // +0x0C
    char _unk0x0E[0x2];
    unsigned char nStateFlags10;                     // +0x10
    char _unk0x11[0x10];
    unsigned char nColorShift;                       // +0x21
    char _unk0x22[0x6];
    short wOffSound;                                 // +0x28
};

extern const unsigned int gdwBitMasks[32];

unsigned char UNITS_GetDataSet(const D2UnitStrc* hUnit);   // 0x00000001409F3830
const D2StatesTxt* sub_000000014021B0C0(unsigned char, int);
int STATES_CheckState(D2UnitStrc* hUnit, int nState);   // 0x00000001409D1C80
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc* hUnit, int nState);   // 0x0000000140911C30
int sub_00000001402F6E40(D2StatListStrc* pStatList);
int sub_00000001409160B0_Forward(D2UnitStrc* hUnit, void* pArg);   // 0x00000001409160B0
void sub_00000001402F4180(unsigned char nDataFlag, D2StatListStrc* pStatList);
void sub_00000001401A0780(int nValue, D2UnitStrc* hUnit, int a3, int a4, bool a5);
void STATES_ToggleState(D2UnitStrc* hUnit, int nState, int bSet);   // 0x00000001409D1BD0
void sub_000000014021B470(D2UnitStrc* hUnit);
int sub_00000001403D7340(unsigned char nDataSet, int nOverlay);
D2SeedStrc* UNITS_GetSeed(D2UnitStrc* hUnit);   // 0x00000001409F4D40
int SEED_RollLimitedRandomNumber(D2SeedStrc* pSeed, int nMax);
void sub_0000000140150280(D2UnitStrc* hUnit, int nOverlay, int nParam1, int nParam2, int nParam3, int nParam4, int nParam5);
void sub_000000014021B400(D2UnitStrc* hUnit, int nOverlay);
D2SkillsManager* sub_0000000140362360();
void sub_00000001400980E0(void* pContainer, D2UnitStrc* const& hUnit);
void sub_000000014021B850(D2UnitStrc* hUnit);
void sub_0000000140350B40(D2UnitStrc* hUnit, const char* szFile, int nLine);

// 0x000000014070CB10
void PLRSKILLS_EndState(D2UnitStrc* hUnit, int nState)
{
#line 1458 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\PlrSkills.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
    {
        return;
    }

    const unsigned char nDataSet = UNITS_GetDataSet(hUnit);
    const D2StatesTxt* pStatesTxtRecord = sub_000000014021B0C0(nDataSet, nState);
    if (!pStatesTxtRecord)
    {
        return;
    }

    if (STATES_CheckState(hUnit, nState))
    {
        D2StatListStrc* pStatList = STATLIST_GetStatListFromUnitAndState(hUnit, nState);
        if (pStatList && nState == sub_00000001402F6E40(pStatList))
        {
            sub_00000001409160B0_Forward(hUnit, pStatList);
            sub_00000001402F4180(nDataSet, pStatList);
        }

        if (pStatesTxtRecord->wOffSound >= 0)
        {
            sub_00000001401A0780(pStatesTxtRecord->wOffSound, hUnit, 0, 0, false);
        }
    }

    STATES_ToggleState(hUnit, nState, 0);
    if (pStatesTxtRecord->nColorShift)
    {
        sub_000000014021B470(hUnit);
    }

    if (pStatesTxtRecord->wRemoveOverlay >= 0)
    {
        int nOverlay = pStatesTxtRecord->wRemoveOverlay;
        if (nOverlay != -1)
        {
            const int nVariants = sub_00000001403D7340(UNITS_GetDataSet(hUnit), nOverlay);
            D2SeedStrc* pSeed = UNITS_GetSeed(hUnit);
            nOverlay += SEED_RollLimitedRandomNumber(pSeed, nVariants);
        }

        sub_0000000140150280(hUnit, nOverlay, 4, 0, -1, -1, 0);
    }

    if (pStatesTxtRecord->wOverlay[0] >= 0)
    {
        sub_000000014021B400(hUnit, pStatesTxtRecord->wOverlay[0]);
    }

    if (pStatesTxtRecord->wOverlay[1] >= 0)
    {
        sub_000000014021B400(hUnit, pStatesTxtRecord->wOverlay[1]);
    }

    if (nState == 1)
    {
        D2SkillsManager* pSkillsManager = sub_0000000140362360();
        D2UnitStrc* pEntry = hUnit;
        sub_00000001400980E0(reinterpret_cast<char*>(pSkillsManager) + 0x228, pEntry);
    }

    if (pStatesTxtRecord->nStateFlags10 & gdwBitMasks[4])
    {
        sub_000000014021B850(hUnit);
    }
    else
    {
        sub_0000000140350B40(hUnit, "D2Client\\src\\Unit\\PlrSkills.cpp", 1519);
    }
}
