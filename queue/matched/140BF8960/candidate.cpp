// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2SeedStrc;
struct D2SkillsTxt;
struct UNIT;
struct Object_140BF8960;
struct Object_140BF8960_1;
struct Object_140C9ED20;
struct Object_140BF8960_1
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
};
struct Object_140BF8960
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct D2SkillsTxt
{
    char _unk0x00[0x88];
    int an88[1];                            // 0x88
    char _unk0x8C[0x2A];
    short nB6;                              // 0xB6
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x5F];
    short an118[1];                         // 0x118
    char _unk0x11A[0xA];
    int an124[1];                           // 0x124
};
struct Object_140C9ED20
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
int DataTablesGetNumSkills(unsigned char);   // 0x00000001404D4850
void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
bool sub_00000001409FCED0(UNIT*, unsigned short, int);   // 0x00000001409FCED0
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
int sub_0000000140E78560(void*, int, int, void*, int);   // 0x0000000140E78560
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140BF8960
int sub_0000000140BF8960(Object_140C9ED20* pArg1, int nArg2, UNIT* pArg3, UNIT* pArg4, void* pArg5, int nArg6, int nArg7, void* pArg8, Object_140BF8960* pArg9)
{
    if (!pArg3 || !pArg4)
        return 0;
    int nLocal1 = nArg6;
    int sourceSkillLevel = nArg7;
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->n106, nLocal1);
    if (!pLocal2)
        return 0;
    unsigned char nLocal3 = sub_0000000140AE7590(pArg1->n106, pArg3, pLocal2->an88[2], nLocal1, sourceSkillLevel) ? true : false;
    if (nLocal3)
    {
        UNIT* pLocal4 = pArg3;
        pArg3 = pArg4;
        pArg4 = pLocal4;
    }
    if (UnitGetType((UNIT*)pArg4) && UnitGetType((UNIT*)pArg4) != 1)
        return 0;
    if (pLocal2->an88[3] != 0)
    {
        pArg3 = (UNIT*)SUNIT_GetServerUnit(pArg1, pArg9->n00, pArg9->n04);
        if (!pArg3 || UnitIsDead((UNIT*)pArg3))
            return 0;
    }
    Object_140BF8960_1* pLocal5 = (Object_140BF8960_1*)sub_00000001409D4A50(pArg3, nLocal1, -1);
    if (!pLocal5)
        return 0;
    if (pLocal5->n14 & 0x4000)
        return 0;
    short nLocal6 = pLocal2->an118[0];
    if (nLocal6 < 0 || nLocal6 >= DataTablesGetNumSkills(pArg1->n106))
        return 0;
#line 5860 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    D2_ASSERT(sourceSkillLevel > 0);
    if (sourceSkillLevel < 0)
        sourceSkillLevel = 1;
    int nLocal7 = sub_0000000140AE7590(pArg1->n106, pArg3, pLocal2->an88[0], nLocal1, sourceSkillLevel);
    if (nLocal7 < sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg3), 100))
        return 0;
    int nLocal8 = sub_0000000140AE7590(pArg1->n106, pArg3, pLocal2->an88[1], nLocal1, sourceSkillLevel);
    int nLocal9;
    short nLocal10;
    if (nLocal8 > 0 && !(nLocal9 = pLocal2->nB6, (nLocal10 = (short)pLocal2->nB8, sub_00000001409FCED0((UNIT*)pArg3, nLocal10, nLocal9))))
        return 0;
    pLocal5->n14 |= 0x4000;
    int nLocal11 = sub_0000000140AE7590(pArg1->n106, pArg3, pLocal2->an124[0], nLocal1, sourceSkillLevel);
    sub_0000000140E78560(pArg3, nLocal6, nLocal11, pArg4, 0);
    pLocal5->n14 &= -16385;
    return 1;
}
