// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2SkillsTxt;
struct UNIT;

UNIT* UnitGetEnemy(UNIT*);   // 0x000000014039EF70
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140704C80(void*, void*, int, int, int, int, int, int);   // 0x0000000140704C80
// iblis: differs the types here are placeholders, and the code is the same
int sub_000000014089F2E0(UNIT*, int);   // 0x000000014089F2E0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140B01F60(unsigned char, int, int);   // 0x0000000140B01F60

// 0x000000014089E5D0
int sub_000000014089E5D0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    int nLocal3 = sub_000000014089F2E0(pArg1, nArg2);
    if (nLocal3 < 0)
        return 0;
    UNIT* pLocal4 = UnitGetEnemy(pArg1);
    if (!pLocal4)
        return 0;
    int nLocal5 = sub_0000000140B01F60(nLocal1, nLocal3, nArg3);
    int nLocal6 = GetUnitCastId(pArg1);
    sub_0000000140704C80(pArg1, pLocal4, nLocal3, -1, nArg2, nArg3, nLocal6, nLocal5);
    return 1;
}
