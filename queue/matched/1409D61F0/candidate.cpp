// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillsTxt;
struct D2StatListStrc;
struct D2UnitStrc;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x74];
    short an74[1];                          // 0x74
    char _unk0x76[0x2A];
    short nA0;                              // 0xA0
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
int DataTablesGetNumStats(unsigned char);   // 0x000000014070C520
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830

// 0x00000001409D61F0
int sub_00000001409D61F0(UNIT* pArg1, int nArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    if (pLocal2->nA0 < 0 || pLocal2->nA0 >= DataTablesGetNumStates(nLocal1))
        return 0;
    if (!StatsGetState(pArg1, pLocal2->nA0))
        return 0;
    D2StatListStrc* pLocal3 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg1, pLocal2->nA0);
    if (!pLocal3)
        return 0;
    if (pLocal2->an74[0] < 0 || pLocal2->an74[0] >= DataTablesGetNumStats(nLocal1))
        return 0;
    return STATLIST_GetStatValue(nLocal1, pLocal3, pLocal2->an74[0], 0);
}
