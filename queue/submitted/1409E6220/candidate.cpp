// The code of 0x000000014063A2C0 with other addresses and constants; the names are placeholders.
struct D2SkillsTxt;
struct Object_1409E6220;
struct Object_1409E6220
{
    char _unk0x00[0x1B8];
    int a1B8[4];
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0

// 0x00000001409E6220
int sub_00000001409E6220(unsigned char nArg1, int nArg2, int nArg3)
{
    Object_1409E6220* pLocal1 = (Object_1409E6220*)SKILLS_GetSkillsTxtRecord(nArg1, nArg2);
    if (!pLocal1)
    {
        return 0;
    }
    if (nArg3 <= 0)
    {
        return 0;
    }
    return pLocal1->a1B8[6] + (nArg3 - 1) * pLocal1->a1B8[7];
}
