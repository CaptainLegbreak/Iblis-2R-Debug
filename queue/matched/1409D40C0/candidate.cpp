// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillsTxt
{
    char _unk0x00[0xB4];
    short nB4;                              // 0xB4
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0

// 0x00000001409D40C0
int sub_00000001409D40C0(unsigned char nArg1, int nArg2)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nArg1, nArg2);
    if (!pLocal1)
        return 0;
    if (pLocal1->nB4 <= 0)
        return 0;
    return pLocal1->nB4;
}
