// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2SkillsTxt;
struct Object_1409DEEB0;
struct UNIT;

bool sub_00000001409DEEB0(UNIT*, Object_1409DEEB0*);   // 0x00000001409DEEB0

// 0x00000001409D8800
bool sub_00000001409D8800(void* pArg1, int nArg2)
{
    void* pLocal1 = (void*)SKILLS_GetSkillsTxtRecord(UnitGetGameVersion((UNIT const*)pArg1), nArg2);
    return sub_00000001409DEEB0((UNIT*)pArg1, (Object_1409DEEB0*)pLocal1);
}
