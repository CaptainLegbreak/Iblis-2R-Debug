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
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140ADB7C0(void*, int);   // 0x0000000140ADB7C0
UNIT* sub_0000000140BF0E50(D2GameStrc*, int, UNIT*, int, int, int, int, int, int, int, int);   // 0x0000000140BF0E50
void Drain(D2GameStrc*, UNIT*, UNIT*, int, bool);   // 0x0000000140C1E780
void FreeCombat(D2GameStrc*, UNIT*, UNIT*);   // 0x0000000140C22DB0
UNIT* Validate(D2GameStrc*, UNIT*);   // 0x0000000140C9B350

// 0x0000000140E5E540
int sub_0000000140E5E540(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->nDataSet, nArg3);
    if (!pLocal1)
        return 0;
    UNIT* pLocal2 = Validate(pArg1, pArg2);
    if (!pLocal2)
        return 0;
    Drain(pArg1, pArg2, pLocal2, 0, true);
    FreeCombat(pArg1, pArg2, pLocal2);
    int nLocal3 = pLocal1->an68[0];
    if (nLocal3 < 0 && UnitGetType(pArg2) == 1)
        nLocal3 = sub_0000000140ADB7C0(pArg2, 1);
    if (nLocal3 < 0 || nLocal3 >= DataTablesGetNumMissileStats(pArg1->nDataSet))
        return 0;
    sub_0000000140BF0E50(pArg1, nLocal3, pArg2, nArg3, nArg4, GetUnitCastId(pArg2), 0, 0, 0, 0, 1);
    return 1;
}
