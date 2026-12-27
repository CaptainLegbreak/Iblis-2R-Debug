// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillsTxt;
struct D2SkillsTxt
{
    char _unk0x00[0x1B8];
    int an1B8[1];                           // 0x1B8
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int sub_00000001409D9330(int, int, int);   // 0x00000001409D9330

// 0x00000001409D94A0
int sub_00000001409D94A0(unsigned char nArg1, int nArg2, int nArg3)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nArg1, nArg3);
    if (!pLocal1)
        return 0;
    if (nArg2 <= 0)
        return 0;
    return sub_00000001409D9330(nArg2, pLocal1->an1B8[4], pLocal1->an1B8[5]);
}
