// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillsTxt;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumSkills(unsigned char);   // 0x00000001404D4850
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x0000000140BEF420
int sub_0000000140BEF420(UNIT* pArg1, int nArg2, int nArg3)
{
    if (UnitGetType(pArg1))
        return 1;
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    if (nArg3 < 0 || nArg3 >= DataTablesGetNumSkills(nLocal1))
        return 0;
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg3);
    if (!pLocal2)
        return 0;
    int nLocal3 = 0;
    if (nArg2 != 0 && pLocal2->an24[3] & gdwBitMasks[6])
        nLocal3 = 1;
    else if (nArg2 == 0 && pLocal2->an24[4] & gdwBitMasks[7])
        nLocal3 = 1;
    return nLocal3;
}
