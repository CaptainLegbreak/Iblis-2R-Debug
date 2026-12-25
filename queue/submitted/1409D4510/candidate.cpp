// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillsTxt;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0xB4];
    short nB4;                              // 0xB4
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int STATES_CheckState(UNIT*, int);   // 0x00000001409D1C80
void sub_00000001409D4120(void*, int, unsigned char);   // 0x00000001409D4120
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
int sub_00000001409E5DE0(unsigned char);   // 0x00000001409E5DE0
short sub_00000001409E5E20(unsigned char, int);   // 0x00000001409E5E20
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830

// 0x00000001409D4510
void sub_00000001409D4510(UNIT* pArg1, unsigned char nArg2)
{
    unsigned char nLocal1 = UNITS_GetDataSet((UNIT const*)pArg1);
    int nLocal2 = sub_00000001409E5DE0(nLocal1);
    for (int nLocal3 = 0; nLocal3 < nLocal2; ++nLocal3)
    {
        int nLocal4 = sub_00000001409E5E20(nLocal1, nLocal3);
        D2SkillsTxt* pLocal5 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nLocal4);
        if (!pLocal5 || pLocal5->nB4 <= 0)
            continue;
        void* pLocal6 = sub_00000001409D4A80(pArg1, nLocal4, 0);
        if (pLocal6 && STATES_CheckState(pArg1, pLocal5->nB4))
            sub_00000001409D4120(pArg1, nLocal4, nArg2);
    }
}
