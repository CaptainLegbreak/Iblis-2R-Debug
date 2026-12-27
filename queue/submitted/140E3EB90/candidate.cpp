// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillsTxt;
struct UNIT;
struct D2GameStrc;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct D2SkillsTxt
{
    char _unk0x00[0x190];
    int an190[1];                           // 0x190
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140BF7850(void*, int, int);   // 0x0000000140BF7850
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C9C9D0(void*, void*, int, int);   // 0x0000000140C9C9D0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E3EB90
int sub_0000000140E3EB90(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    int nLocal2 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, pLocal1->an190[2], nArg3, nArg4);
    sub_0000000140BF7850(pArg2, nLocal2, nArg3);
    sub_0000000140C9C9D0(pArg1, pArg2, 0, 0);
    return 1;
}
