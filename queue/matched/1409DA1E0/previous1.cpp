// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillsTxt;
struct D2StatListStrc;
struct D2UnitStrc;
struct Object_1401B5340;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x190];
    int an190[1];                           // 0x190
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
int STATES_CheckState(UNIT*, int);   // 0x00000001409D1C80
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int sub_0000000140AE7590(unsigned char, Object_1401B5340*, int, int, int);   // 0x0000000140AE7590

// 0x00000001409DA1E0
int sub_00000001409DA1E0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UNITS_GetDataSet((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    if (!STATES_CheckState(pArg1, 42))
        return 0;
    D2StatListStrc* pLocal3 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg1, 42);
    if (!pLocal3)
        return 0;
    int nLocal4 = STATLIST_GetStatValue(nLocal1, pLocal3, 25, 0);
    int nLocal5 = sub_0000000140AE7590(nLocal1, (Object_1401B5340*)pArg1, pLocal2->an190[0], nArg2, nArg3);
    return nLocal4 * nLocal5 / 8;
}
