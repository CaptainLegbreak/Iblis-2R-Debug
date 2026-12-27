// Evaluates one of a skill's three calculations by the charges its state holds; the first when it doesn't use charges.
#include "D2Assert.h"

struct D2StatListStrc;
struct D2UnitStrc;
struct Object_1401B5340;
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
    unsigned char n24D;                     // 0x24D
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
unsigned char UnitGetGameVersion(const UNIT*);   // 0x00000001409F3830
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int sub_0000000140AE7590(unsigned char, Object_1401B5340*, int, int, int);   // 0x0000000140AE7590
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
int DataTablesGetNumStats(unsigned char);   // 0x000000014070C520
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0

// 0x0000000140E4EB80
int sub_0000000140E4EB80(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    unsigned char ver = UnitGetGameVersion(hUnit);
    const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ver, nSkillId);
    if (!ptSkill)
        return 0;
    if (!(ptSkill->an24[0] & gdwBitMasks[2]))
        return sub_0000000140AE7590(ptGame->gameVersion, (Object_1401B5340*)hUnit, ptSkill->adw58[0], nSkillId, nSkillLevel);
#line 714 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
    D2_ASSERT(ptSkill->wAuraState >= 0 && ptSkill->wAuraState < DataTablesGetNumStates(ver));
    if (ptSkill->wAuraState < 0 || ptSkill->wAuraState >= DataTablesGetNumStates(ver))
        return sub_0000000140AE7590(ptGame->gameVersion, (Object_1401B5340*)hUnit, ptSkill->adw58[0], nSkillId, nSkillLevel);
#line 719 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
    D2_ASSERT(ptSkill->wAuraStat[0] >= 0 && ptSkill->wAuraStat[0] < DataTablesGetNumStats(ver));
    if (ptSkill->wAuraStat[0] < 0 || ptSkill->wAuraStat[0] >= DataTablesGetNumStats(ver))
        return sub_0000000140AE7590(ptGame->gameVersion, (Object_1401B5340*)hUnit, ptSkill->adw58[0], nSkillId, nSkillLevel);
    D2StatListStrc* hStatList = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, ptSkill->wAuraState);
    if (!hStatList)
        return sub_0000000140AE7590(ptGame->gameVersion, (Object_1401B5340*)hUnit, ptSkill->adw58[0], nSkillId, nSkillLevel);
    int nCharges = STATLIST_GetStatValue(ver, hStatList, ptSkill->wAuraStat[0], 0);
    nCharges = ((nCharges > 1 ? nCharges : 1) < 3 ? (nCharges > 1 ? nCharges : 1) : 3) - 1;
    return sub_0000000140AE7590(ptGame->gameVersion, (Object_1401B5340*)hUnit, ptSkill->adw58[nCharges], nSkillId, nSkillLevel);
}
