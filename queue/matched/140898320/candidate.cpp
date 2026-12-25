// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillsTxt;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x158];
    short an158[1];                         // 0x158
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void* sub_0000000140601530(int, void*, int, int, unsigned char);   // 0x0000000140601530
// iblis: differs the function keeps parameters of other sizes
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_00000001409F5CC0(void*);   // 0x00000001409F5CC0

// 0x0000000140898320
int sub_0000000140898320(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UNITS_GetDataSet((UNIT const*)pArg1);
    if (sub_00000001409F5CC0(pArg1) == 3)
    {
        D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
        if (!pLocal2)
            return 0;
        if (!UnitGetType(pArg1) && pLocal2->an158[0] > 0)
            sub_0000000140601530(pLocal2->an158[0], pArg1, 0, 0, 0);
        if (UnitGetType(pArg1) == 1 && pLocal2->an158[1] > 0)
            sub_0000000140601530(pLocal2->an158[1], pArg1, 0, 0, 0);
    }
    return 1;
}
