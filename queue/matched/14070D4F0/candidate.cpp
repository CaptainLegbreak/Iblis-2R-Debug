// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2SkillStrc;
struct D2SkillsTxt;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x4E];
    short n4E;                              // 0x4E
};

int sub_000000014070D630(void*);   // 0x000000014070D630
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014072C430(void*, int, int);   // 0x000000014072C430
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014072E900(void*, int, int);   // 0x000000014072E900
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
int SKILLS_GetFlags(D2SkillStrc*);   // 0x00000001409D5F80
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0

// 0x000000014070D4F0
void sub_000000014070D4F0(UNIT* pArg1, int nArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillStrc* pLocal2 = UNITS_GetUsedSkill(pArg1);
    if (pLocal2 && sub_000000014070D630(pArg1))
    {
        int nLocal3 = sub_00000001409D54B0(pLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\PlrSkills.cpp", 82);
        D2SkillsTxt* pLocal4 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nLocal3);
        if (!pLocal4)
            return;
        switch (pLocal4->n4E)
        {
        case 67:
            if (SKILLS_GetFlags(pLocal2) & 1)
                sub_000000014072C430(pArg1, nArg2, 0);
            break;
        case 76:
            sub_000000014072E900(pArg1, nArg2, 0);
        }
    }
}
