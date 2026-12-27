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

void sub_000000014072C7D0(UNIT*, int);   // 0x000000014072C7D0
void sub_000000014072E630(void*);   // 0x000000014072E630
// iblis: differs the types here are placeholders, and the code is the same
int sub_000000014072E790(void*, int, int);   // 0x000000014072E790
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
int SKILLS_GetFlags(D2SkillStrc*);   // 0x00000001409D5F80
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0

// 0x000000014070A0A0
void sub_000000014070A0A0(unsigned char nArg1, UNIT* pArg2, int nArg3, void* pArg4)
{
    D2SkillStrc* pLocal1 = UNITS_GetUsedSkill(pArg2);
    if (pLocal1 && !StatsGetState_1409D1C80(pArg2, 18) && !(SKILLS_GetFlags(pLocal1) & 2))
    {
        int nLocal2 = sub_00000001409D54B0(pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp", 0xAE7);
        D2SkillsTxt* pLocal3 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nArg1, nLocal2);
        if (!pLocal3)
            return;
        switch (pLocal3->n4E)
        {
        case 67:
            sub_000000014072C7D0(pArg2, nLocal2);
            break;
        case 77:
        case 78:
            sub_000000014072E630(pArg2);
            break;
        case 76:
            sub_000000014072E790(pArg2, nLocal2, 0);
        }
    }
}
