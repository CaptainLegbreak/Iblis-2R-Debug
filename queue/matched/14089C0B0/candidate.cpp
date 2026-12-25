// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillsTxt;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0xA0];
    short nA0;                              // 0xA0
    char _unk0xA2[0xC4];
    short an166[1];                         // 0x166
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumOverlays(unsigned char);   // 0x0000000140506D40
void sub_000000014053BCA0(void*, int, int, int, int, int, int);   // 0x000000014053BCA0
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830

// 0x000000014089C0B0
int sub_000000014089C0B0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    if (pLocal2->nA0 < 0 || pLocal2->nA0 >= DataTablesGetNumStates(nLocal1))
        return 0;
    if (pLocal2->an166[0] < 0 || pLocal2->an166[0] >= DataTablesGetNumOverlays(nLocal1))
        return 0;
    int nLocal3 = pLocal2->an166[0];
    if (pLocal2->an166[1] >= 0 && pLocal2->an166[1] < DataTablesGetNumOverlays(nLocal1) && StatsGetState(pArg1, pLocal2->nA0))
        nLocal3 = pLocal2->an166[1];
    sub_000000014053BCA0(pArg1, nLocal3, 2, 0, 0, 0, 0);
    return 1;
}
