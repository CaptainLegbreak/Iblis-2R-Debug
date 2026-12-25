// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SkillStrc;
struct UNIT;
struct Object_140897BB0;
struct Object_140897BB0
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
};

D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0

// 0x0000000140897BB0
int sub_0000000140897BB0(void* pArg1, int nArg2, int nArg3)
{
    void* pLocal1 = UNITS_GetUsedSkill((UNIT*)pArg1);
    if (!pLocal1)
    {
        return 0;
    }
    Object_140897BB0* pLocal2 = (Object_140897BB0*)pLocal1;
    pLocal2->n24 = 0;
    return 1;
}
