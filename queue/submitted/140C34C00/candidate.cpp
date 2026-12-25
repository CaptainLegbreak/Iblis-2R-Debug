// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2SkillsTxt;
struct Object_1401B5340;
struct Record_1400C5F30;
struct UNIT;
struct Object_140C34C00;
struct Object_140C34C00_1;
struct Object_140C34C00_2;
struct Object_140C34C00
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};
struct Object_140C34C00_1
{
    char _unk0x00[0x3A];
    unsigned short a3A[1];
};
struct Object_140C34C00_2
{
    char _unk0x00[0x190];
    int a190[1];
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_0000000140AE7590(unsigned char, Object_1401B5340*, int, int, int);   // 0x0000000140AE7590
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
int sub_0000000140C30D70(D2GameStrc*, UNIT*);   // 0x0000000140C30D70
UNIT* sub_0000000140C345A0(D2GameStrc*, UNIT*, int, int, int, int);   // 0x0000000140C345A0
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50

// 0x0000000140C34C00
int sub_0000000140C34C00(Object_140C34C00* pArg1, void* pArg2)
{
    int nLocal1 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x6E2);
    unsigned char nLocal2 = pArg1->n106;
    Object_140C34C00_1* pLocal3 = (Object_140C34C00_1*)sub_00000001403A81B0(nLocal2, nLocal1);
    if (!pLocal3 && (short)pLocal3->a3A[0] < 0)
    {
        return 2;
    }
    int nLocal4 = sub_0000000140AF0260((UNIT*)pArg2);
    Object_140C34C00_2* pLocal5 = (Object_140C34C00_2*)SKILLS_GetSkillsTxtRecord(pArg1->n106, nLocal4);
    if (!pLocal5)
    {
        return 2;
    }
    int nLocal6 = sub_0000000140AF0030((UNIT*)pArg2);
    int nLocal7 = pLocal5->a190[0];
    void* pLocal8 = SUNIT_GetOwner((D2GameStrc*)pArg1, (UNIT*)pArg2);
    unsigned char nLocal9 = pArg1->n106;
    int nLocal10 = sub_0000000140AE7590(nLocal9, (Object_1401B5340*)pLocal8, nLocal7, nLocal4, nLocal6);
    int nLocal11 = pLocal5->a190[1];
    void* pLocal12 = SUNIT_GetOwner((D2GameStrc*)pArg1, (UNIT*)pArg2);
    unsigned char nLocal13 = pArg1->n106;
    int nLocal14 = sub_0000000140AE7590(nLocal13, (Object_1401B5340*)pLocal12, nLocal11, nLocal4, nLocal6);
    sub_0000000140C345A0((D2GameStrc*)pArg1, (UNIT*)pArg2, nLocal10, nLocal14, (short)pLocal3->a3A[0], 5);
    return sub_0000000140C30D70((D2GameStrc*)pArg1, (UNIT*)pArg2);
}
