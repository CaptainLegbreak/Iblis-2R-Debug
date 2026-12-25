// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SkillsTxt;
struct Object_1409E6160;
struct Object_1409E6160
{
    char _unk0x00[0x1B8];
    int a1B8[1];
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0

// 0x00000001409E6160
int sub_00000001409E6160(unsigned char nArg1, int nArg2)
{
    Object_1409E6160* pLocal1 = (Object_1409E6160*)SKILLS_GetSkillsTxtRecord(nArg1, nArg2);
    if (!pLocal1)
    {
        return 0;
    }
    return pLocal1->a1B8[10];
}
