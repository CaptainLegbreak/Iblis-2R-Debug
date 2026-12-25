// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2GameStrc;
struct D2SkillsTxt;
struct D2SummonStrc;
struct Defaults_140377340_1404118E0;
struct Object_1401B5340;
struct UNIT;
struct Unit;
struct D2SummonStrc
{
    int n00;                                // 0x00
    int _unk0x04;
    UNIT* p08;                              // 0x08
    short n10;                              // 0x10
    short _unk0x12;
    int n14;                                // 0x14
    int n18;                                // 0x18
    int _unk0x1C;
    int _unk0x20;
    int n24;                                // 0x24
    int n28;                                // 0x28
    int _unk0x2C;
    void* _unk0x30[1];
};
struct D2SkillsTxt
{
    char _unk0x00[0x112];
    char c112;                              // 0x112
    char _unk0x113[0x1];
    int n114;                               // 0x114
    char _unk0x118[0x78];
    int an190[1];                           // 0x190
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumPetTypes(unsigned char);   // 0x000000014069E2F0
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
int UnitGetTargetListNo(UNIT*);   // 0x00000001409F5FB0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AE7590(unsigned char, Object_1401B5340*, int, int, int);   // 0x0000000140AE7590
UNIT* sub_0000000140BF2F90(D2GameStrc*, D2SummonStrc*);   // 0x0000000140BF2F90
int sub_0000000140BF38C0(UNIT*, int, int, int, void*, void*, void*);   // 0x0000000140BF38C0
void sub_0000000140E2A610(void*, void*, void*, int, int, int, int);   // 0x0000000140E2A610
int sub_0000000140E2B150(Defaults_140377340_1404118E0*, Unit*, Unit*, int, int);   // 0x0000000140E2B150
void sub_0000000140E7F4E0(D2GameStrc*, UNIT*, int, int);   // 0x0000000140E7F4E0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140E59A80
int sub_0000000140E59A80(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->nDataSet, nArg3);
    if (!pLocal1)
        return 0;
    int nLocal2;
    int nLocal3 = sub_0000000140BF38C0(pArg2, 0, nArg3, nArg4, &nLocal2, nullptr, nullptr);
#line 587 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp"
    D2_ASSERT_TEXT(nLocal3 >= 0, "nMonster >= 0");
    if (nLocal3 < 0)
        return 0;
    int nLocal4 = pLocal1->c112;
    if (nLocal4 < 0 || nLocal4 >= DataTablesGetNumPetTypes(pArg1->nDataSet))
        return 0;
    char cLocal5 = pLocal1->c112;
#line 598 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp"
    D2_ASSERT_TEXT(pLocal1->c112 >= 0 && pLocal1->c112 < DataTablesGetNumPetTypes(pArg1->nDataSet), "ptSkill->bPetType >= 0 && ptSkill->bPetType < DataTablesGetNumPetTypes(ptGame->gameVersion)");
    if ((unsigned char)cLocal5 < 0 || (unsigned char)cLocal5 >= DataTablesGetNumPetTypes(pArg1->nDataSet))
        cLocal5 = 0;
    UNITS_SetUnitFlag40(pArg2, 1);
    D2SummonStrc tLocal6;
    memset(&tLocal6, 0, 48);
    tLocal6.n00 = 0;
    tLocal6.p08 = pArg2;
    tLocal6.n10 = (short)nLocal3;
    tLocal6.n14 = 0;
    tLocal6.n18 = nLocal2;
    tLocal6.n24 = (unsigned char)cLocal5;
    tLocal6.n28 = sub_0000000140AE7590(pArg1->nDataSet, (Object_1401B5340*)pArg2, pLocal1->n114, nArg3, nArg4);
    UNIT* pLocal7 = sub_0000000140BF2F90(pArg1, &tLocal6);
    if (!pLocal7)
        return 0;
    sub_0000000140E7F4E0(pArg1, pLocal7, 0, UnitGetTargetListNo(pArg2));
    int nLocal8 = sub_0000000140AE7590(pArg1->nDataSet, (Object_1401B5340*)pArg2, pLocal1->an190[1], nArg3, nArg4);
    nLocal8 = nLocal8 < 1 ? 1 : nLocal8;
    sub_0000000140E2B150((Defaults_140377340_1404118E0*)pArg1, (Unit*)pArg2, (Unit*)pLocal7, nLocal8, nArg4);
    sub_0000000140E2A610(pArg1, pArg2, pLocal7, nArg3, nArg4, GetUnitCastId(pArg2), 0);
    return 1;
}
