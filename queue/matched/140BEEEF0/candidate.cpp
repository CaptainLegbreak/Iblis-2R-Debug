// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_PLAYER = 0,
};
struct D2SkillsTxt;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x2C];
    char c2C;                               // 0x2C
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters

// 0x0000000140BEEEF0
int sub_0000000140BEEEF0(UNIT* hUnit, int nArg2)
{
#line 1959 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    D2_ASSERT(hUnit && UnitGetType(hUnit) == UNIT_PLAYER);
    if (!hUnit || UnitGetType(hUnit))
        return 0;
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(UNITS_GetDataSet((UNIT const*)hUnit), nArg2);
    if (!pLocal1)
        return 0;
    if (pLocal1->c2C != UNITS_GetUnitClassId(hUnit, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 0x7B2))
        return 0;
    return 1;
}
