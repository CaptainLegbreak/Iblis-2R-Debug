// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2GameStrc;
struct D2SkillStrc;
struct UNIT;

void SKILLS_SetFlags(D2SkillStrc*, int);   // 0x00000001409D5F20
int PATH_CalculatePath(void*, void*, int, int);   // 0x00000001409E7B60
int sub_00000001409E88A0(D2DynamicPathStrc*);   // 0x00000001409E88A0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409E9480(void*, int);   // 0x00000001409E9480
// iblis: differs the types here are placeholders, and the code is the same
void PATH_SetNewDistance(void*, unsigned char);   // 0x00000001409E9710
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E5DE40
int sub_0000000140E5DE40(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    UNIT* pLocal1 = SUNIT_GetTargetUnit(pArg1, pArg2);
    if (!pLocal1)
        return 0;
    D2DynamicPathStrc* pLocal2 = sub_00000001409F41F0(pArg2);
    if (!pLocal2)
        return 0;
    D2SkillStrc* pLocal3 = UNITS_GetUsedSkill(pArg2);
    if (!pLocal3)
        return 0;
    PATH_SetNewDistance(pLocal2, 5);
    sub_00000001409E9480(pLocal2, 2);
    PATH_CalculatePath(pLocal2, pArg2, 0, 1);
    if (!sub_00000001409E88A0((D2DynamicPathStrc*)pLocal2))
    {
        sub_00000001409E9480(pLocal2, 1);
        PATH_CalculatePath(pLocal2, pArg2, 0, 1);
        if (!sub_00000001409E88A0((D2DynamicPathStrc*)pLocal2))
            return 0;
    }
    SKILLS_SetFlags(pLocal3, 1);
    return 1;
}
