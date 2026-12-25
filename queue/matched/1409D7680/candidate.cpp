// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SkillsTxt;
struct Object_1409D7680;
struct Object_1409D7680
{
    char _unk0x00[0x2C];
    char n2C;                           // 0x2C
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0

// 0x00000001409D7680
int SKILLS_GetClassIdFromSkillId(unsigned char nArg1, int nArg2)
{
    Object_1409D7680* pLocal1 = (Object_1409D7680*)SKILLS_GetSkillsTxtRecord(nArg1, nArg2);
    if (!pLocal1)
    {
        return 8;
    }
    return pLocal1->n2C >= 0 ? pLocal1->n2C : 8;
}
