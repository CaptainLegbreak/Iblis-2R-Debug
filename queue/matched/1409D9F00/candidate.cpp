// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2SkillsTxt;
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char a24[1];
};


// 0x00000001409D9F00
int sub_00000001409D9F00(unsigned char nArg1, int nArg2)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nArg1, nArg2);
    if (!pLocal1)
    {
        return 0;
    }
    return pLocal1->a24[2] & ((int*)gdwBitMasks)[1];
}
