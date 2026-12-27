// A charge-up attack's server function: hits the target and, when the blow lands, adds a charge to the skill's state.
#include "D2Assert.h"

struct Object_140BC19B0;
struct D2DamageStrc;
struct UNIT;
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char an24[6];                  // 0x24
    char _unk0x2A[0x2E];
    int adw58[3];                           // 0x58
    char _unk0x64[0x10];
    short wAuraStat[1];                     // 0x74
    char _unk0x76[0xA];
    int dwAuraLenCalc;                      // 0x80
    char _unk0x84[0x1C];
    short wAuraState;                       // 0xA0
    char _unk0xA2[0x2];
    short awA4[4];                          // 0xA4
    short awAC[4];                          // 0xAC
    char _unk0xB4[0x199];
    unsigned char nSrcDamage;           // 0x24D
};
struct DamageHead
{
    int n00;                                // 0x00
    unsigned short wResultFlags;            // 0x04
    char _unk0x06[0x3A];
};
struct DamageStats
{
    char _unk0x00[0xD8];

    DamageStats();   // 0x0000000140BC1330
};
struct DamageList
{
    char _unk0x00[0x28];

    DamageList();   // 0x0000000140BC1400
};
struct D2DamageStrc
{
    DamageHead tHead;                       // 0x00
    DamageStats tStats;                     // 0x40
    int tTail[16];                      // 0x118
    DamageList tList;                       // 0x158

    ~D2DamageStrc();   // 0x0000000140BC19B0
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the types here are placeholders, and the code is the same
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
int DataTablesGetNumStats(unsigned char);   // 0x000000014070C520
int sub_00000001409D68B0(UNIT*, int, int);   // 0x00000001409D68B0
short sub_0000000140C1EC00(D2GameStrc* ptGame, UNIT* hAttacker, UNIT* hTarget, int nToHit, bool bArg5, int nArg6);   // 0x0000000140C1EC00
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C1E5D0(void*, UNIT*, UNIT*, D2DamageStrc*, unsigned char);   // 0x0000000140C1E5D0
// iblis: differs the types here are placeholders, and the code is the same
D2DamageStrc* sub_0000000140C22720(UNIT* pUnit, UNIT* pTarget);   // 0x0000000140C22720
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E4DA40(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel, int nState, int nStat);   // 0x0000000140E4DA40
// iblis: differs the types here are placeholders, and the code is the same
void Drain(D2GameStrc*, UNIT*, UNIT*, int, bool);   // 0x0000000140C1E780
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E48580
int sub_0000000140E48580(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget)
        return 0;
    const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
#line 241 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
    D2_ASSERT(ptSkill->wAuraState >= 0 && ptSkill->wAuraState < DataTablesGetNumStates(ptGame->gameVersion));
    if (ptSkill->wAuraState < 0 || ptSkill->wAuraState >= DataTablesGetNumStates(ptGame->gameVersion))
        return 0;
#line 246 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
    D2_ASSERT(ptSkill->wAuraStat[0] >= 0 && ptSkill->wAuraStat[0] < DataTablesGetNumStats(ptGame->gameVersion));
    if (ptSkill->wAuraStat[0] < 0 || ptSkill->wAuraStat[0] >= DataTablesGetNumStats(ptGame->gameVersion))
        return 0;
    D2DamageStrc tDamage = {};
    tDamage.tHead.wResultFlags = sub_0000000140C1EC00(ptGame, hUnit, hTarget, sub_00000001409D68B0(hUnit, nSkillId, nSkillLevel), ptSkill->an24[5] & gdwBitMasks[0] ? true : false, 0);
    unsigned char nSrcDamage = ptSkill->nSrcDamage;
    if (!nSrcDamage)
        nSrcDamage = 128;
    sub_0000000140C1E5D0(ptGame, hUnit, hTarget, (D2DamageStrc*)&tDamage, nSrcDamage);
    D2DamageStrc* ptResult = sub_0000000140C22720(hUnit, hTarget);
    if (ptResult && (ptResult->tHead.wResultFlags & 1))
        sub_0000000140E4DA40(ptGame, hUnit, nSkillId, nSkillLevel, ptSkill->wAuraState, ptSkill->wAuraStat[0]);
    Drain(ptGame, hUnit, hTarget, 0, true);
    return 1;
}
