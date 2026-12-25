// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SkillStrc;
struct UNIT;
struct Object_140C18000;
struct Object_140C18000
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
};

int SKILLS_GetFlags(D2SkillStrc*);   // 0x00000001409D5F80
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
int sub_0000000140C190E0(UNIT*, int);   // 0x0000000140C190E0

// 0x0000000140C18000
bool sub_0000000140C18000(Object_140C18000* pArg1)
{
    void* pLocal1 = UNITS_GetUsedSkill((UNIT*)pArg1);
    if (pLocal1)
    {
        int nLocal2 = SKILLS_GetFlags((D2SkillStrc*)pLocal1);
        if (nLocal2 & 1)
        {
            return true;
        }
    }
    if (sub_0000000140C190E0((UNIT*)pArg1, pArg1->n0C))
    {
        return true;
    }
    return false;
}
