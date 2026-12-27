// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2SkillStrc;
struct D2SkillsTxt;
struct Object_140E57310;
struct UNIT;
struct Object_140E57310
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct D2SkillsTxt
{
    char _unk0x00[0xA0];
    short nA0;                              // 0xA0
};
struct D2SkillStrc
{
    char _unk0x00[0x24];
    unsigned char n24;                      // 0x24
};

int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0

// 0x0000000140E57310
int sub_0000000140E57310(Object_140E57310* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->n106, nArg3);
    if (!pLocal1)
        return 0;
    D2SkillStrc* pLocal2 = UNITS_GetUsedSkill(pArg2);
    if (!pLocal2 || sub_00000001409D54B0(pLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp", 786) != nArg3)
        return 0;
    D2SkillStrc* pLocal3 = pLocal2;
    pLocal3->n24 = 0;
    if (pLocal1->nA0 >= 0 && pLocal1->nA0 < DataTablesGetNumStates(pArg1->n106) && !StatsGetState_1409D1C80(pArg2, pLocal1->nA0))
        return 0;
    return 1;
}
