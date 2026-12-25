// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2SkillsTxt;
struct Object_1401B5340;
struct Record_1400C5F30;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
};
struct Record_1400C5F30
{
    char _unk0x00[0x3A];
    short an3A[1];                          // 0x3A
};
struct D2SkillsTxt
{
    char _unk0x00[0x190];
    int an190[1];                           // 0x190
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_0000000140AE7590(unsigned char, Object_1401B5340*, int, int, int);   // 0x0000000140AE7590
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
int sub_0000000140C30D70(D2GameStrc*, UNIT*);   // 0x0000000140C30D70
void sub_0000000140C345A0(void*, void*, int, int, int, int);   // 0x0000000140C345A0
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50

// 0x0000000140C34C00
int sub_0000000140C34C00(D2GameStrc* pArg1, UNIT* pArg2)
{
    int nLocal1 = UNITS_GetUnitClassId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x6E2);
    unsigned char nLocal2 = pArg1->nDataSet;
    Record_1400C5F30* pLocal3 = sub_00000001403A81B0(nLocal2, nLocal1);
    if (!pLocal3 && pLocal3->an3A[0] < 0)
        return 2;
    int nLocal4 = sub_0000000140AF0260(pArg2);
    D2SkillsTxt* pLocal5 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->nDataSet, nLocal4);
    if (!pLocal5)
        return 2;
    int nLocal6 = sub_0000000140AF0030(pArg2);
    int nLocal7 = pLocal5->an190[0];
    UNIT* pLocal8 = SUNIT_GetOwner(pArg1, pArg2);
    unsigned char nLocal9 = pArg1->nDataSet;
    int nLocal10 = sub_0000000140AE7590(nLocal9, (Object_1401B5340*)pLocal8, nLocal7, nLocal4, nLocal6);
    int nLocal11 = pLocal5->an190[1];
    UNIT* pLocal12 = SUNIT_GetOwner(pArg1, pArg2);
    unsigned char nLocal13 = pArg1->nDataSet;
    int nLocal14 = sub_0000000140AE7590(nLocal13, (Object_1401B5340*)pLocal12, nLocal11, nLocal4, nLocal6);
    sub_0000000140C345A0(pArg1, pArg2, nLocal10, nLocal14, pLocal3->an3A[0], 5);
    return sub_0000000140C30D70(pArg1, pArg2);
}
