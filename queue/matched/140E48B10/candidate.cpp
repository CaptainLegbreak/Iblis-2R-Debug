// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2SkillsTxt;
struct Object_1401B5340;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
};
struct D2SkillsTxt
{
    char _unk0x00[0x190];
    int an190[1];                           // 0x190
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AE7590(unsigned char, Object_1401B5340*, int, int, int);   // 0x0000000140AE7590
int sub_0000000140B01F60(unsigned char, int, int);   // 0x0000000140B01F60
void sub_0000000140BF3390(void*, void*, void*, int, int, int, int, int);   // 0x0000000140BF3390
UNIT* Validate(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
int sub_0000000140E47DC0(UNIT*, int);   // 0x0000000140E47DC0

// 0x0000000140E48B10
int sub_0000000140E48B10(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    UNIT* pLocal1 = Validate(pArg1, pArg2);
    if (!pLocal1)
        return 0;
    if (nArg4 <= 0)
        return 0;
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->nDataSet, nArg3);
    if (!pLocal2)
        return 0;
    int nLocal3 = sub_0000000140E47DC0(pArg2, nArg3);
    if (nLocal3 <= 0)
        return 0;
    int nLocal4 = sub_0000000140B01F60(pArg1->nDataSet, nLocal3, nArg4);
    nLocal4 += sub_0000000140AE7590(pArg1->nDataSet, (Object_1401B5340*)pArg2, pLocal2->an190[0], nArg3, nArg4);
    sub_0000000140BF3390(pArg1, pArg2, pLocal1, nLocal3, nArg3, nArg4, GetUnitCastId(pArg2), nLocal4);
    return 1;
}
