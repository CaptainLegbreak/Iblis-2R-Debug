// The code of 0x00000001409E6160 with other addresses and constants; the names are placeholders.
struct D2SkillsTxt;
struct Object_140899E90;
struct Object_140899E90
{
    char _unk0x00[0x1B8];
    int a1B8[1];
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0

// 0x0000000140899E90
int sub_0000000140899E90(unsigned char nArg1, int nArg2)
{
    Object_140899E90* pLocal1 = (Object_140899E90*)SKILLS_GetSkillsTxtRecord(nArg1, nArg2);
    if (!pLocal1)
    {
        return 0;
    }
    return pLocal1->a1B8[1];
}
