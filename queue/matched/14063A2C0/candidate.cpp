// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SkillsTxt;
struct Object_14063A2C0;
struct Object_14063A2C0
{
    char _unk0x00[0x1B8];
    int a1B8[4];
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0

// 0x000000014063A2C0
int MISSILE_GetSkillMissileRange(unsigned char nArg1, int nArg2, int nArg3)
{
    Object_14063A2C0* pLocal1 = (Object_14063A2C0*)SKILLS_GetSkillsTxtRecord(nArg1, nArg2);
    if (!pLocal1)
    {
        return 0;
    }
    if (nArg3 <= 0)
    {
        return 0;
    }
    return pLocal1->a1B8[2] + (nArg3 - 1) * pLocal1->a1B8[3];
}
