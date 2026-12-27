// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2SkillsTxt;
struct Object_140E24DF0;
struct Object_140E24DF0
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};


// 0x0000000140E24DF0
int sub_0000000140E24DF0(Object_140E24DF0* pArg1, void* pArg2, int nArg3, int nArg4)
{
    void* pLocal1 = (void*)SKILLS_GetSkillsTxtRecord(pArg1->n106, nArg3);
    if (!pLocal1)
    {
        return 0;
    }
    return 1;
}
