// The code of 0x00000001409E6160 with other addresses and constants; the names are placeholders.
struct D2SkillsTxt;
struct Object_14072E590;
struct Object_14072E590
{
    char _unk0x00[0x1B8];
    int a1B8[1];
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0

// 0x000000014072E590
int sub_000000014072E590(unsigned char nArg1, int nArg2)
{
    Object_14072E590* pLocal1 = (Object_14072E590*)SKILLS_GetSkillsTxtRecord(nArg1, nArg2);
    if (!pLocal1)
    {
        return 0;
    }
    return pLocal1->a1B8[0];
}
