// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2GameStrc;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;                 // 0x106
};

int sub_00000001409D7C20(void*, int);   // 0x00000001409D7C20
// iblis: differs the types here are placeholders, and the code is the same
bool sub_00000001409F6620(void*, unsigned char, unsigned char, unsigned char, unsigned char);   // 0x00000001409F6620
// iblis: differs the types here are placeholders, and the code is the same
int UnitIsDead(UNIT*);   // 0x00000001409F67C0

// 0x0000000140E311F0
int sub_0000000140E311F0(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    if (UnitGetType(pArg3) != 1)
        return 0;
    int nLocal1 = UnitGetClassEx(pArg3, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"), 286);
    unsigned char nLocal2 = pArg1->gameVersion;
    if (!sub_00000001403A8D60(nLocal2, nLocal1, 8))
        return 0;
    if (!UnitIsDead(pArg3))
        return 0;
    if (!sub_00000001409D7C20(pArg3, 0))
        return 0;
    if (!sub_00000001409F6620(pArg3, 1, 1, 1, 1))
        return 0;
    return 1;
}
