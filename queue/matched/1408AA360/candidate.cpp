// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_MONSTER = 1,
};
struct D2SeedStrc;
struct D2SkillsTxt;
struct UNIT;
struct Object_1409D5AE0;
struct ROOM;
struct Record_1400C5F30;
struct Object_1409D5AE0
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
};
struct D2SkillsTxt
{
    char _unk0x00[0x140];
    short an140[1];                         // 0x140
    char _unk0x142[0x2A];
    int an16C[1];                           // 0x16C
};
struct Record_1400C5F30
{
    char _unk0x00[0x1A0];
    unsigned char n1A0;                     // 0x1A0
    char _unk0x1A1[0x24];
    unsigned char n1C5;                     // 0x1C5
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001406198A0(void*, void*, int);   // 0x00000001406198A0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001408AAD50(UNIT*, int, int, int, int);   // 0x00000001408AAD50
int sub_00000001408AAE60(unsigned char, void*, void*);   // 0x00000001408AAE60
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409A27E0(void*, int, int);   // 0x00000001409A27E0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001409A2E60(unsigned char, ROOM*, int, int, int(*)(bool,void*,void*), void*, int, int);   // 0x00000001409A2E60
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
void sub_00000001409D4EB0(UNIT*, int, int, int, void*, int);   // 0x00000001409D4EB0
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
int SkillsGetLevel(UNIT*, Object_1409D5AE0*, int, unsigned char);   // 0x00000001409D5AE0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001408AA360
int sub_00000001408AA360(UNIT* hUnit, int nArg2, int nArg3)
{
#line 864 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsEMon.cpp"
    D2_ASSERT(UnitGetType(hUnit) == UNIT_MONSTER);
    if (UnitGetType(hUnit) != 1)
        return 0;
    Object_1409D5AE0* hSkill = (Object_1409D5AE0*)sub_00000001409D4A80(hUnit, 294, 0);
    if (!hSkill)
    {
        sub_00000001409D4EB0(hUnit, 294, 1, 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsEMon.cpp", 872);
        hSkill = (Object_1409D5AE0*)sub_00000001409D4A80(hUnit, 294, 0);
#line 874 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsEMon.cpp"
        D2_ASSERT(hSkill);
        if (!hSkill)
            return 0;
    }
    Object_1409D5AE0* pLocal1 = hSkill;
    nArg2 = sub_00000001409D54B0(hSkill, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsEMon.cpp", 882);
    nArg3 = SkillsGetLevel(hUnit, hSkill, 1, 0);
    int nLocal2 = pLocal1->n2C;
    ++pLocal1->n2C;
    int nLocal3 = nLocal2;
    int nLocal4 = pLocal1->n24;
    int nLocal5 = pLocal1->n28;
    int nLocal6 = 0;
    unsigned char nLocal7 = UnitGetGameVersion((UNIT const*)hUnit);
    D2SkillsTxt* pLocal8 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal7, nArg2);
    if (!pLocal8)
        return 0;
    int nLocal9 = sub_0000000140AE7590(nLocal7, (UNIT*)hUnit, pLocal8->an16C[1], nArg2, nArg3);
    if (nLocal3 >= nLocal9)
        nLocal6 = 1;
    int nLocal10 = sub_0000000140AE7590(nLocal7, (UNIT*)hUnit, pLocal8->an16C[1], nArg2, nArg3);
    if (sub_00000001409A27E0(hUnit, nLocal4, nLocal5) >= nLocal10)
        nLocal6 = 1;
    int nLocal11 = -1;
    int nLocal12;
    Record_1400C5F30* pLocal13;
    switch ((int)UnitGetMode((UNIT const*)hUnit))
    {
    case 2:
        nLocal12 = sub_0000000140491090(UNITS_GetSeed(hUnit), 2);
        nLocal11 = pLocal8->an140[2] + nLocal12;
        break;
    case 1:
        if (nLocal6 != 0)
        {
            int nLocal14 = UnitGetGameY(hUnit);
            int nLocal15 = UnitGetGameX(hUnit);
            ROOM* pLocal16 = UnitGetRoom(hUnit);
            void* pLocal17 = sub_00000001409A2E60(nLocal7, pLocal16, nLocal15, nLocal14, (int(*)(bool,void*,void*))sub_00000001408AAE60, nullptr, 1, 448);
            if (pLocal17)
                sub_00000001406198A0(pLocal17, nullptr, 0);
        }
        nLocal11 = pLocal8->an140[3];
        break;
    case 8:
        pLocal13 = sub_00000001403A81B0(nLocal7, 469);
        if (pLocal13)
        {
            int nLocal18 = pLocal13->n1C5 > 0 ? (pLocal13->n1A0 << 8) / (pLocal13->n1C5 << 4) : 0;
            if (nLocal3 > nLocal9 - nLocal18)
                pLocal1->n2C -= nLocal18;
        }
    default:
        nLocal6 = 0;
    }
    if (nLocal6 != 0 && nLocal11 > 0)
    {
        pLocal1->n24 = UnitGetGameX(hUnit);
        pLocal1->n28 = UnitGetGameY(hUnit);
        pLocal1->n2C = 0;
        sub_00000001408AAD50(hUnit, nLocal11, nArg2, nArg3, 1);
    }
    return 1;
}
