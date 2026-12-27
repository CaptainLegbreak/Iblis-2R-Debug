// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillsTxt;
struct D2GameStrc;
struct D2SkillStrc;
struct D2SkillStrc
{
    char _unk0x00[0x24];
    int nParam1;                        // 0x24
    int n28;                                // 0x28
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
int sub_0000000140E438D0(void*, void*, void*, int, int, int);   // 0x0000000140E438D0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E41010
int sub_0000000140E41010(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    D2SkillStrc* pLocal2 = (D2SkillStrc*)sub_00000001409D4A80(pArg2, nArg3, 0);
    if (!pLocal2)
        return 0;
    D2SkillStrc* pLocal3 = pLocal2;
    int nLocal4 = pLocal3->nParam1;
    int nLocal5 = pLocal3->n28;
    sub_0000000140E438D0(pArg1, pArg2, pLocal2, nArg3, nLocal4, nLocal5);
    return 1;
}
