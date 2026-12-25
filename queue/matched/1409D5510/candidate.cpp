// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_MONSTER = 1,
};
struct Object_1409D5510;
struct Object_1409D5510_1;
struct UNIT;
struct Object_1409D5510_1
{
    char _unk0x00[0x1C4];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0x16];
    short an1DC[1];                         // 0x1DC
};
struct Object_1409D5510
{
    short n00;                              // 0x00
    char _unk0x02[0x31];
    unsigned char n33;                      // 0x33
};

void* DATATBLS_GetMonStatsTxtRecord(unsigned char, int);   // 0x00000001403A85A0
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10

// 0x00000001409D5510
int sub_00000001409D5510(UNIT* hUnit, Object_1409D5510** hSkill)
{
#line 1468 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT(hUnit && hSkill);
    if (!hUnit || !hSkill)
        return 0;
    Object_1409D5510** pLocal1 = hSkill;
    int eTOU = UnitGetType(hUnit);
    int nLocal2 = UNITS_GetUnitClassId(hUnit, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0x5C4);
    if (eTOU == 0)
    {
        Object_1409D5510* pLocal3 = *pLocal1;
        if (nLocal2 != 5 && pLocal3->n33 == 18)
            return 6;
        return pLocal3->n33;
    }
    else
    {
#line 1495 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
        D2_ASSERT(eTOU == UNIT_MONSTER);
        int nLocal4 = (*pLocal1)->n00;
        if (nLocal4 == 199)
            return 0;
        Object_1409D5510_1* pLocal5 = (Object_1409D5510_1*)DATATBLS_GetMonStatsTxtRecord(UNITS_GetDataSet((UNIT const*)hUnit), nLocal2);
        for (int nLocal6 = 0; nLocal6 < 8; ++nLocal6)
        {
            if (pLocal5->an1C4[nLocal6] == nLocal4)
                return pLocal5->an1DC[nLocal6];
        }
        return 0;
    }
}
