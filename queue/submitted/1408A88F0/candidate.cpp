// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillsTxt;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x140];
    short an140[1];                         // 0x140
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UNITS_GetXPosition(UNIT*);   // 0x0000000140391D20
int UNITS_GetYPosition(UNIT*);   // 0x0000000140391DF0
void* sub_000000014061BCA0(void*, int, int, int, int, int, int, int, int);   // 0x000000014061BCA0
int sub_0000000140639C30(unsigned char);   // 0x0000000140639C30
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0

// 0x00000001408A88F0
int sub_00000001408A88F0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UNITS_GetDataSet((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    int nLocal3 = pLocal2->an140[1];
    if (nLocal3 < 0 || nLocal3 >= sub_0000000140639C30(nLocal1))
        return 1;
    int nLocal4 = GetUnitCastId(pArg1);
    int nLocal5 = UNITS_GetYPosition(pArg1);
    int nLocal6 = UNITS_GetXPosition(pArg1);
    void* pLocal7 = sub_000000014061BCA0(pArg1, nLocal3, nLocal6, nLocal5, nArg2, 1, nLocal4, 0, 0);
    if (!pLocal7)
        return 0;
    return 1;
}
