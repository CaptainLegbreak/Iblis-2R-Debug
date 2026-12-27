// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2SkillsTxt;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
};

UNIT* UnitGetEnemy(UNIT*);   // 0x000000014039EF70
// iblis: differs the types here are placeholders, and the code is the same
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0

// 0x0000000140707F50
int sub_0000000140707F50(UNIT* pArg1, int nArg2)
{
    UNIT* pLocal1 = UnitGetEnemy(pArg1);
    if (!pLocal1)
        return 1;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal3 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal2, nArg2);
    if (!pLocal3)
        return 0;
    if (!(pLocal3->an24[2] & gdwBitMasks[5]))
        return 1;
    if (UnitGetType(pLocal1) == 1 && UnitGetMode((UNIT const*)pLocal1) == 12)
    {
        if (pLocal3->an24[3] & gdwBitMasks[0])
            return 1;
        return 0;
    }
    return 1;
}
