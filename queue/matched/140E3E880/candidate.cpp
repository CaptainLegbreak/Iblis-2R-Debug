// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2GameStrc;
struct D2SkillsTxt;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x24D];
    unsigned char n24D;                     // 0x24D
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;                 // 0x106
};

UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140E3E250(void*, void*, void*, void*, int, int, int, unsigned char, unsigned char);   // 0x0000000140E3E250
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E3E880
int sub_0000000140E3E880(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    UNIT* pLocal2 = SUNIT_GetTargetUnit(pArg1, pArg2);
    unsigned char nLocal3 = (unsigned char)(pLocal1->n24D ? pLocal1->n24D : 128);
    int nLocal4 = 0;
    unsigned char nLocal5 = 1;
    return sub_0000000140E3E250(pArg1, pArg2, pLocal2, pLocal1, nArg3, nArg4, 0, nLocal3, 1);
}
