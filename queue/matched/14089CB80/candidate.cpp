// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2SkillsTxt;
struct UNIT;

int sub_0000000140707AF0(void*, int);   // 0x0000000140707AF0
// iblis: differs this caller does not show the class behind the pointer
int sub_000000014089F2E0(UNIT*, int);   // 0x000000014089F2E0

// 0x000000014089CB80
int sub_000000014089CB80(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    int nLocal3 = sub_000000014089F2E0(pArg1, nArg2);
    if (nLocal3 <= 0)
        return 0;
    if (!sub_0000000140707AF0(pArg1, nLocal3))
        return 0;
    return 1;
}
