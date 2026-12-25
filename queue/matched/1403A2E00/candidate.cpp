// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_1403A2E00)(void*, void*);
struct D2SkillsTxt;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x35];
    unsigned char n35;                      // 0x35
};

extern Fn_1403A2E00 g_0000000149949B00[];   // 0x0000000149949B00
extern int g_0000000149949B3C;   // 0x0000000149949B3C
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830

// 0x00000001403A2E00
int sub_00000001403A2E00(UNIT* pArg1, void* pArg2, int nArg3)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(UnitGetGameVersion((UNIT const*)pArg1), nArg3);
    if (pLocal1 && pLocal1->n35 > 0 && pLocal1->n35 < g_0000000149949B3C && g_0000000149949B00[(unsigned long long)(unsigned int)pLocal1->n35](pArg1, pArg2))
        return 1;
    return 0;
}
