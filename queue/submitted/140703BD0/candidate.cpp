// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_140703BD0)(void*, int, int);
struct D2SkillsTxt;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x2E8];
    short n2E8;                             // 0x2E8
};

extern int g_00000001499778D8;   // 0x00000001499778D8
extern Fn_140703BD0 g_0000000149977CF0[];   // 0x0000000149977CF0
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830

// 0x0000000140703BD0
unsigned char sub_0000000140703BD0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    unsigned char nLocal3 = 0;
    if (pLocal2->n2E8 >= 0 && pLocal2->n2E8 < g_00000001499778D8 && g_0000000149977CF0[pLocal2->n2E8])
        nLocal3 = g_0000000149977CF0[pLocal2->n2E8](pArg1, nArg2, nArg3) ? true : false;
    return nLocal3;
}
