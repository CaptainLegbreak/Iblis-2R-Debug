// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2DynamicPathStrc;
struct D2GameStrc;
struct D2SkillStrc;
struct UNIT;
struct D2SkillStrc
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
};

void SKILLS_SetFlags(D2SkillStrc*, int);   // 0x00000001409D5F20
void sub_00000001409E8EF0(void*, unsigned int, unsigned int);   // 0x00000001409E8EF0
// iblis: differs the types here are placeholders, and the code is the same
void PATH_SetPathTarget(void*, void*);   // 0x00000001409E9160
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E608F0
int sub_0000000140E608F0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillStrc* pLocal1 = UNITS_GetUsedSkill(pArg2);
    if (!pLocal1)
        return 0;
    UNIT* pLocal2 = SUNIT_GetTargetUnit(pArg1, pArg2);
    if (!pLocal2)
        return 0;
    SKILLS_SetFlags(pLocal1, 0);
    D2SkillStrc* pLocal3 = pLocal1;
    pLocal3->n2C = UnitGetType(pLocal2);
    pLocal3->n30 = UnitGetIdEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp", 0x72B);
    PATH_SetPathTarget(sub_00000001409F41F0(pArg2), nullptr);
    int nLocal4 = UnitGetGameY(pLocal2);
    int nLocal5 = UnitGetGameX(pLocal2);
    D2DynamicPathStrc* pLocal6 = sub_00000001409F41F0(pArg2);
    sub_00000001409E8EF0(pLocal6, nLocal5, nLocal4);
    return 1;
}
