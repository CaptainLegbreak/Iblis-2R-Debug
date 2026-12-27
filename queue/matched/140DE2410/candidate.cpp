// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2SkillsTxt;
struct D2StatListStrc;
struct D2UnitStrc;
struct UNIT;
struct Object_140C9ED20;
struct Object_140DE2410;
struct Object_140DE2410_1;
struct Object_140DE5BF0_1;
struct Object_140DE2410_1
{
    UNIT* p00;                              // 0x00
    Object_140DE2410* p08;                  // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    float f18;                              // 0x18
    int _unk0x1C;
    void* _unk0x20[1];
};
struct Object_140DE2410
{
    char _unk0x00[0x4];
    unsigned short n04;                     // 0x04
};
struct D2SkillsTxt
{
    char _unk0x00[0x70];
    int dwAuraFilter;                   // 0x70
    char _unk0x74[0x10];
    int dwAuraRangeCalc;                    // 0x84
    char _unk0x88[0x1A];
    short nA2;                              // 0xA2
    char _unk0xA4[0xEC];
    int an190[1];                           // 0x190
};
struct Object_140C9ED20
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
    char _unk0x107[0x69];
    int n170;                               // 0x170
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
void sub_00000001409147C0(unsigned char, void*);   // 0x00000001409147C0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409160B0(UNIT*, void*);   // 0x00000001409160B0
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140BF3D90(void*, UNIT*, int, int, int, int, void*, void*, int, void*, int);   // 0x0000000140BF3D90
bool sub_0000000140BF4C70(D2GameStrc*, UNIT*, D2SkillsTxt*, int, int);   // 0x0000000140BF4C70
bool sub_0000000140C24140(void*);   // 0x0000000140C24140
// iblis: differs the types here are placeholders, and the code is the same
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
int sub_0000000140DE5AF0(unsigned char, D2StatListStrc*, int, int);   // 0x0000000140DE5AF0
int sub_0000000140DE5BF0(Object_140DE5BF0_1*, UNIT*);   // 0x0000000140DE5BF0

// 0x0000000140DE2410
int sub_0000000140DE2410(Object_140C9ED20* pArg1, int nArg2, D2UnitStrc* pArg3, UNIT* pArg4, Object_140DE2410* pArg5, int nArg6, int nArg7)
{
    if (!pArg4)
        return 0;
    Object_140DE2410* pLocal1 = pArg5;
    if (!pLocal1)
        return 0;
    if (!(pLocal1->n04 & 1) || pLocal1->n04 & 0x20 || !sub_0000000140C24140(pLocal1))
        return 1;
    int nLocal2 = nArg6;
    int nLocal3 = nArg7;
    D2SkillsTxt* pLocal4 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->n106, nLocal2);
    if (!pLocal4)
        return 0;
    if (pLocal4->nA2 < 0 || pLocal4->nA2 >= DataTablesGetNumStates(pArg1->n106))
        return 0;
    D2StatListStrc* pLocal5 = STATLIST_GetStatListFromUnitAndState(pArg3, pLocal4->nA2);
    if (!pLocal5)
        return 0;
    int nLocal6 = GetUnitCastId(pArg4);
    if (!(unsigned short)sub_0000000140DE5AF0(pArg1->n106, pLocal5, pArg1->n170, nLocal6))
        return 0;
    int nLocal7 = STATLIST_GetStatValue(pArg1->n106, pLocal5, 353, 0);
    int nLocal8 = STATLIST_GetStatValue(pArg1->n106, pLocal5, 354, 0);
    UNIT* pLocal9 = (UNIT*)SUNIT_GetServerUnit(pArg1, nLocal7, nLocal8);
    if (!pLocal9)
    {
        sub_00000001409160B0((UNIT*)pArg3, pLocal5);
        sub_00000001409147C0(pArg1->n106, pLocal5);
        return 0;
    }
    int nLocal10 = sub_0000000140AE7590(pArg1->n106, pLocal9, pLocal4->dwAuraRangeCalc, nLocal2, nLocal3);
    Object_140DE2410_1 tLocal11;
    tLocal11.p00 = nullptr;
    tLocal11.p08 = nullptr;
    tLocal11.n10 = 0;
    tLocal11.n14 = -1;
    tLocal11.f18 = 0.0f;
    tLocal11.p00 = pArg4;
    tLocal11.p08 = pLocal1;
    tLocal11.n10 = pLocal4->nA2;
    tLocal11.n14 = nLocal6;
    tLocal11.f18 = (float)sub_0000000140AE7590(pArg1->n106, pLocal9, pLocal4->an190[0], nLocal2, nLocal3) / 1e+02f;
    if (!sub_0000000140BF4C70((D2GameStrc*)pArg1, pArg4, pLocal4, nLocal2, nLocal3))
    {
        int nLocal12 = pLocal4->dwAuraFilter;
        int nLocal13 = UnitGetGameY((UNIT*)pArg3);
        int nLocal14 = UnitGetGameX((UNIT*)pArg3);
        sub_0000000140BF3D90(pArg1, (UNIT*)pLocal9, nLocal14, nLocal13, nLocal10, nLocal12, (void*)sub_0000000140DE5BF0, &tLocal11, 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp", 0x8A6);
    }
    return 1;
}
