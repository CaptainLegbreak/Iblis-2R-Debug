// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillsTxt;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x21E];
    short an21E[1];                         // 0x21E
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_00000001409D4090();   // 0x00000001409D4090
int sub_00000001409D6410(void*, int);   // 0x00000001409D6410
int SKILLS_UnitHasSkillsTxtRecord(UNIT*, D2SkillsTxt*);   // 0x00000001409DF790
int sub_00000001409DF820(void*, int);   // 0x00000001409DF820
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830

// 0x00000001409D64A0
int sub_00000001409D64A0(UNIT* pArg1, int nArg2)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(UnitGetGameVersion((UNIT const*)pArg1), nArg2);
    if (!pLocal1)
        return 0;
    int nLocal2 = StatsGetCurrentStat(pArg1, 12, 0);
    if (!sub_00000001409D4090() && sub_00000001409D6410(pArg1, nArg2) > nLocal2)
        return 0;
    if (pLocal1->an21E[0] < 0)
    {
        if (!sub_00000001409D4090() && sub_00000001409D6410(pArg1, nArg2) > nLocal2)
            return 0;
    }
    else
    {
        int nLocal3 = pLocal1->an21E[0];
        unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg1);
        D2SkillsTxt* pLocal5 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal4, nLocal3);
        if (!pLocal5)
            return 0;
        if (!SKILLS_UnitHasSkillsTxtRecord(pArg1, pLocal5))
            return 0;
        if (sub_00000001409DF820(pArg1, pLocal1->an21E[0]) <= 0)
            return 0;
    }
    if (pLocal1->an21E[1] >= 0)
    {
        int nLocal6 = pLocal1->an21E[1];
        unsigned char nLocal7 = UnitGetGameVersion((UNIT const*)pArg1);
        D2SkillsTxt* pLocal8 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal7, nLocal6);
        if (!pLocal8)
            return 0;
        if (!SKILLS_UnitHasSkillsTxtRecord(pArg1, pLocal8))
            return 0;
        if (sub_00000001409DF820(pArg1, pLocal1->an21E[1]) <= 0)
            return 0;
    }
    if (pLocal1->an21E[2] >= 0)
    {
        int nLocal9 = pLocal1->an21E[2];
        unsigned char nLocal10 = UnitGetGameVersion((UNIT const*)pArg1);
        D2SkillsTxt* pLocal11 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal10, nLocal9);
        if (!pLocal11)
            return 0;
        if (!SKILLS_UnitHasSkillsTxtRecord(pArg1, pLocal11))
            return 0;
        if (sub_00000001409DF820(pArg1, pLocal1->an21E[2]) <= 0)
            return 0;
    }
    return 1;
}
