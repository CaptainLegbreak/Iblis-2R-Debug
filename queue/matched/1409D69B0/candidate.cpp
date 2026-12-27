// iblis: std:c++17
#include "D2Common/CmnAccess.h"

struct D2SkillsTxt
{
    char _unk0x00[0x228];
    short n228;                         // 0x228
    short n22A;                         // 0x22A
    short n22C;                         // 0x22C
};


// 0x00000001409D69B0
int SKILLS_GetManaCosts(unsigned char nArg1, int nArg2, int nArg3)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nArg1, nArg2);
    if (!pLocal1)
        return 0;
    int nLocal2 = pLocal1->n22A + (nArg3 - 1) * pLocal1->n22C;
    return nLocal2 << pLocal1->n228;
}
