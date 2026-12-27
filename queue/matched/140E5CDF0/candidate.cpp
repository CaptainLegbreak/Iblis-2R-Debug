// iblis: std:c++17
// Raises the skill's monster beside the unit, on the side of its target.
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"

struct D2SkillsTxt;
struct ROOM;
struct UNIT;
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};

extern const unsigned char g_0000000145D6EE10[];   // 0x0000000145D6EE10
int sub_0000000140BF38C0(UNIT*, int, int, int, void*, void*, void*);   // 0x0000000140BF38C0
UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the types here are placeholders, and the code is the same
unsigned char sub_00000001409FBDE0(void*, int, int);   // 0x00000001409FBDE0
// iblis: differs it returns a direction, which is kept here
unsigned char sub_0000000140ADBB00(unsigned char);   // 0x0000000140ADBB00
// iblis: differs it returns a direction, which is used here
void sub_0000000140ADBB40(unsigned char, void*, void*);   // 0x0000000140ADBB40
// iblis: differs the types here are placeholders, and the code is the same
void UnitClearActionFrame(UNIT*);   // 0x00000001409F5C70
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140CA3EF0(void*, void*, int, int, int, int, int, unsigned short);   // 0x0000000140CA3EF0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409F45B0(void*, int);   // 0x00000001409F45B0

// 0x0000000140E5CDF0
int sub_0000000140E5CDF0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
    int nMode;
    int nMonster = sub_0000000140BF38C0(hUnit, 1, nSkillId, nSkillLevel, &nMode, nullptr, nullptr);
#line 308 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
    D2_ASSERT(nMonster >= 0);
    if (nMonster < 0)
        return 0;
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget)
        return 0;
    int nTargetY = UnitGetGameY(hTarget);
    int nTargetX = UnitGetGameX(hTarget);
    unsigned char nDirection = sub_00000001409FBDE0(hUnit, nTargetX, nTargetY);
    nDirection = sub_0000000140ADBB00(nDirection) % 8;
    nDirection = g_0000000145D6EE10[nDirection];
    int nOffsetX;
    int nOffsetY;
    sub_0000000140ADBB40(nDirection, &nOffsetX, &nOffsetY);
    int nX = UnitGetGameX(hUnit) + nOffsetX;
    int nY = UnitGetGameY(hUnit) + nOffsetY;
    UnitClearActionFrame(hUnit);
    ROOM* hRoom = UnitGetRoom(hUnit);
    void* hMonster = sub_0000000140CA3EF0(ptGame, hRoom, nX, nY, nMonster, nMode, -1, 0);
    if (!hMonster)
        return 0;
    sub_00000001409F45B0(hMonster, 1);
    return 1;
}
