// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillsTxt;
struct D2SkillsTxt
{
    char _unk0x00[0x4C];
    short n4C;                              // 0x4C
};

// 0x0000000140709030
bool sub_0000000140709030(D2SkillsTxt* pArg1)
{
    return pArg1->n4C >= 1 && pArg1->n4C <= 68;
}
