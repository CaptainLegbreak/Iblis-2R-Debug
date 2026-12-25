// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SkillStrc;
struct Object_1404A1940;
struct UNIT;
struct Object_1404A13E0;
struct Object_1404A13E0_1;
struct Object_1404A13E0
{
    int n00;                            // 0x00
    char _unk0x04[0x8];
};
struct Object_1404A13E0_1
{
    char _unk0x00[0xC];
    unsigned int n0C;                   // 0x0C
};

extern Object_1404A1940 g_0000000149956C70[];   // 0x0000000149956C70
int SKILLS_GetFlags(D2SkillStrc*);   // 0x00000001409D5F80
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0

// 0x00000001404A13E0
bool sub_00000001404A13E0(Object_1404A13E0_1* pArg1)
{
    unsigned char nLocal1 = 0;
    if (((Object_1404A13E0*)g_0000000149956C70)[pArg1->n0C].n00 == 1)
    {
        nLocal1 = 1;
    }
    else
    {
        if (((Object_1404A13E0*)g_0000000149956C70)[pArg1->n0C].n00 == 2)
        {
            void* pLocal2 = UNITS_GetUsedSkill((UNIT*)pArg1);
            if (pLocal2)
            {
                nLocal1 = (unsigned char)(SKILLS_GetFlags((D2SkillStrc*)pLocal2) & 1);
            }
        }
    }
    return *(bool*)&nLocal1;
}
