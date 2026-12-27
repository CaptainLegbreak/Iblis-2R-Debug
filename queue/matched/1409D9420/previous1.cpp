// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SkillsTxt;
struct Object_1409D9420;
struct Object_1409D9420
{
    char _unk0x00[0x1B8];
    int a1B8[1];
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int sub_00000001409D9330(int, int, int);   // 0x00000001409D9330

// 0x00000001409D9420
int sub_00000001409D9420(unsigned char nArg1, int nArg2, int nArg3)
{
    Object_1409D9420* pLocal1 = (Object_1409D9420*)SKILLS_GetSkillsTxtRecord(nArg1, nArg3);
    if (!pLocal1)
    {
        return 0;
    }
    if (nArg2 <= 0)
    {
        return 0;
    }
    return sub_00000001409D9330(nArg2, pLocal1->a1B8[2], pLocal1->a1B8[3]);
}
