// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillsTxt;
struct Object_1409D6410;
struct UNIT;
struct Object_1409D6410
{
    char _unk0x00[0x40];
    int n40;                                // 0x40
};
struct D2SkillsTxt
{
    char _unk0x00[0x214];
    short n214;                             // 0x214
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830

// 0x00000001409D6410
int sub_00000001409D6410(UNIT* pArg1, int nArg2)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(UnitGetGameVersion((UNIT const*)pArg1), nArg2);
    if (!pLocal1)
        return 0x7FFFFFFF;
    int nLocal2 = pLocal1->n214;
    Object_1409D6410* pLocal3 = (Object_1409D6410*)sub_00000001409D4A50(pArg1, nArg2, -1);
    if (pLocal3)
        nLocal2 += pLocal3->n40;
    return nLocal2;
}
