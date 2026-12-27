// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum class Byte : unsigned char {};
struct D2GameStrc;
struct Object_140C1A570;
struct Object_140C1A570_1;
struct UNIT;
struct Object_140C1A570_1
{
    char _unk0x00[0x5A];
    short an5A[1];                          // 0x5A
    char _unk0x5C[0x19C];
    unsigned char n1F8;                     // 0x1F8
};
struct Object_140C1A570
{
    char _unk0x00[0x28];
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

int DataTablesGetMonsterCount(unsigned char);   // 0x00000001403A8560
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
int StatsGetAlignment(UNIT*);   // 0x00000001409136A0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* sub_0000000140BC1400(void*);   // 0x0000000140BC1400
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void sub_0000000140BC1940(void*);   // 0x0000000140BC1940
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void sub_0000000140C1F650(D2GameStrc*, UNIT*, UNIT*, int);   // 0x0000000140C1F650
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
// iblis: differs the types here are placeholders, and the code is the same
int SUNIT_SetCombatMode(void*, void*, int);   // 0x0000000140C9B2D0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E03D20(D2GameStrc*, UNIT*, unsigned char);   // 0x0000000140E03D20
int sub_0000000140E03F50(void*, void*, int, int);   // 0x0000000140E03F50
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140E76220(void*, int, UNIT*, void*, void*, void*);   // 0x0000000140E76220

// 0x0000000140C1A570
void sub_0000000140C1A570(D2GameStrc* pArg1, UNIT* hUnit)
{
#line 1197 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return;
    SUNIT_SetCombatMode(pArg1, hUnit, 12);
    Object_140C1A570 tLocal1;
    sub_0000000140BC1400(&tLocal1);
    sub_0000000140E76220(pArg1, 13, hUnit, nullptr, nullptr, &tLocal1);
    sub_0000000140BC1940(&tLocal1);
    int nLocal2 = UnitGetClassEx((UNIT*)hUnit, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp", 0x4B7);
    unsigned char nLocal3 = pArg1->gameVersion;
    Object_140C1A570_1* pLocal4 = (Object_140C1A570_1*)sub_00000001403A85A0(nLocal3, nLocal2);
    if (!pLocal4)
        return;
    UNIT* pLocal5;
    switch (Byte(pLocal4->n1F8))
    {
    case Byte(1):
        if (StatsGetAlignment((UNIT*)hUnit) != 2 && pLocal4->an5A[0] >= 0 && pLocal4->an5A[0] <= DataTablesGetMonsterCount(pArg1->gameVersion))
        {
            short nLocal6 = pLocal4->an5A[0];
            sub_0000000140E03F50(pArg1, hUnit, nLocal6, 1);
            sub_0000000140E03D20(pArg1, (UNIT*)hUnit, 0);
        }
        break;
    case Byte(2):
        pLocal5 = SUNIT_GetOwner(pArg1, (UNIT*)hUnit);
        if (pLocal5)
            sub_0000000140C1F650(pArg1, pLocal5, nullptr, 1);
    }
}
