// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2SkillStrc;
struct UNIT;

UNIT* UnitGetEnemy(UNIT*);   // 0x000000014039EF70
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000140707D00(void*, void*);   // 0x0000000140707D00
// iblis: differs the types here are placeholders, and the code is the same
void SKILLS_SetFlags(D2SkillStrc*, int);   // 0x00000001409D5F20
int sub_00000001409E88A0(D2DynamicPathStrc*);   // 0x00000001409E88A0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409E9480(void*, int);   // 0x00000001409E9480
// iblis: differs the types here are placeholders, and the code is the same
void PATH_SetNewDistance(void*, unsigned char);   // 0x00000001409E9710
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0

// 0x000000014071BB30
int sub_000000014071BB30(UNIT* pArg1, int nArg2, int nArg3)
{
    UNIT* pLocal1 = UnitGetEnemy(pArg1);
    if (!pLocal1)
        return 0;
    D2SkillStrc* pLocal2 = UNITS_GetUsedSkill(pArg1);
    if (!pLocal2)
        return 0;
    D2DynamicPathStrc* pLocal3 = sub_00000001409F41F0(pArg1);
    if (!pLocal3)
        return 0;
    PATH_SetNewDistance(pLocal3, 5);
    sub_00000001409E9480(pLocal3, 2);
    sub_0000000140707D00(pArg1, pLocal3);
    if (sub_00000001409E88A0((D2DynamicPathStrc*)pLocal3) <= 0)
    {
        sub_00000001409E9480(pLocal3, 1);
        sub_0000000140707D00(pArg1, pLocal3);
        if (sub_00000001409E88A0((D2DynamicPathStrc*)pLocal3) <= 0)
            return 0;
    }
    SKILLS_SetFlags(pLocal2, 1);
    return 1;
}
