// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillsTxt;
struct D2GameStrc;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct D2SkillsTxt
{
    char _unk0x00[0xA4];
    unsigned char nA4;                      // 0xA4
    char _unk0xA5[0x7];
    unsigned char nAC;                      // 0xAC
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
void sub_0000000140BF4AA0(void*, void*, int, int, int, int, int, void*, void*, int);   // 0x0000000140BF4AA0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140BFA940
int sub_0000000140BFA940(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    sub_0000000140BF4AA0(pArg1, pArg2, nArg3, nArg4, GetUnitCastId(pArg2), 1, nArg3, &pLocal1->nA4, &pLocal1->nAC, 4);
    return 1;
}
