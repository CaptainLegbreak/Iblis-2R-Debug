// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SkillStrc;
struct UNIT;
struct Object_140611590;
struct Object_140611590
{
    int n00;                            // 0x00
};

void* sub_0000000140615010(UNIT*);   // 0x0000000140615010
int SKILLS_GetFlags(D2SkillStrc*);   // 0x00000001409D5F80
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0

// 0x0000000140611590
bool sub_0000000140611590(void* pArg1)
{
    Object_140611590* pLocal1 = (Object_140611590*)sub_0000000140615010((UNIT*)pArg1);
    if (!pLocal1)
    {
        return false;
    }
    void* pLocal2 = UNITS_GetUsedSkill((UNIT*)pArg1);
    if (pLocal2)
    {
        int nLocal3 = SKILLS_GetFlags((D2SkillStrc*)pLocal2);
        if (nLocal3 & 1)
        {
            return true;
        }
    }
    switch (pLocal1->n00)
    {
    case 1:
        return true;
    }
    return false;
}
