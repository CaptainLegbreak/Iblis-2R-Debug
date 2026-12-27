// iblis: std:c++17
// The code of 0x00000001409E2EA0 with other addresses and constants; the names are placeholders.
#include "D2Common/CmnAccess.h"

struct Record_1409E30E0
{
    char _unk0x00[0x1B8];
    int an1B8[32];                          // 0x1B8
};

// 0x00000001409E30E0
int sub_00000001409E30E0(unsigned char uArg1, int nArg2)
{
    const int nIndex = 13;
    Record_1409E30E0* ptRecord = ((Record_1409E30E0*)SKILLS_GetSkillsTxtRecord(uArg1, nArg2));
    if (!ptRecord)
        return 0;
    return ptRecord->an1B8[nIndex];
}
