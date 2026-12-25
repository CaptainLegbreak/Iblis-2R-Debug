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
struct D2UnitStrc;
struct Defaults_140377340_1404118E0;
struct Object_1401B5340;
struct Object_140E03880;
struct Object_140E2C5F0;
struct Object_140E2C5F0_1;
struct ROOM;
struct UNIT;
struct Unit;
struct Object_140E2C5F0_1
{
    char _unk0x00[0xA];
    unsigned char n0A;                      // 0x0A
};
struct Object_140E2C5F0
{
    char _unk0x00[0x50];
    short n50;                              // 0x50
};
struct D2SummonStrc
{
    int n00;                                // 0x00
    int _unk0x04;
    UNIT* p08;                              // 0x08
    short n10;                              // 0x10
    short _unk0x12;
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int _unk0x2C;
    void* _unk0x30[1];
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
};
struct D2SkillsTxt
{
    char _unk0x00[0x112];
    char c112;                              // 0x112
    char _unk0x113[0x1];
    int n114;                               // 0x114
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
int DataTablesGetNumPetTypes(unsigned char);   // 0x000000014069E2F0
void* sub_00000001408ED390(unsigned char, int);   // 0x00000001408ED390
void sub_000000014090CBB0(ROOM*, int, int);   // 0x000000014090CBB0
int sub_00000001409D7C20(void*, int);   // 0x00000001409D7C20
// iblis: differs the class name of a placeholder constructor is not the function's name
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int UnitGetTargetListNo(UNIT*);   // 0x00000001409F5FB0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140AE7590(unsigned char, Object_1401B5340*, int, int, int);   // 0x0000000140AE7590
UNIT* sub_0000000140BF2F90(D2GameStrc*, D2SummonStrc*);   // 0x0000000140BF2F90
int sub_0000000140BF38C0(UNIT*, int, int, int, void*, void*, void*);   // 0x0000000140BF38C0
void sub_0000000140BF7F10(void*);   // 0x0000000140BF7F10
void sub_0000000140C98F80(Object_140E03880*, D2UnitStrc*);   // 0x0000000140C98F80
UNIT* Validate(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
void sub_0000000140E2A610(void*, void*, void*, int, int, int, int);   // 0x0000000140E2A610
void sub_0000000140E2AFD0(UNIT*, UNIT*);   // 0x0000000140E2AFD0
int sub_0000000140E2B150(Defaults_140377340_1404118E0*, Unit*, Unit*, int, int);   // 0x0000000140E2B150
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140E31090(void*, void*, int, int);   // 0x0000000140E31090
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140E320D0(void*, void*, void*, int, int, int);   // 0x0000000140E320D0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140E7F4E0(D2GameStrc*, UNIT*, int, int);   // 0x0000000140E7F4E0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140E2C5F0
int sub_0000000140E2C5F0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    UNIT* pLocal1 = Validate(pArg1, pArg2);
    if (!pLocal1 || !sub_00000001409D7C20(pLocal1, 0))
        return 0;
    sub_0000000140E31090(pArg1, pArg2, nArg3, nArg4);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->nDataSet, nArg3);
    if (!pLocal2)
        return 0;
    int nLocal3;
    int nLocal4 = sub_0000000140BF38C0(pArg2, 0, nArg3, nArg4, &nLocal3, nullptr, nullptr);
#line 1623 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    D2_ASSERT_TEXT(nLocal4 >= 0, "nMonster >= 0");
    if (nLocal4 < 0)
        return 0;
    int nLocal5 = pLocal2->c112;
    if (nLocal5 < 0 || nLocal5 >= DataTablesGetNumPetTypes(pArg1->nDataSet))
        return 0;
    char cLocal6 = pLocal2->c112;
#line 1634 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    D2_ASSERT_TEXT(pLocal2->c112 >= 0 && pLocal2->c112 < DataTablesGetNumPetTypes(pArg1->nDataSet), "ptSkill->bPetType >= 0 && ptSkill->bPetType < DataTablesGetNumPetTypes(ptGame->gameVersion)");
    if ((unsigned char)cLocal6 < 0 || (unsigned char)cLocal6 >= DataTablesGetNumPetTypes(pArg1->nDataSet))
        cLocal6 = 0;
    int nLocal7 = UnitGetGameX(pLocal1);
    int nLocal8 = UnitGetGameY(pLocal1);
    int nLocal9 = UnitGetClassEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp", 0x66B);
    unsigned char nLocal10 = pArg1->nDataSet;
    Object_140E2C5F0* pLocal11 = (Object_140E2C5F0*)sub_00000001403A85A0(nLocal10, nLocal9);
    Object_140E2C5F0_1* pLocal12 = (Object_140E2C5F0_1*)sub_00000001408ED390(pArg1->nDataSet, pLocal11->n50);
    int nLocal13 = pLocal12->n0A;
    if (UnitGetType(pLocal1) == 1)
        sub_0000000140BF7F10(pLocal1);
    int nLocal14 = UnitGetIdEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp", 0x675);
    int nLocal15 = UnitGetType(pLocal1);
    ROOM* pLocal16 = UnitGetRoom(pLocal1);
    sub_000000014090CBB0(pLocal16, nLocal15, nLocal14);
    sub_0000000140C98F80((Object_140E03880*)pArg1, (D2UnitStrc*)pLocal1);
    D2SummonStrc tLocal17;
    memset(&tLocal17, 0, 48);
    tLocal17.n00 = 1;
    tLocal17.p08 = pArg2;
    tLocal17.n10 = (short)nLocal4;
    tLocal17.n14 = 0;
    tLocal17.n18 = nLocal3;
    tLocal17.n1C = nLocal7;
    tLocal17.n20 = nLocal8;
    tLocal17.n24 = nLocal5;
    tLocal17.n28 = sub_0000000140AE7590(pArg1->nDataSet, (Object_1401B5340*)pArg2, pLocal2->n114, nArg3, nArg4);
    UNIT* pLocal18 = sub_0000000140BF2F90(pArg1, &tLocal17);
    if (!pLocal18)
        return 0;
    sub_0000000140E2B150((Defaults_140377340_1404118E0*)pArg1, (Unit*)pArg2, (Unit*)pLocal18, 0, nArg4);
    sub_0000000140E320D0(pArg1, pArg2, pLocal18, nLocal13, nArg3, nArg4);
    sub_0000000140E2A610(pArg1, pArg2, pLocal18, nArg3, nArg4, GetUnitCastId(pArg2), 0);
    sub_0000000140E2AFD0(pArg2, pLocal18);
    sub_0000000140E7F4E0(pArg1, pLocal18, 0, UnitGetTargetListNo(pArg2));
    return 1;
}
