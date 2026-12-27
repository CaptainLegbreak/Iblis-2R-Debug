// iblis: std:c++17
// Runs 0x140C63D40 for the unit when 0x140C63960 allows it.
#include "D2Common/CmnAccess.h"

struct D2SkillsTxt;
struct UNIT;
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};

bool sub_0000000140C63960(D2GameStrc* ptGame, UNIT* hUnit);   // 0x0000000140C63960
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C63D40(void*, void*);   // 0x0000000140C63D40

// 0x0000000140E667D0
int sub_0000000140E667D0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    if (!sub_0000000140C63960(ptGame, hUnit))
        return 0;
    sub_0000000140C63D40(ptGame, hUnit);
    return 1;
}
