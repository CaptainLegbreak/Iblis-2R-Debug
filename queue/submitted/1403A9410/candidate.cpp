// The code of 0x00000001409E6160 with other addresses and constants; the names are placeholders.
struct D2SkillsTxt;
struct Object_1403A9410;
struct Object_1403A9410
{
    char _unk0x00[0x1B8];
    int a1B8[1];
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0

// 0x00000001403A9410
int sub_00000001403A9410(unsigned char nArg1, int nArg2)
{
    Object_1403A9410* pLocal1 = (Object_1403A9410*)SKILLS_GetSkillsTxtRecord(nArg1, nArg2);
    if (!pLocal1)
    {
        return 0;
    }
    return pLocal1->a1B8[7];
}
