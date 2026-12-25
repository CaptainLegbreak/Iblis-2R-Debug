// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillStrc
{
    char _unk0x00[0x14];
    int dwFlags;                            // 0x14
};

// 0x00000001409D5F80
int SKILLS_GetFlags(D2SkillStrc* pArg1)
{
    D2SkillStrc* pLocal1 = pArg1;
    if (pLocal1)
        return pLocal1->dwFlags;
    else
        return 0;
}
