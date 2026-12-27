// iblis: std:c++17
// A number from an item's table; the names are placeholders.
#include "D2Common/CmnAccess.h"

struct Record_1409E2EA0
{
    char _unk0x00[0x1B8];
    int an1B8[32];                          // 0x1B8
};

// 0x00000001409E2EA0
int sub_00000001409E2EA0(unsigned char uArg1, int nArg2)
{
    const int nIndex = 15;
    Record_1409E2EA0* ptRecord = ((Record_1409E2EA0*)SKILLS_GetSkillsTxtRecord(uArg1, nArg2));
    if (!ptRecord)
        return 0;
    return ptRecord->an1B8[nIndex];
}
