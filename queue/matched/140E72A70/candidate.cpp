// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2SkillsTxt;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x68];
    short an68[1];                          // 0x68
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140A8D450(unsigned char, int, void*, void*);   // 0x0000000140A8D450
// iblis: differs this caller does not show the class behind the pointer
UNIT* sub_0000000140BF0E50(D2GameStrc*, int, UNIT*, int, int, int, int, int, int, int, int);   // 0x0000000140BF0E50

// 0x0000000140E72A70
int sub_0000000140E72A70(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->nDataSet, nArg3);
    if (!pLocal1)
        return 0;
    int nLocal2 = pLocal1->an68[0];
    if (nLocal2 <= 0 || nLocal2 >= DataTablesGetNumMissileStats(pArg1->nDataSet))
        return 0;
    UNITS_SetUnitFlag40(pArg2, 1);
    int nLocal3 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillEMonst.cpp", 744);
    unsigned char nLocal4 = pArg1->nDataSet;
    int nLocal5;
    sub_0000000140A8D450(nLocal4, nLocal3, nullptr, &nLocal5);
    int nLocal6 = GetUnitCastId(pArg2);
    int nLocal7 = nLocal2 + nLocal5;
    sub_0000000140BF0E50(pArg1, nLocal7, pArg2, nArg3, nArg4, nLocal6, 0, 0, 0, 0, 0);
    return 1;
}
