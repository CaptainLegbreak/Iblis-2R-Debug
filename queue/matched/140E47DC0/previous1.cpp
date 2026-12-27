// Picks the missile of a skill by the charges its state holds (1 to 3); the first one when it doesn't use charges.
#include "D2Assert.h"

struct D2StatListStrc;
struct D2UnitStrc;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
    char _unk0x25[0x43];
    short awSrvMissile[4];                  // 0x68
    char _unk0x70[0x4];
    short wAuraStat[1];                     // 0x74
    char _unk0x76[0x2A];
    short wAuraState;                       // 0xA0
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
unsigned char UnitGetGameVersion(const UNIT*);   // 0x00000001409F3830
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
int DataTablesGetNumStats(unsigned char);   // 0x000000014070C520
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0

// 0x0000000140E47DC0
int sub_0000000140E47DC0(UNIT* hUnit, int nSkillId)
{
    unsigned char ver = UnitGetGameVersion(hUnit);
    const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ver, nSkillId);
    if (!ptSkill)
        return -1;
    if (!(ptSkill->an24[0] & gdwBitMasks[2]))
        return ptSkill->awSrvMissile[0];
#line 675 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
    D2_ASSERT(ptSkill->wAuraState >= 0 && ptSkill->wAuraState < DataTablesGetNumStates(ver));
    if (ptSkill->wAuraState < 0 || ptSkill->wAuraState >= DataTablesGetNumStates(ver))
        return ptSkill->awSrvMissile[0];
#line 680 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
    D2_ASSERT(ptSkill->wAuraStat[0] >= 0 && ptSkill->wAuraStat[0] < DataTablesGetNumStats(ver));
    if (ptSkill->wAuraStat[0] < 0 || ptSkill->wAuraStat[0] >= DataTablesGetNumStats(ver))
        return ptSkill->awSrvMissile[0];
    D2StatListStrc* hStatList = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, ptSkill->wAuraState);
    if (!hStatList)
        return ptSkill->awSrvMissile[0];
    int nCharges = STATLIST_GetStatValue(ver, hStatList, ptSkill->wAuraStat[0], 0);
    nCharges = ((nCharges > 1 ? nCharges : 1) < 3 ? (nCharges > 1 ? nCharges : 1) : 3) - 1;
    return ptSkill->awSrvMissile[nCharges];
}
